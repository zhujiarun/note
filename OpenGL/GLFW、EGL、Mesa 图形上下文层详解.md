---
title: GLFW、EGL、Mesa 图形上下文层详解
date: 2026-10-22
tags: [OpenGL, GLFW, EGL, Mesa, glvnd, 无窗口渲染, headless]
---

# GLFW、EGL、Mesa 图形上下文层详解

> 配套阅读：[[OpenGL图形流水线与ComputeShader]] —— 图形流水线与 Compute Shader 原理
> 配套代码：`OpenGL/compute_shader_demo/` —— 含 GLFW / EGL 双后端的 Compute Shader Demo

---

## 零、核心结论

| 名字                  | 一句话定位               | 是否画图  | 解决什么问题                        |
| ------------------- | ------------------- | ----- | ----------------------------- |
| **OpenGL**          | 图形/计算 **API 规范**    | 是（规范） | "怎么画"                         |
| **GLFW**            | 窗口 + 输入 **胶水库**     | ❌     | "窗口从哪来、键鼠事件怎么收"               |
| **EGL**             | 上下文/表面 **平台抽象层**    | ❌     | "上下文怎么建、画到哪、和系统怎么对接"          |
| **Mesa**            | OpenGL **开源实现**（驱动） | —     | "谁来真正执行 GL 指令"                |
| **glvnd**           | 多套 GL 实现的 **调度器**   | ❌     | "NVIDIA 和 Mesa 的 libGL 打架怎么办" |
| **GLX / WGL / CGL** | 各平台**原生**上下文 API    | ❌     | X11 / Windows / macOS 各自的方案   |

**最核心的一句话**：

> **OpenGL 只管"怎么画"，不管"窗口从哪来"、"上下文谁创建"、"谁来执行"。这三件事分别由 GLFW、EGL、Mesa/驱动 负责。**

---

## 一、为什么 OpenGL 需要"上下文"

### 1.1 OpenGL 是一个"状态机 API"

OpenGL 没有对象句柄传参，它是**全局状态机**：

```cpp
glBindTexture(GL_TEXTURE_2D, tex);      // 以后所有 2D 纹理操作都用 tex
glUseProgram(prog);                      // 以后的 draw call 都用 prog
glEnable(GL_DEPTH_TEST);                 // 全局状态：打开深度测试
```

这些状态**存在哪里**？存在一个叫 **"上下文"（Context）** 的东西里。

```
一个 GL 上下文 = 一整套独立的状态机
    ├── 绑定的纹理、缓冲、program
    ├── 全局开关（深度测试、混合、剔除…）
    ├── 视口、裁剪、清屏颜色
    └── 附加的渲染目标
```

**所以任何 GL 调用之前，必须"当前线程有上下文"**：

```cpp
glGenTextures(1, &tex);                 // ❌ 无上下文 → 返回 0 或崩溃

glfwMakeContextCurrent(win);            // 或 eglMakeCurrent(...)
glGenTextures(1, &tex);                 // ✅
```

> **上下文是"线程局部"的**。多线程渲染必须每个线程 `makeCurrent` 一次（且同一上下文不能同时在两个线程 active）。

### 1.2 OpenGL 规范的"三不管"

```
OpenGL 规范定义了什么：
    ✅ glDrawArrays 怎么解释顶点
    ✅ glDispatchCompute 怎么调度
    ✅ GLSL 怎么编译

OpenGL 规范没定义的：
    ❌ 上下文从哪来
    ❌ 渲染结果输出到哪块内存
    ❌ 怎么和 Windows / X11 / Wayland / DRM 对接
```

这三件事在历史上分别是：

```
Windows   →  WGL
macOS     →  CGL / NSOpenGL
Linux/X11 →  GLX
```

**三套 API 互不兼容。** EGL 就是来统一这件事的（跨平台版本），GLFW 则是更上层的封装（把窗口也一块管了）。

---

## 二、分层架构图

### 2.1 完整调用栈

```
┌──────────────────────────────────────────────────────────────┐
│  你的应用代码                                                  │
│    glDispatchCompute(...)   ← OpenGL API 调用                 │
└───────────────────────────┬──────────────────────────────────┘
                            │
┌───────────────────────────▼──────────────────────────────────┐
│  ★ 胶水层 ★  二选一                                            │
│    GLFW（窗口 + 输入 + 上下文）                                 │
│    EGL （纯上下文 + 表面，无窗口）                              │
│    GLX/WGL/CGL（平台原生，一般不用直接调）                       │
└───────────────────────────┬──────────────────────────────────┘
                            │
┌───────────────────────────▼──────────────────────────────────┐
│  ★ 调度层 ★  glvnd（libGL.so.1）                               │
│    决定"这次 GL 调用该转给 NVIDIA 还是 Mesa"                     │
└───────────────────────────┬──────────────────────────────────┘
                            │
      ┌─────────────────────┴─────────────────────┐
      ▼                                           ▼
┌──────────────────────┐              ┌──────────────────────────┐
│  NVIDIA 专有驱动       │              │  Mesa（开源实现）          │
│  libGLX_nvidia.so     │              │  ├─ 硬件后端：            │
│  libEGL_nvidia.so     │              │  │   iris (Intel)        │
│  libGL.so (nvidia)    │              │  │   radeonsi (AMD)      │
│                       │              │  │   nouveau (NVIDIA开源) │
│  只支持 NVIDIA 卡       │              │  ├─ 软件后端：            │
│                       │              │  │   llvmpipe  (推荐)    │
│                       │              │  │   softpipe           │
│                       │              │  │   swrast (老)         │
└───────────┬───────────┘              └────────────┬─────────────┘
            │                                        │
            ▼                                        ▼
┌──────────────────────┐              ┌──────────────────────────┐
│  NVIDIA 内核驱动       │              │  DRM/KMS（内核图形子系统） │
│  nvidia.ko            │              │  /dev/dri/renderD128     │
└───────────┬───────────┘              └────────────┬─────────────┘
            │                                        │
            └────────────────┬───────────────────────┘
                             ▼
                    ┌──────────────────┐
                    │   GPU 硬件        │
                    └──────────────────┘
```

### 2.2 不同场景走哪条路

```
有显示器 + X11：
    应用 → GLFW → GLX → glvnd → NVIDIA/Mesa → GPU

有显示器 + Wayland：
    应用 → GLFW → EGL → glvnd → NVIDIA/Mesa → GPU

无显示器 + 有 NVIDIA 卡（服务器）：
    应用 → EGL(PDEVICE) → glvnd → NVIDIA → GPU     ← 推荐
    应用 → GLFW → Xvfb → GLX → glvnd → NVIDIA → GPU  ← 妥协方案

无显示器 + 无 GPU（CI）：
    应用 → EGL(surfaceless) → Mesa → llvmpipe → CPU
```

---

## 三、GLFW 详解

### 3.1 定位

> **GLFW = 开窗口 + 建上下文 + 收输入，全平台同一份代码。**

- 作者：Marcus Geelnard、Camilla Löwy
- 语言：C，约 5000 行
- 许可：zlib/libpng（极宽松）

### 3.2 提供什么 / 不提供什么

| ✅ 提供 | ❌ 不提供 |
|---|---|
| 创建窗口 | 绘制任何东西 |
| 创建 OpenGL / Vulkan 上下文 | 加载 GL 函数指针（Windows 需要 GLAD）|
| 键盘 / 鼠标 / 摇杆输入 | UI 控件 |
| 显示器 / 分辨率 / 刷新率信息 | 字体渲染 |
| 剪贴板 | 音视频、网络、线程 |
| 高精度计时器 | 图像加载 |
| 文件拖拽回调 | 音频播放 |

### 3.3 最小示例

```cpp
#include <GLFW/glfw3.h>

glfwInit();
glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 4);
glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
glfwWindowHint(GLFW_OPENGL_FORWARD_COMPAT, GLFW_TRUE);

GLFWwindow* win = glfwCreateWindow(1280, 720, "title", nullptr, nullptr);
glfwMakeContextCurrent(win);        // ← 这句之后 GL 调用才有效
glfwSwapInterval(1);                // 垂直同步

while (!glfwWindowShouldClose(win)) {
    glClear(GL_COLOR_BUFFER_BIT);
    // ... 绘制 ...
    glfwSwapBuffers(win);
    glfwPollEvents();
}
glfwTerminate();
```

### 3.4 核心 API 只有 6 组

```cpp
// ① 生命周期
glfwInit();  glfwTerminate();

// ② 窗口
glfwCreateWindow(w, h, title, monitor, share);
glfwDestroyWindow(win);
glfwWindowShouldClose(win);
glfwSetWindowShouldClose(win, true);

// ③ 上下文
glfwMakeContextCurrent(win);
glfwSwapBuffers(win);       // 双缓冲交换，画完必调
glfwSwapInterval(1);        // 1 = 垂直同步

// ④ 事件（每帧至少调一次）
glfwPollEvents();           // 非阻塞
glfwWaitEvents();           // 阻塞

// ⑤ 输入回调
glfwSetKeyCallback(win, keyCb);
glfwSetMouseButtonCallback(win, mouseCb);
glfwSetCursorPosCallback(win, cursorCb);
glfwSetFramebufferSizeCallback(win, resizeCb);   // 窗口缩放必用

// ⑥ 杂项
glfwGetTime();              // 高精度秒
glfwGetPrimaryMonitor();
glfwSetWindowTitle(win, s);
```

### 3.5 Linux 上的致命限制 ⚠️

**GLFW 本身没有能力凭空造出 GL 上下文。**

在 Linux 上它只有两条路：

```
X11     → 底层用 GLX
Wayland → 底层用 EGL

两条路都需要一个"显示服务器进程"存在。
```

| 环境 | GLFW 能否工作 |
|---|---|
| 有显示器（X11/Wayland）| ✅ 正常 |
| 无显示器 + 装了 Xvfb | ✅ 连到虚拟 X server |
| **无显示器 + 什么都没有** | ❌ **`glfwInit()` 直接失败** |
| 无显示器 + GLFW 3.4 | ⚠️ `GLFW_PLATFORM_NULL`，底层仍是 EGL |

**结论**：

> **GLFW 是"窗口系统封装器"，不是"headless 上下文管理器"。** 服务器上用它，必须配 Xvfb。

### 3.6 四个实战坑

#### 坑 1：`GLFW_INCLUDE_NONE` 和头文件顺序

```cpp
#define GLFW_INCLUDE_NONE      // ← 别让 glfw3.h 顺带 include <GL/gl.h>
#include <GLFW/glfw3.h>
#include <GL/gl.h>
#include <GL/glext.h>
```

不加这个宏，GLFW 会自己塞一个旧版 `gl.h`，可能和你的头文件冲突。

#### 坑 2：GLFW 不加载 GL 函数指针（平台差异巨大）

| 平台 | 情况 |
|---|---|
| **Linux** | `libGL.so` 直接导出所有 GL 函数 → `-lGL` 即可 |
| **macOS** | 同上，链接 `OpenGL.framework` |
| **Windows** | `opengl32.dll` **只导出 GL 1.1**！4.3 的函数全要运行时加载 |

Windows 上必须配加载器：

```cpp
// 方案 A：GLAD（推荐）
#include <glad/glad.h>
gladLoadGLLoader((GLADloadproc)glfwGetProcAddress);

// 方案 B：GLEW
glewInit();
```

> `glfwGetProcAddress` 只是"给你一个函数地址"，你得自己一个个取，或者交给 GLAD/GLEW 批量做。

#### 坑 3：`makeCurrent` 必须在使用 GL 之前

```cpp
GLuint tex;
glGenTextures(1, &tex);                 // ❌ 无上下文
glfwMakeContextCurrent(win);            // ✓ 先绑定
glGenTextures(1, &tex);                 // ✅ 再用
```

#### 坑 4：键盘回调不能是捕获 lambda

```cpp
// ❌ 编译失败：捕获 lambda 无法转换为函数指针
glfwSetKeyCallback(win, [&](GLFWwindow*, int, int, int) { ... });

// ✅ 用全局变量 + 普通函数
static int g_mode = 2;
static void onKey(GLFWwindow* w, int key, int, int) {
    if (key == GLFW_KEY_ESCAPE) glfwSetWindowShouldClose(w, GLFW_TRUE);
    if (key == GLFW_KEY_1) g_mode = 1;
}
glfwSetKeyCallback(win, onKey);
```

> **注意真实签名是 5 个参数**：`void(GLFWwindow*, int key, int scancode, int action, int mods)`

### 3.7 版本现状

| 版本 | 状态 |
|---|---|
| GLFW 3.3 | 各发行版主流包（麒麟/CentOS 基本都是这个）|
| **GLFW 3.4**（2024）| 当前稳定版，新增 `GLFW_PLATFORM_NULL`、Wayland 完善 |
| GLFW 4.0 | 开发中，有破坏性变更 |

```bash
# macOS
brew install glfw
# Ubuntu / Debian
sudo apt install libglfw3-dev
# CentOS / 麒麟
sudo yum install glfw-devel
```

### 3.8 与同类库对比

| 库 | 定位 | 体积 | 说明 |
|---|---|---|---|
| **GLFW** | 只为 OpenGL/Vulkan 开窗口 | ~100KB | 现代、干净、活跃 ✅ |
| GLUT / FreeGLUT | 老前辈 | ~300KB | 1990 年代产物，不推荐新项目 |
| SDL2 | 多媒体抽象层 | ~1MB | 窗口 + 音频 + 输入 + 线程 |
| SFML | C++ 多媒体 | ~2MB | 面向对象，适合游戏 |
| Qt | 完整 GUI 框架 | 巨大 | 工业应用，OpenGL 只是一部分 |

```
只想开窗画 OpenGL         → GLFW
要做游戏（还要音频/手柄）  → SDL2
要做桌面 GUI 应用         → Qt
```

---

## 四、EGL 详解

### 4.1 定位

> **EGL = OpenGL / OpenGL ES / Vulkan 与"底层窗口系统或显示设备"之间的抽象接口层。**

Khronos 标准，和 OpenGL 同一组织，`#include <EGL/egl.h>`。

**它只做三件事**：

```
① 创建渲染上下文
② 管理渲染目标（surface）
③ 屏蔽底层窗口系统差异
```

### 4.2 四个核心对象

```
EGLDisplay  ── 一个"显示连接"
     │
     ├── EGLConfig  ── 一份"帧缓冲配置模板"
     │
     ├── EGLContext ── 一个 OpenGL 状态机
     │
     └── EGLSurface ── 一块"可读写像素的内存"
```

#### ① EGLDisplay —— 显示连接

```c
EGLDisplay dpy = eglGetDisplay(EGL_DEFAULT_DISPLAY);
```

**注意：它不是"显示器"**，而是"和某个底层图形系统的连接"。可能是：

- 一个 X11 连接
- 一个 Wayland 连接
- 一个 DRM 设备（`/dev/dri/renderD128`）
- **或者什么都不是（surfaceless）**

#### ② EGLConfig —— 配置模板

```c
const EGLint cfgAttr[] = {
    EGL_SURFACE_TYPE,    EGL_PBUFFER_BIT,       // 要支持 pbuffer 表面
    EGL_RENDERABLE_TYPE, EGL_OPENGL_BIT,        // ★ 桌面 OpenGL（不是 ES）
    EGL_RED_SIZE,   8,
    EGL_GREEN_SIZE, 8,
    EGL_BLUE_SIZE,  8,
    EGL_ALPHA_SIZE, 8,
    EGL_NONE
};
eglChooseConfig(dpy, cfgAttr, &cfg, 1, &numCfg);
```

**最容易出错的地方**——`EGL_RENDERABLE_TYPE` 必须和 API 匹配：

| 常量 | 对应 API |
|---|---|
| `EGL_OPENGL_BIT` | **桌面 OpenGL** ← Compute Shader 需要这个 |
| `EGL_OPENGL_ES2_BIT` | OpenGL ES 2.0 |
| `EGL_OPENGL_ES3_BIT` | OpenGL ES 3.x |

写成 `ES3` 却想用 `#version 430 core`，会直接失败。

#### ③ EGLContext —— OpenGL 状态机

```c
EGLint ctxAttr[] = {
    EGL_CONTEXT_MAJOR_VERSION, 4,
    EGL_CONTEXT_MINOR_VERSION, 3,
    EGL_CONTEXT_OPENGL_PROFILE_MASK, EGL_CONTEXT_OPENGL_CORE_PROFILE_BIT,
    EGL_NONE
};
EGLContext ctx = eglCreateContext(dpy, cfg, EGL_NO_CONTEXT, ctxAttr);
```

等价于 GLFW 内部做的 `glXCreateContextAttribsARB` / `eglCreateContext`。

#### ④ EGLSurface —— 渲染目标

| 类型 | 常量 | 用途 |
|---|---|---|
| **Window** | `EGL_WINDOW_BIT` | 真正的屏幕窗口 |
| **Pbuffer** | `EGL_PBUFFER_BIT` | 离屏像素缓冲（headless 常用）|
| **Pixmap** | `EGL_PIXMAP_BIT` | 绑定系统 pixmap |

```c
EGLint pbAttr[] = { EGL_WIDTH, 1, EGL_HEIGHT, 1, EGL_NONE };
EGLSurface surf = eglCreatePbufferSurface(dpy, cfg, pbAttr);
```

**为什么是 1x1？** 因为结果写在 FBO 纹理里，这个 pbuffer 只是满足 `eglMakeCurrent` 要求有 surface 的约束。

#### 关键的绑定操作

```c
eglMakeCurrent(dpy, drawSurf, readSurf, ctx);
// 之后当前线程才能调用 OpenGL 函数（等价于 glfwMakeContextCurrent）
```

### 4.3 完整引导流程（7 步）

```
① eglGetDisplay / eglGetPlatformDisplay   → 拿到 EGLDisplay
② eglInitialize                            → 初始化，返回版本号
③ eglBindAPI(EGL_OPENGL_API)               → ★ 声明"我要桌面 GL，不是 GLES"
④ eglChooseConfig                          → 选一个 EGLConfig
⑤ eglCreateContext                         → 创建 GL 上下文
⑥ eglCreatePbufferSurface                  → 创建占位 surface（可选）
⑦ eglMakeCurrent                           → 绑定到当前线程
```

> **第 ③ 步最容易漏。** EGL 默认可能绑的是 OpenGL ES，不显式绑 `EGL_OPENGL_API` 就会在 `eglChooseConfig` / `eglCreateContext` 上失败。

### 4.4 Platform 类型：决定你走哪条路

EGL 1.5 引入 `EGLDisplay` 可以有不同"平台来源"：

```c
EGLDisplay eglGetPlatformDisplay(EGLenum platform, void* native_display, const EGLint* attribs);
// 或老驱动上的扩展版
EGLDisplay eglGetPlatformDisplayEXT(...);
```

| Platform 常量 | 值 | 需要什么 | 适用场景 |
|---|---|---|---|
| `EGL_PLATFORM_X11_KHR` | 0x31D5 | X server | 桌面 Linux |
| `EGL_PLATFORM_WAYLAND_KHR` | 0x31D8 | Wayland compositor | 现代桌面 |
| `EGL_PLATFORM_GBM_KHR` | 0x31D7 | `/dev/dri/renderD*` | **裸机/容器里的 GPU** |
| `EGL_PLATFORM_SURFACELESS_MESA` | 0x31DD | **什么都不需要** | **纯软件渲染** |
| `EGL_PLATFORM_DEVICE_EXT` | 0x313F | 显式设备句柄 | **多 GPU 精确选择 / NVIDIA 推荐** |
| `EGL_PLATFORM_ANDROID_KHR` | 0x3141 | Android | 移动端 |

> ⚠️ **`EGL_PLATFORM_SURFACELESS` 是 Mesa 的扩展**（`EGL_PLATFORM_SURFACELESS_MESA`），**NVIDIA 驱动未必支持**。两者同值 0x31DD，老版本 `eglext.h` 里只有 `_MESA` 那个名字。

### 4.5 各平台实测表现

| 环境 | `SURFACELESS` | `GBM` | `DEVICE_EXT` | 默认 `eglGetDisplay` |
|---|---|---|---|---|
| Mesa + 无 GPU | ✅ llvmpipe | ⚠️ 需 DRM 设备 | ⚠️ | ⚠️ 可能失败 |
| Mesa + Intel/AMD | ✅ 真 GPU | ✅ 真 GPU | ✅ | 看情况 |
| **NVIDIA** | ⚠️ 部分版本不行 | ✅ 推荐 | ✅ **官方推荐** | ⚠️ 无 X 时失败 |
| Docker 容器 | ✅ | 需 `--device /dev/dri` | ✅ | ⚠️ |

### 4.6 无显示器时的三种工作模式

#### 模式 A：surfaceless（最轻）

```
EGLDisplay(surfaceless) → EGLContext → 没有真正 surface
→ 渲染输出只能到 FBO，不能到"屏幕"
```

需要驱动支持 `EGL_KHR_surfaceless_context`，然后：

```c
eglMakeCurrent(dpy, EGL_NO_SURFACE, EGL_NO_SURFACE, ctx);
```

#### 模式 B：pbuffer surface（兼容性最好）

```
EGLDisplay → EGLSurface = 1x1 pbuffer（一块普通内存，不在屏幕上）
→ eglMakeCurrent(dpy, surf, surf, ctx)
→ GL 调用 → 结果写 FBO → glReadPixels 读回
```

#### 模式 C：GBM（有 GPU 无显示时性能最佳）

```
EGL_PLATFORM_GBM → GBM device (/dev/dri/renderD128) → 直接跑在 GPU
```

NVIDIA 服务器上用不了 GBM（那是 Mesa/DRM 的路子），要走 `DEVICE_EXT`。

### 4.7 NVIDIA 服务器的正确入口 ⚠️

**NVIDIA 上 surfaceless 和 default display 大概率都失败**，官方推荐 `EGL_PLATFORM_DEVICE_EXT`：

```cpp
#include <EGL/eglext.h>

#ifndef EGL_PLATFORM_DEVICE_EXT
#define EGL_PLATFORM_DEVICE_EXT 0x313F
#endif
#ifndef EGL_DEVICE_EXT
#define EGL_DEVICE_EXT 0x322C
#endif

auto eglQueryDevicesEXT = (PFNEGLQUERYDEVICESEXTPROC)
        eglGetProcAddress("eglQueryDevicesEXT");
auto eglGetPlatformDisplayEXT = (PFNEGLGETPLATFORMDISPLAYEXTPROC)
        eglGetProcAddress("eglGetPlatformDisplayEXT");

EGLDeviceEXT devices[8];
EGLint numDevices = 0;
if (!eglQueryDevicesEXT || !eglQueryDevicesEXT(8, devices, &numDevices) || numDevices == 0) {
    std::cerr << "找不到 EGL 设备\n";
    return false;
}

EGLDisplay dpy = EGL_NO_DISPLAY;
for (EGLint i = 0; i < numDevices; ++i) {
    EGLDisplay d = eglGetPlatformDisplayEXT(EGL_PLATFORM_DEVICE_EXT, devices[i], nullptr);
    if (d == EGL_NO_DISPLAY) continue;

    EGLint major = 0, minor = 0;
    if (!eglInitialize(d, &major, &minor)) continue;

    std::cout << "EGL Vendor  : " << eglQueryString(d, EGL_VENDOR)  << "\n";
    std::cout << "EGL Version : " << eglQueryString(d, EGL_VERSION) << "\n";

    dpy = d;
    break;
}
```

**关键判断**：

```
EGL Vendor : NVIDIA            ← ✅ 走的是 NVIDIA 专有驱动
EGL Vendor : Mesa Project      ← ❌ 走的是 Mesa（可能是 llvmpipe 软渲染）
```

拿到 display 后，检测 `EGL_KHR_surfaceless_context`：

```cpp
const char* exts = eglQueryString(dpy, EGL_EXTENSIONS);
bool hasSurfaceless = exts && std::strstr(exts, "EGL_KHR_surfaceless_context");

if (hasSurfaceless) {
    eglMakeCurrent(dpy, EGL_NO_SURFACE, EGL_NO_SURFACE, ctx);
} else {
    const EGLint pbAttr[] = { EGL_WIDTH, 1, EGL_HEIGHT, 1, EGL_NONE };
    EGLSurface surf = eglCreatePbufferSurface(dpy, cfg, pbAttr);
    eglMakeCurrent(dpy, surf, surf, ctx);
}
```

> NVIDIA 从 355 驱动起支持 `EGL_KHR_surfaceless_context`，通常走第一条路。

### 4.8 EGL vs GLX vs WGL vs CGL

| | EGL | GLX | WGL | CGL |
|---|---|---|---|---|
| 平台 | **跨平台** | X11 | Windows | macOS |
| 定位 | 跨平台抽象 | X11 扩展 | Win32 扩展 | Core Graphics |
| 无窗口支持 | ✅ 原生 | ❌（需 Xvfb）| ❌ | ⚠️ 有限 |
| 现代性 | 现代 | 老 | 老 | 已废弃 |
| Vulkan 支持 | ✅ | ❌ | ❌ | ❌ |

**Linux 上的对比关键点**：

```
GLX  → 一定要有 X server（真显示器 或 Xvfb）
EGL  → 可以完全没有任何显示系统
```

这就是服务器场景选 EGL 的原因——**省掉 Xvfb 这一层依赖和内存开销**。

### 4.9 EGL 的血统（为什么长这样）

```
2003 年：OpenGL ES 1.0 诞生（面向手机/嵌入式）
         → 需要跨平台"窗口胶水" → EGL 1.0
2007 年：EGL 1.3 支持 OpenGL ES 2.0
2014 年：EGL 1.5 ← 加入 platform display、Vulkan 支持
```

**设计处处体现"嵌入式"基因**：

- 极简 API（不到 60 个函数）
- 没有窗口概念（窗口由平台负责）
- surface 是抽象概念，可以根本不存在
- 天然支持"没有屏幕"的设备

---

## 五、Mesa 详解

### 5.1 定位

> **Mesa = OpenGL / OpenGL ES / Vulkan / OpenCL 的"开源实现"，本质上是一套驱动程序集合。**

**关键认知**：

```
OpenGL 是"规范"（一份 PDF 文档），不是代码。
谁来执行规范？→ 驱动。

NVIDIA 的驱动    → 闭源，只支持 NVIDIA 卡
Mesa             → 开源，支持 Intel / AMD / NVIDIA(开源驱动) / 纯软件
```

### 5.2 Mesa 的两种后端

```
┌────────────────────────────────────────────┐
│  Mesa（一套代码，多个后端）                   │
├────────────────────────────────────────────┤
│  硬件后端（Gallium3D 驱动）                   │
│    iris     → Intel 核显/独显                │
│    radeonsi → AMD GCN/RDNA                   │
│    nouveau  → NVIDIA（开源，性能差）           │
│    freedreno → Qualcomm Adreno               │
│    etnaviv   → Vivante                       │
├────────────────────────────────────────────┤
│  软件后端（纯 CPU 模拟 GPU）                  │
│    llvmpipe  → 基于 LLVM JIT，多线程，GL 4.5 ✅│
│    softpipe  → 老式解释执行，极慢             │
│    swrast    → 最老，GL 3.0 上限 ❌           │
└────────────────────────────────────────────┘
```

### 5.3 软件渲染三兄弟的区别 ⚠️

这是服务器上最容易踩的坑：

| 后端 | 技术 | 最高 GL 版本 | 速度 | 说明 |
|---|---|---|---|---|
| **llvmpipe** | LLVM JIT 编译着色器 | **4.5** | 快（相对）| ✅ **Compute Shader 能用** |
| softpipe | 解释执行 | 4.x | 很慢 | 很少用 |
| **swrast** | 最老的光栅化器 | **2.1 / 3.0** | 慢 | ❌ **跑不了 Compute Shader** |

```bash
# 强制使用 llvmpipe
export GALLIUM_DRIVER=llvmpipe
```

**判断方式**：

```bash
glxinfo -B | grep -i "OpenGL renderer"
# llvmpipe (LLVM 15.0.7, 256 bits)   ← ✅ 可用
# softpipe                            ← ⚠️ 极慢
# Mesa OffScreen                     ← OSMesa
# NVIDIA GeForce RTX ...             ← 真 GPU
```

**如果只有 `swrast_dri.so` 而没有 `swrast`/`llvmpipe`**，说明装的 Mesa 版本太老或者缺组件：

```bash
ls /usr/lib64/dri/        # RHEL/CentOS/麒麟
ls /usr/lib/x86_64-linux-gnu/dri/   # Debian/Ubuntu
# 期望看到：swrast_dri.so（新版 Mesa 里它内部就是 llvmpipe）
```

### 5.4 Mesa 与 NVIDIA 专有驱动的关系 ⚠️

**它们不能共存于同一个 `libGL.so`。**

```
NVIDIA 驱动提供：libGL.so.1  libEGL.so.1  libGLX_nvidia.so  libEGL_nvidia.so
Mesa   提供：    libGL.so.1  libEGL.so.1  libGLESv2.so  ...

两套都想要 → 经典冲突
```

**解决方案：glvnd（GL Vendor-Neutral Dispatch）**

### 5.5 glvnd 详解

> **glvnd = 一个"调度器"，让多个 GL 实现可以共存。**

```
你的程序链接 libGL.so.1（glvnd 提供的"空壳"）
                     │
                     │  运行时根据上下文自动转发
        ┌────────────┴────────────┐
        ▼                         ▼
   libGLX_nvidia.so          libGLX_mesa.so
   （NVIDIA 驱动）            （Mesa 驱动）
```

**关键点**：

```
libGL.so.1 本身不实现任何 GL，它只是一张"路由表"。
创建上下文时，具体用哪家由 EGL/GLX 的决定推下去。
```

**厂商配置文件位置**：

```bash
# EGL 厂商库注册
/usr/share/glvnd/egl_vendor.d/
    ├── 10_nvidia.json
    ├── 50_mesa.json
    └── ...

# GLX 厂商库注册
/usr/share/glvnd/glx_vendor.d/

# OpenGL（GLX 之外）注册
/usr/share/glvnd/glvnd_vendor.d/
```

**调试：强制指定 EGL 厂商**

```bash
export __EGL_VENDOR_LIBRARY_FILENAMES=/usr/share/glvnd/egl_vendor.d/10_nvidia.json
export __GLX_VENDOR_LIBRARY_NAME=nvidia
```

> **这招在"明明有 NVIDIA 卡却跑成 llvmpipe"时非常有用。**

### 5.6 怎么确认用的是哪家

```cpp
std::cout << "GL Vendor   : " << glGetString(GL_VENDOR)   << "\n";
std::cout << "GL Renderer : " << glGetString(GL_RENDERER) << "\n";
std::cout << "GL Version  : " << glGetString(GL_VERSION)  << "\n";
```

| GL Vendor | GL Renderer 示例 | 含义 |
|---|---|---|
| `NVIDIA Corporation` | `NVIDIA GeForce RTX 3090/PCIe/SSE2` | ✅ NVIDIA 专有驱动 |
| `NVIDIA Corporation` | `NVIDIA RTX A4000/PCIe/SSE2` | ✅ 专业卡 |
| `Mesa` | `llvmpipe (LLVM 15.0.7, 256 bits)` | ❌ 软件渲染 |
| `Mesa` | `Mesa Intel(R) UHD Graphics 630` | ✅ Intel 硬件（Mesa iris）|
| `Mesa` | `AMD Radeon RX 6800 (radeonsi)` | ✅ AMD 硬件 |
| `Mesa` | `softpipe` | ❌ 极慢软件渲染 |

### 5.7 排查命令速查

```bash
# 1. 系统里有几套 libGL / libEGL
ldconfig -p | grep -E "libGL\.so|libEGL\.so|libGLX|libGLESv2"

# 期望（NVIDIA + glvnd）：
#   libGL.so.1        => /usr/lib64/libGL.so.1            ← glvnd 空壳
#   libEGL.so.1       => /usr/lib64/libEGL.so.1           ← glvnd 空壳
#   libGLX_nvidia.so.0 => /usr/lib64/libGLX_nvidia.so.0
#   libEGL_nvidia.so.0 => /usr/lib64/libEGL_nvidia.so.0

# 2. 驱动版本
nvidia-smi
cat /proc/driver/nvidia/version

# 3. Mesa 版本
glxinfo -B
# 或
eglinfo -B

# 4. 有哪些 DRI 驱动
ls /usr/lib64/dri/ | head

# 5. 有哪些 EGL 厂商
ls /usr/share/glvnd/egl_vendor.d/

# 6. 强制走 NVIDIA
export __EGL_VENDOR_LIBRARY_FILENAMES=/usr/share/glvnd/egl_vendor.d/10_nvidia.json

# 7. 强制走软件渲染
export GALLIUM_DRIVER=llvmpipe
export LIBGL_ALWAYS_SOFTWARE=1
```

### 5.8 Mesa 与 OpenGL 版本对照（常用）

| Mesa 版本 | 最高 GL | 备注 |
|---|---|---|
| Mesa 20.x | 4.6 | 差不多全覆盖 |
| Mesa 21.x ~ 24.x | 4.6 | 稳定 |
| Mesa 老版本（< 17）| 3.3 / 4.0 | 不支持 Compute 4.3 |
| Mesa 很老（< 10）| 3.0 | 不支持 Compute |

**麒麟 / CentOS 7 上常见的老 Mesa 需要特别注意**：可能只有 GL 3.0，跑不了 Compute Shader。

---

## 六、无显示器（headless）方案全对比

### 6.1 五种方案

| 方案 | 上下文 API | 需要 X | 需要 GPU | 性能 | 依赖 |
|---|---|---|---|---|---|
| **Xvfb + GLX + GLFW** | GLX | ✅ 虚拟 X | 可选 | 真 GPU 时满速 | Xvfb |
| **EGL surfaceless** | EGL | ❌ | 可选 | 真 GPU 时满速 | libEGL |
| **EGL + DEVICE_EXT** | EGL | ❌ | ✅ | 满速 | libEGL（NVIDIA 驱动自带）|
| **EGL + GBM** | EGL | ❌ | ✅（Mesa）| 满速 | libgbm + DRM |
| **OSMesa** | 自有 | ❌ | ❌ 纯软 | 慢 | libOSMesa |

### 6.2 决策树

```
你的服务器是什么情况？
│
├─ ① 有 NVIDIA 卡，无显示器
│     ├─ 首选 → EGL + EGL_PLATFORM_DEVICE_EXT   ✅ 官方推荐
│     ├─ 备选 → EGL + EGL_PLATFORM_GBM_KHR      （部分情况）
│     └─ 妥协 → Xvfb + GLFW                     （代码零改动）
│
├─ ② 有 AMD/Intel 卡，无显示器
│     ├─ EGL surfaceless  ✅
│     └─ EGL GBM          ✅
│
├─ ③ 完全没 GPU（纯 CPU / CI）
│     └─ EGL surfaceless + llvmpipe
│          正确性验证够用，性能数字无意义
│
└─ ④ 就是不想搞 EGL
      └─ Xvfb + GLFW
           兼容性最好，多一层 X server 进程
```

### 6.3 三种方案对比（NVIDIA + 无显示器）

| | Xvfb + GLFW | GLFW 3.4 NULL | **EGL 直连** |
|---|---|---|---|
| 需要 X server | ✅ 需要 | ❌ | ❌ |
| 需要 GLFW | ✅ | ✅ | ❌ |
| 代码改动 | **0 行** | 若干行 + 需 3.4 | 需补 `DEVICE_EXT` 路径 |
| 依赖包 | Xvfb | glfw 3.4 源码编译 | libEGL（驱动自带）|
| 额外内存 | ~30MB（Xvfb 进程）| 无 | 无 |
| GPU 性能 | 完全一致 | 完全一致 | 完全一致 |
| 调试难度 | 低（报错清楚）| 中 | 中（EGL 报错含糊）|
| 生产推荐度 | 中 | 低 | **高** |

**结论**：

- **想最快跑通 → Xvfb + GLFW**，一行代码都不改
- **想长期部署 / 容器化 → EGL 直连**
- **GLFW 3.4 NULL 平台 → 不推荐**，绕一圈回到 EGL，还多了版本要求

---

## 七、常见错误对照表

| 现象 | 原因 | 解决 |
|---|---|---|
| `glfwInit()` 失败 | 无 X11 / 无 DISPLAY | 装 Xvfb：`xvfb-run ./app` |
| `glfwCreateWindow` 返回 NULL | 请求的 GL 版本拿不到 | 降版本；或检查驱动 |
| `eglGetDisplay` 返回 `EGL_NO_DISPLAY` | 没装 libEGL / 无 DRM 设备 | 装 `mesa-libEGL`；NVIDIA 用 `DEVICE_EXT` |
| `eglInitialize` 失败 | 驱动不匹配 | 查 `ls /usr/lib64/dri/` |
| `eglChooseConfig` 返回 0 个 config | `EGL_RENDERABLE_TYPE` 写错 | 桌面 GL 必须 `EGL_OPENGL_BIT` |
| `eglCreateContext` 返回 `EGL_NO_CONTEXT` | 没调 `eglBindAPI(EGL_OPENGL_API)` | `eglInitialize` 之后立刻调 |
| 明明是 NVIDIA 却跑成 llvmpipe | 走错 EGL 厂商 | `__EGL_VENDOR_LIBRARY_FILENAMES=.../10_nvidia.json` |
| `GL_VERSION` 只有 3.0 | 用了老 `swrast` | `export GALLIUM_DRIVER=llvmpipe` |
| `glGenTextures` 返回 0 | 没 makeCurrent | 先 `glfwMakeContextCurrent` / `eglMakeCurrent` |
| 程序跑完不退出 / 卡住 | EGL 上下文没释放 | `eglMakeCurrent(..., EGL_NO_CONTEXT)` + `eglDestroyContext` |
| Windows 上链接错误 / 崩溃 | `opengl32.dll` 只有 GL 1.1 | 用 GLAD/GLEW 加载函数指针 |
| 键盘回调不触发 | 用了捕获 lambda | 改普通函数 + 全局变量（签名 5 参数）|

---

## 八、与 compute_shader_demo 项目的对应关系

`OpenGL/compute_shader_demo/` 里实现了**双后端**，正好覆盖两条路：

```cmake
USE_EGL=OFF (默认) → GLFW, 需要 X11, 带窗口
USE_EGL=ON          → EGL,  纯 headless, 不需要 GLFW / X11
```

| 后端 | 代码入口 | 适用 |
|---|---|---|
| GLFW | `#ifndef USE_EGL` 分支 | 本地开发、有显示器、或 `xvfb-run` |
| EGL | `#ifdef USE_EGL` 分支 | 服务器、容器、CI |

### EGL 后端的当前降级链

```
① EGL_PLATFORM_SURFACELESS   ← Mesa 扩展
② eglGetDisplay(DEFAULT)     ← 有 X 时
```

> ⚠️ **在 NVIDIA 上这两步很可能都失败。** 需要补 `EGL_PLATFORM_DEVICE_EXT`（见 4.7 节），
> 建议的完整降级链：
>
> ```
> ① EGL_PLATFORM_DEVICE_EXT   ← NVIDIA 官方路径
> ② EGL_PLATFORM_SURFACELESS  ← Mesa / 新驱动
> ③ EGL_PLATFORM_GBM_KHR      ← 有 /dev/dri
> ④ eglGetDisplay(DEFAULT)    ← 有 X 的兜底
> ```

### 跑起来后必看的两行日志

```
GL Renderer : ...
GL Version  : ...
```

```
NVIDIA GeForce RTX 3090/PCIe/SSE2   ← ✅ 真 GPU，性能数字可信
llvmpipe (LLVM 15.0.7, 256 bits)    ← ❌ 软渲染，只能验证正确性
```

---

## 九、心智模型

> **OpenGL**：一份"图纸"（规范），说清楚怎么画。
>
> **Mesa / NVIDIA 驱动**：真正的"施工队"（实现），把图纸变成硬件动作。
>
> **EGL**：**地基**，负责"在哪块地上施工"（上下文 + 表面），不关心施工队是谁。
>
> **GLFW**：**装修公司**，帮你把地基、窗户、门（窗口 + 输入）一并搞定，但你得先有块地（显示系统）。
>
> **glvnd**：**项目经理**，当有两支施工队（NVIDIA 和 Mesa）时，负责决定这活派给谁。

**对应的工程权衡**：

| 选择 | 换来 | 付出 |
|---|---|---|
| GLFW | 代码简洁、跨平台 | 必须有窗口系统（Linux 要 Xvfb）|
| EGL | 真正 headless、少一层 | API 冗长、错误信息含糊 |
| Mesa llvmpipe | 无需 GPU 也能跑 | 慢 1~2 个数量级 |
| NVIDIA 专有 | 性能天花板 | 闭源、EGL 路径特殊 |

---

## 十、一句话总结

> **OpenGL 只管"怎么画"，不管窗口从哪来、上下文谁创建、谁来执行。GLFW 是"窗口 + 上下文"的跨平台胶水库（Linux 上必须有 X/Wayland，服务器靠 Xvfb）；EGL 是"上下文 + 表面"的平台抽象层，自带 surfaceless / pbuffer / GBM / DEVICE_EXT 等无窗口模式，是服务器的正解（NVIDIA 尤其要走 `EGL_PLATFORM_DEVICE_EXT`）；Mesa 是 OpenGL 的开源实现，硬件后端支持 Intel/AMD，软件后端 llvmpipe 能在无 GPU 时提供 GL 4.5（但 swrast 只有 3.0，跑不了 Compute）；glvnd 负责让 NVIDIA 与 Mesa 共存。** 判断是否真用了 GPU，只看一行：`glGetString(GL_RENDERER)` 打印的是显卡型号还是 `llvmpipe`。
