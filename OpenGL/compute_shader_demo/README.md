# Compute Shader 图像处理 Demo

用 OpenGL Compute Shader 实现两个最常见的逐像素图像操作，并附带 **CPU 参考实现 + 逐像素误差校验**，用来验证 GPU 结果的正确性。

## 功能

| 阶段 | 操作 | 实现 |
|---|---|---|
| ① | YUV420P(Planar) → RGB | `shaders/yuv2rgb.comp` |
| ② | remap（双线性几何重映射） | `shaders/remap.comp` |

额外附带：
- CPU 参考实现，与 GPU 结果**逐像素比对**（maxDiff / meanDiff）
- PNG / PPM 导出（零依赖 PNG 编码器，可直接用看图工具打开）
- Compute 耗时统计
- **两种上下文后端**：EGL（headless，服务器用）/ GLFW（带窗口，本地开发用）
- 键盘切换显示：1 = 色彩空间转换后，2 = remap 后，3 = 原始 RGB（仅 GLFW 窗口模式）

## 目录

```
compute_demo/
├── CMakeLists.txt
├── main.cpp
└── shaders/
    ├── yuv2rgb.comp
    ├── remap.comp
    ├── display.vert
    └── display.frag
```

## 环境要求

- **OpenGL 4.3 Core**（需要 Compute Shader + SSBO/Image）
- C++17
- 上下文后端二选一：
  - **EGL**（`-DUSE_EGL=ON`，服务器推荐）：只需 `libEGL` + `libGL`，**不需要 GLFW / X11 / 显示器**
  - **GLFW 3**（默认）：需要 `glfw-devel` + X11

> ⚠️ **macOS 的 OpenGL 最高只到 4.1，不支持 Compute Shader**（Apple 砍掉了 OpenCL）。
> 请在 **Linux**（推荐你项目所在的昇腾服务器）或 Windows 上运行；
> 或在 Docker 里用 Mesa(llvmpipe) 软跑（llvmpipe 支持 GL 4.5）。

### 依赖安装

**EGL 后端（服务器推荐，不需要 GLFW / X11）**

```bash
# Ubuntu / Debian
sudo apt install -y build-essential cmake libegl1-mesa-dev libgles2-mesa-dev libgl1-mesa-dev
# 或者 NVIDIA 驱动自带的 EGL:
#   只需要 libegl-dev / libgl-dev

# CentOS / 麒麟
sudo yum install -y gcc-c++ cmake mesa-libEGL-devel mesa-libGL-devel
```

**GLFW 后端（本地开发，带窗口）**

```bash
# Ubuntu / Debian
sudo apt install -y build-essential cmake libglfw3-dev libgl1-mesa-dev

# CentOS / 麒麟
sudo yum install -y gcc-c++ cmake glfw-devel mesa-libGL-devel
```

## 编译运行

### 方式一：EGL headless（服务器推荐）

不需要 GLFW，不需要 X11，不需要显示器。算完直接导出图片并退出。

```bash
cmake -B build -S . -DCMAKE_BUILD_TYPE=Release -DUSE_EGL=ON
cmake --build build -j$(nproc)

./build/compute_demo 1280 720 out 1 0 0
# 输出: out_rgb.png / out_remap.png / out_cpu_ref.png (+ 各自的 .ppm)
```

> 如果 `eglGetDisplay` 失败，显式指定平台：
> `EGL_PLATFORM=surfaceless ./build/compute_demo ...`

### 方式二：GLFW（本地开发，带窗口）

```bash
cmake -B build -S . -DCMAKE_BUILD_TYPE=Release
cmake --build build -j$(nproc)

# 有显示器：开窗口，按 1/2/3 切换显示
./build/compute_demo 1280 720 out 1 0 0

# 不想要窗口（GLFW ≥ 3.4 的 NULL 平台）
./build/compute_demo 1280 720 out 1 0 0 --headless

# GLFW < 3.4 时用 Xvfb
xvfb-run -s "-screen 0 1280x720x24" ./build/compute_demo 1280 720 out 1 0 0
```

### 命令行参数

```
compute_demo <宽> <高> <输出前缀> <色度上采样> <范围> <矩阵> [--headless]

  色度上采样: 0 = 最近邻, 1 = 双线性
  范围      : 0 = limited(16-235), 1 = full(0-255)
  矩阵      : 0 = BT.601, 1 = BT.709
  --headless : 不显示窗口, 算完导出图片直接退出 (EGL 后端恒为 headless)
```

### 输出文件

| 文件 | 内容 |
|---|---|
| `out_rgb.png` / `.ppm` | GPU 计算的 YUV→RGB 结果 |
| `out_remap.png` / `.ppm` | GPU 计算的 remap 结果 |
| `out_cpu_ref.png` / `.ppm` | CPU 参考实现结果（用于人工比对） |

PNG 由内置的零依赖编码器写出（stored deflate，无 zlib/stb 依赖），
所以导出的图可以直接用任意看图工具打开。

## 预期输出

```
=== Compute Shader 图像处理 Demo ===
分辨率: 1280x720  色度上采样: 双线性  范围: limited  矩阵: BT.601

源图像已生成: Y=1280x720  U=640x360  V=640x360 (含 stride 填充)
运行模式   : headless (无窗口, 直接导出图片)
GL Renderer : llvmpipe (LLVM 15.0.7, 256 bits)
GL Version  : 4.5 (Core Profile) Mesa 22.3.6

① YUV420P -> RGB
  [YUVtoRGB] maxDiff=1  meanDiff=0.0021  误差>1 的分量占比=0.000%

② remap (双线性)
  [remap] maxDiff=1  meanDiff=0.0015  误差>1 的分量占比=0.000%

③ YUVtoRGB 耗时: 0.183 ms/帧
   remap  耗时: 0.142 ms/帧

  已导出: out_rgb.ppm
  ...
headless 模式: 图片已导出, 退出。
```

**`maxDiff=1` 即为正确**——差异只来自 GPU 浮点→8bit 与 CPU `lround` 的舍入方向不同。

若 `maxDiff` 明显偏大（>10），按顺序排查：

1. `uFullRange` / `uBT709` 与源数据不匹配 → 整体偏色
2. 色度平面错位（U/V 搞反） → 颜色异常
3. `GL_UNPACK_ROW_LENGTH` 没设对 → 图像斜着撕裂

## 对接 ffmpeg 真实解码帧

把 `main.cpp` 中"生成测试图案"的部分换成解码帧即可：

```cpp
glPixelStorei(GL_UNPACK_ALIGNMENT, 1);

glPixelStorei(GL_UNPACK_ROW_LENGTH, frame->linesize[0]);
glBindTexture(GL_TEXTURE_2D, texY);
glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, w, h, GL_RED, GL_UNSIGNED_BYTE, frame->data[0]);

glPixelStorei(GL_UNPACK_ROW_LENGTH, frame->linesize[1]);
glBindTexture(GL_TEXTURE_2D, texU);
glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, w/2, h/2, GL_RED, GL_UNSIGNED_BYTE, frame->data[1]);

glPixelStorei(GL_UNPACK_ROW_LENGTH, frame->linesize[2]);
glBindTexture(GL_TEXTURE_2D, texV);
glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, w/2, h/2, GL_RED, GL_UNSIGNED_BYTE, frame->data[2]);
```

色彩参数从帧头读取：

```cpp
int fullRange = (frame->color_range == AVCOL_RANGE_JPEG) ? 1 : 0;
int bt709     = (frame->colorspace  == AVCOL_SPC_BT709) ? 1 : 0;
```

> ⚠️ **NV12 格式**：若 `frame->format == AV_PIX_FMT_NV12`，U/V 是交错的一整块，
> 纹理要改成 `GL_RG8`、上传用 `GL_RG`，shader 里把 `texU`/`texV` 合成一个采样。

## 实现要点

| 坑 | 处理方式 |
|---|---|
| ffmpeg 的 `linesize` 填充 | 用 `GL_UNPACK_ROW_LENGTH` 告诉 GL 真实行宽，无需逐行 memcpy |
| 纹理 y 方向 | 顶点着色器里翻转 `v`，让纹理第 0 行显示在顶部 |
| `glReadPixels` 方向 | FBO 纹理第 0 行 = 图像首行，读出直接写 PPM 即为正立图，**无需再翻转** |
| image → texture 同步 | `glMemoryBarrier` 同时开 `SHADER_IMAGE_ACCESS` + `TEXTURE_FETCH` + `FRAMEBUFFER` |
| 色度上采样对齐 | 双线性用 `(dst + 0.5) * 0.5 - 0.5` 对齐到色度像素中心，与 OpenCV/fmpeg 语义一致 |
| remap 越界 | shader 内 clamp（≈ `BORDER_REPLICATE`）；要 `BORDER_CONSTANT`（补 0）需改为越界判断后写 0 |
| 与 OpenCV 不 bit-exact | OpenCV `INTER_LINEAR` 用定点数（`INTER_BITS=5`），本 Demo 是浮点实现，会有 ±1 差异 |
| 服务器无 X11 | 用 EGL 后端（`-DUSE_EGL=ON`）：`eglGetPlatformDisplay(surfaceless)` + pbuffer surface，完全绕开窗口系统 |
| PNG 不想引依赖 | 内置零依赖 PNG 编码器：stored deflate（不压缩）+ 手写 CRC32/Adler32，文件略大但代码无三方库 |
| `glBindImageTexture` 参数 | GL 4.2+ **核心版是 7 参数** `(unit, tex, level, layered, layer, access, format)`；3 参数是早期 `GL_EXT_shader_image_load_store` 扩展版，Linux 的 `GL/glext.h` 只声明核心版 |
| 同一纹理别同时绑 image unit 和 texture unit | 那是 feedback loop，行为未定义。remap 阶段要把 `texRGB` 当纹理采样，必须先 `glBindImageTexture(3, 0, ...)` 解绑 image unit |
| `layout(local_size_*)` 写法 | 多个 qualifier 要写在**同一个** `layout(...)` 里：`layout(local_size_x = 16, local_size_y = 16) in;`，写成嵌套会报 `unexpected LAYOUT_TOK` |
| EGL 老版本头文件 | `EGL_PLATFORM_SURFACELESS` 是 EGL 1.5 才有的，老 `eglext.h` 没有，用 `#ifndef` 兜底（与 `EGL_PLATFORM_SURFACELESS_MESA` 同值 0x31DD） |
| 服务器无 GPU | Mesa 会退回软件渲染。老 `swrast` 只有 GL 3.0，**必须用 `llvmpipe`**（GL 4.5）：`export GALLIUM_DRIVER=llvmpipe`；只有 `swrast_dri.so` 就不行 |

## 相关笔记

- [[OpenGL图形流水线与ComputeShader]] —— 图形流水线与 Compute Shader 原理
- [[GLFW、EGL、Mesa 图形上下文层详解]] —— 上下文从哪来、服务器上怎么跑（GLFW / EGL / Mesa / glvnd）
