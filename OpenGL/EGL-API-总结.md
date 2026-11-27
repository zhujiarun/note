# EGL API 总结

> **来源**：Khronos 官方 EGL 参考手册（EGL Reference Pages）。
> 原始入口 <https://registry.khronos.org/EGL/sdk/docs/man/>（该站受 Cloudflare 拦截，本次改用 Khronos 官方 `EGL-Registry` 仓库的同源文件：`sdk/docs/man/html/*.xhtml` 与 `api/egl.xml`）。
> **覆盖范围**：EGL 1.0–1.5 核心 API 全部 44 个函数 + 常用扩展说明，面向"写代码时查用"。
> **整理日期**：2026-10-30。

本文档中的函数原型、参数语义、返回值与错误码均来自官方 man 页正文；标注「man 页拼写有误」处已在附录 B 中与注册表 `api/egl.xml` 逐条比对。

---

## 目录

- [1. 快速开始](#1-快速开始)
- [2. EGL 核心概念](#2-egl-核心概念)
- [3. 函数参考](#3-函数参考)
  - [3.1 Display 与初始化](#31-display-与初始化)
  - [3.2 Config 选择与查询](#32-config-选择与查询)
  - [3.3 Context 创建与查询](#33-context-创建与查询)
  - [3.4 Surface 创建与查询](#34-surface-创建与查询)
  - [3.5 当前状态与缓冲区交换](#35-当前状态与缓冲区交换)
  - [3.6 Sync 同步对象](#36-sync-同步对象)
  - [3.7 Image 图像对象](#37-image-图像对象)
  - [3.8 错误处理、等待与遗留接口](#38-错误处理等待与遗留接口)
  - [3.9 扩展函数入口与字符串查询](#39-扩展函数入口与字符串查询)
- [4. 错误码速查表](#4-错误码速查表)
- [5. 扩展能力速查表](#5-扩展能力速查表)
- [6. 常见坑与排错清单](#6-常见坑与排错清单)
- [附录 A：44 个函数索引](#附录-a44-个函数索引)
- [附录 B：man 页与注册表 egl.xml 的原型差异](#附录-bman-页与注册表-eglxml-的原型差异)

---

## 1. 快速开始

### 1.1 最小可用骨架

下面这段是"取 display → 初始化 → 选 config → 建 context → 建 surface → 绑定 → 渲染 → 交换 → 清理"的完整骨架。`native_window` 由平台层（Wayland / X11 / Android / Win32 等）提供，EGL 只负责把渲染结果交给它。

```c
#include <EGL/egl.h>
#include <GLES3/gl3.h>
#include <stdio.h>

/* 由平台层提供：Wayland wl_surface*、X11 Window、Android ANativeWindow* … */
extern void *createNativeWindow(int width, int height);

static const EGLint kConfigAttribs[] = {
    EGL_SURFACE_TYPE,    EGL_WINDOW_BIT,
    EGL_RENDERABLE_TYPE, EGL_OPENGL_ES3_BIT,
    EGL_RED_SIZE,   8,
    EGL_GREEN_SIZE, 8,
    EGL_BLUE_SIZE,  8,
    EGL_ALPHA_SIZE, 8,
    EGL_DEPTH_SIZE, 16,
    EGL_NONE
};

static const EGLint kContextAttribs[] = {
    EGL_CONTEXT_MAJOR_VERSION, 3,
    EGL_CONTEXT_MINOR_VERSION, 0,
    EGL_NONE
};

int main(void)
{
    EGLDisplay dpy = EGL_NO_DISPLAY;
    EGLContext ctx = EGL_NO_CONTEXT;
    EGLSurface surf = EGL_NO_SURFACE;
    EGLConfig  cfg = NULL;
    EGLint     numCfg = 0, major = 0, minor = 0;
    void      *native_window;

    /* 1. 取得 display 连接 */
    dpy = eglGetDisplay(EGL_DEFAULT_DISPLAY);
    if (dpy == EGL_NO_DISPLAY) {
        fprintf(stderr, "eglGetDisplay failed\n");
        return 1;                       /* 该平台没有 EGL 实现 */
    }

    /* 2. 初始化连接，并读回支持的 EGL 版本 */
    if (!eglInitialize(dpy, &major, &minor)) {
        fprintf(stderr, "eglInitialize failed: 0x%x\n", eglGetError());
        return 1;
    }
    printf("EGL %d.%d\n", major, minor);

    /* 3. 挑选 frame buffer configuration */
    if (!eglChooseConfig(dpy, kConfigAttribs, &cfg, 1, &numCfg) || numCfg < 1) {
        fprintf(stderr, "eglChooseConfig failed: 0x%x\n", eglGetError());
        eglTerminate(dpy);
        return 1;
    }

    /* 4. 创建 OpenGL ES 3.0 rendering context（share_context 传 EGL_NO_CONTEXT） */
    ctx = eglCreateContext(dpy, cfg, EGL_NO_CONTEXT, kContextAttribs);
    if (ctx == EGL_NO_CONTEXT) {
        fprintf(stderr, "eglCreateContext failed: 0x%x\n", eglGetError());
        eglTerminate(dpy);
        return 1;
    }

    /* 5. 创建 window surface */
    native_window = createNativeWindow(1280, 720);
    surf = eglCreateWindowSurface(dpy, cfg, native_window, NULL);
    if (surf == EGL_NO_SURFACE) {
        fprintf(stderr, "eglCreateWindowSurface failed: 0x%x\n", eglGetError());
        eglDestroyContext(dpy, ctx);
        eglTerminate(dpy);
        return 1;
    }

    /* 6. 绑定：context ↔ draw/read surface。此后所有 GL 调用作用于该 context */
    if (!eglMakeCurrent(dpy, surf, surf, ctx)) {
        fprintf(stderr, "eglMakeCurrent failed: 0x%x\n", eglGetError());
        eglDestroySurface(dpy, surf);
        eglDestroyContext(dpy, ctx);
        eglTerminate(dpy);
        return 1;
    }

    /* 7. 渲染 */
    glViewport(0, 0, 1280, 720);
    glClearColor(1.0f, 1.0f, 0.0f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT);

    /* 8. 交换到窗口 */
    eglSwapBuffers(dpy, surf);

    /* 9. 清理（顺序与创建相反） */
    eglMakeCurrent(dpy, EGL_NO_SURFACE, EGL_NO_SURFACE, EGL_NO_CONTEXT);
    eglDestroySurface(dpy, surf);
    eglDestroyContext(dpy, ctx);
    eglTerminate(dpy);
    return 0;
}
```

### 1.2 关键选型说明

| 场景 | 做法 |
|---|---|
| OpenGL ES 2.0 | `eglCreateContext` 的 `attrib_list` 传 `NULL`；config 的 `EGL_RENDERABLE_TYPE` 用 `EGL_OPENGL_ES2_BIT` |
| OpenGL ES 3.x | `attrib_list` 传 `EGL_CONTEXT_MAJOR_VERSION/MINOR_VERSION`（EGL 1.5 核心；EGL 1.4 及以下需 `EGL_KHR_create_context`，用带 `_KHR` 后缀的同名枚举） |
| 桌面 OpenGL | 先 `eglBindAPI(EGL_OPENGL_API)`，再 `eglCreateContext`，profile 用 `EGL_CONTEXT_OPENGL_PROFILE_MASK` |
| OpenVG | 先 `eglBindAPI(EGL_OPENGL_VG_API)`（`EGL 1.2` 起支持） |
| 离屏渲染（headless） | 用 `eglCreatePbufferSurface` + FBO；或用 `EGL_PLATFORM_SURFACELESS_MESA` 建无窗口 display |
| 多个 display | 用 `eglGetPlatformDisplay(platform, native_display, NULL)` 取代 `eglGetDisplay`，`platform` 取 `EGL_PLATFORM_X11_EXT` / `EGL_PLATFORM_WAYLAND_EXT` / `EGL_PLATFORM_DEVICE_EXT` 等 |
| 查扩展是否可用 | `eglQueryString(dpy, EGL_EXTENSIONS)`；查客户端侧扩展需 `EGL_EXT_client_extensions` 支持，用 `eglQueryString(EGL_NO_DISPLAY, EGL_EXTENSIONS)` |

> `eglChooseConfig` 的结果**不保证唯一**：匹配到的 config 按规范规定的固定优先级排序，调用方传入的 `config_size` 决定最多取回几个。规范中不存在 `EGL_SORT_ORDER` 这个 attribute，无法通过 `attrib_list` 改变排序规则。

### 1.3 一个必须记住的版本差异

`EGL_CONTEXT_MAJOR_VERSION` / `EGL_CONTEXT_MINOR_VERSION` 是 **EGL 1.5** 才进入核心的；EGL 1.4 及更早的实现需要 `EGL_KHR_create_context` 扩展，并使用 `EGL_CONTEXT_MAJOR_VERSION_KHR` 等带后缀的枚举。`eglQueryString(dpy, EGL_VERSION)` 返回的字符串决定你能不能用无后缀版本。

---

## 2. EGL 核心概念

EGL（*Khronos Native Platform Graphics Interface*）把 **client API**（OpenGL ES、OpenGL、OpenVG）与 **platform**（Windows、X11、Wayland、Android…）结合起来，让渲染命令能够落到平台的窗口或缓冲上。EGL 规范本身不规定任何 platform 特有的行为，受支持的 platform 集合由 platform-specific extension 定义。

EGL 1.5 之前，platform 被称为 *native window system*，只存在单一 window system；EGL 1.5 起改称 platform，并支持多个 platform。

---

### 2.1 EGL 是什么

EGL（*Khronos Native Platform Graphics Interface*）提供了一种途径，把 **client API**（例如 OpenGL ES——面向嵌入式系统的 3D 渲染器、OpenGL——面向桌面系统且功能上是 OpenGL ES 的超集、OpenVG——2D 矢量图形渲染器）与 **platform**（例如 Microsoft Windows 或 X Window System）结合起来进行渲染。EGL 的实现可能与平台紧密集成，也可能相对松散。

EGL 规范本身不定义某项实现可以支持哪些 platform，也不规定任何 platform 特有的行为。受支持的 platform 集合及其行为由 platform-specific extension 定义；要检测某个特定 platform 是否受支持，client 应当用 `eglQueryString` 查询 `EGL_NO_DISPLAY` 的 `EGL_EXTENSIONS` 字符串。

EGL 1.5 之前，platform 被称为 *native window system*，那时不存在 platform-specific 的查询与 API，只支持单一的 native window system。EGL 1.5 起改称 platform，并支持多个 platform。

### 2.2 核心对象模型

- **Display（`EGLDisplay`）**：到 platform 的一条 display 连接。EGL 的大多数函数都需要一条 display 连接，可通过 `eglGetPlatformDisplay` 或 `eglGetDisplay` 获得，再用 `eglInitialize` 初始化并查询该连接支持的 EGL 版本。
- **Config（`EGLConfig`）**：frame buffer configuration，即一组 frame buffer 的属性规格。platform 把它的一部分 visual（也叫 pixel format、frame buffer configuration 等）开放给 client API 渲染使用。`eglChooseConfig` 返回符合所需 attribute 的 config，`eglGetConfigs` 给出全部 config 列表，`eglGetConfigAttrib` 查询单个 config 的 attribute。
- **Surface（`EGLSurface`）**：在 native window 或 pixmap 之上扩展出若干 **auxiliary buffer**，包括 color buffer、depth buffer、stencil buffer 和 alpha mask buffer；每个 frame buffer configuration 包含其中一部分或全部。EGL 支持三类 surface：
  - *window surface* 与 *pixmap surface*：分别与 platform 的 window、pixmap 资源关联，也可以用 platform API 渲染进这些 surface；
  - *pixel buffer（pbuffer）surface*：纯 EGL 资源，不接受通过 platform API 的渲染。
  创建方式：`eglCreateWindowSurface`、`eglCreatePixmapSurface`、`eglCreatePbufferSurface`，以及 color buffer 由 OpenVG `VGImage` 提供的 `eglCreatePbufferFromClientBuffer`；用 `eglDestroySurface` 释放。
- **Context（`EGLContext`）**：client API 的 rendering context，用来把 client API 渲染绑定到 EGL surface。EGL surface 与 EGL rendering context 必须有**兼容的** frame buffer configuration。用 `eglCreateContext` 创建；所创建的 client API context 类型（OpenGL ES、OpenVG 等）需先调用 `eglBindAPI` 设定。
- **Sync（`EGLSync`）**：**本页（eglIntro）没有涉及**。eglIntro 未描述 sync object 的语义、创建与销毁方式。

彼此关系：Display 是最上层的连接对象；Config 描述渲染目标的格式与 buffer 规格；Surface 是实际的渲染目标；Context 是承载 client API 渲染状态的载体，Context 与 Surface 之间通过 `eglMakeCurrent` 建立绑定关系。

### 2.3 官方最小示例与调用序列

eglIntro 给出的最小示例（创建一个允许 OpenGL ES 渲染的 RGBA 格式 window，运行时清屏为黄色；为简洁起见不检查任何错误）：

```c
#include <stdlib.h>
#include <unistd.h>
#include <EGL/egl.h>
#include <GLES/gl.h>
typedef ... NativeWindowType;
extern NativeWindowType createNativeWindow(void);
static EGLint const attribute_list[] = {
        EGL_RED_SIZE, 1,
        EGL_GREEN_SIZE, 1,
        EGL_BLUE_SIZE, 1,
        EGL_NONE
};
int main(int argc, char ** argv)
{
        EGLDisplay display;
        EGLConfig config;
        EGLContext context;
        EGLSurface surface;
        NativeWindowType native_window;
        EGLint num_config;

        /* get an EGL display connection */
        display = eglGetDisplay(EGL_DEFAULT_DISPLAY);

        /* initialize the EGL display connection */
        eglInitialize(display, NULL, NULL);

        /* get an appropriate EGL frame buffer configuration */
        eglChooseConfig(display, attribute_list, &config, 1, &num_config);

        /* create an EGL rendering context */
        context = eglCreateContext(display, config, EGL_NO_CONTEXT, NULL);

        /* create a native window */
        native_window = createNativeWindow();

        /* create an EGL window surface */
        surface = eglCreateWindowSurface(display, config, native_window, NULL);

        /* connect the context to the surface */
        eglMakeCurrent(display, surface, surface, context);

        /* clear the color buffer */
        glClearColor(1.0, 1.0, 0.0, 1.0);
        glClear(GL_COLOR_BUFFER_BIT);
        glFlush();

        eglSwapBuffers(display, surface);

        sleep(10);
        return EXIT_SUCCESS;
}
```

对应的调用序列为：`eglGetDisplay`（取得 display 连接）→ `eglInitialize`（初始化连接）→ `eglChooseConfig`（挑选合适的 frame buffer configuration）→ `eglCreateContext`（创建 rendering context）→ `eglCreateWindowSurface`（创建 window surface）→ `eglMakeCurrent`（把 context 绑定到 surface）→ 渲染（`glClear` / `glFlush`）→ `eglSwapBuffers`（交换缓冲区）。

对于 EGL window surface 和 pixmap surface，必须**先**创建好带匹配 native visual 的 native window 或 pixmap；给定一个 EGL frame buffer configuration，可用 `eglGetConfigAttrib` 取出其 native visual 的类型与 ID。对于 pbuffer 则不需要底层 native 资源。

### 2.4 线程与 current context 的语义要点

- 一个 EGL rendering context 可以通过 `eglMakeCurrent` 绑定到一个或两个 EGL surface（draw surface 与 read surface）。
- 这一次 context/surface 关联定义了 **current context** 与 **current surface**；所有 client API 渲染命令都作用于该被绑定的 context，直到再次以不同参数调用 `eglMakeCurrent`。
- platform 命令和 client API 命令都可以操作某些 surface，但**这两条命令流之间并不同步**。同步需要显式指定：用 `eglWaitClient`、`eglWaitNative`，以及可能的其它 platform API。
- eglIntro 本身没有展开线程归属方面的细节（哪一个线程拥有哪一个 current context）；本页仅给出上述 current context / current surface 的绑定语义。

### 2.5 Context 的 share list、版本与 profile

- **client API 类型的选择**由 `eglBindAPI` 完成：先调用 `eglBindAPI` 选定 client API（OpenGL ES、OpenVG 等），随后 `eglCreateContext` 创建的才是对应类型的 context。
- **版本与 profile**（desktop GL / OpenGL ES / ES2 / ES3 等）以及 **share list**（context 之间的对象共享）的具体取值与规则由 `eglCreateContext` 及其 `attrib_list` 规定；**eglIntro 这一页没有给出 share list 的语义，也没有列出 desktop GL / ES2 / ES3 的具体 attribute 取值**。
- EGL 版本本身可在运行时由 `eglInitialize` 和 `eglQueryString` 判定；在编译期则检查 `EGL_VERSION_x_y` 是否被定义（`x`、`y` 为主、次版本号）。
- 所有受支持的 EGL extension 都会在 `egl.h` 中有对应定义，并在 `eglQueryString` 返回的 extension 字符串中有对应 token。

---

## 3. 函数参考

EGL 官方 man 页共收录 44 个函数页，以下按用途分组。

### 3.1 Display 与初始化

#### `eglGetDisplay`

```c
EGLDisplay eglGetDisplay(NativeDisplayType native_display);
```

- **说明**: 取得与 native display `native_display` 对应的 EGL display 连接。其行为与 `eglGetPlatformDisplay` 类似，但按 implementation-specific 行为而非 platform-specific extension 来规定。
- **参数**:
  - `native_display` — 指定要连接到的 display，`EGL_DEFAULT_DISPLAY` 表示默认 display。`display_id` 允许归属的 platform 集合以及 `display_id` 的实际类型都是 implementation-specific 的。
- **返回值**: 成功返回 EGLDisplay 句柄；以相同的 `native_display` 多次调用返回同一个 EGLDisplay 句柄。若没有匹配 `native_display` 的 display 连接可用，返回 `EGL_NO_DISPLAY`，且不产生错误。取得连接后需调用 `eglInitialize` 来初始化该 display 连接。
- **错误**: 无（man 页没有 Errors 小节；Description 中明确说明未找到匹配连接时 "No error is generated"）。
- **归属**: EGL 核心。
- **注意**: Description 段落中参数名混用 `display_id` 与 `native_display`（Synopsis 中为 `native_display`）；EGL 把返回的 EGLDisplay 视为与 `display_id` 属于同一 platform。

#### `eglGetPlatformDisplay`

```c
EGLDisplay eglGetPlatformDisplay(EGLenum platform, void *native_display, const EGLAttrib *attrib_list);
```

- **说明**: 为指定的 `platform` 和 `native_display` 取得 EGL display 连接。
- **参数**:
  - `platform` — 指定要获取 display 的 native platform，其合法取值由 EGL extension 定义。
  - `native_display` — 指定要连接到的 native display，其要求同样由 extension 定义。例如定义 X11 platform 支持的 extension 可能要求 `native_display` 是指向 X11 `Display` 的指针；定义 Microsoft Windows platform 支持的 extension 可能要求 `native_display` 是指向 Windows Device Context 的指针。
  - `attrib_list` — 指定正在获取的 display 的属性，合法属性由 EGL extension 定义。列表中所有属性（包括 boolean 属性）后面都紧跟其对应的期望值，列表以 `EGL_NONE` 结尾。若某属性未在 `attrib_list` 中指定、但为指定的 `platform` 所必需，则使用默认值（称该属性被隐式指定）。
- **返回值**: 返回 EGLDisplay；以相同参数多次调用返回同一个 EGLDisplay 句柄。若 `platform` 合法但没有匹配 `native_display` 的 display 可用，返回 `EGL_NO_DISPLAY`，此时不产生错误状态。
- **错误**: `EGL_BAD_PARAMETER` — `platform` 取值非法。
- **归属**: EGL 核心（EGL 1.5）。man 页 Notes 明确：`eglGetPlatformDisplay` 仅在 EGL 版本为 1.5 或更高时才支持。
- **注意**: 合法的 `platform` 取值与合法属性都由 EGL extension 定义，需通过 `eglQueryString` 的 extension 字符串确定。

#### `eglInitialize`

```c
EGLBoolean eglInitialize(EGLDisplay display, EGLint *major, EGLint *minor);
```

- **说明**: 初始化通过 `eglGetDisplay` 获得的 EGL display 连接，并查询实现支持的 EGL 版本。对已经初始化过的 EGL display 连接再次初始化，除返回版本号之外没有任何其他效果。
- **参数**:
  - `display` — 指定要初始化的 EGL display 连接。
  - `major` — 返回 EGL 实现的主版本号，可以为 `NULL`。
  - `minor` — 返回 EGL 实现的次版本号，可以为 `NULL`。
- **返回值**: 成功返回 `EGL_TRUE`，失败返回 `EGL_FALSE`；返回 `EGL_FALSE` 时 `major` 和 `minor` 不会被修改。`major` / `minor` 被指定为 `NULL` 时不返回值。
- **错误**: `EGL_BAD_DISPLAY` — `display` 不是一个 EGL display 连接；`EGL_NOT_INITIALIZED` — `display` 无法被初始化。
- **归属**: EGL 核心。
- **注意**: 用 `eglTerminate` 释放与 EGL display 连接关联的资源。`eglInitialize` 与 `eglQueryString` 可用于在运行时确定可用的 EGL 版本；编译期则通过检查 `EGL_VERSION_x_y` 是否被定义来判定。

#### `eglTerminate`

```c
EGLBoolean eglTerminate(EGLDisplay display);
```

- **说明**: 释放与 EGL display 连接关联的资源。
- **参数**:
  - `display` — 指定要终止的 EGL display 连接。
- **返回值**: 成功返回 `EGL_TRUE`，失败返回 `EGL_FALSE`。
- **错误**: `EGL_BAD_DISPLAY` — `display` 不是一个 EGL display 连接。
- **归属**: EGL 核心。
- **注意**: 终止会把与该 EGL display 连接关联的所有 EGL 资源标记为待删除；如果与 `display` 关联的 context 或 surface 在任何线程上仍处于 current 状态，它们要等到因 `eglMakeCurrent` 而不再为 current 时才被真正释放。对一个已终止的 EGL display 连接再次终止没有效果；被终止的 display 可以通过再次调用 `eglInitialize` 重新初始化。

#### `eglQueryAPI`

```c
EGLenum eglQueryAPI(void);
```

- **说明**: 返回调用它的线程中 EGL 当前的 rendering API（current rendering API）。current rendering API 由 `eglBindAPI` 设置，并影响其它 EGL 命令的行为。
- **参数**: 无（`void`）。
- **返回值**: 返回值是 `eglBindAPI` 的合法 `api` 参数之一，或 `EGL_NONE`。
- **错误**: 无（man 页 Errors 小节明确写为 None）。
- **归属**: EGL 核心（EGL 1.2）。man 页 Notes 明确：`eglQueryAPI` 仅在 EGL 版本为 1.2 或更高时才支持。
- **注意**: current rendering API 的初始值为 `EGL_OPENGL_ES_API`；如果实现不支持 OpenGL ES，则初始值为 `EGL_NONE`（但 `EGL_NONE` 不是 `eglBindAPI` 的合法 `api` 参数）。调用 `eglBindAPI` 可以改变 current rendering API。

### 3.2 Config 选择与查询

#### `eglChooseConfig`

```c
EGLBoolean eglChooseConfig(EGLDisplay display, const EGLint *attrib_list,
                            EGLConfig *configs, EGLint config_size,
                            EGLint *num_config);
```

- **说明**: 返回所有匹配 `attrib_list` 中所指定属性的 EGL frame buffer configuration 列表；这些返回的 Config 可用于任何需要 EGL frame buffer configuration 的 EGL 函数。
- **参数**:
  - `display` — 指定 EGL display 连接（`EGLDisplay`）。若它不是一个 EGL display 连接则产生 `EGL_BAD_DISPLAY`；若该 display 尚未初始化则产生 `EGL_NOT_INITIALIZED`。
  - `attrib_list` — 指定 config 需要匹配的属性列表。列表中每个 attribute（包括 boolean attribute）后面都紧跟其期望取值，列表以 `EGL_NONE` 结尾；未在列表中出现的 attribute 使用其默认值（部分属性默认为 `EGL_DONT_CARE`，表示该属性不参与匹配）。
  - `configs` — 指向 frame buffer configuration 数组的指针（`EGLConfig *`）。若不为 `NULL`，则最多有 `config_size` 个 config 被写入该数组；若为 `NULL`，则不返回任何 config，只在 `*num_config` 中返回匹配的 config 总数。
  - `config_size` — 指定 `configs` 所指数组中 frame buffer configuration 数组的大小（即元素个数）。若 `configs` 为 `NULL`，则 `config_size` 被忽略。
  - `num_config` — 返回实际返回的 frame buffer configuration 数量（输出参数 `EGLint *`）。不得为 `NULL`，否则产生 `EGL_BAD_PARAMETER`。
- **返回值**: 成功返回 `EGL_TRUE`；失败返回 `EGL_FALSE`。返回 `EGL_FALSE` 时 `configs` 与 `num_config` 均不会被修改。
- **错误**:
  - `EGL_BAD_DISPLAY` — `display` 不是一个 EGL display 连接。
  - `EGL_BAD_ATTRIBUTE` — `attribute_list` 中包含无效的 frame buffer configuration attribute，或某个 attribute 的取值无法识别或超出范围。
  - `EGL_NOT_INITIALIZED` — `display` 尚未初始化。
  - `EGL_BAD_PARAMETER` — `num_config` 为 `NULL`。
- **归属**: EGL 核心。
- **注意**:
  - **返回的 config 数量**：当 `configs` 非 `NULL` 时，最多返回 `config_size` 个 config，实际返回的个数写入 `*num_config`；当 `configs` 为 `NULL` 时，匹配 `attrib_list` 的 config 总数写入 `*num_config`，`config_size` 被忽略（此形式用于先查询数量、再分配数组后以其他参数不变再次调用）。
  - **属性匹配方式**：属性按 attribute-specific 方式匹配。部分属性（如 `EGL_LEVEL`）必须与指定值精确相等；另一些属性（如 `EGL_RED_SIZE`）只要求至少达到所指定的最小值。bitmask 属性 `EGL_CONFORMANT`、`EGL_RENDERABLE_TYPE`、`EGL_SURFACE_TYPE` 只匹配掩码中的非零位，指定掩码中为零的位在结果 config 中可以为零或一。指定 `EGL_CONFIG_ID` 时，其他所有属性都被忽略。
  - **`EGL_SORT_ORDER`**：man 页并未定义 `EGL_SORT_ORDER` 这一 attribute，EGL 也没有该关键字；排序无法通过 `attrib_list` 选择，结果顺序由下面固定生效的优先级规则决定。
  - **排序规则**（当有多个 config 匹配时，返回列表按下列优先级规则升序应用；即被低序号规则判定为相等的 config 再由高序号规则排序）：
    1. 特殊规则：按 `EGL_CONFIG_CAVEAT`，优先级为 `EGL_NONE`、`EGL_SLOW_CONFIG`、`EGL_NON_CONFORMANT_CONFIG`。
    2. 特殊规则：按 `EGL_COLOR_BUFFER_TYPE`，优先级为 `EGL_RGB_BUFFER`、`EGL_LUMINANCE_BUFFER`。
    3. 特殊规则：颜色位总数更大者优先（RGB color buffer 为 `EGL_RED_SIZE`+`EGL_GREEN_SIZE`+`EGL_BLUE_SIZE`+`EGL_ALPHA_SIZE`；luminance color buffer 为 `EGL_LUMINANCE_SIZE`+`EGL_ALPHA_SIZE`）。若 `attrib_list` 中某颜色分量的请求位数为 `0` 或 `EGL_DONT_CARE`，则该分量的位数不参与比较。该规则把颜色更深的 config 排在更浅的之前，可能是反直觉的。
    4. 更小的 `EGL_BUFFER_SIZE`。
    5. 更小的 `EGL_SAMPLE_BUFFERS`。
    6. 更小的 `EGL_SAMPLES`。
    7. 更小的 `EGL_DEPTH_SIZE`。
    8. 更小的 `EGL_STENCIL_SIZE`。
    9. 更小的 `EGL_ALPHA_MASK_SIZE`。
    10. 特殊规则：`EGL_NATIVE_VISUAL_TYPE`（实际排序顺序由实现定义，取决于 native visual type 的含义）。
    11. 更小的 `EGL_CONFIG_ID`（始终是最后一条排序规则，保证排序唯一）。
  - **不参与排序的属性**：`EGL_BIND_TO_TEXTURE_RGB`、`EGL_BIND_TO_TEXTURE_RGBA`、`EGL_CONFORMANT`、`EGL_LEVEL`、`EGL_NATIVE_RENDERABLE`、`EGL_MAX_SWAP_INTERVAL`、`EGL_MIN_SWAP_INTERVAL`、`EGL_RENDERABLE_TYPE`、`EGL_SURFACE_TYPE`、`EGL_TRANSPARENT_TYPE`、`EGL_TRANSPARENT_RED_VALUE`、`EGL_TRANSPARENT_GREEN_VALUE`、`EGL_TRANSPARENT_BLUE_VALUE`。
  - **默认值**：未在 `attrib_list` 中指定时，各属性使用默认值；其中 `EGL_CONFIG_CAVEAT` 默认为 `EGL_DONT_CARE`，`EGL_CONFIG_ID` 默认为 `EGL_DONT_CARE`，`EGL_CONFORMANT` 默认为零，`EGL_RENDERABLE_TYPE` 默认为 `EGL_OPENGL_ES_BIT`，`EGL_SURFACE_TYPE` 默认为 `EGL_WINDOW_BIT`，`EGL_TRANSPARENT_TYPE` 默认为 `EGL_NONE`，`EGL_TRANSPARENT_RED_VALUE`/`EGL_TRANSPARENT_GREEN_VALUE`/`EGL_TRANSPARENT_BLUE_VALUE` 默认为 `EGL_DONT_CARE`，`EGL_MAX_SWAP_INTERVAL`/`EGL_MIN_SWAP_INTERVAL` 默认为 `EGL_DONT_CARE`。
  - **版本要求**：attribute `EGL_RENDERABLE_TYPE` 的 `EGL_OPENGL_BIT`、以及 `EGL_SURFACE_TYPE` 的 `EGL_MULTISAMPLE_RESOLVE_BOX_BIT` 和 `EGL_SWAP_BEHAVIOR_PRESERVED_BIT` 仅在 EGL 1.4 或更高版本受支持；`EGL_CONFORMANT`、`EGL_MATCH_NATIVE_PIXMAP`、`EGL_RENDERABLE_TYPE` 的 `EGL_OPENGL_ES2_BIT`、以及 `EGL_SURFACE_TYPE` 的 `EGL_VG_ALPHA_FORMAT_PRE_BIT` 和 `EGL_VG_COLORSPACE_LINEAR_BIT` 仅在 EGL 1.3 或更高版本受支持；`EGL_ALPHA_MASK_SIZE`、`EGL_COLOR_BUFFER_TYPE`、`EGL_LUMINANCE_SIZE`、`EGL_RENDERABLE_TYPE` 及 `EGL_RENDERABLE_TYPE` 的 `EGL_OPENGL_ES_BIT` 和 `EGL_OPENVG_BIT` 仅在 EGL 1.2 或更高版本受支持。
  - EGL 1.3 及以后版本中，caveat `EGL_NON_CONFORMANT_CONFIG` 已废弃，同样的信息可按 client API 分别通过 `EGL_CONFORMANT` 表达。
  - 若某个 luminance color buffer 支持 OpenGL 或 OpenGL ES 渲染，则它按 RGB 渲染处理：`GL_RED_BITS` 等于 `EGL_LUMINANCE_SIZE`，`GL_GREEN_BITS` 与 `GL_BLUE_BITS` 为零；片元的红色分量写入 color buffer 的 luminance 通道，绿色和蓝色分量被丢弃。
  - `eglGetConfigs` 与 `eglGetConfigAttrib` 可用于实现 `eglChooseConfig` 通用选择算法之外的其他选择算法；先调用 `eglGetConfigs` 取回全部（或带特定属性集的）frame buffer configuration，再调用 `eglGetConfigAttrib` 取回附加属性后在它们之间做选择。
  - EGL 实现者被强烈建议（但并非禁止）不要改变 `eglChooseConfig` 使用的选择算法，因此选择结果可能随客户端库的不同版本而变化。

#### `eglGetConfigs`

```c
EGLBoolean eglGetConfigs(EGLDisplay display, EGLConfig *configs,
                          EGLint config_size, EGLint *num_config);
```

- **说明**: 返回指定 display 上所有可用的 EGL frame buffer configuration 列表；列表中的项可用于任何需要 EGL frame buffer configuration 的 EGL 函数。
- **参数**:
  - `display` — 指定 EGL display 连接（`EGLDisplay`）。若它不是一个 EGL display 连接则产生 `EGL_BAD_DISPLAY`；若该 display 尚未初始化则产生 `EGL_NOT_INITIALIZED`。
  - `configs` — 返回 config 列表的指针（`EGLConfig *`）。若指定为 `NULL`，则不返回任何值；这一形式可用于只查询 frame buffer configuration 的总数。
  - `config_size` — 指定 config 列表数组的大小（`EGLint`）。
  - `num_config` — 返回所返回的 config 数量（输出参数 `EGLint *`）。不得为 `NULL`，否则产生 `EGL_BAD_PARAMETER`。
- **返回值**: 成功返回 `EGL_TRUE`；失败返回 `EGL_FALSE`。返回 `EGL_FALSE` 时 `configs` 与 `num_config` 均不会被修改。
- **错误**:
  - `EGL_BAD_DISPLAY` — `display` 不是一个 EGL display 连接。
  - `EGL_NOT_INITIALIZED` — `display` 尚未初始化。
  - `EGL_BAD_PARAMETER` — `num_config` 为 `NULL`。
- **归属**: EGL 核心。
- **注意**:
  - `configs` 为 `NULL` 时不返回任何 config，只在 `*num_config` 中返回 frame buffer configuration 的总数，用于仅查询数量。
  - 可用 `eglGetConfigAttrib` 取回 frame buffer configuration 的各个属性值。

#### `eglGetConfigAttrib`

```c
EGLBoolean eglGetConfigAttrib(EGLDisplay display, EGLConfig config,
                               EGLint attribute, EGLint *value);
```

- **说明**: 返回指定 frame buffer configuration `config` 的指定 attribute `attribute` 的值（写入 `*value`）；config attribute 的详细含义见 `eglChooseConfig` 参考页。
- **参数**:
  - `display` — 指定 EGL display 连接（`EGLDisplay`）。若它不是一个 EGL display 连接则产生 `EGL_BAD_DISPLAY`；若该 display 尚未初始化则产生 `EGL_NOT_INITIALIZED`。
  - `config` — 指定要查询的 EGL frame buffer configuration（`EGLConfig`）。若它不是一个 EGL frame buffer configuration 则产生 `EGL_BAD_CONFIG`。
  - `attribute` — 指定要返回的 EGL rendering context attribute（`EGLint`）。若它不是一个合法的 frame buffer configuration attribute 则产生 `EGL_BAD_ATTRIBUTE`。
  - `value` — 返回所请求的值（输出参数 `EGLint *`）。
- **返回值**: 成功返回 `EGL_TRUE`；失败返回 `EGL_FALSE`。返回 `EGL_FALSE` 时 `value` 不会被修改。
- **错误**:
  - `EGL_BAD_DISPLAY` — `display` 不是一个 EGL display 连接。
  - `EGL_NOT_INITIALIZED` — `display` 尚未初始化。
  - `EGL_BAD_CONFIG` — `config` 不是一个 EGL frame buffer configuration。
  - `EGL_BAD_ATTRIBUTE` — `attribute` 不是一个合法的 frame buffer configuration attribute。
- **归属**: EGL 核心。
- **注意**:
  - **可查询的 attribute**：`EGL_ALPHA_SIZE`、`EGL_ALPHA_MASK_SIZE`、`EGL_BIND_TO_TEXTURE_RGB`、`EGL_BIND_TO_TEXTURE_RGBA`、`EGL_BLUE_SIZE`、`EGL_BUFFER_SIZE`、`EGL_COLOR_BUFFER_TYPE`、`EGL_CONFIG_CAVEAT`、`EGL_CONFIG_ID`、`EGL_CONFORMANT`、`EGL_DEPTH_SIZE`、`EGL_GREEN_SIZE`、`EGL_LEVEL`、`EGL_LUMINANCE_SIZE`、`EGL_MAX_PBUFFER_WIDTH`、`EGL_MAX_PBUFFER_HEIGHT`、`EGL_MAX_PBUFFER_PIXELS`、`EGL_MAX_SWAP_INTERVAL`、`EGL_MIN_SWAP_INTERVAL`、`EGL_NATIVE_RENDERABLE`、`EGL_NATIVE_VISUAL_ID`、`EGL_NATIVE_VISUAL_TYPE`、`EGL_RED_SIZE`、`EGL_RENDERABLE_TYPE`、`EGL_SAMPLE_BUFFERS`、`EGL_SAMPLES`、`EGL_STENCIL_SIZE`、`EGL_SURFACE_TYPE`、`EGL_TRANSPARENT_TYPE`、`EGL_TRANSPARENT_RED_VALUE`、`EGL_TRANSPARENT_GREEN_VALUE`、`EGL_TRANSPARENT_BLUE_VALUE`。
  - **版本要求**：`EGL_CONFORMANT` 仅在 EGL 1.3 或更高版本受支持；`EGL_ALPHA_MASK_SIZE`、`EGL_COLOR_BUFFER_TYPE`、`EGL_LUMINANCE_SIZE` 和 `EGL_RENDERABLE_TYPE` 仅在 EGL 1.2 或更高版本受支持。
  - `EGL_MATCH_NATIVE_PIXMAP` 虽然可以在传给 `eglChooseConfig` 的 attribute list 中指定，但它并不是结果 config 的属性，因此不能用 `eglGetConfigAttrib` 查询。
  - `EGL_BUFFER_SIZE` 是 `EGL_RED_SIZE`、`EGL_GREEN_SIZE`、`EGL_BLUE_SIZE`、`EGL_ALPHA_SIZE` 之和，不包含像素格式中可能存在的 padding 位。

### 3.3 Context 创建与查询

#### `eglCreateContext`

```c
EGLContext eglCreateContext(EGLDisplay display, EGLConfig config,
                             EGLContext share_context,
                             EGLint const *attrib_list);
```

- **说明**: 为当前的 rendering API（由 `eglBindAPI` 设置）创建一个 EGL rendering context 并返回其句柄，该 context 随后可用于向 EGL drawing surface 渲染。若创建失败，返回 `EGL_NO_CONTEXT`。
- **参数**:
  - `display` — 指定 EGL display connection。
  - `config` — 指定 EGL frame buffer configuration，它定义了 rendering context 可用的 frame buffer 资源。
  - `share_context` — 指定另一个用于共享数据的 EGL rendering context，共享哪些数据由对应 context 的 client API 规定；数据同时与 `share_context` 已经共享数据的所有其他 context 共享。`EGL_NO_CONTEXT` 表示不做任何共享。
  - `attrib_list` — 指定所创建 context 的属性及属性值列表，其结构与 `eglChooseConfig` 中描述的相同。
- **返回值**: 成功返回新建的 EGL rendering context 句柄；失败返回 `EGL_NO_CONTEXT`。
- **错误**: 无（man 页未列出该函数产生的错误码）。
- **归属**: EGL 核心
- **注意**:
  - `share_context` 语义：当 `share_context` 不是 `EGL_NO_CONTEXT` 时，context 中所有 shareable data（由当前 rendering API 的 client API 规范定义）由 `share_context`、`share_context` 已经共享的其他所有 context 以及新创建的 context 共同共享。共享数据的 rendering context 数量不限，但所有共享数据的 rendering context 必须位于同一 address space——两个 rendering context 同属一个进程才算处于同一 address space。
  - `attrib_list` 可用属性及取值：
    - `EGL_CONTEXT_MAJOR_VERSION` — 必须后跟一个整数，指定所请求的 OpenGL 或 OpenGL ES context 的 major version，默认值为 1。该属性是旧有 `EGL_CONTEXT_CLIENT_VERSION` 的别名，两个 token 可以互换使用。
    - `EGL_CONTEXT_MINOR_VERSION` — 必须后跟一个整数，指定所请求的 OpenGL 或 OpenGL ES context 的 minor version，默认值为 0。
    - `EGL_CONTEXT_OPENGL_PROFILE_MASK` — 必须后跟一个整数位掩码，指定 OpenGL context 的 profile。可置位包括 `EGL_CONTEXT_OPENGL_CORE_PROFILE_BIT`（core profile）与 `EGL_CONTEXT_OPENGL_COMPATIBILITY_PROFILE_BIT`（compatibility profile），默认值为 `EGL_CONTEXT_OPENGL_CORE_PROFILE_BIT`。所有 OpenGL 3.2 及以后的实现都必须实现 core profile，而 compatibility profile 是可选的。
    - `EGL_CONTEXT_OPENGL_DEBUG` — 必须后跟 `EGL_TRUE`（创建 debug context）或 `EGL_FALSE`（创建非 debug context），默认值为 `EGL_FALSE`。
    - `EGL_CONTEXT_OPENGL_FORWARD_COMPATIBLE` — 必须后跟 `EGL_TRUE`（创建 forward-compatible context）或 `EGL_FALSE`（创建非 forward-compatible context），默认值为 `EGL_FALSE`。
    - `EGL_CONTEXT_OPENGL_ROBUST_ACCESS` — 必须后跟 `EGL_TRUE`（创建支持 robust buffer access 的 context）或 `EGL_FALSE`（创建非 robust context），默认值为 `EGL_FALSE`。
    - `EGL_CONTEXT_OPENGL_RESET_NOTIFICATION_STRATEGY` — 必须后跟 `EGL_LOSE_CONTEXT_ON_RESET`（创建具有 `GL_LOSE_CONTEXT_ON_RESET_ARB` reset notification 行为的 OpenGL 或 OpenGL ES context）或 `EGL_NO_RESET_NOTIFICATION`（创建具有 `GL_NO_RESET_NOTIFICATION_ARB` 行为的 context），依 `GL_ARB_robustness` 扩展描述。若 `EGL_CONTEXT_OPENGL_ROBUST_ACCESS` 未设为 `EGL_TRUE`，context 创建不会失败，但所得 context 可能不支持 robust buffer access，因此可能不支持所请求的 reset notification strategy；该属性的默认值为 `EGL_NO_RESET_NOTIFICATION`。
  - 请求的 OpenGL 与 OpenGL ES context 创建属性之间存在多种可能的交互，取决于实现支持的 API 版本与扩展；这些交互在 EGL 1.5 Specification 中有详细描述（本页为求简洁未列出）。所请求的属性未必能被满足，但 context 创建仍可能成功——应用应在使用这些特性之前，通过运行时查询确定实际的 context 版本、受支持的扩展与受支持的 context flags，以确保所需特性可用。

#### `eglDestroyContext`

```c
EGLBoolean eglDestroyContext(EGLDisplay display, EGLContext context);
```

- **说明**: 销毁指定的 EGL rendering context。若该 context 当前不是任何线程的 current context，则立即销毁；否则等到它不再 current 于任何线程时才被销毁。
- **参数**:
  - `display` — 指定 EGL display connection。
  - `context` — 指定要销毁的 EGL rendering context。
- **返回值**: 销毁 context 失败返回 `EGL_FALSE`，成功返回 `EGL_TRUE`。
- **错误**:
  - `EGL_BAD_DISPLAY` — `display` 不是 EGL display connection。
  - `EGL_NOT_INITIALIZED` — `display` 尚未被初始化。
  - `EGL_BAD_CONTEXT` — `context` 不是 EGL rendering context。
- **归属**: EGL 核心
- **注意**: 若 `context` 当前 current 于某个线程，销毁会被推迟到它不再 current 于任何线程的时刻。

#### `eglQueryContext`

```c
EGLBoolean eglQueryContext(EGLDisplay display, EGLContext context,
                           EGLint attribute, EGLint *value);
```

- **说明**: 查询 EGL rendering context 的属性值，把 `context` 的 `attribute` 属性值通过 `value` 返回。
- **参数**:
  - `display` — 指定 EGL display connection。
  - `context` — 指定要查询的 EGL rendering context。
  - `attribute` — 指定要返回的 EGL rendering context 属性。
  - `value` — 返回所请求的值。
- **返回值**: 成功返回 `EGL_TRUE`；失败返回 `EGL_FALSE`，且此时 `value` 不被修改。
- **错误**:
  - `EGL_BAD_DISPLAY` — `display` 不是 EGL display connection。
  - `EGL_NOT_INITIALIZED` — `display` 尚未被初始化。
  - `EGL_BAD_CONTEXT` — `context` 不是 EGL rendering context。
  - `EGL_BAD_ATTRIBUTE` — `attribute` 不是有效的 context attribute。
- **归属**: EGL 核心
- **注意**:
  - 可查询的 attribute：
    - `EGL_CONFIG_ID` — 返回创建该 context 时所使用的 EGL frame buffer configuration 的 ID。
    - `EGL_CONTEXT_CLIENT_TYPE` — 返回该 context 所支持的 client API 类型（`EGL_OPENGL_API`、`EGL_OPENGL_ES_API` 或 `EGL_OPENVG_API` 之一）。
    - `EGL_CONTEXT_CLIENT_VERSION` — 返回该 context 所支持的 client API 版本，即创建时指定的版本；该值只对 OpenGL ES context 有意义。
    - `EGL_RENDER_BUFFER` — 返回通过该 context 进行渲染时使用的 buffer，其取值同时取决于 context 的属性与 context 所绑定的 surface 的属性：绑定到 pixmap surface 时返回 `EGL_SINGLE_BUFFER`；绑定到 pbuffer surface 时返回 `EGL_BACK_BUFFER`；绑定到 window surface 时可能返回 `EGL_BACK_BUFFER` 或 `EGL_SINGLE_BUFFER`（取决于 surface 的 `EGL_RENDER_BUFFER` 属性设置——可用 `eglQuerySurface` 查询——以及 client API，因为并非所有 client API 都支持向 window surface 做 single-buffer 渲染）；未绑定到任何 surface 时（例如绑定到 framebuffer object 的 OpenGL ES context）返回 `EGL_NONE`。
  - 版本限制：`EGL_CONTEXT_CLIENT_TYPE` 与 `EGL_RENDER_BUFFER` 仅在 EGL 版本为 1.2 或更高时支持；`EGL_CONTEXT_CLIENT_VERSION` 仅在 EGL 版本为 1.3 或更高时支持。

#### `eglBindAPI`

```c
EGLBoolean eglBindAPI(EGLenum api);
```

- **说明**: 在调用它的线程中定义 EGL 当前的 rendering API。当前 rendering API 是 EGL 实现所支持的 client rendering API 之一，会影响其他 EGL 命令的行为，包括 `eglCreateContext`、`eglGetCurrentContext`、`eglGetCurrentDisplay`、`eglGetCurrentSurface`、`eglMakeCurrent`、`eglSwapInterval`、`eglWaitClient` 和 `eglWaitNative`。如果发生错误，当前 rendering API 保持不变。
- **参数**:
  - `api` — 指定要绑定的 client API，可为 `EGL_OPENGL_API`、`EGL_OPENGL_ES_API` 或 `EGL_OPENVG_API` 之一；`EGL_OPENGL_API` 表示当前 rendering API 设为 OpenGL API，`EGL_OPENGL_ES_API` 设为 OpenGL ES API，`EGL_OPENVG_API` 设为 OpenVG API。
- **返回值**: 成功返回 `EGL_TRUE`；失败返回 `EGL_FALSE`。
- **错误**:
  - `EGL_BAD_PARAMETER` — `api` 不是可接受的 token 之一，或所指定的 client API 不被该 EGL 实现支持。
- **归属**: EGL 核心
- **注意**:
  - 当前 rendering API 的初始值为 `EGL_OPENGL_ES_API`；若实现不支持 OpenGL ES，则初始值为 `EGL_NONE`（但 `EGL_NONE` 不是 `eglBindAPI` 合法的 `api` 参数）。
  - `eglBindAPI` 及其对应的 `EGL_OPENGL_ES_API`、`EGL_OPENVG_API` 参数仅在 EGL 版本为 1.2 或更高时支持；`EGL_OPENGL_API` 参数仅在 EGL 版本为 1.4 或更高时支持。
  - 当前 rendering API 可以通过调用 `eglQueryAPI` 查询。

### 3.4 Surface 创建与查询

#### `eglCreateWindowSurface`

```c
EGLSurface eglCreateWindowSurface(EGLDisplay display, EGLConfig config,
                                   NativeWindowType native_window,
                                   EGLint const * attrib_list);
```

- **说明**: 创建一个 on-screen 的 EGL window surface 并返回其句柄。它的行为与 `eglCreatePlatformWindowSurface` 相同，区别只在于 `display` 被允许所属的平台集合，以及 `native_window` 的实际类型，这两者都是 implementation specific 的。
- **参数**:
  - `display` — 指定 EGL display connection；必须是一个有效的 EGLDisplay。
  - `config` — 指定 EGL frame buffer configuration，决定该 surface 可用的 frame buffer 资源。
  - `native_window` — 指定 native window。
  - `attrib_list` — 指定 window surface 的属性列表；可以为 `NULL` 或为空（第一个属性为 `EGL_NONE`）。
- **返回值**: 成功返回新建 window surface 的 `EGLSurface` 句柄；失败返回 `EGL_NO_SURFACE`。
- **错误**: man 页未在本页列举具体错误码，仅注明「See errors for `eglCreatePlatformWindowSurface`」，即：`EGL_BAD_DISPLAY`（display 不是 EGL display connection）、`EGL_NOT_INITIALIZED`（display 未初始化）、`EGL_BAD_CONFIG`（config 不是有效的 frame buffer configuration）、`EGL_BAD_NATIVE_WINDOW`（native window 不是同一平台的合法 native window）、`EGL_BAD_ATTRIBUTE`（属性列表含非法 window 属性或属性值无法识别/超范围）、`EGL_BAD_ALLOC`（该 native window 上已存在关联的 `EGLSurface`，或无法分配资源）、`EGL_BAD_MATCH`（native window 的 pixel format 与 config 要求的 color buffer 不匹配，或 config 的 `EGL_SURFACE_TYPE` 不含 `EGL_WINDOW_BIT`）。此外，display 与 native_window 不属于同一平台时行为未定义。
- **归属**: EGL 核心。
- **注意**: man 页中该函数的 native window 类型写作 `NativeWindowType`（EGL 规范中对应 `EGLNativeWindowType`）；window 的实际所有权仍归调用方，本函数只创建 EGL 侧的 surface 绑定。

#### `eglCreatePlatformWindowSurface`

```c
EGLSurface eglCreatePlatformWindowSurface(EGLDisplay display, EGLConfig config,
                                           void * native_window,
                                           EGLAttrib const * attrib_list);
```

- **说明**: 创建一个 on-screen 的 EGL window surface 并返回其句柄。任何以兼容 `EGLConfig` 创建的 EGL context 都可以渲染到该 surface 上。失败时返回 `EGL_NO_SURFACE`。
- **参数**:
  - `display` — 指定 EGL display connection；必须已初始化。
  - `config` — 指定 EGL frame buffer configuration，决定该 surface 可用的 frame buffer 资源。
  - `native_window` — 指定 native window；必须与 `display` 属于同一平台。
  - `attrib_list` — 指定 window surface 的属性列表；可以为 `NULL` 或为空（第一个属性为 `EGL_NONE`）。可接受的属性为：`EGL_GL_COLORSPACE`（默认 `EGL_GL_COLORSPACE_LINEAR`）、`EGL_RENDER_BUFFER`（默认 `EGL_BACK_BUFFER`）、`EGL_VG_ALPHA_FORMAT`（默认 `EGL_VG_ALPHA_FORMAT_NONPRE`）、`EGL_VG_COLORSPACE`（默认 `EGL_VG_COLORSPACE_sRGB`）。
- **返回值**: 成功返回新建 window surface 的 `EGLSurface` 句柄；失败返回 `EGL_NO_SURFACE`。
- **错误**: `EGL_BAD_DISPLAY`（display 不是 EGL display connection）、`EGL_NOT_INITIALIZED`（display 未初始化）、`EGL_BAD_CONFIG`（config 不是有效的 EGL frame buffer configuration）、`EGL_BAD_NATIVE_WINDOW`（native window 不是同一平台的合法 native window）、`EGL_BAD_ATTRIBUTE`（属性列表含非法 window 属性或属性值无法识别/超范围）、`EGL_BAD_ALLOC`（该 native window 上已存在关联的 `EGLSurface`，或无法为新 EGL window 分配资源）、`EGL_BAD_MATCH`（native window 的 pixel format 与 config 要求的 color buffer 的 format/type/size 不匹配；或 config 的 `EGL_SURFACE_TYPE` 不含 `EGL_WINDOW_BIT`；或 config 不支持所指定的 OpenVG alpha format / colorspace 属性）。display 与 native_window 不属于同一平台时行为未定义。
- **归属**: EGL 核心（EGL 1.5 起支持；man 页 Notes 明确写明仅在 EGL 版本 ≥ 1.5 时支持）。
- **注意**: `native_window` 必须属于 `display` 所在的同一平台，EGL 也视返回的 `EGLSurface` 属于该平台；定义该平台的 EGL 扩展同时定义了 `native_window` 的要求。client API 可能无法尊重所请求的 render buffer，实际渲染到哪个 buffer 需用 `eglQueryContext` 查询。`EGL_GL_COLORSPACE` 只被支持 sRGB framebuffer 的 OpenGL / OpenGL ES context 使用，EGL 本身不区分多种 colorspace 模型；`EGL_VG_ALPHA_FORMAT` 与 `EGL_VG_COLORSPACE` 只被 OpenVG 和 EGL 使用，平台合成 window surface 时最好忽略 `EGL_VG_ALPHA_FORMAT` 的取值。

#### `eglCreatePbufferSurface`

```c
EGLSurface eglCreatePbufferSurface(EGLDisplay display, EGLConfig config,
                                   EGLint const * attrib_list);
```

- **说明**: 创建一个 off-screen 的 EGL pixel buffer（pbuffer）surface 并返回其句柄；创建失败时返回 `EGL_NO_SURFACE`。
- **参数**:
  - `display` — 指定 EGL display connection；必须已初始化。
  - `config` — 指定 EGL frame buffer configuration，决定该 surface 可用的 frame buffer 资源。
  - `attrib_list` — 指定 pixel buffer surface 的属性；可以为 `NULL` 或为空（第一个属性为 `EGL_NONE`）。可接受的属性为：`EGL_GL_COLORSPACE`（默认 `EGL_GL_COLORSPACE_LINEAR`）、`EGL_HEIGHT`（默认 0）、`EGL_LARGEST_PBUFFER`（默认 `EGL_FALSE`）、`EGL_MIPMAP_TEXTURE`（默认 `EGL_FALSE`）、`EGL_TEXTURE_FORMAT`（默认 `EGL_NO_TEXTURE`）、`EGL_TEXTURE_TARGET`（默认 `EGL_NO_TEXTURE`）、`EGL_VG_ALPHA_FORMAT`（默认 `EGL_VG_ALPHA_FORMAT_NONPRE`）、`EGL_VG_COLORSPACE`（默认 `EGL_VG_COLORSPACE_sRGB`）、`EGL_WIDTH`（默认 0）。
- **返回值**: 成功返回新建 pbuffer surface 的 `EGLSurface` 句柄；失败返回 `EGL_NO_SURFACE`。
- **错误**: `EGL_BAD_DISPLAY`（display 不是 EGL display connection）、`EGL_NOT_INITIALIZED`（display 未初始化）、`EGL_BAD_CONFIG`（config 不是 EGL frame buffer configuration）、`EGL_BAD_ATTRIBUTE`（属性列表含非法 pbuffer 属性或属性值无法识别/超范围；或含 `EGL_MIPMAP_TEXTURE`/`EGL_TEXTURE_FORMAT`/`EGL_TEXTURE_TARGET` 而 config 不支持 OpenGL ES 渲染）、`EGL_BAD_ALLOC`（资源不足以分配新 surface）、`EGL_BAD_MATCH`（config 不支持渲染到 pixel buffer，即 `EGL_SURFACE_TYPE` 不含 `EGL_PBUFFER_BIT`；或 `EGL_TEXTURE_FORMAT` 不是 `EGL_NO_TEXTURE` 而 `EGL_WIDTH`/`EGL_HEIGHT` 给出了非法尺寸；或 `EGL_TEXTURE_FORMAT` 与 `EGL_TEXTURE_TARGET` 两者一个为 `EGL_NO_TEXTURE` 另一个不为；或 config 不支持所指定的 OpenVG alpha format / colorspace 属性）。
- **归属**: EGL 核心。
- **注意**: `EGL_GL_COLORSPACE` 以及 `EGL_RENDERABLE_TYPE` 的 `EGL_OPENGL_ES3_BIT` 仅在 EGL ≥ 1.5 时支持；`EGL_RENDERABLE_TYPE`、`EGL_VG_ALPHA_FORMAT`、`EGL_VG_COLORSPACE` 及其属性值仅在 EGL ≥ 1.2 时支持。若 `EGL_TEXTURE_FORMAT` 不是 `EGL_NO_TEXTURE`，则 pbuffer 的宽高即 level 0 纹理图像的尺寸。若指定了 `EGL_LARGEST_PBUFFER` 且 pbuffer 将被用作纹理，则会保持宽高比，分配到的宽高是合法纹理尺寸（如底层实现不支持非 2 的幂纹理时，宽高都会是 2 的幂）。把纹理渲染到 pbuffer 并切换渲染的 mipmap 层级时，depth/stencil buffer 的内容可能不被保留。用 `eglQuerySurface` 查询分配到的尺寸，用 `eglMakeCurrent` 绑定 context，用 `eglDestroySurface` 销毁。

#### `eglCreatePixmapSurface`

```c
EGLSurface eglCreatePixmapSurface(EGLDisplay display, EGLConfig config,
                                   NativePixmapType native_pixmap,
                                   EGLint const * attrib_list);
```

- **说明**: 创建一个 off-screen 的 EGL pixmap surface 并返回其句柄。它的行为与 `eglCreatePlatformPixmapSurface` 相同，区别只在于 `display` 被允许所属的平台集合，以及 `native_pixmap` 的实际类型，这两者都是 implementation specific 的。
- **参数**:
  - `display` — 指定 EGL display connection。
  - `config` — 指定 EGL frame buffer configuration，决定该 surface 可用的 frame buffer 资源。
  - `native_pixmap` — 指定 native pixmap。
  - `attrib_list` — 指定 pixmap surface 的属性；可以为 `NULL` 或为空（第一个属性为 `EGL_NONE`）。
- **返回值**: 成功返回新建 pixmap surface 的 `EGLSurface` 句柄；失败返回 `EGL_NO_SURFACE`。
- **错误**: man 页未在本页列举具体错误码，仅注明「See errors for `eglCreatePlatformPixmapSurface`」，即：`EGL_BAD_DISPLAY`、`EGL_NOT_INITIALIZED`、`EGL_BAD_CONFIG`、`EGL_BAD_NATIVE_PIXMAP`（native pixmap 不是合法 native pixmap）、`EGL_BAD_ATTRIBUTE`、`EGL_BAD_ALLOC`（该 native pixmap 上已存在关联的 `EGLSurface`，或无法分配资源）、`EGL_BAD_MATCH`（native pixmap 的属性与 config 不匹配，或 config 的 `EGL_SURFACE_TYPE` 不含 `EGL_PIXMAP_BIT`，或 config 不支持所指定的 OpenVG alpha format / colorspace 属性）。display 与 native_pixmap 不属于同一平台时行为未定义。
- **归属**: EGL 核心。
- **注意**: man 页中该函数的 native pixmap 类型写作 `NativePixmapType`（EGL 规范中对应 `EGLNativePixmapType`）；`EGL_MATCH_NATIVE_PIXMAP` 属性可在 `eglChooseConfig` 中用于选择与指定 native pixmap 匹配的 frame buffer configuration。

#### `eglCreatePlatformPixmapSurface`

```c
EGLSurface eglCreatePlatformPixmapSurface(EGLDisplay display, EGLConfig config,
                                           void * native_pixmap,
                                           EGLint const * attrib_list);
```

- **说明**: 创建一个 off-screen 的 EGL pixmap surface 并返回其句柄；失败时返回 `EGL_NO_SURFACE`。
- **参数**:
  - `display` — 指定 EGL display connection；必须已初始化。
  - `config` — 指定 EGL frame buffer configuration，决定该 surface 可用的 frame buffer 资源。
  - `native_pixmap` — 指定 native pixmap；必须与 `display` 属于同一平台。
  - `attrib_list` — 指定 pixmap surface 的属性；可以为 `NULL` 或为空（第一个属性为 `EGL_NONE`）。可接受的属性为：`EGL_GL_COLORSPACE`（默认 `EGL_GL_COLORSPACE_sRGB`）、`EGL_VG_ALPHA_FORMAT`（默认 `EGL_VG_ALPHA_FORMAT_NONPRE`）、`EGL_VG_COLORSPACE`（默认 `EGL_VG_COLORSPACE_sRGB`）。
- **返回值**: 成功返回新建 pixmap surface 的 `EGLSurface` 句柄；失败返回 `EGL_NO_SURFACE`。
- **错误**: `EGL_BAD_DISPLAY`（display 不是 EGL display connection）、`EGL_NOT_INITIALIZED`（display 未初始化）、`EGL_BAD_CONFIG`（config 不是 EGL config）、`EGL_BAD_NATIVE_PIXMAP`（native pixmap 不是合法 native pixmap）、`EGL_BAD_ATTRIBUTE`（属性列表含非法 pixmap 属性或属性值无法识别/超范围）、`EGL_BAD_ALLOC`（该 native pixmap 上已存在关联的 `EGLSurface`，或无法为新 EGL window 分配资源）、`EGL_BAD_MATCH`（native pixmap 的属性与 config 不对应，或 config 的 `EGL_SURFACE_TYPE` 不含 `EGL_PIXMAP_BIT`；或 config 不支持所指定的 OpenVG alpha format / colorspace 属性）。display 与 native_pixmap 不属于同一平台时行为未定义。
- **归属**: EGL 核心（EGL 1.5 起支持；man 页 Notes 明确写明仅在 EGL 版本 ≥ 1.5 时支持）。
- **注意**: `native_pixmap` 必须属于 `display` 所在的同一平台，EGL 也视返回的 `EGLSurface` 属于该平台；定义该平台的 EGL 扩展同时定义了 `native_pixmap` 的要求。可用 `EGL_MATCH_NATIVE_PIXMAP` 属性配合 `eglChooseConfig` 选择与指定 native pixmap 匹配的 frame buffer configuration。`EGL_VG_ALPHA_FORMAT` 与 `EGL_VG_COLORSPACE` 只被 OpenVG 和 EGL 使用，window system 最好忽略 `EGL_VG_ALPHA_FORMAT` 的取值。

#### `eglDestroySurface`

```c
EGLBoolean eglDestroySurface(EGLDisplay display, EGLSurface surface);
```

- **说明**: 销毁指定的 EGL surface。如果该 surface 当前没有绑定到任何线程，则立即销毁；否则等它不再绑定到任何线程时才销毁。此外，与 pbuffer surface 关联的资源，要等到该 pbuffer 的所有 color buffer 都已从 texture object 解绑后才释放。
- **参数**:
  - `display` — 指定 EGL display connection。
  - `surface` — 指定要销毁的 EGL surface。
- **返回值**: 销毁成功返回 `EGL_TRUE`，失败返回 `EGL_FALSE`。
- **错误**: `EGL_BAD_DISPLAY`（display 不是 EGL display connection）、`EGL_NOT_INITIALIZED`（display 未初始化）、`EGL_BAD_SURFACE`（surface 不是 EGL surface）。
- **归属**: EGL 核心。
- **注意**: surface 若正被某个线程作为 current 使用，销毁不会立即完成；pbuffer 的资源释放还额外依赖其 color buffer 与 texture object 的绑定关系。

#### `eglQuerySurface`

```c
EGLBoolean eglQuerySurface(EGLDisplay display, EGLSurface surface,
                           EGLint attribute, EGLint * value);
```

- **说明**: 查询并返回指定 surface 的某个 surface attribute 的取值，通过 `value` 输出。支持的 attribute 包括 `EGL_CONFIG_ID`、`EGL_GL_COLORSPACE`、`EGL_HEIGHT`、`EGL_HORIZONTAL_RESOLUTION`、`EGL_LARGEST_PBUFFER`、`EGL_MIPMAP_LEVEL`、`EGL_MIPMAP_TEXTURE`、`EGL_MULTISAMPLE_RESOLVE`、`EGL_PIXEL_ASPECT_RATIO`、`EGL_RENDER_BUFFER`、`EGL_SWAP_BEHAVIOR`、`EGL_TEXTURE_FORMAT`、`EGL_TEXTURE_TARGET`、`EGL_VERTICAL_RESOLUTION`、`EGL_VG_ALPHA_FORMAT`、`EGL_VG_COLORSPACE`、`EGL_WIDTH`。
- **参数**:
  - `display` — 指定 EGL display connection。
  - `surface` — 指定要查询的 EGL surface。
  - `attribute` — 指定要返回的 EGL surface attribute。
  - `value` — 返回所查询到的取值（输出参数）。
- **返回值**: 查询成功返回 `EGL_TRUE`，失败返回 `EGL_FALSE`；返回 `EGL_FALSE` 时 `value` 不被修改。
- **错误**: `EGL_BAD_DISPLAY`（display 不是 EGL display connection）、`EGL_NOT_INITIALIZED`（display 未初始化）、`EGL_BAD_SURFACE`（surface 不是 EGL surface）、`EGL_BAD_ATTRIBUTE`（attribute 不是合法的 surface attribute）。
- **归属**: EGL 核心。
- **注意**: `EGL_GL_COLORSPACE` 仅在 EGL ≥ 1.5 时支持；`EGL_MULTISAMPLE_RESOLVE` 仅在 EGL ≥ 1.4 时支持；`EGL_DISPLAY_SCALING`、`EGL_HORIZONTAL_RESOLUTION`、`EGL_PIXEL_ASPECT_RATIO`、`EGL_RENDER_BUFFER`、`EGL_SWAP_BEHAVIOR`、`EGL_VERTICAL_RESOLUTION` 仅在 EGL ≥ 1.2 时支持。对非 pbuffer surface 查询 `EGL_TEXTURE_FORMAT`、`EGL_TEXTURE_TARGET`、`EGL_MIPMAP_TEXTURE`、`EGL_MIPMAP_LEVEL` 不算错误，但 `value` 不会被修改。`EGL_DISPLAY_SCALING` 恒为 10000，分辨率与像素纵横比等浮点值乘以它后再以整数返回，以保留足够精度。对 off-screen（pbuffer 或 pixmap）surface，或点距/纵横比未知的 surface，查询 `EGL_HORIZONTAL_RESOLUTION`、`EGL_PIXEL_ASPECT_RATIO`、`EGL_VERTICAL_RESOLUTION` 会返回 `EGL_UNKNOWN`（-1）。`EGL_RENDER_BUFFER` 对 pbuffer 恒为 `EGL_BACK_BUFFER`、对 pixmap 恒为 `EGL_SINGLE_BUFFER`；实际渲染到哪个 buffer 要用 `eglQueryContext` 查询。

#### `eglSurfaceAttrib`

```c
EGLBoolean eglSurfaceAttrib(EGLDisplay display, EGLSurface surface,
                            EGLint attribute, EGLint value);
```

- **说明**: 把 `surface` 的 `attribute` 设置为 `value`。可设置的 attribute 为 `EGL_MIPMAP_LEVEL`、`EGL_MULTISAMPLE_RESOLVE`、`EGL_SWAP_BEHAVIOR`。
- **参数**:
  - `display` — 指定 EGL display connection。
  - `surface` — 指定 EGL surface。
  - `attribute` — 指定要设置的 EGL surface attribute。
  - `value` — 指定该 attribute 所需的取值。
- **返回值**: 设置成功返回 `EGL_TRUE`，失败返回 `EGL_FALSE`。
- **错误**: `EGL_BAD_DISPLAY`（display 不是 EGL display connection）、`EGL_NOT_INITIALIZED`（display 未初始化）、`EGL_BAD_SURFACE`（surface 不是 EGL surface）、`EGL_BAD_ATTRIBUTE`（attribute 不是合法的 surface attribute）、`EGL_BAD_MATCH`（attribute 为 `EGL_MULTISAMPLE_RESOLVE` 且 value 为 `EGL_MULTISAMPLE_RESOLVE_BOX`，但创建该 surface 所用 EGLConfig 的 `EGL_SURFACE_TYPE` 不含 `EGL_MULTISAMPLE_RESOLVE_BOX_BIT`；或 attribute 为 `EGL_SWAP_BEHAVIOR` 且 value 为 `EGL_BUFFER_PRESERVED`，但 config 的 `EGL_SURFACE_TYPE` 不含 `EGL_SWAP_BEHAVIOR_PRESERVED_BIT`）。
- **归属**: EGL 核心。
- **注意**: `EGL_MULTISAMPLE_RESOLVE` 仅在 EGL ≥ 1.4 时支持；`EGL_SWAP_BEHAVIOR` 仅在 EGL ≥ 1.2 时支持。若 pbuffer 的 `EGL_TEXTURE_FORMAT` 为 `EGL_NO_TEXTURE`、或 `EGL_TEXTURE_TARGET` 为 `EGL_NO_TEXTURE`、或该 surface 不是 pbuffer，则 `EGL_MIPMAP_LEVEL` 可以被设置但不起作用。`EGL_MIPMAP_LEVEL` 超出支持的 mipmap 层级范围时会选择最接近的合法层级，默认值为 0。`EGL_MULTISAMPLE_RESOLVE` 的初始值为 `EGL_MULTISAMPLE_RESOLVE_DEFAULT`，`EGL_SWAP_BEHAVIOR` 的初始值由实现决定。

### 3.5 当前状态与缓冲区交换

#### `eglMakeCurrent`

```c
EGLBoolean eglMakeCurrent(EGLDisplay display, EGLSurface draw, EGLSurface read, EGLContext context);
```

- **说明**: 将 `context` 绑定到调用线程的当前渲染状态，并同时绑定 `draw` 与 `read` 两个 surface，使该 context 成为当前线程的 current rendering context。
- **参数**:
  - `display` — 指定 EGL display connection（显示连接）；必须是一个有效的 `EGLDisplay` 句柄。
  - `draw` — 指定 EGL draw surface（绘制目标表面）；对 OpenGL/OpenGL ES 除像素回读（glReadPixels、glCopyTexImage2D、glCopyTexSubImage2D）之外的所有操作生效。
  - `read` — 指定 EGL read surface（读取来源表面）；像素数据的回读或拷贝从该 surface 的 framebuffer 取值；与 `draw` 可以是同一个 `EGLSurface`。
  - `context` — 指定要绑定到这些 surface 上的 EGL rendering context；传 `EGL_NO_CONTEXT` 表示仅释放当前 context 而不指定新的。
- **返回值**: 成功返回 `EGL_TRUE`，失败返回 `EGL_FALSE`。
- **错误**:
  - `EGL_BAD_MATCH` — `draw` 或 `read` 与 `context` 不兼容；`context` 为 `EGL_NO_CONTEXT` 但 `draw`/`read` 不是 `EGL_NO_SURFACE`；`draw` 与 `read` 中一个有效而另一个是 `EGL_NO_SURFACE`；`context` 不支持在没有 read/draw surface 的情况下绑定而两者均为 `EGL_NO_SURFACE`；`draw` 与 `read` 无法同时装入图形内存。
  - `EGL_BAD_ACCESS` — `context` 当前绑定在其他线程，或 `draw`/`read` 绑定在其他线程的 context 上；绑定后超出实现支持的该 client API 类型的 current context 数量；`draw`/`read` 是由 `eglCreatePbufferFromClientBuffer` 创建的 pbuffer 且其底层 client API buffer 正被创建它的 client API 使用。
  - `EGL_BAD_CONTEXT` — `context` 不是有效 context 且不是 `EGL_NO_CONTEXT`。
  - `EGL_BAD_SURFACE` — `draw` 或 `read` 不是有效 EGL surface 且不是 `EGL_NO_SURFACE`。
  - `EGL_BAD_NATIVE_WINDOW` — `draw` 或 `read` 底层的 native window 已失效。
  - `EGL_BAD_CURRENT_SURFACE` — 调用线程此前的 context 尚有未 flush 的命令，且此前的 surface 已失效。
  - `EGL_BAD_ALLOC` — 无法为 `draw` 和 `read` 分配 ancillary buffers。
  - `EGL_CONTEXT_LOST` — 发生了电源管理事件。
  - `EGL_NOT_INITIALIZED` — `display` 是有效但未初始化的 display，且 `context` 不是 `EGL_NO_CONTEXT`、`read` 不是 `EGL_NO_SURFACE`、`draw` 不是 `EGL_NO_SURFACE` 三者中任一成立。
  - `EGL_BAD_DISPLAY` — `display` 不是有效的 `EGLDisplay` 句柄。
- **归属**: EGL 核心（EGL 1.0 引入）。
- **注意**:
  - 对 OpenGL/OpenGL ES，`draw` 用于除像素回读之外的所有操作，回读取自 `read`；对 OpenVG context，`draw` 与 `read` 必须是同一个 `EGLSurface`。
  - 若线程已有同 client API 类型的 current context，该 context 会被 flush 并标记为不再 current；OpenGL ES 与 OpenGL 的 client API 类型被视为相同，可以互相顶替。
  - 由 `glMapBuffer` 等创建的 buffer mapping 不受 `eglMakeCurrent` 影响，无论其所属 context 是否 current 都持续有效。
  - 若 `draw` 在调用之后被销毁，后续渲染命令仍会被处理且 context 状态仍会更新，但 surface 内容变为未定义；若 `read` 被销毁，framebuffer 像素回读结果未定义。
  - 释放当前 context 的方式是 `context` 传 `EGL_NO_CONTEXT`、`draw` 与 `read` 传 `EGL_NO_SURFACE`；这是唯一会遵守"当前 rendering API"的情况，也是唯一允许传入未初始化 display 的情况。
  - OpenGL 与 OpenGL ES 的 context 首次变为 current 时，viewport 与 scissor 尺寸被设为 `draw` surface 的宽高（相当于调用 `glViewport(0,0,w,h)` 与 `glScissor(0,0,w,h)`）；后续再次变为 current 时不会修改，客户端需自行重设。
  - 首次以无 default framebuffer 的方式变为 current 时，viewport 与 scissor 被设为 0。
  - 实现可以延迟分配 surface 的 ancillary buffers 到 context 真正需要时才分配（此时才可能产生 `EGL_BAD_ALLOC`）；一旦分配，ancillary buffers 及其内容会一直保留到 surface 被删除。
  - 部分实现允许 `EGL_NO_DISPLAY` 作为 `display` 参数传入，这是未文档化的 vendor extension，不具可移植性。

#### `eglGetCurrentDisplay`

```c
EGLDisplay eglGetCurrentDisplay(void);
```

- **说明**: 返回当前 EGL rendering context 所关联的 EGL display connection（由 `eglMakeCurrent` 指定）。
- **参数**: 无。
- **返回值**: 若当前存在 context 则返回其对应的 `EGLDisplay`；若没有 context 为 current，则返回 `EGL_NO_DISPLAY`。
- **错误**: 本函数自身不产生错误。man 页提示：向任何接受 `EGLDisplay` 参数的命令传入 `EGL_NO_DISPLAY`，若实现会校验 `EGLDisplay` 句柄则产生 `EGL_BAD_DISPLAY`，否则按 EGL 1.5 规范第 3.1 节所述为未定义行为；唯一例外是 `eglQueryString` 在查询 client extension string 时接受 `EGL_NO_DISPLAY`（见 EGL 1.5 规范第 3.3 节）。
- **归属**: EGL 核心（EGL 1.0 引入）。
- **注意**: 返回值为 `EGL_NO_DISPLAY` 表示当前线程没有 current context，不应把该值再传给其他需要 `EGLDisplay` 的命令。

#### `eglGetCurrentContext`

```c
EGLContext eglGetCurrentContext(void);
```

- **说明**: 返回当前线程的 EGL rendering context（由 `eglMakeCurrent` 指定）。
- **参数**: 无。
- **返回值**: 若存在 current context 则返回该 `EGLContext`；若没有 context 为 current，则返回 `EGL_NO_CONTEXT`。
- **错误**: 无。
- **归属**: EGL 核心（EGL 1.0 引入）。
- **注意**: 返回 `EGL_NO_CONTEXT` 表示当前线程没有 current context。

#### `eglGetCurrentSurface`

```c
EGLSurface eglGetCurrentSurface(EGLint readdraw);
```

- **说明**: 返回绑定在当前 EGL rendering context 上的 read surface 或 draw surface（由 `eglMakeCurrent` 指定）。
- **参数**:
  - `readdraw` — 指定取回 read surface（`EGL_READ`）还是 draw surface（`EGL_DRAW`）。
- **返回值**: 若存在 current context 则返回对应的 `EGLSurface`；若没有 context 为 current，则返回 `EGL_NO_SURFACE`。
- **错误**: 无。
- **归属**: EGL 核心（EGL 1.0 引入）。
- **注意**: 返回 `EGL_NO_SURFACE` 表示当前线程没有 current context；查询时应按需分别以 `EGL_DRAW` 和 `EGL_READ` 调用。

#### `eglSwapBuffers`

```c
EGLBoolean eglSwapBuffers(EGLDisplay display, EGLSurface surface);
```

- **说明**: 若 `surface` 是双缓冲的 window surface，则把 color buffer 拷贝（post）到该 surface 所关联的 native window 上完成呈现。
- **参数**:
  - `display` — 指定 EGL display connection。
  - `surface` — 指定要交换 buffer 的 EGL drawing surface。
- **返回值**: 交换成功返回 `EGL_TRUE`，交换失败返回 `EGL_FALSE`。
- **错误**:
  - `EGL_BAD_DISPLAY` — `display` 不是 EGL display connection。
  - `EGL_NOT_INITIALIZED` — `display` 尚未初始化。
  - `EGL_BAD_SURFACE` — `surface` 不是 EGL drawing surface。
  - `EGL_CONTEXT_LOST` — 发生了电源管理事件；应用必须销毁所有 context 并重新初始化 OpenGL ES 状态与对象后才能继续渲染。
- **归属**: EGL 核心（EGL 1.0 引入）。
- **注意**:
  - 若 `surface` 是单缓冲的 window、pixmap 或 pixel buffer surface，`eglSwapBuffers` 不产生任何效果。
  - 调用后 ancillary buffers 的内容总是未定义；若 `surface` 的 `EGL_SWAP_BEHAVIOR` 属性不是 `EGL_BUFFER_PRESERVED`，则 color buffer 的内容也未定义。`EGL_SWAP_BEHAVIOR` 只作用于 color buffer，EGL 无法指定或查询 ancillary buffer 是否被保留，应用不应依赖该行为。
  - `eglSwapBuffers` 在交换前会对绑定到 `surface` 的 context 执行一次隐式 flush（OpenGL/OpenGL ES 用 `glFlush`，OpenVG 用 `vgFlush`）；交换之后可以立即在该 context 上发出后续 client API 命令，但这些命令要等到 buffer 交换完成后才真正执行。
  - 若 `surface` 对应的 native window 在交换前已被改变大小，`surface` 必须随之调整大小。通常由 EGL 实现在 native window 改变大小时完成；若实现无法对客户端透明完成，则 `eglSwapBuffers` 必须检测到该变化并在拷贝像素前 resize surface。缩小时会丢失部分已渲染像素，放大时新分配 buffer 的内容未定义。客户端仍需自行检测窗口尺寸变化并相应调整 viewport 与 scissor。
  - `EGL_SWAP_BEHAVIOR` 属性仅在 EGL 版本 1.2 及以上受支持；更早版本的行为等同于该属性存在但取值恒为 `EGL_BUFFER_DESTROYED`。
  - EGL 1.4 规范更新后承认 ancillary buffer 在交换后不一定被保留，且 `EGL_SWAP_BEHAVIOR` 只适用于 color buffer；该改动只是认可了既有实现的行为，不改变任何已有实现的行为。

#### `eglSwapInterval`

```c
EGLBoolean eglSwapInterval(EGLDisplay display, EGLint interval);
```

- **说明**: 指定与当前 context 关联的 window 在每次 buffer swap 之前最少要显示多少个 video frame（最小交换间隔）。
- **参数**:
  - `display` — 指定 EGL display connection。
  - `interval` — 指定在发生一次 buffer swap 之前最少要显示的 video frame 数量；`0` 表示 buffer swap 不与 video frame 同步，渲染完成即交换。
- **返回值**: 成功返回 `EGL_TRUE`，失败返回 `EGL_FALSE`。
- **错误**:
  - `EGL_BAD_CONTEXT` — 调用线程上没有 current context。
  - `EGL_BAD_SURFACE` — 当前 context 上没有绑定 surface。
- **归属**: EGL 核心（EGL 1.0 引入）。
- **注意**:
  - 该 interval 在 `eglSwapInterval` 调用之后第一次调用 `eglSwapBuffers` 时生效。
  - `interval` 作用于调用线程上 current context 所绑定的 draw surface。
  - `interval` 在被存储前会被静默 clamp 到与实现相关的最小值和最大值，这两个值分别由 `EGLConfig` 的 `EGL_MIN_SWAP_INTERVAL` 与 `EGL_MAX_SWAP_INTERVAL` 属性定义。
  - swap interval 对 `eglCopyBuffers` 无效。
  - 默认 swap interval 为 1。

#### `eglReleaseThread`

```c
EGLBoolean eglReleaseThread(void);
```

- **说明**: 将 EGL 恢复到线程初始化时的状态，释放全部 per-thread state，包括 `eglGetError` 返回的错误状态、`eglBindAPI` 定义的当前 rendering API，以及每个受支持 client API 的 current context。
- **参数**: 无。
- **返回值**: 成功返回 `EGL_TRUE`，失败返回 `EGL_FALSE`；man 页说明没有定义会导致失败的条件，即使任何 `EGLDisplay` 上都未初始化 EGL，`eglReleaseThread` 也应当成功。
- **错误**: 本函数本身不产生 EGL 错误码。平台相关的失败可能通过 `eglGetError` 的返回值体现；在不知平台行为的情况下，应假定一次失败的 `eglReleaseThread` 调用会让当前 rendering API 以及每个受支持 client API 的 current context 处于未知状态。
- **归属**: EGL 核心（EGL 1.2 引入）。
- **注意**:
  - 成功时执行的动作：对每个 EGL 支持的 client API，若存在 current context 则释放它，等价于以 `EGL_NO_CONTEXT` 和 `EGL_NO_SURFACE` 调用 `eglMakeCurrent`（见规范第 3.7.3 节）；当前 rendering API 被重置为线程初始化时的值；实现自行维护的额外 per-thread 状态被标记为尽快删除。
  - `eglReleaseThread` 可在任意线程的任意时刻调用，同一线程内也可多次调用。释放线程不影响 EGL 的初始化状态（第 3.2 节），只影响 per-thread state。
  - 由 EGL 调用显式分配的资源（context、surface、config list 等）不受 `eglReleaseThread` 影响；这类资源不属于线程，而属于整个 EGL 实现。
  - 仅当 EGL 版本为 1.2 及以上时才支持 `eglReleaseThread`。
  - 调用 `eglReleaseThread` 之后仍可从该线程调用其他 EGL 例程，但任何此类调用都可能重新分配此前释放的 per-thread state；特别是紧接成功的 `eglReleaseThread` 调用 `eglGetError` 会返回 `EGL_SUCCESS`，但同时会导致 per-thread state 被重新分配。

### 3.6 Sync 同步对象

#### `eglCreateSync`

```c
EGLSync eglCreateSync(EGLDisplay display, EGLenum type, EGLAttrib const *attrib_list);
```

- **说明**: 创建一个与指定 EGL display 关联的 sync object（同步对象），并返回其句柄。Sync object 用于在多个线程或多个 API context 之间同步 client API 操作，具有 signaled / unsignaled 两种状态，初始为 unsignaled。
- **参数**:
  - `display` — 指定 EGL display connection；必须是有效的、已初始化的 EGLDisplay。
  - `type` — 指定要创建的 sync object 类型，如 `EGL_SYNC_FENCE`、`EGL_SYNC_CL_EVENT`；不支持的类型会产生 `EGL_BAD_PARAMETER`。
  - `attrib_list` — 指定所创建 sync object 的属性及属性值，以 `EGL_NONE` 结尾的属性-值列表；未在列表中指定的属性取默认值。`EGL_SYNC_FENCE` 时必须为 NULL 或仅含 `EGL_NONE`；`EGL_SYNC_CL_EVENT` 时必须包含 `EGL_CL_EVENT_HANDLE`。
- **返回值**: 成功返回新建 sync object 的句柄 `EGLSync`；失败返回 `EGL_NO_SYNC`。
- **错误**:
  - `EGL_BAD_DISPLAY` — `display` 不是有效的、已初始化的 EGLDisplay。
  - `EGL_BAD_ATTRIBUTE` — `attrib_list` 中包含该 sync object 类型未定义的属性名；或 `type` 为 `EGL_SYNC_CL_EVENT` 但 `attrib_list` 未指定 `EGL_CL_EVENT_HANDLE`，或其值不是有效的 OpenCL event handle。
  - `EGL_BAD_PARAMETER` — `type` 不是受支持的 sync object 类型。
  - `EGL_BAD_MATCH` — `type` 为 `EGL_SYNC_FENCE` 且当前绑定 API 没有 current context（`eglGetCurrentContext` 返回 `EGL_NO_CONTEXT`）；或 `type` 为 `EGL_SYNC_FENCE` 且 `display` 与当前绑定 client API 的 current context 的 EGLDisplay（`eglGetCurrentDisplay` 返回值）不匹配；或 `type` 为 `EGL_SYNC_FENCE` 且当前绑定 client API 的 current context 不支持 fence command。
- **归属**: EGL 核心（EGL 1.5）。man 页 Notes 明确："eglCreateSync is supported only if the EGL version is 1.5 or greater."
- **注意**:
  - 创建 fence sync object 时，函数还会向当前绑定 client API 的 current context 的 command stream 中插入一条 fence command，并将其与新建的 sync object 关联。
  - fence sync object 唯一支持的条件是 `EGL_SYNC_PRIOR_COMMANDS_COMPLETE`，由对应 fence command 及关联 context command stream 中所有先前命令完成来满足；sync object 要等到这些命令对 client API 内部状态与 framebuffer 状态的全部影响完全实现后才会被 signaled。
  - fence sync object 的初始属性为：`EGL_SYNC_TYPE` = `EGL_SYNC_FENCE`，`EGL_SYNC_STATUS` = `EGL_UNSIGNALED`，`EGL_SYNC_CONDITION` = `EGL_SYNC_PRIOR_COMMANDS_COMPLETE`。
  - OpenCL event sync object 的初始属性为：`EGL_SYNC_TYPE` = `EGL_SYNC_CL_EVENT`，`EGL_SYNC_STATUS` 取决于关联 event 的状态，`EGL_SYNC_CONDITION` = `EGL_SYNC_CL_EVENT_COMPLETE`；`EGL_CL_EVENT_HANDLE` 不是可查询属性。
  - OpenCL event sync object 的状态随 event 变化：`CL_QUEUED` / `CL_SUBMITTED` / `CL_RUNNING` 时为 `EGL_UNSIGNALED`，event 变为 `CL_COMPLETE` 时变为 `EGL_SIGNALED`。创建 linked sync object 会在 OpenCL event 上放置一个引用，sync object 被删除时该引用被移除。
  - 实现不要求校验 OpenCL event，传入无效的 event handle 可能导致未定义行为，直至程序终止。
  - 创建 fence sync object 需要 client API 支持：OpenGL 且版本 ≥ 3.2 或支持 `GL_ARB_sync`；OpenGL ES 且版本 ≥ 3.0 或支持 `GL_OES_EGL_sync`；OpenVG 且支持 `VG_KHR_EGL_sync`。`eglWaitSync` 同样要求满足这些条件。

#### `eglDestroySync`

```c
EGLBoolean eglDestroySync(EGLDisplay display, EGLSync sync);
```

- **说明**: 销毁一个已存在的 sync object。若此时有 `eglClientWaitSync` 或 `eglWaitSync` 正阻塞在该 `sync` 上，则 `sync` 被标记为待删除，等到关联的 fence command 或 OpenCL event object 完成、且 `sync` 不再阻塞任何此类等待命令时才真正删除；否则立即销毁。
- **参数**:
  - `display` — 指定 EGL display connection；必须是创建该 `sync` 时所用的同一个 EGLDisplay（否则行为未定义）。
  - `sync` — 指定要销毁的 sync object；必须是该 `display` 的有效 sync object。
- **返回值**: 成功返回 `EGL_TRUE`，此后 `sync` 不再是有效 sync object 的句柄；失败返回 `EGL_FALSE`。
- **错误**:
  - `EGL_BAD_PARAMETER` — `sync` 不是 `display` 的有效 sync object。
- **归属**: EGL 核心（EGL 1.5）。man 页 Notes 明确："eglDestroySync is available only if the EGL version is 1.5 or greater."
- **注意**:
  - 若 `display` 与创建 `sync` 时传给 `eglCreateSync` 的 display 不匹配，行为未定义。

#### `eglClientWaitSync`

```c
EGLint eglClientWaitSync(EGLDisplay display, EGLSync sync, EGLint flags, EGLTime timeout);
```

- **说明**: 阻塞调用线程，直到指定的 sync object 被 signaled，或 `timeout` 纳秒过去。若 `timeout` 为 0 则只测试 `sync` 的当前状态；若为 `EGL_FOREVER` 则永不超时。
- **参数**:
  - `display` — 指定 EGL display connection；必须是创建该 `sync` 时所用的同一个 EGLDisplay（否则行为未定义）。
  - `sync` — 指定要等待的 sync object；必须是该 `display` 的有效 sync object。
  - `flags` — 指定控制等待行为的标志位；若 `EGL_SYNC_FLUSH_COMMANDS_BIT` 被置位且调用时 `sync` 尚未 signaled，则在阻塞前对当前 API context 执行等同于 Flush() 的操作。
  - `timeout` — 指定等待超时间隔，以纳秒为单位；0 表示仅查询状态，`EGL_FOREVER` 表示无限等待，其他值会被调整到实现相关的 timeout 精度所允许的最接近值。
- **返回值**: 返回三种状态值之一：`EGL_TIMEOUT_EXPIRED`（超时到期前 `sync` 未被 signaled，或 `timeout` 为 0 且 `sync` 未被 signaled）；`EGL_CONDITION_SATISFIED`（`sync` 在超时前被 signaled，包含调用时已经 signaled 的情况）；发生错误时返回 `EGL_FALSE` 并生成错误。
- **错误**:
  - `EGL_BAD_PARAMETER` — `sync` 不是 `display` 的有效 sync object。
- **归属**: EGL 核心（EGL 1.5）。man 页 Notes 明确："eglClientWaitSync is available only if the EGL version is 1.5 or greater."
- **注意**:
  - 同一个 `sync` 上可以同时有多个 `eglClientWaitSync` 处于阻塞状态；当 sync 被 signaled 时所有等待线程都会被释放，但释放顺序未定义。
  - `timeout` 为 0 时只做状态测试；`EGL_FOREVER` 表示不超时；其他值会被向上调整到实现允许的最接近值，可能远大于 1 纳秒。
  - 如果被等待的 sync 在有限时间内不会被 signaled（例如关联的 fence command 之前已发出但尚未 flush 到图形管线），`eglClientWaitSync` 可能永远等待。
  - 若 `flags` 中置位 `EGL_SYNC_FLUSH_COMMANDS_BIT` 但当前绑定 API 没有 current context，该位被忽略。
  - `EGL_SYNC_FLUSH_COMMANDS_BIT` 定义的简单 Flush 行为对等待另一个 context 的 command stream 中发出的 fence command 无效；应用阻塞在 fence sync object 上时必须自行确保发出该 fence command 的 context 已把命令 flush 到图形管线。
  - 若 `display` 与创建 `sync` 时传给 `eglCreateSync` 的 display 不匹配，行为未定义。

#### `eglWaitSync`

```c
EGLBoolean eglWaitSync(EGLDisplay display, EGLSync sync, EGLint flags);
```

- **说明**: 与 `eglClientWaitSync` 类似，但并不阻塞应用直到 `sync` 被 signaled，而是立即返回。成功时返回 `EGL_TRUE`，client API context 的 server 会阻塞直到 `sync` 被 signaled。
- **参数**:
  - `display` — 指定 EGL display connection；必须是创建该 `sync` 时所用的同一个 EGLDisplay（否则行为未定义）。
  - `sync` — 指定要等待的 sync object；含义与 `eglClientWaitSync` 中的 `sync` 相同，必须是该 `display` 的有效 sync object。
  - `flags` — 指定控制等待行为的标志；必须为 0。
- **返回值**: 成功返回 `EGL_TRUE`；失败返回 `EGL_FALSE`，且不会导致 client API context 的 server 阻塞。
- **错误**:
  - `EGL_BAD_MATCH` — 当前绑定 client API 的 current context 不支持 server wait；或当前绑定 client API 没有 current context（`eglGetCurrentContext` 返回 `EGL_NO_CONTEXT`）。
  - `EGL_BAD_PARAMETER` — `sync` 不是 `display` 的有效 sync object；或 `flags` 不为 0。
- **归属**: EGL 核心（EGL 1.5）。man 页 Notes 明确："eglWaitSync is available only if the EGL version is 1.5 or greater."
- **注意**:
  - `eglWaitSync` 允许应用在等待期间继续排队命令，从而在应用、client API server 代码与 GPU 之间提高并行度；server 只阻塞发出 `eglWaitSync` 的那个具体 context 上的命令执行，同一 server 实现的其他 context 不受影响。
  - `eglWaitSync` 需要绑定 client API 的支持，即必须满足 `eglCreateSync` 中描述的创建 fence sync 所需的相同 client API 属性条件（OpenGL ≥ 3.2 或 `GL_ARB_sync`；OpenGL ES ≥ 3.0 或 `GL_OES_EGL_sync`；OpenVG 且 `VG_KHR_EGL_sync`）。
  - 若 `display` 与创建 `sync` 时传给 `eglCreateSync` 的 display 不匹配，行为未定义。

#### `eglGetSyncAttrib`

```c
EGLBoolean eglGetSyncAttrib(EGLDisplay display, EGLSync sync, EGLint attribute, EGLAttrib *value);
```

- **说明**: 查询 sync object `sync` 的属性，属性值通过 `*value` 返回。合法的 `attribute` 取值取决于 sync object 的类型。
- **参数**:
  - `display` — 指定 EGL display connection；必须是创建该 `sync` 时所用的同一个 EGLDisplay（否则行为未定义）。
  - `sync` — 指定要查询的 sync object；必须是该 `display` 的有效 sync object。
  - `attribute` — 指定要查询的 EGL sync object 属性；合法值为 `EGL_SYNC_TYPE`、`EGL_SYNC_STATUS`、`EGL_SYNC_CONDITION`。
  - `value` — 输出参数，返回所查询到的属性值。
- **返回值**: 成功返回 `EGL_TRUE`，且 `*value` 被设置为所查询属性的值；失败返回 `EGL_FALSE`，且 `*value` 不被修改。
- **错误**:
  - `EGL_BAD_PARAMETER` — `sync` 不是 `display` 的有效 sync object。
  - `EGL_BAD_ATTRIBUTE` — `attribute` 不是 Table 1（Attributes accepted by eglGetSyncAttrib）中列出的属性之一。
  - `EGL_BAD_MATCH` — `attribute` 不被 `sync` 所传的 sync object 类型支持。
- **归属**: EGL 核心（EGL 1.5）。man 页 Notes 明确："eglGetSyncAttrib is available only if the EGL version is 1.5 or greater."
- **注意**:
  - Table 1 中各属性的适用范围：`EGL_SYNC_TYPE`（sync object 的类型）和 `EGL_SYNC_STATUS`（sync object 的状态）适用于所有 sync object；`EGL_SYNC_CONDITION`（signaling condition）仅适用于 `EGL_SYNC_FENCE` 或 `EGL_SYNC_CL_EVENT`。
  - 若 `display` 与创建 `sync` 时传给 `eglCreateSync` 的 display 不匹配，行为未定义。

### 3.7 Image 图像对象

#### `eglCreateImage`

```c
EGLImage eglCreateImage(EGLDisplay display, EGLContext context, EGLenum target,
                         EGLClientBuffer buffer, const EGLAttrib *attrib_list);
```

- **说明**: 从已有的图像资源 `buffer` 创建一个 `EGLImage` 对象，该对象可被客户端 API 操作引用。
- **参数**:
  - `display` — 指定本次操作使用的 EGL display 连接，必须是有效的 `EGLDisplay`（对 GL 类 target 而言）。
  - `context` — 指定用于创建该 image 的客户端 API context；若不需要客户端 API context，可传 `EGL_NO_CONTEXT`；对 GL 类 target 必须是该 display 上有效的 OpenGL 或 OpenGL ES context。
  - `target` — 指定作为 image 来源的资源类型，取值见下表（`EGL_GL_TEXTURE_2D`、`EGL_GL_TEXTURE_CUBE_MAP_*`、`EGL_GL_TEXTURE_3D`、`EGL_GL_RENDERBUFFER`）。
  - `buffer` — 指定作为 image 来源的资源（名称或句柄），需转换成 `EGLClientBuffer` 类型传入。
  - `attrib_list` — 指定用于从 `buffer` 中选取子区段的属性，以及行为选项（如是否在创建时保留像素数据）；若非 `NULL`，列表最后一个属性必须是 `EGL_NONE`。
- **返回值**: 成功返回一个对应于 `display`、`context`、`target`、`buffer`、`attrib_list` 所指定图像数据的 `EGLImage` 对象；失败返回 `EGL_NO_IMAGE`。
- **错误**:
  - `EGL_BAD_DISPLAY` — `display` 不是有效 `EGLDisplay` 对象的句柄；当 target 为 `EGL_GL_TEXTURE_2D`、`EGL_GL_TEXTURE_CUBE_MAP_*`、`EGL_GL_RENDERBUFFER` 或 `EGL_GL_TEXTURE_3D` 而 `display` 不是有效 `EGLDisplay` 时也会产生。
  - `EGL_BAD_CONTEXT` — `context` 既不是 `display` 上有效的 `EGLContext` 句柄也不是 `EGL_NO_CONTEXT`；当 target 为 GL 类且 `context` 不是有效 `EGLContext` 时也会产生。
  - `EGL_BAD_PARAMETER` — `target` 不是表 1 中的合法取值；GL 类 target 下 `buffer` 不是对应类型的纹理对象名；target 为 `EGL_GL_RENDERBUFFER` 而 `buffer` 不是 renderbuffer 对象名或为多重采样 renderbuffer；`EGL_GL_TEXTURE_LEVEL` 非零时 `buffer` 不是完整（complete）的 GL texture 对象；`EGL_GL_TEXTURE_LEVEL` 为 0 时 `buffer` 是不完整纹理对象且指定了 mipmap level 0 以外的层级；target 为 `EGL_GL_TEXTURE_3D` 且 `EGL_GL_TEXTURE_ZOFFSET` 超出该 mipmap 层的深度；`attrib_list` 中出现表 2 之外的属性；GL 类 target 下 `buffer` 指向对应 GL target 的默认纹理对象（0）。
  - `EGL_BAD_MATCH` — GL 类 target 下 `context` 不是有效 GL context 或与 `display` 不匹配；GL 类 target 下 `EGL_GL_TEXTURE_LEVEL` 不是该纹理对象的合法 mipmap level；`attrib_list` 中的属性对该 `target` 不合法。
  - `EGL_BAD_ACCESS` — 所指定的资源绑定有 off-screen buffer（如先前调用过 `eglBindTexImage`）；或所指定的资源本身被绑定到 off-screen buffer（如先前调用过 `eglCreatePbufferFromClientBuffer`）；或所指定的资源本身就是某个 `EGLImage` 的 sibling；或 `EGL_IMAGE_PRESERVED` 为 `EGL_TRUE` 但无法在保留像素数据的前提下创建 `EGLImage` 句柄。
  - `EGL_BAD_ALLOC` — 内存不足，无法完成指定操作。
- **归属**: EGL 核心 —— man 页注明「`eglCreateImage` is available only if the EGL version is 1.5 or greater」，即 EGL 1.5 核心函数。
- **注意**:
  - 合法 `target` 取值：`EGL_GL_TEXTURE_2D`（GL 2D 纹理）、`EGL_GL_TEXTURE_CUBE_MAP_POSITIVE_X` / `NEGATIVE_X` / `POSITIVE_Y` / `NEGATIVE_Y` / `POSITIVE_Z` / `NEGATIVE_Z`（GL cubemap 各面）、`EGL_GL_TEXTURE_3D`（OpenGL / OpenGL ES 3D 纹理）、`EGL_GL_RENDERBUFFER`（OpenGL / OpenGL ES renderbuffer）。
  - 合法 `attrib_list` 属性：`EGL_NONE`（列表结束标记，适用所有 target）、`EGL_GL_TEXTURE_LEVEL`（指定 mipmap level，仅适用于 `EGL_GL_TEXTURE_2D`、`EGL_GL_TEXTURE_CUBE_MAP_*`、`EGL_GL_TEXTURE_3D`，默认 0）、`EGL_GL_TEXTURE_ZOFFSET`（指定深度偏移，仅适用于 `EGL_GL_TEXTURE_3D`，默认 0）、`EGL_IMAGE_PRESERVED`（是否保留像素数据，适用所有 target，默认 `EGL_FALSE`）。`attrib_list` 中未列出的额外取值会被忽略。
  - `buffer` 必须与 `target` 匹配：target 为 `EGL_GL_TEXTURE_2D` 时 `buffer` 必须是非零 `GL_TEXTURE_2D` 纹理对象名；target 为 `EGL_GL_TEXTURE_CUBE_MAP_*` 时必须是非零 `GL_TEXTURE_CUBE_MAP` 纹理对象名；target 为 `EGL_GL_TEXTURE_3D` 时必须是非零 `GL_TEXTURE_3D` 纹理对象名；target 为 `EGL_GL_RENDERBUFFER` 时必须是完整的、非零且非多重采样的 `GL_RENDERBUFFER` 对象名，且此时 `attrib_list` 中的取值被忽略。
  - `EGL_IMAGE_PRESERVED` 为 `EGL_FALSE`（默认）时，`eglCreateImage` 返回后与 `buffer` 关联的所有像素数据变为未定义；为 `EGL_TRUE` 时像素数据被保留。
  - 指定的资源不得是某个 `EGLImage` 的 sibling，也不得绑定到 pbuffer `EGLSurface` 资源。
  - mipmap level 的选取必须存在某对 x、y，使请求的 mipmap level 落在 [x, y] 闭区间内、以 x 替换 base level 和 y 替换 max level 时纹理为 mipmap complete，且小于 x 或大于 y 的层级均为未指定状态；cubemap 要求同一对 x、y 适用于所有面；3D 纹理要求指定的 z-offset 小于该 mipmap 层的深度。
  - 生命周期与共享：源 `EGLImage` 的内存只要任一条件成立就会保持分配（所有客户端 API context 中的 `EGLImage` sibling 仍可用）：任一客户端 API context 中存在 `EGLImage` sibling，或 `EGLImage` 对象仍存在于 EGL 内部。对 sibling 的重新指定或删除只影响该客户端 API context 及其 share group；对 OpenGL / OpenGL ES 而言，重新指定总是导致 `EGLImage` 被 orphan。
  - 多个客户端 API context 同时访问同一 `EGLImage` sibling 且其中一个在修改图像数据时，所有 context 中的渲染结果是未定义的；可能影响 `EGLImage` 生命周期的操作必须是原子的。
  - `eglCreateImage` 的成败不应影响 `buffer` 在其原始 API context（或 context share group）中的可用性，但当命令成功且 `EGL_IMAGE_PRESERVED` 不为 `EGL_TRUE` 时像素数据变为未定义。

#### `eglDestroyImage`

```c
EGLBoolean eglDestroyImage(EGLDisplay display, EGLImage image);
```

- **说明**: 销毁指定的 `EGLImage` 对象 `image`。销毁后 `image` 不能再用于在任何客户端 API context 中创建额外的 `EGLImage` target 资源，但已存在的 `EGLImage` sibling 仍可继续使用。
- **参数**:
  - `display` — 指定 EGL display 连接，必须是有效 `EGLDisplay` 对象的句柄。
  - `image` — 指定要销毁的 image，必须是相对于 `display` 创建的有效 `EGLImage` 对象。
- **返回值**: 成功返回 `EGL_TRUE`；失败返回 `EGL_FALSE`。
- **错误**:
  - `EGL_BAD_DISPLAY` — `display` 不是有效 `EGLDisplay` 对象的句柄。
  - `EGL_BAD_PARAMETER` — `image` 不是相对于 `display` 创建的有效 `EGLImage` 对象。
- **归属**: EGL 核心 —— man 页注明「`eglDestroyImage` is available only if the EGL version is 1.5 or greater」，即 EGL 1.5 核心函数。
- **注意**: 销毁 `EGLImage` 并不立即销毁其已创建的客户端资源（`EGLImage` sibling）；这些 sibling 在所有客户端 API context 中仍可继续使用，直到它们自身被重新指定或删除。

### 3.8 错误处理、等待与遗留接口

#### `eglGetError`

```c
EGLint eglGetError(void);
```

- **说明**: 返回当前线程中最近一次被调用的 EGL 函数所产生的错误。初始状态下错误为 `EGL_SUCCESS`。
- **参数**: 无。
- **返回值**: 返回 `EGLint` 类型的错误码；若无错误则返回 `EGL_SUCCESS`。
- **错误**: 该函数自身会把错误状态置为 `EGL_SUCCESS`。它可能返回的错误码包括:
  - `EGL_SUCCESS`：上一次调用成功，无错误。
  - `EGL_NOT_INITIALIZED`：EGL 未初始化，或无法为指定的 EGL display connection 初始化。
  - `EGL_BAD_ACCESS`：EGL 无法访问所请求的资源（例如 context 在另一个线程中被绑定）。
  - `EGL_BAD_ALLOC`：EGL 为所请求的操作分配资源失败。
  - `EGL_BAD_ATTRIBUTE`：attribute list 中传入了无法识别的 attribute 或 attribute 值。
  - `EGL_BAD_CONTEXT`：`EGLContext` 参数未指定有效的 EGL rendering context。
  - `EGL_BAD_CONFIG`：`EGLConfig` 参数未指定有效的 EGL frame buffer configuration。
  - `EGL_BAD_CURRENT_SURFACE`：调用线程的 current surface 是一个已失效的 window、pixel buffer 或 pixmap。
  - `EGL_BAD_DISPLAY`：`EGLDisplay` 参数未指定有效的 EGL display connection。
  - `EGL_BAD_SURFACE`：`EGLSurface` 参数未指定有效的（已配置用于 GL rendering 的）surface（window、pixel buffer 或 pixmap）。
  - `EGL_BAD_MATCH`：参数之间不一致（例如有效的 context 需要某个有效 surface 未提供的 buffer）。
  - `EGL_BAD_PARAMETER`：一个或多个参数值无效。
  - `EGL_BAD_NATIVE_PIXMAP`：`NativePixmapType` 参数未指向有效的 native pixmap。
  - `EGL_BAD_NATIVE_WINDOW`：`NativeWindowType` 参数未指向有效的 native window。
  - `EGL_CONTEXT_LOST`：发生了电源管理事件，应用程序必须销毁所有 context 并重新初始化 OpenGL ES 状态和对象后才能继续渲染。
- **归属**: EGL 核心。
- **注意**: 当一个 EGL 函数可能产生多个不同错误时（例如同时传入了错误的 attribute name 和合法 attribute name 的错误 attribute value），实现可以返回其中任意一个适用的错误。

#### `eglWaitClient`

```c
EGLBoolean eglWaitClient(void);
```

- **说明**: 保证当前绑定的 context 在当前 rendering API 下、调用 `eglWaitClient` 之前发出的所有 rendering call 都在 `eglWaitClient` 之后发出的 native rendering call 之前执行完成。等价效果也可用 client API 专有命令如 `glFinish` 或 `vgFinish` 达成。
- **参数**: 无。
- **返回值**: 成功返回 `EGL_TRUE`，失败返回 `EGL_FALSE`。
- **错误**: `EGL_BAD_CURRENT_SURFACE`：当前 context 所关联的 surface 具有 native window 或 pixmap，而该 window 或 pixmap 已不再有效。
- **归属**: EGL 核心（EGL 1.2 及更高版本才支持）。
- **注意**: 仅当 EGL 版本为 1.2 或更高时才支持 `eglWaitClient`。它是 `eglWaitGL` 的广义版本，支持多种 client API。若当前 rendering API 没有 current context，该函数不起作用但仍返回 `EGL_TRUE`。

#### `eglWaitGL`

```c
EGLBoolean eglWaitGL(void);
```

- **说明**: 保证当前绑定的 OpenGL ES context 在调用 `eglWaitGL` 之前发出的所有 OpenGL ES rendering call 都在 `eglWaitGL` 之后发出的 native rendering call 之前执行完成。等价效果也可使用 `glFinish` 达成。
- **参数**: 无。
- **返回值**: 成功返回 `EGL_TRUE`，失败返回 `EGL_FALSE`。
- **错误**: `EGL_BAD_CURRENT_SURFACE`：当前 context 所关联的 surface 具有 native window 或 pixmap，而该 window 或 pixmap 已不再有效。
- **归属**: EGL 核心。
- **注意**: 若当前没有 OpenGL ES 的 EGL rendering context，`eglWaitGL` 被忽略。为向后兼容，`eglWaitGL` 继续被支持，且等价于下面这串命令（先切到 OpenGL ES API 调用 `eglWaitClient`，再切回原 API）：

  ```c
  EGLenum api = eglQueryAPI();
  eglBindAPI(EGL_OPENGL_ES_API);
  eglWaitClient();
  eglBindAPI(api);
  ```

  `eglWaitClient` 是 `eglWaitGL` 的广义版本，仅在 EGL 版本为 1.2 或更高时支持。

#### `eglWaitNative`

```c
EGLBoolean eglWaitNative(EGLint engine);
```

- **说明**: 保证调用 `eglWaitNative` 之前发出的 native rendering call 都在 `eglWaitNative` 之后发出的 GL rendering call 之前执行完成。
- **参数**: `engine`：指定要等待的特定 marking engine，必须为 `EGL_CORE_NATIVE_ENGINE`。
- **返回值**: 成功返回 `EGL_TRUE`，失败返回 `EGL_FALSE`。
- **错误**: `EGL_BAD_PARAMETER`：`engine` 不是可识别的 marking engine。`EGL_BAD_CURRENT_SURFACE`：当前 context 所关联的 surface 具有 native window 或 pixmap，而该 window 或 pixmap 已不再有效。
- **归属**: EGL 核心。
- **注意**: 若当前没有 EGL rendering context，`eglWaitNative` 被忽略。

#### `eglBindTexImage`

```c
EGLBoolean eglBindTexImage(EGLDisplay display, EGLSurface surface, EGLint buffer);
```

- **说明**: 定义一个二维 texture image，其内容为指定 surface 的 `buffer` 中的图像数据，无需复制数据。
- **参数**: `display`：指定 EGL display connection。`surface`：指定 EGL surface。`buffer`：指定 texture image 数据。
- **返回值**: 成功返回 `EGL_TRUE`，失败返回 `EGL_FALSE`。
- **错误**: `EGL_BAD_ACCESS`：`buffer` 已经绑定到某个 texture。`EGL_BAD_MATCH`：surface 的 `EGL_TEXTURE_FORMAT` 属性被设为 `EGL_NO_TEXTURE`。`EGL_BAD_MATCH`：`buffer` 不是有效的 buffer（当前只允许指定 `EGL_BACK_BUFFER`）。`EGL_BAD_SURFACE`：`surface` 不是 EGL surface，或不是支持 texture binding 的 pbuffer surface。
- **归属**: EGL 核心。
- **注意**:
  - texture target、texture format 和 texture component 的大小都由指定 surface 的属性导出，该 surface 必须是支持 `EGL_BIND_TO_TEXTURE_RGB` 或 `EGL_BIND_TO_TEXTURE_RGBA` 属性的 pbuffer。pbuffer 的 `EGL_TEXTURE_FORMAT` 属性决定 texture 的 base internal format；texture target 由 surface 的 `EGL_TEXTURE_TARGET` 属性决定，若其值为 `EGL_TEXTURE_2D`，则 `buffer` 为绑定到当前 context 的二维 texture object（即 current texture object）定义 texture。
  - 若 `display` 和 `surface` 是调用线程 current context 的 display 与 surface，`eglBindTexImage` 执行一次隐式的 `glFlush`；对其他 surface，则会等待此前向该 surface 绘制的 OpenGL ES 命令全部完成后再定义 texture image，就如同在最后绑定该 surface 的 context 上调用了 `glFinish`。
  - 调用后该 surface 不再可用于读写。任何读操作（如 `glReadPixels` 或 `eglCopyBuffers`）读取该 surface 的 color buffer 或 ancillary buffer 都将产生不确定的结果；在 color buffer 从 texture 释放之前对该 surface 进行的绘制操作同样产生不确定结果。具体而言，若该 surface 对某 context 和线程是 current，rendering 命令仍会被处理、context 状态也会更新，但该 surface 可能被写入也可能不被写入。
  - texture mipmap level 在以下条件同时满足时自动生成：被绑定 pbuffer 的 `EGL_MIPMAP_TEXTURE` 属性为 `EGL_TRUE`；当前绑定 texture 的 OpenGL ES texture 参数 `GL_GENERATE_MIPMAP` 为 `GL_TRUE`；被绑定 pbuffer 的 `EGL_MIPMAP_LEVEL` 属性值等于 texture 参数 `GL_TEXTURE_BASE_LEVEL`（此时按 OpenGL ES 1.1 Specification 第 3.8 节描述生成额外的 mipmap level）。
  - `eglSwapBuffers` 若在已绑定的 surface 上调用则无效果。
  - texture object 各 mipmap level 上已存在的 image 会被释放（等同于以宽度为零的 image 调用 `glTexImage`）。
  - color buffer 绑定到 texture object。若 texture object 在 context 之间共享，则 color buffer 也被共享。若在调用 `eglReleaseTexImage` 之前删除了 texture object，则 color buffer 被释放，surface 重新可用于读写。
  - 对已绑定 color buffer 的 texture object 调用 `glTexImage2D` 或 `glCopyTexImage2D` 替换其 image 并非错误，但这些调用会导致 color buffer 被释放回 surface，并为 texture 分配新内存。注意即使所定义的 image 是 color buffer 未定义的 mipmap level，color buffer 仍会被释放。
  - 若没有 current rendering context，`eglBindTexImage` 被忽略。

#### `eglReleaseTexImage`

```c
EGLBoolean eglReleaseTexImage(EGLDisplay display, EGLSurface surface, EGLint buffer);
```

- **说明**: 把指定的 color buffer 释放回 surface；当 surface 不再有 color buffer 作为 texture 绑定时，该 surface 重新可用于读写。
- **参数**: `display`：指定 EGL display connection。`surface`：指定 EGL surface。`buffer`：指定 texture image 数据。
- **返回值**: 成功返回 `EGL_TRUE`，失败返回 `EGL_FALSE`。
- **错误**: `EGL_BAD_MATCH`：surface 的 `EGL_TEXTURE_FORMAT` 属性被设为 `EGL_NO_TEXTURE`。`EGL_BAD_MATCH`：`buffer` 不是有效的 buffer（当前只允许指定 `EGL_BACK_BUFFER`）。`EGL_BAD_SURFACE`：`surface` 不是 EGL surface，或不是已绑定的 pbuffer surface。
- **归属**: EGL 核心。
- **注意**: 若指定的 color buffer 已不再绑定到 texture（例如 texture object 已被删除），则 `eglReleaseTexImage` 无效果，也不产生错误。color buffer 首次被释放时其内容未定义，特别是不能保证 texture image 仍然存在；不过该次调用不影响其他 color buffer 的内容，depth buffer 和 stencil buffer 的内容也不受 `eglBindTexImage` 与 `eglReleaseTexImage` 影响。color buffer 从 texture 释放之后（无论是显式调用 `eglReleaseTexImage`，还是隐式调用 `glTexImage2D` 之类的例程），由该 color buffer 定义的所有 texture image 都变为 `NULL`（等同于以宽度为零的 image 调用 `glTexImage`）。

#### `eglCopyBuffers`

```c
EGLBoolean eglCopyBuffers(EGLDisplay display, EGLSurface surface, NativePixmapType native_pixmap);
```

- **说明**: 把 `surface` 的 color buffer 复制到 `native_pixmap`。
- **参数**: `display`：指定 EGL display connection。`surface`：指定要复制其 color buffer 的 EGL surface。`native_pixmap`：指定作为复制目标的 native pixmap。
- **返回值**: 成功返回 `EGL_TRUE`，失败返回 `EGL_FALSE`。
- **错误**: `EGL_BAD_DISPLAY`：`display` 不是 EGL display connection。`EGL_NOT_INITIALIZED`：`display` 尚未初始化。`EGL_BAD_SURFACE`：`surface` 不是 EGL drawing surface。`EGL_BAD_NATIVE_PIXMAP`：实现不支持 native pixmap。`EGL_BAD_NATIVE_PIXMAP`：`native_pixmap` 不是有效的 native pixmap。`EGL_BAD_MATCH`：`native_pixmap` 的格式与 `surface` 的 color buffer 不兼容。`EGL_CONTEXT_LOST`：发生了电源管理事件，应用程序必须销毁所有 context 并重新初始化 OpenGL ES 状态和对象后才能继续渲染。
- **归属**: EGL 核心。
- **注意**: `eglCopyBuffers` 在返回前会执行一次隐式的 `glFlush`。调用 `eglCopyBuffers` 之后可以立即发出后续 GL 命令，但在 color buffer 复制完成之前它们不会被执行。调用后 `surface` 的 color buffer 保持不变。该命令在 EGL 1.1 及更高版本中可用。

#### `eglCreatePbufferFromClientBuffer`

```c
EGLSurface eglCreatePbufferFromClientBuffer(EGLDisplay display, EGLenum buftype, EGLClientBuffer buffer, EGLConfig config, EGLint const * attrib_list);
```

- **说明**: 创建一个离屏的 pixel buffer surface 并返回其 handle，其 color buffer 的存储由 client API buffer 提供。
- **参数**: `display`：指定 EGL display connection。`buftype`：指定要绑定的 client API buffer 类型，必须为 `EGL_OPENVG_IMAGE`（对应 OpenVG 的 `VGImage` buffer）。`buffer`：指定要绑定的 buffer 的 OpenVG `VGImage` handle。`config`：指定定义该 surface 所需 frame buffer 资源的 EGL frame buffer configuration。`attrib_list`：指定 pixel buffer surface 属性，可以为 `NULL` 或为空（第一个 attribute 为 `EGL_NONE`）。
- **返回值**: 成功返回创建出的 `EGLSurface`；创建失败时返回 `EGL_NO_SURFACE`。
- **错误**: `EGL_BAD_DISPLAY`：`display` 不是 EGL display connection。`EGL_NOT_INITIALIZED`：`display` 尚未初始化。`EGL_BAD_CONFIG`：`config` 不是 EGL frame buffer configuration。`EGL_BAD_PARAMETER`：`buftype` 不是 `EGL_OPENVG_IMAGE`，或 `buffer` 不是当前绑定的 OpenVG context 中 `VGImage` 对象的有效 handle。`EGL_BAD_ACCESS`：没有 current OpenVG context，或 `buffer` 已绑定到另一个 pixel buffer，或正被 OpenVG 使用（见 Notes 一节）。`EGL_BAD_ACCESS`：`buffer` 中所包含的 buffer 由任何 `EGLImage` 兄弟（siblings）组成。`EGL_BAD_ALLOC`：没有足够资源分配新 surface。`EGL_BAD_ATTRIBUTE`：`attrib_list` 包含无效的 pixel buffer attribute，或某个 attribute 值无法识别或超出范围。`EGL_BAD_ATTRIBUTE`：`attrib_list` 包含 `EGL_MIPMAP_TEXTURE`、`EGL_TEXTURE_FORMAT` 或 `EGL_TEXTURE_TARGET` 属性，而 `config` 不支持 OpenGL ES rendering（例如 EGL 版本为 1.2 或更高，但 `config` 的 `EGL_RENDERABLE_TYPE` 属性不包含 `EGL_OPENGL_ES_BIT` 或 `EGL_OPENGL_ES2_BIT`）。`EGL_BAD_MATCH`：`config` 不支持渲染到 pixel buffer（其 `EGL_SURFACE_TYPE` 属性不含 `EGL_PBUFFER_BIT`）。`EGL_BAD_MATCH`：`buffer` 中所包含的 buffer 与 `config` 为相应 buffer 指定的位深不匹配。`EGL_BAD_MATCH`：`EGL_TEXTURE_FORMAT` 属性不是 `EGL_NO_TEXTURE`，而 `EGL_WIDTH` 和/或 `EGL_HEIGHT` 指定了无效尺寸（例如纹理尺寸不是 2 的幂，且底层 OpenGL ES 实现不支持 non-power-of-two 纹理）。`EGL_BAD_MATCH`：`EGL_TEXTURE_FORMAT` 为 `EGL_NO_TEXTURE` 而 `EGL_TEXTURE_TARGET` 不是 `EGL_NO_TEXTURE`；或 `EGL_TEXTURE_FORMAT` 不是 `EGL_NO_TEXTURE` 而 `EGL_TEXTURE_TARGET` 是 `EGL_NO_TEXTURE`。`EGL_BAD_MATCH`：实现对可绑定到 pixel buffer surface 的 client API buffer 类型有额外约束（例如 OpenVG 实现可能不支持把 `VGImage` 绑定到将作为 mipmapped OpenGL ES texture 使用的 pixel buffer，即其 `EGL_MIPMAP_TEXTURE` 属性为 `TRUE`），此类约束应由实现的 release notes 记录。
- **归属**: EGL 核心（EGL 1.2 及更高版本才支持）。
- **注意**:
  - 仅当 EGL 版本为 1.2 或更高、且 EGL 实现支持 OpenVG client API 时才支持 `eglCreatePbufferFromClientBuffer`。
  - 该 surface 类似于用 `eglCreatePbufferSurface` 创建的 pixel buffer，但 color buffer 的存储由 client API buffer 提供；`config` 所需的其他 buffer（如 depth、stencil 和 alpha mask）由 EGL 分配。
  - 结果 surface 的 height、width、OpenVG alpha format 和 OpenVG colorspace（分别为 surface 属性 `EGL_HEIGHT`、`EGL_WIDTH`、`EGL_VG_ALPHA_FORMAT` 和 `EGL_VG_COLORSPACE`）由 `buffer` 的尺寸和格式决定。
  - 可接受的 surface attribute 为：`EGL_MIPMAP_TEXTURE`（指定是否为 mipmap 分配存储；值为 `EGL_TRUE` 且 `EGL_TEXTURE_FORMAT` 不是 `EGL_NO_TEXTURE` 时为 mipmap 预留空间，默认 `EGL_FALSE`）；`EGL_TEXTURE_FORMAT`（指定 pbuffer 绑定到 texture map 时创建的 texture 格式，可取 `EGL_NO_TEXTURE`、`EGL_TEXTURE_RGB`、`EGL_TEXTURE_RGBA`，默认 `EGL_NO_TEXTURE`）；`EGL_TEXTURE_TARGET`（指定以 `EGL_TEXTURE_RGB` 或 `EGL_TEXTURE_RGBA` 创建 pbuffer 时所创建 texture 的 target，可取 `EGL_NO_TEXTURE` 或 `EGL_TEXTURE_2D`，默认 `EGL_NO_TEXTURE`）。
  - 任何依据 `config` 创建的 EGL rendering context 都可以渲染到该 surface，用 `eglMakeCurrent` 把 context 附着到 surface 上；用 `eglQuerySurface` 获取所分配 pixel buffer surface 的尺寸或 `config` 的 ID；用 `eglDestroySurface` 销毁 surface。
  - 当前 `eglCreatePbufferFromClientBuffer` 只支持把 OpenVG `VGImage` buffer 绑定到 pixel buffer；诸如 OpenGL ES framebuffer objects 以及 EGL/client API 的 `EGLImageKHR` 扩展家族是更灵活通用的框架。
  - 若 `config` 的 `EGL_TEXTURE_FORMAT` 属性不是 `EGL_NO_TEXTURE`，则 pbuffer 的 width 和 height 指定 level zero texture image 的尺寸。
  - 若指定 `EGL_LARGEST_PBUFFER` 且该 pbuffer 将用作 texture（`EGL_TEXTURE_TARGET` 为 `EGL_TEXTURE_2D`，`EGL_TEXTURE_FORMAT` 为 `EGL_TEXTURE_RGB` 或 `EGL_TEXTURE_RGBA`），则保持宽高比，新的 width 和 height 将是 texture target 的合法尺寸（例如底层 OpenGL ES 实现不支持 non-power-of-two 纹理时，width 和 height 都将是 2 的幂）。
  - 在把 texture 渲染到 pbuffer 并切换所渲染的 texture image（例如从一个 mipmap level 切换到另一个）时，depth 和 stencil buffer 的内容可能不被保留。
  - 把 client API buffer 绑定到 EGL pbuffer 会带来 race condition 的可能性，以及 buffer 通过一个 API 被删除却仍被另一个 API 使用的可能。为此对已绑定的 client API buffer 有若干约束：(1) 已绑定的 buffer 只能被 EGL 或最初创建它的 client API 独占使用——例如 `VGImage` 绑定到 pbuffer 后，若该 pbuffer 绑定到任何 client API rendering context，该 `VGImage` 就不能再作为任何 OpenVG 操作的显式源或目标；类似地，`VGImage` 正被 OpenVG 使用时，它所绑定的 pbuffer 也不能通过 `eglMakeCurrent` 成为任何 client API context 的 current surface。(2) 绑定会为 buffer 增加一个额外引用，实现销毁对象时必须尊重这些未决引用——例如 `VGImage` 绑定到 pbuffer 时，用 `vgDestroyImage` 销毁 image 不会释放底层 buffer，因为它仍被 EGL 使用；此后该 buffer 只能通过 EGL pbuffer handle 引用。同理，用 `eglDestroySurface` 销毁 pbuffer 也不会释放底层 buffer，此后该 buffer 只能通过 OpenVG `VGImage` handle 引用。

### 3.9 扩展函数入口与字符串查询

#### `eglGetProcAddress`

```c
void (* eglGetProcAddress(char const *procname))(void);
```

- **说明**: 返回由 `procname` 命名的 client API 或 EGL 函数的地址。返回的指针应转换为与相应 API 或扩展规范中函数定义匹配的函数指针类型。
- **参数**:
  - `procname` — 指定要返回的函数名，必须是以 null 结尾的字符串。
- **返回值**: 返回对应函数的指针；返回 `NULL` 表示该特定函数在该实现中不存在。
- **错误**: 无（man 页未列出错误码）。
- **归属**: EGL 核心（EGL 1.0）。
- **注意**:
  - 返回非 `NULL` 并不能保证该扩展函数在运行时真正被支持；客户端还必须做相应的查询，例如 OpenGL / OpenGL ES 扩展用 `glGetString(GL_EXTENSIONS)`，OpenVG 扩展用 `vgGetString(VG_EXTENSIONS)`，EGL 扩展用 `eglQueryString(display, EGL_EXTENSIONS)`，非扩展函数则查询 EGL 或 client API 的版本。
  - 由 `eglGetProcAddress` 返回的 client API 函数指针与 display 及当前绑定的 client API context 无关，可被任何支持该函数的 client API context 使用。
  - 可以用 `eglGetProcAddress` 查询实现支持的所有 EGL 与 client API 函数（无论是扩展函数还是非扩展函数，也无论当前 client API context 是否支持）。
  - 对于可用 `eglGetProcAddress` 查询的函数，实现可以选择同时从实现这些函数的对象库中静态导出，但可移植客户端不能依赖这一行为。
  - 如果 EGL 版本低于 1.5，则只有对 EGL 和 client API 的**扩展**函数的查询才会成功。

#### `eglQueryString`

```c
char const * eglQueryString(EGLDisplay display, EGLint name);
```

- **说明**: 返回指向一个静态的、以零字符结尾的字符串的指针，该字符串描述 EGL client 或某个 EGL display connection 的属性。
- **参数**:
  - `display` — 指定 EGL display connection；可以是有效且已初始化的 display，或 `EGL_NO_DISPLAY`（EGL 1.5 起支持）。
  - `name` — 指定一个符号常量，取值之一为 `EGL_CLIENT_APIS`、`EGL_VENDOR`、`EGL_VERSION` 或 `EGL_EXTENSIONS`。
- **返回值**: 返回指向描述相关属性的静态零结尾字符串的指针；失败返回 `NULL`。
- **错误**:
  - `EGL_BAD_DISPLAY` — `display` 不是 EGL display connection，除非 `display` 为 `EGL_NO_DISPLAY` 且 `name` 为 `EGL_EXTENSIONS`。
  - `EGL_NOT_INITIALIZED` — `display` 是有效但未初始化的 EGLDisplay。
  - `EGL_BAD_PARAMETER` — `name` 不是可接受的值。
- **归属**: EGL 核心（EGL 1.0）。
- **注意**:
  - `EGL_CLIENT_APIS`：返回描述支持哪些 client rendering API 的字符串，为空格分隔的 API 名列表，列表中至少要包含 `OpenGL`、`OpenGL_ES` 或 `OpenVG` 之一；这些字符串分别对应 `eglBindAPI` 的 `api` 参数的 `EGL_OPENGL_API`、`EGL_OPENGL_ES_API`、`EGL_OPENVG_API` 取值。
  - `EGL_VENDOR`：返回负责该 EGL 实现的厂商名称，字符串格式与内容依实现而定。
  - `EGL_VERSION`：返回版本号或发布号，格式为 `major_version.minor_version space vendor_specific_info`；major 与 minor 部分为数值，必须与 `eglInitialize` 返回的 `major`、`minor` 值一致；vendor-specific 信息是可选的，若存在则格式与内容依实现而定。
  - `EGL_EXTENSIONS`：返回以空格分隔的受支持 EGL 扩展列表；若无扩展则返回空字符串。若 `display` 为 `EGL_NO_DISPLAY`，该字符串描述受支持的 **client extensions**；若 `display` 是有效且已初始化的 display，则描述该 display 支持的 **display extensions**。client extensions 集合与任一 display 支持的扩展集合互不相交。
  - `EGL_CLIENT_APIS` 仅在 EGL 版本为 1.2 或更高时受支持。
  - `EGL_NO_DISPLAY` 仅在 EGL 版本为 1.5 或更高时受支持。

---

## 4. 错误码速查表

### 4.1 核心错误码（KHR 错误块 0x3000–0x300E，共 15 个）

| 错误码 | 数值 | 简短含义 | 常见触发场景 |
|---|---|---|---|
| `EGL_SUCCESS` | `0x3000` | 执行成功，无错误 | 所有 EGL 调用成功时的返回值。 |
| `EGL_NOT_INITIALIZED` | `0x3001` | EGL 尚未成功初始化 | 对未调用/未成功 `eglInitialize()` 的 display 调用 EGL 函数，或 `eglInitialize()` 本身失败。 |
| `EGL_BAD_ACCESS` | `0x3002` | 无法访问请求的资源 | 当前线程已有其它 EGL context 是 current（线程局部状态冲突），或访问受保护的 DRM 资源失败。 |
| `EGL_BAD_ALLOC` | `0x3003` | 内存分配失败 | 创建 surface/context/image 时驱动侧内存不足。 |
| `EGL_BAD_ATTRIBUTE` | `0x3004` | 属性列表中存在非法 attribute | `attrib_list` 里出现当前 EGL 版本/扩展不认识或不支持的 attribute key。 |
| `EGL_BAD_CONFIG` | `0x3005` | 没有可用的 EGLConfig | `eglChooseConfig` 的属性组合无匹配项，或传给 `eglCreateContext` 的 EGLConfig 无效。 |
| `EGL_BAD_CONTEXT` | `0x3006` | EGLContext 句柄无效 | 使用了未创建、已销毁或不属于该 display 的 EGLContext。 |
| `EGL_BAD_CURRENT_SURFACE` | `0x3007` | 当前 context 没有绑定 current surface | 调用需要 draw/read surface 的函数（如 `eglSwapBuffers`）时该 context 没有 current surface。 |
| `EGL_BAD_DISPLAY` | `0x3008` | EGLDisplay 句柄无效 | 使用了未初始化、已 `eglTerminate` 或无效的 EGLDisplay。 |
| `EGL_BAD_MATCH` | `0x3009` | 属性之间不匹配 | surface 的 native window/pixmap 类型与 EGLConfig 不匹配；或创建 context 的 attribs 与 config 的 API/版本不兼容。 |
| `EGL_BAD_NATIVE_PIXMAP` | `0x300A` | native pixmap 句柄无效 | `EGLNativePixmapType` 不是该平台有效的 pixmap（如 X11 传了非 XImage）。 |
| `EGL_BAD_NATIVE_WINDOW` | `0x300B` | native window 句柄无效 | `EGLNativeWindowType` 不是该平台有效的 native window（如 X11 传了非 Window/XID）。 |
| `EGL_BAD_PARAMETER` | `0x300C` | 参数值非法 | enum 值越界、flag 组合非法、`attrib_list` 中 key/value 类型不匹配等。 |
| `EGL_BAD_SURFACE` | `0x300D` | EGLSurface 句柄无效 | 对未创建或已销毁的 EGLSurface 调用（如 `eglSwapBuffers`、`eglDestroySurface`）。 |
| `EGL_CONTEXT_LOST` | `0x300E` | EGL context 已丢失 | GPU hang / 驱动 reset / robust access 触发，context 被标记为 lost，需要销毁重建。 |

### 4.2 扩展自定义错误码

（同一 egl.xml 中定义）

| 错误码 | 数值 | 简短含义 | 常见触发场景 |
|---|---|---|---|
| `EGL_BAD_STATE_KHR` | `0x321C` | EGLStream 状态非法 | 对处于错误状态的 EGLStreamKHR 执行操作。 |
| `EGL_BAD_STREAM_KHR` | `0x321B` | EGLStream 句柄无效 | 对无效/已销毁的 `EGLStreamKHR` 调用流相关函数。 |
| `EGL_BAD_DEVICE_EXT` | `0x322B` | EGLDevice 句柄无效 | 使用未枚举、未打开或无效的 `EGLDeviceEXT`。 |
| `EGL_BAD_OUTPUT_LAYER_EXT` | `0x322D` | EGLOutputLayerEXT 无效 | 使用不存在的 output layer 句柄。 |
| `EGL_BAD_OUTPUT_PORT_EXT` | `0x322E` | EGLOutputPortEXT 无效 | 使用不存在的 output port 句柄。 |

---

## 5. 扩展能力速查表

> “扩展字符串”列即 `eglQueryString(dpy, EGL_EXTENSIONS)`（或 `eglQueryString(EGL_NO_DISPLAY, EGL_EXTENSIONS)`）中出现的字符串，与 `<extension name=...>` 完全同名；所有列出的扩展在 XML 中均为 `supported="egl"`。
> “引入的函数/枚举”列仅列出该 `<extension>` 块 `<require>` 中实际出现的 `<command>` 与 `<enum>`；只引入枚举的扩展已注明“（仅枚举）”。

### 5.1 设备与平台（Device / Platform）

| 扩展名 | 支持的扩展字符串 | 引入的函数/枚举 | 用途说明 |
|---|---|---|---|
| `EGL_EXT_client_extensions` | `EGL_EXT_client_extensions` | （无命令） | 允许在没有 EGLDisplay 的情况下用 `eglQueryString(EGL_NO_DISPLAY, EGL_EXTENSIONS)` 查询客户端侧扩展串。 |
| `EGL_EXT_device_base` | `EGL_EXT_device_base` | `eglQueryDeviceAttribEXT`、`eglQueryDeviceStringEXT`、`eglQueryDevicesEXT`、`eglQueryDisplayAttribEXT` | 设备枚举与属性查询的完整基础集合（EGL_EXT_device_enumeration + EGL_EXT_device_query 的合集）。 |
| `EGL_EXT_device_enumeration` | `EGL_EXT_device_enumeration` | `eglQueryDevicesEXT` | 枚举系统中所有可用的 EGLDevice。 |
| `EGL_EXT_device_query` | `EGL_EXT_device_query` | `eglQueryDeviceAttribEXT`、`eglQueryDeviceStringEXT`、`eglQueryDisplayAttribEXT` | 查询设备属性/字符串，以及某个 display 与 device 的关联关系。 |
| `EGL_EXT_device_query_name` | `EGL_EXT_device_query_name` | `EGL_RENDERER_EXT`（仅枚举） | 提供设备 renderer 名称这一查询属性。 |
| `EGL_EXT_device_type` | `EGL_EXT_device_type` | `EGL_DEVICE_TYPE_EXT`、`EGL_DEVICE_TYPE_OTHER_EXT`、`EGL_DEVICE_TYPE_INTEGRATED_GPU_EXT`、`EGL_DEVICE_TYPE_DISCRETE_GPU_EXT`、`EGL_DEVICE_TYPE_CPU_EXT`（仅枚举） | 区分 CPU / 集成 GPU / 独立 GPU 设备类型。 |
| `EGL_EXT_device_drm` | `EGL_EXT_device_drm` | `EGL_DRM_DEVICE_FILE_EXT`、`EGL_DRM_MASTER_FD_EXT`（仅枚举） | 以 DRM 设备文件路径或 master fd 描述 EGLDevice。 |
| `EGL_EXT_device_drm_render_node` | `EGL_EXT_device_drm_render_node` | `EGL_DRM_RENDER_NODE_FILE_EXT`（仅枚举） | 以 DRM render node 路径描述 EGLDevice。 |
| `EGL_EXT_explicit_device` | `EGL_EXT_explicit_device` | `EGL_DEVICE_EXT`（仅枚举） | 允许在 `eglCreateContext` 时通过 attrib 显式指定 EGLDevice。 |
| `EGL_EXT_platform_base` | `EGL_EXT_platform_base` | `eglGetPlatformDisplayEXT`、`eglCreatePlatformWindowSurfaceEXT`、`eglCreatePlatformPixmapSurfaceEXT` | 平台无关地获取 display 并创建 window/pixmap surface。 |
| `EGL_EXT_platform_device` | `EGL_EXT_platform_device` | `EGL_PLATFORM_DEVICE_EXT`（仅枚举） | 以 EGLDevice 作为 native display 句柄创建 display。 |
| `EGL_EXT_platform_x11` | `EGL_EXT_platform_x11` | `EGL_PLATFORM_X11_EXT`、`EGL_PLATFORM_X11_SCREEN_EXT`（仅枚举） | 以 X11 Display（可选 Screen）为平台创建 display/surface。 |
| `EGL_EXT_platform_xcb` | `EGL_EXT_platform_xcb` | `EGL_PLATFORM_XCB_EXT`、`EGL_PLATFORM_XCB_SCREEN_EXT`（仅枚举） | 以 XCB 连接（可选 Screen）为平台。 |
| `EGL_EXT_platform_wayland` | `EGL_EXT_platform_wayland` | `EGL_PLATFORM_WAYLAND_EXT`（仅枚举） | 以 `wl_display` 为平台创建 display。 |
| `EGL_MESA_platform_surfaceless` | `EGL_MESA_platform_surfaceless` | `EGL_PLATFORM_SURFACELESS_MESA`（仅枚举） | headless 无 surface 渲染（配合 pbuffer/FBO 离屏渲染）。 |
| `EGL_KHR_platform_x11` | `EGL_KHR_platform_x11` | `EGL_PLATFORM_X11_KHR`、`EGL_PLATFORM_X11_SCREEN_KHR`（仅枚举） | X11 平台的 KHR 旧版平台枚举。 |
| `EGL_KHR_platform_wayland` | `EGL_KHR_platform_wayland` | `EGL_PLATFORM_WAYLAND_KHR`（仅枚举） | Wayland 平台的 KHR 旧版平台枚举。 |
| `EGL_KHR_platform_gbm` | `EGL_KHR_platform_gbm` | `EGL_PLATFORM_GBM_KHR`（仅枚举） | 以 GBM buffer / DRM render node 作为平台。 |
| `EGL_KHR_platform_android` | `EGL_KHR_platform_android` | `EGL_PLATFORM_ANDROID_KHR`（仅枚举） | 以 Android native display 作为平台。 |
| `EGL_WL_bind_wayland_display` | `EGL_WL_bind_wayland_display` | `eglBindWaylandDisplayWL` | 把 EGLDisplay 绑定到已有的 `wl_display`。 |

### 5.2 图像（EGLImage）与像素传输

| 扩展名 | 支持的扩展字符串 | 引入的函数/枚举 | 用途说明 |
|---|---|---|---|
| `EGL_KHR_image_base` | `EGL_KHR_image_base` | `eglCreateImageKHR`、`eglDestroyImageKHR`（枚举 `EGL_IMAGE_PRESERVED_KHR`、`EGL_NO_IMAGE_KHR`） | EGLImage 基础接口（EGL 1.5 已并入核心 `eglCreateImage`/`eglDestroyImage`）。 |
| `EGL_KHR_image` | `EGL_KHR_image` | `eglCreateImageKHR`、`eglDestroyImageKHR`（枚举 `EGL_NATIVE_PIXMAP_KHR`、`EGL_NO_IMAGE_KHR`） | 在 image base 之上允许以 native pixmap 作为 image 来源。 |
| `EGL_KHR_gl_texture_2D_image` | `EGL_KHR_gl_texture_2D_image` | 枚举 `EGL_GL_TEXTURE_2D_KHR`、`EGL_GL_TEXTURE_LEVEL_KHR` | 把 EGLImage 绑定为 OpenGL 2D texture。 |
| `EGL_KHR_gl_texture_3D_image` | `EGL_KHR_gl_texture_3D_image` | 枚举 `EGL_GL_TEXTURE_3D_KHR`、`EGL_GL_TEXTURE_ZOFFSET_KHR` | 把 EGLImage 绑定为 OpenGL 3D texture。 |
| `EGL_KHR_gl_texture_cubemap_image` | `EGL_KHR_gl_texture_cubemap_image` | 枚举 `EGL_GL_TEXTURE_CUBE_MAP_{POSITIVE_X,NEGATIVE_X,POSITIVE_Y,NEGATIVE_Y,POSITIVE_Z,NEGATIVE_Z}_KHR` | 把 EGLImage 绑定为 cube map 六个 face。 |
| `EGL_KHR_gl_renderbuffer_image` | `EGL_KHR_gl_renderbuffer_image` | 枚举 `EGL_GL_RENDERBUFFER_KHR` | 把 EGLImage 绑定为 OpenGL renderbuffer。 |
| `EGL_EXT_image_gl_colorspace` | `EGL_EXT_image_gl_colorspace` | 枚举 `EGL_GL_COLORSPACE`、`EGL_GL_COLORSPACE_DEFAULT_EXT` | 为 EGLImage 指定 GL colorspace（默认 sRGB/linear）。 |
| `EGL_EXT_image_dma_buf_import` | `EGL_EXT_image_dma_buf_import` | 枚举 `EGL_LINUX_DMA_BUF_EXT`、`EGL_LINUX_DRM_FOURCC_EXT`、`EGL_DMA_BUF_PLANE{0,1,2}_{FD,OFFSET,PITCH}_EXT`、`EGL_YUV_COLOR_SPACE_HINT_EXT` 等 | 在 Linux 上把 dma-buf 导入为 EGLImage。 |
| `EGL_EXT_image_dma_buf_import_modifiers` | `EGL_EXT_image_dma_buf_import_modifiers` | `eglQueryDmaBufFormatsEXT`、`eglQueryDmaBufModifiersEXT`（枚举 `EGL_DMA_BUF_PLANE{0..3}_{FD,OFFSET,PITCH}_EXT`、`EGL_DMA_BUF_PLANE{0..3}_MODIFIER_{LO,HI}_EXT`） | 扩展 dma-buf 支持到 4 plane 并提供 modifier 查询。 |
| `EGL_MESA_drm_image` | `EGL_MESA_drm_image` | `eglCreateDRMImageMESA`、`eglExportDRMImageMESA`（枚举 `EGL_DRM_BUFFER_FORMAT_MESA`、`EGL_DRM_BUFFER_MESA` 等） | 导入/导出 DRM buffer（GBM）。 |
| `EGL_MESA_image_dma_buf_export` | `EGL_MESA_image_dma_buf_export` | `eglExportDMABUFImageQueryMESA`、`eglExportDMABUFImageMESA` | 把 EGLImage 导出为 dma-buf。 |
| `EGL_ANDROID_image_native_buffer` | `EGL_ANDROID_image_native_buffer` | 枚举 `EGL_NATIVE_BUFFER_ANDROID` | 把 Android native buffer 作为 EGLImage 使用。 |
| `EGL_KHR_vg_parent_image` | `EGL_KHR_vg_parent_image` | 枚举 `EGL_VG_PARENT_IMAGE_KHR` | OpenVG 中指定 EGLImage 作为父图像。 |
| `EGL_ANDROID_create_native_client_buffer` | `EGL_ANDROID_create_native_client_buffer` | `eglCreateNativeClientBufferANDROID`（枚举 `EGL_NATIVE_BUFFER_USAGE_ANDROID` 等） | 分配带指定 usage 的 Android native client buffer。 |

### 5.3 同步（Sync / Fence）

| 扩展名 | 支持的扩展字符串 | 引入的函数/枚举 | 用途说明 |
|---|---|---|---|
| `EGL_KHR_fence_sync` | `EGL_KHR_fence_sync` | `eglCreateSyncKHR`、`eglDestroySyncKHR`、`eglClientWaitSyncKHR`、`eglGetSyncAttribKHR` | 创建 fence sync 对象并等待其完成（EGL 1.5 已并入核心）。 |
| `EGL_KHR_reusable_sync` | `EGL_KHR_reusable_sync` | `eglCreateSyncKHR`、`eglDestroySyncKHR`、`eglClientWaitSyncKHR`、`eglSignalSyncKHR`、`eglGetSyncAttribKHR` | 可复用 sync：等待后可被重新 signal 并再次使用。 |
| `EGL_KHR_wait_sync` | `EGL_KHR_wait_sync` | `eglWaitSyncKHR` | 让服务端等待 sync 对象，减少 CPU 轮询。 |
| `EGL_EXT_sync_reuse` | `EGL_EXT_sync_reuse` | `eglUnsignalSyncEXT` | 撤销已 signal 的 reusable sync 以便复用该对象。 |
| `EGL_EXT_client_sync` | `EGL_EXT_client_sync` | `eglClientSignalSyncEXT`（枚举 `EGL_SYNC_CLIENT_EXT`、`EGL_SYNC_CLIENT_SIGNAL_EXT`） | 由客户端线程主动 signal sync 对象。 |
| `EGL_NV_sync` | `EGL_NV_sync` | `eglCreateFenceSyncNV`、`eglDestroySyncNV`、`eglFenceNV`、`eglClientWaitSyncNV`、`eglSignalSyncNV`、`eglGetSyncAttribNV` | NVIDIA 的 sync 扩展实现，含 `eglFenceNV` 这一 NV 特有命令。 |
| `EGL_ANDROID_native_fence_sync` | `EGL_ANDROID_native_fence_sync` | `eglDupNativeFenceFDANDROID`（枚举 `EGL_SYNC_NATIVE_FENCE_ANDROID`、`EGL_SYNC_NATIVE_FENCE_FD_ANDROID`、`EGL_SYNC_NATIVE_FENCE_SIGNALED_ANDROID`） | 与 Android native fence 同步互通。 |
| `EGL_KHR_cl_event` | `EGL_KHR_cl_event` | 枚举 `EGL_CL_EVENT_HANDLE_KHR`、`EGL_SYNC_CL_EVENT_KHR`、`EGL_SYNC_CL_EVENT_COMPLETE_KHR` | 用 OpenCL event 作为 sync 句柄（EGL 1.5 已并入核心）。 |
| `EGL_KHR_cl_event2` | `EGL_KHR_cl_event2` | `eglCreateSync64KHR`（枚举同上） | cl_event 的 64 位句柄版本。 |

### 5.4 上下文（Context）创建与健壮性

| 扩展名 | 支持的扩展字符串 | 引入的函数/枚举 | 用途说明 |
|---|---|---|---|
| `EGL_KHR_create_context` | `EGL_KHR_create_context` | 枚举 `EGL_CONTEXT_MAJOR_VERSION_KHR`、`EGL_CONTEXT_MINOR_VERSION_KHR`、`EGL_CONTEXT_FLAGS_KHR`、`EGL_CONTEXT_OPENGL_PROFILE_MASK_KHR`、`EGL_CONTEXT_OPENGL_DEBUG_BIT_KHR`、`EGL_CONTEXT_OPENGL_FORWARD_COMPATIBLE_BIT_KHR`、`EGL_CONTEXT_OPENGL_ROBUST_ACCESS_BIT_KHR`、`EGL_CONTEXT_OPENGL_CORE_PROFILE_BIT_KHR`、`EGL_CONTEXT_OPENGL_COMPATIBILITY_PROFILE_BIT_KHR`、`EGL_OPENGL_ES3_BIT(_KHR)` | 创建指定版本 / profile / flags 的 context（EGL 1.5 已并入核心）。 |
| `EGL_KHR_create_context_no_error` | `EGL_KHR_create_context_no_error` | 枚举 `EGL_CONTEXT_OPENGL_NO_ERROR_KHR` | context 创建失败时不产生错误队列（供调试工具使用）。 |
| `EGL_KHR_no_config_context` | `EGL_KHR_no_config_context` | 枚举 `EGL_NO_CONFIG_KHR` | 允许用 `EGL_NO_CONFIG_KHR` 创建与具体 config 无关的 context（GLES 默认实现常用）。 |
| `EGL_KHR_surfaceless_context` | `EGL_KHR_surfaceless_context` | （无命令，仅放宽错误条件） | 允许在没有 draw surface 的情况下创建 context。 |
| `EGL_EXT_create_context_robustness` | `EGL_EXT_create_context_robustness` | 枚举 `EGL_CONTEXT_OPENGL_ROBUST_ACCESS_EXT`、`EGL_CONTEXT_OPENGL_RESET_NOTIFICATION_STRATEGY_EXT`、`EGL_NO_RESET_NOTIFICATION_EXT`、`EGL_LOSE_CONTEXT_ON_RESET_EXT` | 开启 robust access 并选择 GPU reset 后的通知策略。 |
| `EGL_EXT_query_reset_notification_strategy` | `EGL_EXT_query_reset_notification_strategy` | （无命令） | 允许查询当前支持的 reset notification 策略。 |
| `EGL_KHR_context_flush_control` | `EGL_KHR_context_flush_control` | 枚举 `EGL_CONTEXT_RELEASE_BEHAVIOR_NONE_KHR`、`EGL_CONTEXT_RELEASE_BEHAVIOR_KHR`、`EGL_CONTEXT_RELEASE_BEHAVIOR_FLUSH_KHR` | 控制 context 释放时是否刷新/冲刷命令。 |
| `EGL_IMG_context_priority` | `EGL_IMG_context_priority` | 枚举 `EGL_CONTEXT_PRIORITY_LEVEL_IMG`、`EGL_CONTEXT_PRIORITY_{HIGH,MEDIUM,LOW}_IMG` | 指定 context 的调度优先级。 |
| `EGL_KHR_config_attribs` | `EGL_KHR_config_attribs` | 枚举 `EGL_CONFORMANT_KHR`、`EGL_VG_COLORSPACE_LINEAR_BIT_KHR`、`EGL_VG_ALPHA_FORMAT_PRE_BIT_KHR` | 为 EGLConfig 增加 conformant / OpenVG 相关属性。 |
| `EGL_KHR_get_all_proc_addresses` | `EGL_KHR_get_all_proc_addresses` | （无命令） | `eglGetProcAddress` 可返回核心函数地址（EGL 1.5 已并入核心）。 |
| `EGL_KHR_client_get_all_proc_addresses` | `EGL_KHR_client_get_all_proc_addresses` | （无命令） | `eglGetProcAddress` 额外可返回客户端 API 的函数地址。 |
| `EGL_KHR_debug` | `EGL_KHR_debug` | `eglDebugMessageControlKHR`、`eglQueryDebugKHR`、`eglLabelObjectKHR` | 注册调试回调、查询调试属性、给 EGL 对象打标签。 |

### 5.5 交换、缓冲区损伤与呈现

| 扩展名 | 支持的扩展字符串 | 引入的函数/枚举 | 用途说明 |
|---|---|---|---|
| `EGL_KHR_swap_buffers_with_damage` | `EGL_KHR_swap_buffers_with_damage` | `eglSwapBuffersWithDamageKHR` | 带 damage 矩形交换缓冲，避免整屏重绘。 |
| `EGL_EXT_swap_buffers_with_damage` | `EGL_EXT_swap_buffers_with_damage` | `eglSwapBuffersWithDamageEXT` | damage 交换缓冲的 EXT 版本实现。 |
| `EGL_EXT_buffer_age` | `EGL_EXT_buffer_age` | 枚举 `EGL_BUFFER_AGE_EXT` | 查询当前 back buffer 中已有内容的“年龄”，用于部分重绘。 |
| `EGL_KHR_partial_update` | `EGL_KHR_partial_update` | `eglSetDamageRegionKHR`（枚举 `EGL_BUFFER_AGE_KHR`） | 显式设置 damage region 支持局部更新。 |
| `EGL_EXT_present_opaque` | `EGL_EXT_present_opaque` | 枚举 `EGL_PRESENT_OPAQUE_EXT` | 声明本次呈现的内容为不透明。 |
| `EGL_EXT_protected_content` | `EGL_EXT_protected_content` | 枚举 `EGL_PROTECTED_CONTENT_EXT` | 在 surface attrib 中请求受保护内容（DRM protected）。 |
| `EGL_EXT_protected_surface` | `EGL_EXT_protected_surface` | 枚举 `EGL_PROTECTED_CONTENT_EXT` | 以扩展形式创建受保护 surface。 |
| `EGL_EXT_output_base` | `EGL_EXT_output_base` | `eglGetOutputLayersEXT`、`eglGetOutputPortsEXT`、`eglOutputLayerAttribEXT`、`eglQueryOutputLayerAttribEXT`、`eglQueryOutputLayerStringEXT`、`eglOutputPortAttribEXT`、`eglQueryOutputPortAttribEXT`、`eglQueryOutputPortStringEXT` | 枚举显示器输出层/端口并查询其属性（EDID、显示模式）。 |

### 5.6 色彩空间与像素格式

| 扩展名 | 支持的扩展字符串 | 引入的函数/枚举 | 用途说明 |
|---|---|---|---|
| `EGL_EXT_pixel_format_float` | `EGL_EXT_pixel_format_float` | 枚举 `EGL_COLOR_COMPONENT_TYPE_EXT`、`EGL_COLOR_COMPONENT_TYPE_FIXED_EXT`、`EGL_COLOR_COMPONENT_TYPE_FLOAT_EXT` | 为 EGLConfig 指定定点/浮点像素分量类型。 |
| `EGL_KHR_gl_colorspace` | `EGL_KHR_gl_colorspace` | 枚举 `EGL_GL_COLORSPACE_KHR`、`EGL_GL_COLORSPACE_SRGB_KHR`、`EGL_GL_COLORSPACE_LINEAR_KHR` | 指定 OpenGL 渲染使用的颜色空间（sRGB / linear）。 |
| `EGL_EXT_gl_colorspace_scrgb` | `EGL_EXT_gl_colorspace_scrgb` | 枚举 `EGL_GL_COLORSPACE_SCRGB_EXT` | scRGB 颜色空间。 |
| `EGL_EXT_gl_colorspace_scrgb_linear` | `EGL_EXT_gl_colorspace_scrgb_linear` | 枚举 `EGL_GL_COLORSPACE_SCRGB_LINEAR_EXT` | 线性 scRGB 颜色空间。 |
| `EGL_EXT_gl_colorspace_display_p3` | `EGL_EXT_gl_colorspace_display_p3` | 枚举 `EGL_GL_COLORSPACE_DISPLAY_P3_EXT` | Display-P3 颜色空间。 |
| `EGL_EXT_gl_colorspace_display_p3_linear` | `EGL_EXT_gl_colorspace_display_p3_linear` | 枚举 `EGL_GL_COLORSPACE_DISPLAY_P3_LINEAR_EXT` | 线性 Display-P3 颜色空间。 |
| `EGL_EXT_gl_colorspace_display_p3_passthrough` | `EGL_EXT_gl_colorspace_display_p3_passthrough` | 枚举 `EGL_GL_COLORSPACE_DISPLAY_P3_PASSTHROUGH_EXT` | 透传 Display-P3（不做转换）。 |
| `EGL_EXT_gl_colorspace_bt2020_pq` | `EGL_EXT_gl_colorspace_bt2020_pq` | 枚举 `EGL_GL_COLORSPACE_BT2020_PQ_EXT` | BT.2020 PQ（HLG/PQ HDR）颜色空间。 |
| `EGL_EXT_gl_colorspace_bt2020_hlg` | `EGL_EXT_gl_colorspace_bt2020_hlg` | 枚举 `EGL_GL_COLORSPACE_BT2020_HLG_EXT` | BT.2020 HLG 颜色空间。 |
| `EGL_EXT_gl_colorspace_bt2020_linear` | `EGL_EXT_gl_colorspace_bt2020_linear` | 枚举 `EGL_GL_COLORSPACE_BT2020_LINEAR_EXT` | 线性 BT.2020 颜色空间。 |
| `EGL_ARM_image_format` | `EGL_ARM_image_format` | 枚举 `EGL_COLOR_COMPONENT_TYPE_UNSIGNED_INTEGER_ARM`、`EGL_COLOR_COMPONENT_TYPE_INTEGER_ARM` | ARM 上为 EGLImage 指定整数/无符号整数分量格式。 |
| `EGL_HI_colorformats` | `EGL_HI_colorformats` | 枚举 `EGL_COLOR_FORMAT_HI`、`EGL_COLOR_{RGB,RGBA,ARGB}_HI` | Hantro 平台上自定义 color format。 |

### 5.7 EGL_ANGLE 系列

| 扩展名 | 支持的扩展字符串 | 引入的函数/枚举 | 用途说明 |
|---|---|---|---|
| `EGL_ANGLE_device_d3d` | `EGL_ANGLE_device_d3d` | 枚举 `EGL_D3D9_DEVICE_ANGLE`、`EGL_D3D11_DEVICE_ANGLE` | 指定使用 D3D9 / D3D11 设备作为 ANGLE 后端。 |
| `EGL_ANGLE_query_surface_pointer` | `EGL_ANGLE_query_surface_pointer` | `eglQuerySurfacePointerANGLE` | 查询 surface 底层的 D3D 指针 / texture 句柄。 |
| `EGL_ANGLE_d3d_share_handle_client_buffer` | `EGL_ANGLE_d3d_share_handle_client_buffer` | 枚举 `EGL_D3D_TEXTURE_2D_SHARE_HANDLE_ANGLE` | 使用 D3D 共享纹理句柄作为 native buffer。 |
| `EGL_ANGLE_surface_d3d_texture_2d_share_handle` | `EGL_ANGLE_surface_d3d_texture_2d_share_handle` | 枚举 `EGL_D3D_TEXTURE_2D_SHARE_HANDLE_ANGLE` | 以 D3D 共享纹理创建 surface。 |
| `EGL_ANGLE_sync_control_rate` | `EGL_ANGLE_sync_control_rate` | `eglGetMscRateANGLE` | 查询多重采样化（MSC）速率，用于 D3D11 flip 模型。 |
| `EGL_ANGLE_window_fixed_size` | `EGL_ANGLE_window_fixed_size` | 枚举 `EGL_FIXED_SIZE_ANGLE` | 固定 native window 尺寸（免去 resize 处理）。 |

---

## 附：请求中列出但 egl.xml 中不存在的扩展名及本表采用的等价项

| 请求中提到的名字 | egl.xml 中的实际情况 |
|---|---|
| `EGL_EXT_platform_win32` | 不存在于该 egl.xml；Windows 平台在文件中未收录（无 `win32` 字样）。 |
| `EGL_EXT_image_storage` | 不存在；image 相关扩展只有 `EGL_EXT_image_dma_buf_import`、`EGL_EXT_image_dma_buf_import_modifiers`、`EGL_EXT_image_gl_colorspace`、`EGL_EXT_image_implicit_sync_control`。 |
| `EGL_EXT_image` / `EGL_OES_image` | 不存在；对应基础能力为 `EGL_KHR_image_base` / `EGL_KHR_image`。 |
| `EGL_EXT_sync` | 不存在；对应为 `EGL_EXT_sync_reuse`、`EGL_EXT_client_sync`、`EGL_KHR_reusable_sync`、`EGL_NV_sync`。 |
| `EGL_EXT_robustness` | 不存在；对应为 `EGL_EXT_create_context_robustness` 与 `EGL_EXT_query_reset_notification_strategy`。 |
| `EGL_EXT_platform_surfaceless` | 不存在；对应为 `EGL_MESA_platform_surfaceless`。 |

### 5.8 常见误记的扩展名（注册表中并不存在）

及本表采用的等价项

| 请求中提到的名字 | egl.xml 中的实际情况 |
|---|---|
| `EGL_EXT_platform_win32` | 不存在于该 egl.xml；Windows 平台在文件中未收录（无 `win32` 字样）。 |
| `EGL_EXT_image_storage` | 不存在；image 相关扩展只有 `EGL_EXT_image_dma_buf_import`、`EGL_EXT_image_dma_buf_import_modifiers`、`EGL_EXT_image_gl_colorspace`、`EGL_EXT_image_implicit_sync_control`。 |
| `EGL_EXT_image` / `EGL_OES_image` | 不存在；对应基础能力为 `EGL_KHR_image_base` / `EGL_KHR_image`。 |
| `EGL_EXT_sync` | 不存在；对应为 `EGL_EXT_sync_reuse`、`EGL_EXT_client_sync`、`EGL_KHR_reusable_sync`、`EGL_NV_sync`。 |
| `EGL_EXT_robustness` | 不存在；对应为 `EGL_EXT_create_context_robustness` 与 `EGL_EXT_query_reset_notification_strategy`。 |
| `EGL_EXT_platform_surfaceless` | 不存在；对应为 `EGL_MESA_platform_surfaceless`。 |

---

## 6. 常见坑与排错清单

按 `eglGetError()` 返回的错误码倒查：

### `EGL_NOT_INITIALIZED` (0x3001)

最常见的错误，几乎总是同一个原因：**忘了调用 `eglInitialize`**，或者对还没初始化的 display 调用了其它 EGL 函数。

- `eglGetDisplay` 返回的 display **必须先 `eglInitialize`** 才能使用；`eglInitialize` 成功之前调用 `eglChooseConfig` / `eglCreateContext` 等一律是 `EGL_NOT_INITIALIZED`。
- `eglTerminate` 之后该 display 的所有资源被标记为待删除，重新使用前需要再 `eglInitialize` 一次。

### `EGL_BAD_MATCH` (0x3009)

属性之间互相不匹配，EGL 里最"语义化"也最难查的错误。常见触发点：

- **surface 的 config 与 context 的 config 不兼容**：`eglMakeCurrent` 时，draw/read surface 的 frame buffer configuration 必须与 context 的 config 兼容，否则 `EGL_BAD_MATCH`。
- **native window 的 visual 与 config 不匹配**：用 `eglGetConfigAttrib(config, EGL_NATIVE_VISUAL_ID, &id)` 取出 config 要求的 visual，再确保创建 native window 时用了同一个 visual。
- **`attrib_list` 与实现能力不匹配**：例如要求 `EGL_SURFACE_TYPE=EGL_WINDOW_BIT`，但该 display 上根本没有 window surface 支持。
- **`eglCreateContext` 的 API 类型与 `eglBindAPI` 不一致**：先 `eglBindAPI(EGL_OPENGL_ES_API)` 再建 ES context；用 desktop GL 的 config 建 ES context 也会 `EGL_BAD_MATCH`。

### `EGL_BAD_ACCESS` (0x3002)

- 线程状态冲突：当前线程已有其它 EGL context 处于 current，且新调用的 context 与之不兼容。
- 访问受保护的 DRM 资源失败。

### `EGL_BAD_NATIVE_WINDOW` (0x300B) / `EGL_BAD_NATIVE_PIXMAP` (0x300A)

- 传入的 native window / pixmap 句柄对当前平台无效（X11 上传了非 Window 的 ID、Android 上传了已销毁的 ANativeWindow）。
- **句柄在创建 surface 之前被平台回收了**。native window 的生命周期由应用负责，surface 存活期间必须保证它有效。

### `EGL_BAD_CONFIG` (0x3005)

`eglChooseConfig` 的属性组合没有任何匹配项。逐项放宽约束定位：先只留 `EGL_SURFACE_TYPE` + `EGL_RENDERABLE_TYPE`，再逐个加回颜色位深、depth/stencil 采样数。注意 **EGL 规范允许实现对小数位深、MSAA 采样数等做"向上取整"匹配**，但对 `EGL_RED_SIZE` 之类有下限要求的项不会向下满足。

### `EGL_BAD_ATTRIBUTE` (0x3004)

`attrib_list` 里出现了当前 EGL 版本/扩展不认识或不支持的 key。典型场景：EGL 1.4 实现里用了 `EGL_CONTEXT_MAJOR_VERSION`（无 `_KHR` 后缀），或用了某个扩展的枚举但该扩展没被支持。**先 `eglQueryString` 查扩展串，再决定用哪个后缀的枚举。**

### `EGL_BAD_SURFACE` (0x300D) / `EGL_BAD_CURRENT_SURFACE` (0x3007)

- `EGL_BAD_SURFACE`：surface 句柄无效或已被 `eglDestroySurface` 销毁。
- `EGL_BAD_CURRENT_SURFACE`：调用的函数需要 current surface，但该线程当前没有绑定。典型是**在别的线程调用 `eglSwapBuffers`**——EGL 的 current context 是线程局部状态。

### `EGL_CONTEXT_LOST` (0x300E)

GPU hang、驱动 reset，或启用了 robust access 后 context 被标记为 lost。此时 context 及其资源全部不可用，只能销毁重建；若无 robust 支持，进程通常已经不可继续。

### 其他容易踩的点

| 现象 | 原因与对策 |
|---|---|
| `eglGetDisplay` 返回 `EGL_NO_DISPLAY` | 该平台没有 EGL 实现。注意此时**不会产生错误码**（man 页明确 "No error is generated"），所以别指望 `eglGetError()` 能告诉你原因。 |
| `eglQueryString(EGL_NO_DISPLAY, EGL_EXTENSIONS)` 返回 `EGL_NO_DISPLAY` | 需要 `EGL_EXT_client_extensions` 支持；没有它就无法在拿到 display 前查询扩展。 |
| 多线程下渲染结果错乱 | 每个渲染线程各自 `eglMakeCurrent`；context 可以在多个线程间共享（同一时刻只能有一个线程 current），但**不要**在两个线程同时对同一 context 发起渲染。 |
| 窗口 resize 后画面拉伸 | EGL surface 尺寸与 native window 尺寸不自动同步。平台层需在 resize 后销毁并重建 surface，或按平台扩展（如 `EGL_KHR_partial_update`）处理。 |
| 想复用同一个 EGLDisplay | `eglGetDisplay` / `eglGetPlatformDisplay` 用相同参数多次调用返回同一个句柄；但 `eglTerminate` 后再取会得到新初始化的连接，之前创建的资源已失效。 |
| 需要在渲染前等待 GPU | 用 `eglClientWaitSync`（阻塞 CPU）或 `eglWaitSync`（交给服务端等待，不阻塞）。EGL 1.5 核心提供，无扩展名；EGL 1.4 及更早用 `EGL_KHR_fence_sync` 的 `eglClientWaitSyncKHR` / `eglWaitSyncKHR`。 |
| 退出时资源泄漏 | `eglMakeCurrent(dpy, EGL_NO_SURFACE, EGL_NO_SURFACE, EGL_NO_CONTEXT)` → `eglDestroySurface` → `eglDestroyContext` → `eglTerminate`。线程退出前可调 `eglReleaseThread` 释放线程的 current 状态。 |

---

## 附录 A：44 个函数索引

共 44 个官方 man 页函数，顺序与正文一致。

| 函数 | 所属小节 | 一句话说明 |
|---|---|---|
| `eglGetDisplay` | 3.1 | 取得与 native display `native_display` 对应的 EGL display 连接。 |
| `eglGetPlatformDisplay` | 3.1 | 为指定的 `platform` 和 `native_display` 取得 EGL display 连接。 |
| `eglInitialize` | 3.1 | 初始化通过 `eglGetDisplay` 获得的 EGL display 连接，并查询实现支持的 EGL 版本。 |
| `eglTerminate` | 3.1 | 释放与 EGL display 连接关联的资源。 |
| `eglQueryAPI` | 3.1 | 返回调用它的线程中 EGL 当前的 rendering API（current rendering API）。 |
| `eglChooseConfig` | 3.2 | 返回所有匹配 `attrib_list` 中所指定属性的 EGL frame buffer configuration 列表； |
| `eglGetConfigs` | 3.2 | 返回指定 display 上所有可用的 EGL frame buffer configuration 列表； |
| `eglGetConfigAttrib` | 3.2 | 返回指定 frame buffer configuration `config` 的指定 attribute `attribute` 的值（写入 `*value`）； |
| `eglCreateContext` | 3.3 | 为当前的 rendering API（由 `eglBindAPI` 设置）创建一个 EGL rendering context 并返回其句柄，该 context 随后可用于向 EGL drawing surface 渲染。 |
| `eglDestroyContext` | 3.3 | 销毁指定的 EGL rendering context。 |
| `eglQueryContext` | 3.3 | 查询 EGL rendering context 的属性值，把 `context` 的 `attribute` 属性值通过 `value` 返回。 |
| `eglBindAPI` | 3.3 | 在调用它的线程中定义 EGL 当前的 rendering API。 |
| `eglCreateWindowSurface` | 3.4 | 创建一个 on-screen 的 EGL window surface 并返回其句柄。 |
| `eglCreatePlatformWindowSurface` | 3.4 | 创建一个 on-screen 的 EGL window surface 并返回其句柄。 |
| `eglCreatePbufferSurface` | 3.4 | 创建一个 off-screen 的 EGL pixel buffer（pbuffer）surface 并返回其句柄； |
| `eglCreatePixmapSurface` | 3.4 | 创建一个 off-screen 的 EGL pixmap surface 并返回其句柄。 |
| `eglCreatePlatformPixmapSurface` | 3.4 | 创建一个 off-screen 的 EGL pixmap surface 并返回其句柄； |
| `eglDestroySurface` | 3.4 | 销毁指定的 EGL surface。 |
| `eglQuerySurface` | 3.4 | 查询并返回指定 surface 的某个 surface attribute 的取值，通过 `value` 输出。 |
| `eglSurfaceAttrib` | 3.4 | 把 `surface` 的 `attribute` 设置为 `value`。 |
| `eglMakeCurrent` | 3.5 | 将 `context` 绑定到调用线程的当前渲染状态，并同时绑定 `draw` 与 `read` 两个 surface，使该 context 成为当前线程的 current rendering context。 |
| `eglGetCurrentDisplay` | 3.5 | 返回当前 EGL rendering context 所关联的 EGL display connection（由 `eglMakeCurrent` 指定）。 |
| `eglGetCurrentContext` | 3.5 | 返回当前线程的 EGL rendering context（由 `eglMakeCurrent` 指定）。 |
| `eglGetCurrentSurface` | 3.5 | 返回绑定在当前 EGL rendering context 上的 read surface 或 draw surface（由 `eglMakeCurrent` 指定）。 |
| `eglSwapBuffers` | 3.5 | 若 `surface` 是双缓冲的 window surface，则把 color buffer 拷贝（post）到该 surface 所关联的 native window 上完成呈现。 |
| `eglSwapInterval` | 3.5 | 指定与当前 context 关联的 window 在每次 buffer swap 之前最少要显示多少个 video frame（最小交换间隔）。 |
| `eglReleaseThread` | 3.5 | 将 EGL 恢复到线程初始化时的状态，释放全部 per-thread state，包括 `eglGetError` 返回的错误状态、`eglBindAPI` 定义的当前 rendering API，以及每个受支持 client API 的 current context。 |
| `eglCreateSync` | 3.6/3.9 | 创建一个与指定 EGL display 关联的 sync object（同步对象），并返回其句柄。 |
| `eglDestroySync` | 3.6/3.9 | 销毁一个已存在的 sync object。 |
| `eglClientWaitSync` | 3.6/3.9 | 阻塞调用线程，直到指定的 sync object 被 signaled，或 `timeout` 纳秒过去。 |
| `eglWaitSync` | 3.6/3.9 | 与 `eglClientWaitSync` 类似，但并不阻塞应用直到 `sync` 被 signaled，而是立即返回。 |
| `eglGetSyncAttrib` | 3.6/3.9 | 查询 sync object `sync` 的属性，属性值通过 `*value` 返回。 |
| `eglGetProcAddress` | 3.6/3.9 | 返回由 `procname` 命名的 client API 或 EGL 函数的地址。 |
| `eglQueryString` | 3.6/3.9 | 返回指向一个静态的、以零字符结尾的字符串的指针，该字符串描述 EGL client 或某个 EGL display connection 的属性。 |
| `eglCreateImage` | 3.7 | 从已有的图像资源 `buffer` 创建一个 `EGLImage` 对象，该对象可被客户端 API 操作引用。 |
| `eglDestroyImage` | 3.7 | 销毁指定的 `EGLImage` 对象 `image`。 |
| `eglGetError` | 3.8 | 返回当前线程中最近一次被调用的 EGL 函数所产生的错误。 |
| `eglWaitClient` | 3.8 | 保证当前绑定的 context 在当前 rendering API 下、调用 `eglWaitClient` 之前发出的所有 rendering call 都在 `eglWaitClient` 之后发出的 native rendering call 之前执行完成。 |
| `eglWaitGL` | 3.8 | 保证当前绑定的 OpenGL ES context 在调用 `eglWaitGL` 之前发出的所有 OpenGL ES rendering call 都在 `eglWaitGL` 之后发出的 native rendering call 之前执行完成。 |
| `eglWaitNative` | 3.8 | 保证调用 `eglWaitNative` 之前发出的 native rendering call 都在 `eglWaitNative` 之后发出的 GL rendering call 之前执行完成。 |
| `eglBindTexImage` | 3.8 | 定义一个二维 texture image，其内容为指定 surface 的 `buffer` 中的图像数据，无需复制数据。 |
| `eglReleaseTexImage` | 3.8 | 把指定的 color buffer 释放回 surface； |
| `eglCopyBuffers` | 3.8 | 把 `surface` 的 color buffer 复制到 `native_pixmap`。 |
| `eglCreatePbufferFromClientBuffer` | 3.8 | 创建一个离屏的 pixel buffer surface 并返回其 handle，其 color buffer 的存储由 client API buffer 提供。 |

---

## 附录 B：man 页与注册表 egl.xml 的原型差异

本文档正文采用 **man 页的原型写法**。把它和 Khronos 注册表 `api/egl.xml`（编译期实际使用的头文件来源）逐条比对 44 个函数后，差异如下。

### B.1 实质差异（7 个函数）

| 函数 | man 页写法 | egl.xml / 头文件写法 | 说明 |
|---|---|---|---|
| `eglGetDisplay` | `NativeDisplayType native_display` | `EGLNativeDisplayType display_id` | 类型别名差异，`eglplatform.h` 中二者为同一底层类型的别名；参数名也不同 |
| `eglCreateWindowSurface` | `NativeWindowType native_window` | `EGLNativeWindowType win` | 同上 |
| `eglCreatePixmapSurface` | `NativePixmapType native_pixmap` | `EGLNativePixmapType pixmap` | 同上 |
| `eglCopyBuffers` | `NativePixmapType native_pixmap` | `EGLNativePixmapType target` | 同上，参数名也不同 |
| `eglCreatePlatformPixmapSurface` | `EGLint const *attrib_list` | `const EGLAttrib *attrib_list` | `EGLAttrib` 与 `EGLint` 在 `eglplatform.h` 中是同一类型的别名，运行时等价 |
| `eglCreateSync` | `EGLEnum type` | `EGLenum type` | **man 页拼写有误**，正确类型名是 `EGLenum`（正文已按正确写法给出） |
| `eglGetProcAddress` | `void (* eglGetProcAddress(char const *procname))(void)` | `__eglMustCastToProperFunctionPointerType eglGetProcAddress(const char *procname)` | man 页用了通用函数指针写法，注册表用 KHR 宏；语义等价。实际取扩展函数指针时惯用写法是 `PFNEGLGETPROCADDRESSPROC` 或自行强转 |

### B.2 man 页排版笔误（不影响签名）

以下 man 页的 Synopsis 首参前多了一个左括号 `(`：`eglDestroySync`、`eglClientWaitSync`、`eglWaitSync`、`eglGetSyncAttrib`、`eglCreateImage`、`eglDestroyImage`。正文中的原型已修正。

### B.3 仅 const 限定符书写位置不同（C 语义等价）

XML 统一写作 `const T *`，man 页统一写作 `T const *`。涉及：`eglChooseConfig`、`eglCreateContext`、`eglCreateWindowSurface`、`eglCreatePixmapSurface`、`eglCreatePlatformWindowSurface`、`eglCreatePlatformPixmapSurface`、`eglCreatePbufferSurface`、`eglCreateSync`、`eglQueryString`、`eglGetProcAddress`、`eglCreatePbufferFromClientBuffer`。

### B.4 仅参数名不同

注册表用 `dpy` / `ctx` / `win` / `pixmap` / `target`，man 页用 `display` / `context` / `native_window` / `native_pixmap`。不影响调用。

### B.5 参数个数核对结论

所有 44 个函数的参数个数在两个来源中完全一致。特别确认：

- `eglCreateImage` 为 **5 个参数**，第 4 个是 `EGLClientBuffer buffer`；
- `eglClientWaitSync` 为 4 个参数（display, sync, flags, timeout）；
- `eglCreatePbufferFromClientBuffer` 为 5 个参数，返回类型是 `EGLSurface`（不是 `EGLClientBuffer`）。

---

## 参考

- EGL 参考手册（本文档的正本）：<https://registry.khronos.org/EGL/sdk/docs/man/>
- EGL 规范 1.5（PDF）：<https://registry.khronos.org/EGL/specs/eglspec.1.5.pdf>
- 注册表 XML（`api/egl.xml`，原型与枚举的权威来源）：<https://github.com/KhronosGroup/EGL-Registry/blob/main/api/egl.xml>
- man 页源文件（DocBook）：<https://github.com/KhronosGroup/EGL-Registry/tree/main/sdk/docs/man/html>
- 头文件：`<EGL/egl.h>`、`<EGL/eglext.h>`、`<EGL/eglplatform.h>`