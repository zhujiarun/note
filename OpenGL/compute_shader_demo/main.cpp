// ============================================================
//  OpenGL Compute Shader 图像处理 Demo
//    ① YUV420P -> RGB    (Compute Shader)
//    ② remap 双线性重映射 (Compute Shader)
//  附带:
//    - CPU 参考实现, 逐像素与 GPU 结果比对
//    - PPM / PNG 导出
//    - 计时
//  两种后端 (CMake 选项 USE_EGL 切换):
//    - 默认 GLFW: 需要 X11, 带窗口, 适合本地开发
//    - USE_EGL  : 纯 headless, 不需要 GLFW / X11, 适合服务器
//  注意: macOS 的 OpenGL 最高只到 4.1, 不支持 Compute Shader,
//        请在 Linux(推荐你项目所在的昇腾服务器) / Windows 上运行,
//        或在 Docker 里用 Mesa(llvmpipe) 软跑.
// ============================================================

// ---------------------------------------------------------------------------
// 头文件
// ---------------------------------------------------------------------------

#include <opencv2/imgproc.hpp>
#include <opencv2/opencv.hpp>
#ifdef USE_EGL
// EGL 后端: 通过 EGL 创建无窗口的 OpenGL 上下文, 不依赖 X11/Wayland
#include <EGL/egl.h>
#include <EGL/eglext.h>

// EGL_PLATFORM_SURFACELESS 是 EGL 1.5 才引入的核心常量, 老版本的 eglext.h
// 里没有定义 (但 EGL_PLATFORM_SURFACELESS_MESA 存在, 两者同值 0x31DD)。
// 用 #ifndef 兜底, 保证在老版本头文件上也能编译。
#ifndef EGL_PLATFORM_SURFACELESS
#define EGL_PLATFORM_SURFACELESS 0x31DD
#endif

// 老版本 eglext.h 可能没有 PFNEGLGETPLATFORMDISPLAYEXTPROC 这个类型别名
#ifndef PFNEGLGETPLATFORMDISPLAYEXTPROC
typedef void *(*PFNEGLGETPLATFORMDISPLAYEXTPROC)(EGLenum, void *, const EGLint *);
#endif
#else
// GLFW 后端: 创建带窗口的 OpenGL 上下文
// GLFW_INCLUDE_NONE 表示不让 glfw3.h 顺带包含 <GL/gl.h>,
// 这样我们可以自己控制 GL 头文件的引入顺序 (gl.h 必须在 glfw3.h 之后)
#define GLFW_INCLUDE_NONE
#include <GLFW/glfw3.h>
#endif

// GL_GLEXT_PROTOTYPES: 让 <GL/glext.h> 声明 GL 1.0 之后的扩展函数原型。
// Linux 上这些函数由 libGL 直接导出, 因此不需要 glad/GLEW 之类的加载器。
#define GL_GLEXT_PROTOTYPES
#include <GL/gl.h>    // OpenGL 1.x 核心函数声明
#include <GL/glext.h> // 扩展函数声明 (glDispatchCompute 等)

// C++ 标准库
#include <algorithm> // std::min / std::max / std::floor
#include <chrono>    // std::chrono 高精度计时
#include <cmath>     // std::lround / std::cos / std::sin
#include <cstdint>   // uint8_t / uint32_t
#include <cstdio>    // printf / fopen / fwrite
#include <cstdlib>   // std::atoi / std::exit
#include <cstring>   // (预留)
#include <fstream>   // std::ifstream 读 shader 文件
#include <iostream>  // std::cerr / std::cout
#include <sstream>   // std::stringstream
#include <string>    // std::string
#include <vector>    // std::vector
// ---------------------------------------------------------------------------
// 基础工具
// ---------------------------------------------------------------------------

// 把 v 向上对齐到 a 的整数倍。
// 用于模拟 ffmpeg 的 linesize 对齐: 例如 alignUp(1280, 32) = 1280,
// alignUp(1000, 32) = 1024。
static int alignUp(int v, int a) { return (v + a - 1) / a * a; }

// 绑定 image2D 到指定 image unit。
// 注意: GL 4.2+ 核心版 glBindImageTexture 是 7 参数:
//   (unit, texture, level, layered, layer, access, format)
// 早期 GL_EXT_shader_image_load_store 的扩展版才是 3 参数, Linux 的
// GL/glext.h 只声明核心版, 所以必须用 7 参数形式。
// access/format 必须与 shader 里 image 的限定符一致:
//   layout(binding = N, rgba8) uniform image2D xxx;  →  GL_READ_WRITE + GL_RGBA8
static void bindImageTexture(GLuint unit, GLuint tex, GLenum format)
{
    // level   = 0              : 用纹理的第 0 层 (mipmap level 0)
    // layered = GL_FALSE       : 非数组纹理
    // layer   = 0              : 对非数组纹理无意义, 填 0
    glBindImageTexture(unit, tex, 0, GL_FALSE, 0, GL_READ_WRITE, format);
}

// 检查并打印最近的 GL 错误。
// GL 错误是"粘性"的: 一旦出错不会被后续调用清除, 所以要在关键节点后立刻查。
static void checkGL(const char *where)
{
    GLenum err = glGetError(); // 取出并清除错误码
    if (err != GL_NO_ERROR)    // 有错才输出
        std::cerr << "[GL ERROR] " << where << " : 0x" << std::hex << err << std::dec << "\n";
}

// 读整个文本文件的内容 (用于加载 shader 源码)。
static std::string readText(const std::string &path)
{
    std::ifstream f(path); // 以二进制无关的文本模式打开
    if (!f)
    {
        std::cerr << "无法打开: " << path << "\n";
        std::exit(1);
    } // 打不开就直接退出
    std::stringstream ss;
    ss << f.rdbuf();
    return ss.str(); // 用流把整个文件读进字符串
}

// 在多个候选位置找 shader 文件。
// 这样无论从项目根目录、build 目录还是别处运行, 都能找到 shaders/。
static std::string findShader(const char *name)
{
    const char *cands[] = {"shaders/", "../shaders/", "./", ""}; // 依次尝试的候选路径
    for (auto c : cands)
    {                                           // 逐个尝试
        std::ifstream f(std::string(c) + name); // 试��能否打开
        if (f)
            return std::string(c) + name; // 能打开就返回这个路径
    }
    std::cerr << "找不到 shader: " << name << "\n";
    std::exit(1); // 全失败则退出
}

// 编译一个 shader (vertex / fragment / compute 都用这个)。
// type  : GL_VERTEX_SHADER / GL_FRAGMENT_SHADER / GL_COMPUTE_SHADER
// src   : 源码字符串
// label : 出错时打印用的名字
static GLuint compileShader(GLenum type, const std::string &src, const char *label)
{
    GLuint s = glCreateShader(type);   // 创建 shader 对象
    const char *p = src.c_str();       // 源码要以 const char* 数组传
    glShaderSource(s, 1, &p, nullptr); // 1 段源码, 长度由 GL 自行计算
    glCompileShader(s);                // 触发编译
    GLint ok = 0;
    glGetShaderiv(s, GL_COMPILE_STATUS, &ok); // 查询编译结果
    if (!ok)
    { // 编译失败
        GLint len = 0;
        glGetShaderiv(s, GL_INFO_LOG_LENGTH, &len);      // 日志长度
        std::string log(len + 1, '\0');                  // 分配日志缓冲区 (多留 1 字节给 '\0')
        glGetShaderInfoLog(s, len, nullptr, log.data()); // 读日志
        std::cerr << "[" << label << "] 编译失败:\n"
                  << log << "\n";
        std::exit(1);
    }
    return s; // 返回 shader id
}

// 编译并链接一个顶点/片元着色器程序 (图形管线用)。
static GLuint linkProgram(const std::string &vsPath, const std::string &fsPath)
{
    GLuint vs = compileShader(GL_VERTEX_SHADER, readText(vsPath), vsPath.c_str());   // 顶点
    GLuint fs = compileShader(GL_FRAGMENT_SHADER, readText(fsPath), fsPath.c_str()); // 片元
    GLuint prog = glCreateProgram();                                                 // 创建 program 对象
    glAttachShader(prog, vs);
    glAttachShader(prog, fs); // 把两个 shader 挂进去
    glLinkProgram(prog);      // 链接
    GLint ok = 0;
    glGetProgramiv(prog, GL_LINK_STATUS, &ok); // 查询链接结果
    if (!ok)
    { // 链接失败
        GLint len = 0;
        glGetProgramiv(prog, GL_INFO_LOG_LENGTH, &len);
        std::string log(len + 1, '\0');
        glGetProgramInfoLog(prog, len, nullptr, log.data());
        std::cerr << "链接失败:\n"
                  << log << "\n";
        std::exit(1);
    }
    glDeleteShader(vs);
    glDeleteShader(fs); // shader 对象已进 program, 可以删掉
    return prog;
}

// 编译并链接一个 compute shader 程序 (计算管线用)。
// Compute shader 只有一个 stage, 所以只有 attach 没有 linkProgram 那套顶点/片元组合。
static GLuint compileCompute(const std::string &path)
{
    GLuint s = compileShader(GL_COMPUTE_SHADER, readText(path), path.c_str()); // 编译
    GLuint p = glCreateProgram();                                              // 创建 program
    glAttachShader(p, s);
    glLinkProgram(p); // 挂载 + 链接
    GLint ok = 0;
    glGetProgramiv(p, GL_LINK_STATUS, &ok);
    if (!ok)
    { // 链接失败
        GLint len = 0;
        glGetProgramiv(p, GL_INFO_LOG_LENGTH, &len);
        std::string log(len + 1, '\0');
        glGetProgramInfoLog(p, len, nullptr, log.data());
        std::cerr << "compute 链接失败 (" << path << "):\n"
                  << log << "\n";
        std::exit(1);
    }
    glDeleteShader(s); // 删掉临时 shader
    return p;
}

// ---------------------------------------------------------------------------
// YUV420P 图像容器（带 stride 填充，模拟 ffmpeg 的 linesize）
// ---------------------------------------------------------------------------

// YUV420P(Planar) 的内存布局。
// "Planar" 指 Y、U、V 各自独立成一张平面, 而不是像 NV12 那样 U/V 交错。
// stride 是每行实际占用的字节数, 可能 > 有效宽度 (为了 SIMD 对齐) ——
// 这正是 ffmpeg 的 linesize 概念, 也是本 Demo 重点模拟的东西。
struct Image8
{
    int width = 0, height = 0;                 // 图像尺寸
    int chromaWidth = 0, chromaHeight = 0;     // 色度平面尺寸 (宽高各减半)
    int yStride = 0, uStride = 0, vStride = 0; // 各平面的行跨度(字节)
    std::vector<uint8_t> y, u, v;              // 三个平面的像素数据
};

// RGB8 -> YUV420P (BT.601 limited range)
// 转换公式与 shader 里的 yuv2rgb.comp 互为逆运算, 用来生成"已知答案"的输入。
static Image8 rgbToYuv420p(const std::vector<uint8_t> &rgb, int w, int h)
{
    Image8 img;
    img.width = w;
    img.height = h;
    img.chromaWidth = w / 2;      // 4:2:0 色度宽是亮度的 1/2
    img.chromaHeight = h / 2;     // 同理高
    img.yStride = alignUp(w, 32); // 模拟 ffmpeg 对齐填充 (32 字节对齐)
    img.uStride = alignUp(w / 2, 32);
    img.vStride = alignUp(w / 2, 32);

    // 按 stride 大小分配缓冲 (多出来的填充字节置 0)
    img.y.assign(img.yStride * h, 0);
    img.u.assign(img.uStride * img.chromaHeight, 0);
    img.v.assign(img.vStride * img.chromaHeight, 0);

    // RGB -> Y (BT.601 limited range)
    // limited range 约定: Y 的有效范围是 16-235, 而不是 0-255
    //   Y = 16 + (65.481*R + 128.553*G + 24.966*B) / 255
    // 系数来自 BT.601 的 Y' = 0.299R + 0.587G + 0.114B, 展开成 8bit 形式
    auto Yof = [&](int x, int y)
    {
        const uint8_t *p = &rgb[(size_t(y) * w + x) * 3]; // 定位到该像素的 RGB
        double R = p[0], G = p[1], B = p[2];
        double Y = 16.0 + (65.481 * R + 128.553 * G + 24.966 * B) / 255.0;
        // 钳到 limited range 的合法区间 [16, 235] 并四舍五入成整数
        return (uint8_t)std::lround(std::min(235.0, std::max(16.0, Y)));
    };

    // RGB -> U/V (色度), 对 2x2 的 4 个像素取平均 (4:2:0 色度下采样)
    //   U = 128 + (-37.797*R - 74.203*G + 112.000*B) / 255
    //   V = 128 + (112.000*R - 93.786*G - 18.214*B) / 255
    // 128 是色度的中点 (即"无色"时的值)
    auto UVof = [&](int x, int y)
    {
        double sU = 0, sV = 0; // 累加 4 个像素的 U/V
        for (int dy = 0; dy < 2; ++dy)
        { // 2 行
            for (int dx = 0; dx < 2; ++dx)
            { // 2 列
                const uint8_t *p = &rgb[((size_t)(y + dy) * w + (x + dx)) * 3];
                double R = p[0], G = p[1], B = p[2];
                sU += 128.0 + (-37.797 * R - 74.203 * G + 112.000 * B) / 255.0;
                sV += 128.0 + (112.000 * R - 93.786 * G - 18.214 * B) / 255.0;
            }
        }
        // 除以 4 求平均, 并钳到色度的合法区间 [16, 240]
        uint8_t U = (uint8_t)std::lround(std::min(240.0, std::max(16.0, sU / 4.0)));
        uint8_t V = (uint8_t)std::lround(std::min(240.0, std::max(16.0, sV / 4.0)));
        return std::make_pair(U, V); // 返回 (U, V)
    };

    // 逐行填充 Y 平面
    for (int y = 0; y < h; ++y)
        for (int x = 0; x < w; ++x)
            img.y[y * img.yStride + x] = Yof(x, y); // 关键: 用 stride 而不是 w 定位

    // 逐个填充 U/V 平面 (每个色度像素对应原图 2x2 区域)
    for (int cy = 0; cy < img.chromaHeight; ++cy)
        for (int cx = 0; cx < img.chromaWidth; ++cx)
        {
            auto uv = UVof(cx * 2, cy * 2);           // 对应原图的 (2cx, 2cy)
            img.u[cy * img.uStride + cx] = uv.first;  // 写 U
            img.v[cy * img.vStride + cx] = uv.second; // 写 V
        }
    return img;
}

// ---------------------------------------------------------------------------
// 测试图案：上=SMPTE 彩条，下=渐变+棋盘（便于肉眼发现色偏）
// ---------------------------------------------------------------------------

// 生成一张用于测试的 RGB 图。
// 设计意图:
//   上半部分 = 标准 SMPTE 彩条, 方便肉眼判断色偏/色阶错误
//   下半部分 = 渐变 + 棋盘格, 方便观察渐变断裂(banding)和通道错位
static std::vector<uint8_t> makeTestPattern(int w, int h,std::string infile)
{
    if (!infile.empty())
    {
        std::cout << infile << "\n\n";
        cv::Mat frame = cv::imread(infile);
        std::cout << "is empty: " << frame.empty() << "\n";
        std::cout << "size   : " << frame.cols << " x " << frame.rows << std::endl;

        // std::cout << "左上角 8x8 的 BGR 值:" << std::endl;
        // for (int y = 478; y < std::min(479, frame.rows); ++y)
        // {
        //     for (int x = 1563; x < std::min(1564, frame.cols); ++x)
        //     {
        //         cv::Vec3b p = frame.at<cv::Vec3b>(y, x);
        //         std::cout << "(" << (int)p[0] << "," << (int)p[1] << "," << (int)p[2] << ") ";
        //     }
        //     std::cout << std::endl;
        // }
        // 宽高必须是偶数，奇数时先补边
        if (frame.cols % 2 != 0 || frame.rows % 2 != 0)
        {
            cv::Mat padded;
            cv::copyMakeBorder(frame, padded,
                               0, frame.rows % 2, 0, frame.cols % 2,
                               cv::BORDER_REPLICATE);
            frame = padded;
        }
        w = frame.cols;
        h = frame.rows;
        // BGR转rgb
        std::vector<uint8_t> rgb((size_t)w * h * 3); // RGB888, 每像素 3 字节
        for (int y = 0; y < h; ++y)
        {
            for (int x = 0; x < w; ++x)
            {
                double r, g, b; // 目标颜色 (浮点便于做渐变)
                cv::Vec3b p = frame.at<cv::Vec3b>(y, x);

                size_t o = (size_t(y) * w + x) * 3;                                   // 该像素在 RGB 缓冲中的字节偏移
                rgb[o + 0] = (uint8_t)p[2]; // R
                rgb[o + 1] = (uint8_t)p[1]; // G
                rgb[o + 2] = (uint8_t)p[0]; // B
            }
        }
        //BGR转yuv
        cv::Mat i420;
        cv::cvtColor(frame, i420, cv::COLOR_BGR2YUV_I420);
        cv::Mat rgbSrc(h, w, CV_8UC3);
        std::cout << "i420 rows:" << h << " i420 cols: " << w << std::endl;
        const uint8_t *Yp = i420.data;
        const uint8_t *Up = Yp + w * h;
        const uint8_t *Vp = Up + w * h / 4;
        for (int y1 = 0; y1 < h; ++y1)
        {
            for (int x1 = 0; x1 < w; ++x1)
            {
                int Y = Yp[y1 * w + x1] - 16;
                int U = Up[(y1 / 2) * (w / 2) + (x1 / 2)] - 128;
                int V = Vp[(y1 / 2) * (w / 2) + (x1 / 2)] - 128;
                cv::Vec3b &p = rgbSrc.at<cv::Vec3b>(y1, x1);
                p[0] = cv::saturate_cast<uchar>(1.164 * Y + 1.596 * U);             // R
                p[1] = cv::saturate_cast<uchar>(1.164 * Y - 0.392 * U - 0.813 * V); // G
                p[2] = cv::saturate_cast<uchar>(1.164 * Y + 2.017 * V);             // B
            }
        }
        cv::imwrite("./out_test_rgb.png", rgbSrc);
        return rgb;
    }else{
        // SMPTE 彩条的 8 个标准颜色 (RGB)
        static const uint8_t bars[8][3] = {
            {255, 255, 255}, {255, 255, 0}, {0, 255, 255}, {0, 255, 0}, {255, 0, 255}, {255, 0, 0}, {0, 0, 255}, {0, 0, 0}};
        std::vector<uint8_t> rgb((size_t)w * h * 3); // RGB888, 每像素 3 字节
        for (int y = 0; y < h; ++y)
        {
            for (int x = 0; x < w; ++x)
            {
                double r, g, b; // 目标颜色 (浮点便于做渐变)
                if (y < h / 2)
                {                                     // 上半部分: 彩条
                    int idx = std::min(7, x * 8 / w); // 把宽度均分成 8 段
                    r = bars[idx][0];
                    g = bars[idx][1];
                    b = bars[idx][2];
                }
                else
                {                                               // 下半部分: 渐变 + 棋盘
                    double u = double(x) / w;                   // 水平方向归一化坐标
                    double v = double(y - h / 2) / (h - h / 2); // 垂直方向归一化坐标
                    r = 255.0 * u;
                    g = 255.0 * v;
                    b = 255.0 * (1 - u) * (1 - v); // 三通道渐变
                    if (((x / 32) + (y / 32)) % 2 == 0)
                    { // 32x32 的棋盘格
                        // 棋盘格处把颜色往中间灰 (127.5) 拉, 形成明暗交替
                        r = r * 0.5 + 127.5;
                        g = g * 0.5 + 127.5;
                        b = b * 0.5 + 127.5;
                    }
                }
                size_t o = (size_t(y) * w + x) * 3;                                   // 该像素在 RGB 缓冲中的字节偏移
                rgb[o + 0] = (uint8_t)std::lround(std::min(255.0, std::max(0.0, r))); // R
                rgb[o + 1] = (uint8_t)std::lround(std::min(255.0, std::max(0.0, g))); // G
                rgb[o + 2] = (uint8_t)std::lround(std::min(255.0, std::max(0.0, b))); // B
            }
        }
        return rgb;
    }
    
}

// ---------------------------------------------------------------------------
// 生成 remap 映射表：去桶形畸变 + 旋转（dst -> src）
// ---------------------------------------------------------------------------

// 生成 remap 的映射表。Y翻转，长宽不变
static std::vector<float> makeRemapMap(int w, int h)
{
    std::vector<float> map((size_t)w * h * 2);          // 每像素 2 个 float: (srcX, srcY)
    for (int y = 0; y < h; ++y)
    {
        for (int x = 0; x < w; ++x)
        {
            float dx = float(x)  / w;     // 归一化到 [0, 1], x 方向
            float dy = float(y) / h;     // 归一化到 [0, 1], y 方向
            // 归一化坐标转回像素坐标 (+中心)
            map[(size_t(y) * w + x) * 2 + 0] = dx * w; // srcX
            map[(size_t(y) * w + x) * 2 + 1] = (1.0-dy) * h; // srcY
        }
    }
    return map;
}
// 生成 remap 的映射表。
static std::vector<float> makeRemapMap2(int w, int h)
{
    std::vector<float> map((size_t)w * h * 2);          // 每像素 2 个 float: (srcX, srcY)
    for (int y = 0; y < h; ++y)
    {
        for (int x = 0; x < w; ++x)
        {
            float dx = float(x)  / (w/2);     // 归一化到 [0, 0.5], x 方向
            float dy = float(y) / h;     // 归一化到 [0, 1     ], y 方向
            map[(size_t(y) * w + x) * 2 + 0] = (dx>1.0f ? (dx-1.0f) : dx) * w; // srcX
            map[(size_t(y) * w + x) * 2 + 1] = dy * h; // srcY
        }
    }
    return map;
}
// ---------------------------------------------------------------------------
// CPU 参考实现（用于校验 GPU 结果）
// ---------------------------------------------------------------------------

// 在一个单通道平面上做双线性插值。
// 四个角点 + 插值权重 (fx, fy) 都在外部算好传进来。
static float sampleBilinearPlane(const std::vector<uint8_t> &plane, int stride,
                                 int x0, int y0, int x1, int y1, float fx, float fy)
{
    auto at = [&](int x, int y)
    { return float(plane[(size_t)y * stride + x]); }; // 取像素值
    // 双线性插值: 水平方向先插 (fx), 再垂直方向插 (fy)
    return (1 - fx) * (1 - fy) * at(x0, y0) + fx * (1 - fy) * at(x1, y0) + (1 - fx) * fy * at(x0, y1) + fx * fy * at(x1, y1);
}

// CPU 版 YUV -> RGB, 与 shaders/yuv2rgb.comp 做同样的事。
// 用来和 GPU 结果逐像素比对, 验证 shader 写对了没有。
static void cpuYuvToRgba(const Image8 &img, bool bilinearChroma,
                         int fullRange, int bt709, std::vector<uint8_t> &out)
{
    int w = img.width, h = img.height;
    out.assign((size_t)w * h * 4, 0); // RGBA 输出缓冲
    for (int y = 0; y < h; ++y)
    {
        for (int x = 0; x < w; ++x)
        {
            float Y = img.y[(size_t)y * img.yStride + x]; // 取亮度
            float U, V;                                   // 色度
            if (!bilinearChroma)
            { // 最近邻色度上采样
                // 4:2:0 里 2x2 的 4 个像素共用一组 U/V, 直接整除定位
                U = img.u[(size_t)(y / 2) * img.uStride + x / 2];
                V = img.v[(size_t)(y / 2) * img.vStride + x / 2];
            }
            else
            { // 双线性色度上采样
                // 对齐到色度像素中心: 目标像素 (x,y) 在色度图上的浮点坐标
                // (x+0.5)*0.5-0.5 保证采样点与色度像素中心对齐, 和 OpenCV/ffmpeg 语义一致
                float cx = (x + 0.5f) * 0.5f - 0.5f;
                float cy = (y + 0.5f) * 0.5f - 0.5f;
                int x0 = (int)std::floor(cx), y0 = (int)std::floor(cy); // 左上角整数坐标
                float fx = cx - x0, fy = cy - y0;                       // 小数部分 = 插值权重
                int x1 = std::min(x0 + 1, img.chromaWidth - 1);         // 右下角整数坐标
                int y1 = std::min(y0 + 1, img.chromaHeight - 1);
                x0 = std::max(0, std::min(x0, img.chromaWidth - 1)); // 钳边, 防越界
                y0 = std::max(0, std::min(y0, img.chromaHeight - 1));
                U = sampleBilinearPlane(img.u, img.uStride, x0, y0, x1, y1, fx, fy); // 插值 U
                V = sampleBilinearPlane(img.v, img.vStride, x0, y0, x1, y1, fx, fy); // 插值 V
            }
            double r, g, b; // RGB 结果
            if (fullRange == 1)
            { // ---- full range (JPEG/full) ----
                if (bt709 == 1)
                { // BT.709
                    r = Y + 1.574800 * (V - 128.0);
                    g = Y - 0.187324 * (U - 128.0) - 0.468124 * (V - 128.0);
                    b = Y + 1.855600 * (U - 128.0);
                }
                else
                { // BT.601
                    r = Y + 1.402000 * (V - 128.0);
                    g = Y - 0.344136 * (U - 128.0) - 0.714136 * (V - 128.0);
                    b = Y + 1.772000 * (U - 128.0);
                }
            }
            else
            { // ---- limited range (视频默认) ----
                // limited range 需要先把 Y 从 [16,235] 拉伸回 [0,255]
                // 系数 1.164383 = 255/219, 偏移 16 = 16*255/219
                double yy = 1.164383 * (Y - 16.0);
                if (bt709 == 1)
                { // BT.709
                    r = yy + 1.792741 * (V - 128.0);
                    g = yy - 0.213249 * (U - 128.0) - 0.532909 * (V - 128.0);
                    b = yy + 2.112402 * (U - 128.0);
                }
                else
                { // BT.601
                    r = yy + 1.596027 * (V - 128.0);
                    g = yy - 0.391762 * (U - 128.0) - 0.812968 * (V - 128.0);
                    b = yy + 2.017232 * (U - 128.0);
                }
            }
            size_t o = (size_t(y) * w + x) * 4;                                   // 输出缓冲中的像素偏移
            out[o + 0] = (uint8_t)std::lround(std::min(255.0, std::max(0.0, r))); // R
            out[o + 1] = (uint8_t)std::lround(std::min(255.0, std::max(0.0, g))); // G
            out[o + 2] = (uint8_t)std::lround(std::min(255.0, std::max(0.0, b))); // B
            out[o + 3] = 255;                                                     // A = 255 (不透明)
        }
    }
}

// CPU 版 remap (双线性), 与 shaders/remap.comp 做同样的事。
static void cpuRemap(const std::vector<uint8_t> &src, int w, int h,
                     const std::vector<float> &map, std::vector<uint8_t> &dst)
{
    dst.assign((size_t)w * h * 4, 0); // 输出缓冲
    for (int y = 0; y < h; ++y)
    {
        for (int x = 0; x < w; ++x)
        {
            float mx = map[(size_t(y) * w + x) * 2 + 0];     // 查表得到源坐标 srcX
            float my = map[(size_t(y) * w + x) * 2 + 1];     // 查表得到源坐标 srcY
            mx = std::min(std::max(mx, 0.0f), float(w - 1)); // 与 shader 一致：钳边
            my = std::min(std::max(my, 0.0f), float(h - 1));
            int x0 = (int)std::floor(mx), y0 = (int)std::floor(my);         // 左上角
            float fx = mx - x0, fy = my - y0;                               // 插值权重
            int x1 = std::min(x0 + 1, w - 1), y1 = std::min(y0 + 1, h - 1); // 右下角
            for (int c = 0; c < 4; ++c)
            { // 逐通道(RGBA)处理
                auto at = [&](int xx, int yy)
                { return float(src[((size_t)yy * w + xx) * 4 + c]); };
                float v = (1 - fx) * (1 - fy) * at(x0, y0) + fx * (1 - fy) * at(x1, y0) + (1 - fx) * fy * at(x0, y1) + fx * fy * at(x1, y1);
                dst[(size_t(y) * w + x) * 4 + c] =
                    (uint8_t)std::lround(std::min(255.0, std::max(0.0, double(v))));
            }
        }
    }
}

// ---------------------------------------------------------------------------
// 误差统计 & PPM 导出
// ---------------------------------------------------------------------------

// 逐像素比较 GPU 和 CPU 的结果, 打印误差统计。
// channels: 只比较前 N 个通道 (YUV->RGB 只比 RGB 3 个, remap 比 RGBA 4 个)
// 判定标准: maxDiff <= 1 就算正确 (差异只来自浮点舍入方向不同)
static void reportDiff(const char *name, const std::vector<uint8_t> &a,
                       const std::vector<uint8_t> &b, size_t pixels, int channels)
{
    int maxd = 0;
    long long sum = 0, cnt = 0, bad = 0; // 最大误差/误差和/计数/超差计数
    for (size_t i = 0; i < pixels; ++i)
    {
        for (int c = 0; c < channels; ++c)
        {
            int d = std::abs((int)a[i * 4 + c] - (int)b[i * 4 + c]); // 单个分量差
            maxd = std::max(maxd, d);
            sum += d;
            ++cnt; // 累加统计
            if (d > 1)
                ++bad; // 超过 1 就算"明显不一致"
        }
    }
    printf("  [%s] maxDiff=%d  meanDiff=%.4f  误差>1 的分量占比=%.3f%%\n",
           name, maxd, double(sum) / cnt, 100.0 * bad / cnt);
}

// 导出 PPM (P6, 二进制 RGB)。任何看图工具都能打开。
static void writePPM(const std::string &path, const std::vector<uint8_t> &rgba, int w, int h)
{
    FILE *f = fopen(path.c_str(), "wb"); // 二进制写模式
    if (!f)
    {
        std::cerr << "写文件失败: " << path << "\n";
        return;
    }
    fprintf(f, "P6\n%d %d\n255\n", w, h); // PPM 头: 魔数 + 宽高 + 最大值
    for (int y = 0; y < h; ++y)
        for (int x = 0; x < w; ++x)
            fwrite(&rgba[((size_t)y * w + x) * 4], 1, 3, f); // 只写 RGB 3 字节, 跳过 A
    fclose(f);
    std::cout << "  已导出: " << path << "\n";
}

// ---------------------------------------------------------------------------
// PNG 导出 (不依赖 zlib/stb: 用 stored deflate, 体积大但零依赖)
// ---------------------------------------------------------------------------

// 标准 CRC-32 (多项式 0xEDB88320), PNG 的每个 chunk 都要用。
// 第一次调用时用静态局部变量建好查找表, 之后就是查表。
static uint32_t crc32Of(const uint8_t *data, size_t len, uint32_t crc = 0xFFFFFFFFu)
{
    static uint32_t table[256]; // 查找表 (进程内只建一次)
    static bool init = false;
    if (!init)
    { // 懒初始化
        for (uint32_t n = 0; n < 256; ++n)
        {
            uint32_t c = n;
            for (int k = 0; k < 8; ++k)                            // 逐位处理 8 次
                c = (c & 1) ? (0xEDB88320u ^ (c >> 1)) : (c >> 1); // 标准 CRC 位运算
            table[n] = c;
        }
        init = true;
    }
    for (size_t i = 0; i < len; ++i) // 逐字节更新
        crc = table[(crc ^ data[i]) & 0xFF] ^ (crc >> 8);
    return crc;
}

// 往字节流里追加一个 4 字节大端整数 (PNG 里所有多字节整数都是大端)。
static void put32(std::vector<uint8_t> &v, uint32_t x)
{
    v.push_back(x >> 24);
    v.push_back(x >> 16);
    v.push_back(x >> 8);
    v.push_back(x);
}

// 写一个 PNG chunk: [长度][类型][数据][CRC32]
static void pngChunk(std::vector<uint8_t> &out, const char *type, const std::vector<uint8_t> &data)
{
    put32(out, (uint32_t)data.size());                 // 数据长度 (4 字节大端)
    std::vector<uint8_t> body(type, type + 4);         // 类型名 4 字节, 如 "IHDR"
    body.insert(body.end(), data.begin(), data.end()); // 拼上数据
    out.insert(out.end(), body.begin(), body.end());   // 写入 "类型+数据"
    // CRC 覆盖 "类型+数据", 最后异或 0xFFFFFFFF
    uint32_t c = crc32Of(body.data(), body.size()) ^ 0xFFFFFFFFu;
    put32(out, c); // 追加 CRC
}

// 导出 PNG。输入是 RGBA, 输出是 RGB (丢掉 alpha)。
static void writePNG(const std::string &path, const std::vector<uint8_t> &rgba, int w, int h)
{
    // 原始扫描线: 每行 1 字节 filter(type=0) + RGB
    std::vector<uint8_t> raw;
    raw.reserve((size_t)h * (1 + (size_t)w * 3)); // 预留: 每行 1 + w*3 字节
    for (int y = 0; y < h; ++y)
    {
        raw.push_back(0);                                // filter byte = 0 (None, 不做行内预测)
        const uint8_t *row = &rgba[(size_t)y * w * 4];   // 该行的 RGBA 起点
        raw.insert(raw.end(), row, row + (size_t)w * 3); // 只取前 w*3 字节 (RGB)
    }

    // zlib 容器: 0x78 0x01 + stored deflate blocks + adler32
    // "stored" 是 deflate 的一种块类型: 不压缩, 原样存数据。
    // 好处是零依赖 (不需要 zlib), 代价是文件大 (PNG 体积 ≈ 原始像素大小)。
    std::vector<uint8_t> z;
    z.push_back(0x78);
    z.push_back(0x01); // zlib 头: CMF/FLG
    size_t pos = 0;
    while (pos < raw.size())
    {
        size_t n = std::min<size_t>(65535, raw.size() - pos); // 每个块最多 65535 字节
        bool last = (pos + n == raw.size());                  // 是否最后一块
        z.push_back(last ? 1 : 0);                            // BFINAL(1bit) + BTYPE=00(2bit, stored)
        z.push_back(n & 0xFF);
        z.push_back(n >> 8); // LEN: 数据长度 (小端)
        z.push_back(~n & 0xFF);
        z.push_back((~n >> 8) & 0xFF);                               // NLEN: LEN 的按位取反 (校验用)
        z.insert(z.end(), raw.begin() + pos, raw.begin() + pos + n); // 原样写入数据
        pos += n;
    }
    // Adler-32 校验和 (zlib 流的尾部)
    uint32_t a = 1, b = 0;
    for (uint8_t byte : raw)
    {
        a = (a + byte) % 65521;
        b = (b + a) % 65521;
    }
    put32(z, (b << 16) | a); // 高 16 位是 b, 低 16 位是 a

    // 组装整个 PNG 文件
    std::vector<uint8_t> out = {0x89, 'P', 'N', 'G', 0x0D, 0x0A, 0x1A, 0x0A}; // PNG 签名
    std::vector<uint8_t> ihdr;                                                // IHDR: 图像基本信息
    put32(ihdr, (uint32_t)w);
    put32(ihdr, (uint32_t)h);    // 宽、高 (各 4 字节大端)
    ihdr.push_back(8);           // bit depth: 每通道 8 位
    ihdr.push_back(2);           // color type: 2 = truecolor RGB
    ihdr.push_back(0);           // compression method: 0 = deflate
    ihdr.push_back(0);           // filter method: 0 = 自适应
    ihdr.push_back(0);           // interlace method: 0 = 不隔行
    pngChunk(out, "IHDR", ihdr); // 写 IHDR
    pngChunk(out, "IDAT", z);    // 写像素数据
    pngChunk(out, "IEND", {});   // 写结束标志 (无数据)

    FILE *f = fopen(path.c_str(), "wb");
    if (!f)
    {
        std::cerr << "写文件失败: " << path << "\n";
        return;
    }
    fwrite(out.data(), 1, out.size(), f); // 一次性写出整个文件
    fclose(f);
    std::cout << "  已导出: " << path << "\n";
}

// ---------------------------------------------------------------------------
// 主流程
// ---------------------------------------------------------------------------

// ---------------------------------------------------------------------------
// GL 上下文: 两套后端, 接口一致
//   - GLFW (默认): 需要 X11, 带窗口, 适合本地开发
//   - EGL (USE_EGL): 纯 headless, 不需要 X11/GLFW, 适合服务器
// ---------------------------------------------------------------------------

// 窗口显示模式: 1 = 色彩空间转换后, 2 = remap 后, 3 = 原始 RGB
// 必须是全局变量: GLFW 键盘回调要转成普通函数指针, 无法捕获 lambda
static int g_displayMode = 2;

// headless: 不显示窗口, 计算完直接导出图片退出
static bool g_headless = false;

#ifndef USE_EGL
// GLFW 键盘回调: 按键切换显示内容, ESC 退出。
// GLFW 的回调签名是普通函数指针, 不能捕获 lambda 里的局部变量,
// 所以 g_displayMode 必须是全局变量。
static void onKey(GLFWwindow *w, int key, int, int)
{
    if (key == GLFW_KEY_ESCAPE)
        glfwSetWindowShouldClose(w, GLFW_TRUE); // ESC 关闭窗口
    if (key == GLFW_KEY_1)
        g_displayMode = 1; // 1 = YUVtoRGB 结果
    if (key == GLFW_KEY_2)
        g_displayMode = 2; // 2 = remap 结果
    if (key == GLFW_KEY_3)
        g_displayMode = 3; // 3 = 原始 RGB
}
#endif

// 统一的上下文句柄 (两套后端各用各的变量, 但对外接口一致)
#ifdef USE_EGL
static EGLDisplay g_dpy = EGL_NO_DISPLAY;  // EGL 显示
static EGLContext g_ctx = EGL_NO_CONTEXT;  // EGL 上下文 (GL 状态机)
static EGLSurface g_surf = EGL_NO_SURFACE; // EGL 表面 (headless 用 16x16 pbuffer)
#else
static GLFWwindow *g_win = nullptr; // GLFW 窗口 (同时持有 GL 上下文)
#endif

// 创建上下文。headless=true 时不开窗口(EGL 后端恒为 headless)。
static bool initContext(int W, int H, bool headless)
{
#ifdef USE_EGL
    (void)W;
    (void)H;
    (void)headless; // EGL 后端恒为 headless, 尺寸用不到

    // ---------- EGL headless: 用 pbuffer surface, 不依赖 X11/Wayland ----------
    // 优先 surfaceless 平台(EGL 1.5 / EGL_EXT_platform_base), 拿不到再退回默认显示
    g_dpy = EGL_NO_DISPLAY;
    // EGL_PLATFORM_SURFACELESS 与 EGL_PLATFORM_SURFACELESS_MESA 同值(0x31DD),
    // 老版本 eglext.h 只认后者, 故统一用一个常量
    auto getPlatformDisplay =
        (PFNEGLGETPLATFORMDISPLAYEXTPROC)eglGetProcAddress("eglGetPlatformDisplayEXT");
    if (getPlatformDisplay) // 扩展版入口存在才用
        g_dpy = getPlatformDisplay(EGL_PLATFORM_SURFACELESS, EGL_DEFAULT_DISPLAY, nullptr);
    if (g_dpy == EGL_NO_DISPLAY) // 拿不到就用默认显示
        g_dpy = eglGetDisplay(EGL_DEFAULT_DISPLAY);
    if (g_dpy == EGL_NO_DISPLAY)
    { // 还是失败
        std::cerr << "eglGetDisplay 失败 (没装 libEGL? 试试 EGL_PLATFORM=surfaceless)\n";
        return false;
    }
    EGLint major = 0, minor = 0;
    if (!eglInitialize(g_dpy, &major, &minor))
    { // 初始化 EGL, 拿到版本号
        std::cerr << "eglInitialize 失败\n";
        return false;
    }
    if (!eglBindAPI(EGL_OPENGL_API))
    { // 绑定 OpenGL API (而不是 OpenGL ES)
        std::cerr << "eglBindAPI(EGL_OPENGL_API) 失败\n";
        return false;
    }
    // 选择 config: 需要 pbuffer surface + 支持 OpenGL + RGBA 各 8 位
    const EGLint cfgAttr[] = {
        EGL_SURFACE_TYPE, EGL_PBUFFER_BIT,
        EGL_RENDERABLE_TYPE, EGL_OPENGL_BIT,
        EGL_RED_SIZE, 8, EGL_GREEN_SIZE, 8, EGL_BLUE_SIZE, 8, EGL_ALPHA_SIZE, 8,
        EGL_NONE};
    EGLConfig cfg = nullptr;
    EGLint numCfg = 0;
    if (!eglChooseConfig(g_dpy, cfgAttr, &cfg, 1, &numCfg) || numCfg < 1)
    {
        std::cerr << "eglChooseConfig 失败\n";
        return false;
    }

    // 上下文版本降级链:
    //   服务器无 GPU 时 Mesa 退回软件渲染, 老 swrast 只支持 GL 3.0,
    //   直接要 4.3 core 会被拒。这里从高到低逐个尝试。
    struct CtxReq
    {
        int major, minor;
        EGLint profile;
        const char *desc;
    };
    const CtxReq reqs[] = {
        {4, 3, EGL_CONTEXT_OPENGL_CORE_PROFILE_BIT, "4.3 core"},
        {4, 1, EGL_CONTEXT_OPENGL_CORE_PROFILE_BIT, "4.1 core"},
        {3, 3, EGL_CONTEXT_OPENGL_CORE_PROFILE_BIT, "3.3 core"},
        {0, 0, 0, "默认(兼容)"},
    };
    for (const auto &r : reqs)
    { // 从最严格的 4.3 core 开始试
        EGLint ctxAttr[] = {
            EGL_CONTEXT_MAJOR_VERSION, r.major,
            EGL_CONTEXT_MINOR_VERSION, r.minor,
            EGL_CONTEXT_OPENGL_PROFILE_MASK, r.profile,
            EGL_NONE};
        g_ctx = eglCreateContext(g_dpy, cfg, EGL_NO_CONTEXT, ctxAttr);
        if (g_ctx != EGL_NO_CONTEXT)
        { // 成功就用这个版本
            std::cout << "EGL " << major << "." << minor
                      << "  上下文: " << r.desc << "\n";
            break;
        }
    }
    if (g_ctx == EGL_NO_CONTEXT)
    { // 所有版本都失败
        std::cerr << "eglCreateContext 失败 (所有版本都试过了, 最低要求 GL 3.3)\n";
        return false;
    }

    // 创建一个 16x16 的 pbuffer surface 作为绘制目标 (很小即可, 我们都画到 FBO 里)
    const EGLint pbAttr[] = {EGL_WIDTH, 16, EGL_HEIGHT, 16, EGL_NONE};
    g_surf = eglCreatePbufferSurface(g_dpy, cfg, pbAttr);
    if (g_surf == EGL_NO_SURFACE)
    {
        std::cerr << "eglCreatePbufferSurface 失败\n";
        return false;
    }
    if (!eglMakeCurrent(g_dpy, g_surf, g_surf, g_ctx))
    { // 绑定上下文到当前线程
        std::cerr << "eglMakeCurrent 失败\n";
        return false;
    }
    std::cout << "EGL " << major << "." << minor << " (headless, 无窗口)\n";
    return true;
#else
    // ---------- GLFW 后端 ----------
    // headless 模式: 不需要可见窗口, 用 GLFW 3.4 的 NULL platform
    // (GLFW_PLATFORM_NULL), 只要一个 offscreen GL context 即可跑 Compute Shader
#if GLFW_VERSION_MAJOR > 3 || (GLFW_VERSION_MAJOR == 3 && GLFW_VERSION_MINOR >= 4)
#define HAVE_GLFW_NULL_PLATFORM 1
#else
#define HAVE_GLFW_NULL_PLATFORM 0
#endif
    if (headless)
    {
#if HAVE_GLFW_NULL_PLATFORM
        glfwInitHint(GLFW_PLATFORM, GLFW_PLATFORM_NULL); // 告诉 GLFW 不要创建任何窗口
#else
        std::cerr << "警告: GLFW < 3.4, 无 NULL 平台支持, headless 模式可能失败\n"
                     "      (改用 xvfb-run, 或改用 -DUSE_EGL=ON 走 EGL 后端)\n";
#endif
    }
    if (!glfwInit())
    { // 初始化 GLFW (需要 X11)
        std::cerr << "glfwInit 失败 (无 X11? 试试 xvfb-run 或 -DUSE_EGL=ON)\n";
        return false;
    }
    // 指定要的 OpenGL 版本和 profile
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 4);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
    glfwWindowHint(GLFW_OPENGL_FORWARD_COMPAT, GLFW_TRUE);

    g_win = glfwCreateWindow(W, H, "Compute Image Demo", nullptr, nullptr);
    if (!g_win)
    { // 建窗口失败 (通常是 GL 版本不够)
        std::cerr << "创建窗口失败 (需要 OpenGL 4.3; macOS 不支持 Compute Shader)\n";
        return false;
    }
    glfwMakeContextCurrent(g_win); // 激活这个窗口的 GL 上下文
    if (!headless)
        glfwSwapInterval(1); // 开启垂直同步 (headless 不需要)
    return true;
#endif
}

// 销毁上下文, 释放资源。
static void shutdownContext()
{
#ifdef USE_EGL
    if (g_dpy != EGL_NO_DISPLAY)
    {
        eglMakeCurrent(g_dpy, EGL_NO_SURFACE, EGL_NO_SURFACE, EGL_NO_CONTEXT); // 先解绑
        if (g_surf != EGL_NO_SURFACE)
            eglDestroySurface(g_dpy, g_surf); // 销毁表面
        if (g_ctx != EGL_NO_CONTEXT)
            eglDestroyContext(g_dpy, g_ctx); // 销毁上下文
        eglTerminate(g_dpy);                 // 终止 EGL
    }
#else
    glfwTerminate(); // GLFW 一次性清理所有资源
#endif
}

// ---------------------------------------------------------------------------
// 主函数
// ---------------------------------------------------------------------------

int main(int argc, char **argv)
{
    // ---------- 解析命令行参数 ----------
    int W = 1920, H = 1080;         // 默认分辨率
    std::string outPrefix = "out"; // 输出文件名前缀
    std::string infile = "";
    bool bilinearChroma = true;   // 默认双线性色度上采样
    int fullRange = 0, bt709 = 0; // 默认 limited range + BT.601

    if (argc > 1)
        W = std::atoi(argv[1]); // 宽
    if (argc > 2)
        H = std::atoi(argv[2]); // 高
    if (argc > 3)
        outPrefix = argv[3]; // 输出前缀
    if (argc > 4)
        bilinearChroma = (std::atoi(argv[4]) != 0); // 色度上采样方式
    if (argc > 5)
        fullRange = std::atoi(argv[5]); // 范围
    if (argc > 6)
        bt709 = std::atoi(argv[6]); // 矩阵
    if (argc > 7)
        infile = argv[7]; // 矩阵

    // 扫描开关式参数: --headless (不开窗口, 算完直接退出)
    for (int i = 1; i < argc; ++i)
    {
        if (std::string(argv[i]) == "--headless")
            g_headless = true;
    }
#ifdef USE_EGL
    g_headless = true; // EGL 后端本身就是 headless
#endif

    // 打印运行参数, 方便对照输出
    std::cout << "=== Compute Shader 图像处理 Demo ===\n"
              << "分辨率: " << W << "x" << H
              << "  色度上采样: " << (bilinearChroma ? "双线性" : "最近邻")
              << "  范围: " << (fullRange ? "full" : "limited")
              << "  矩阵: " << (bt709 ? "BT.709" : "BT.601") << "\n\n";

    // ---------- 准备源数据 ----------
    auto rgbSrc = makeTestPattern(W, H,infile); // 生成测试图案 (RGB888)

    Image8 yuv = rgbToYuv420p(rgbSrc, W, H); // 转成 YUV420P (带 stride)
    std::cout << "源图像已生成: Y=" << yuv.yStride << "x" << H
              << "  U=" << yuv.uStride << "x" << yuv.chromaHeight
              << "  V=" << yuv.vStride << "x" << yuv.chromaHeight << " (含 stride 填充)\n";

    // ---------- GL 上下文初始化 ----------
    if (!initContext(W, H, g_headless))
    {
        shutdownContext();
        return 1; // 建不起来就退出
    }

    // 打印渲染器信息 (能看出是 llvmpipe 还是真 GPU)
    std::cout << "运行模式   : " << (g_headless ? "headless (无窗口, 直接导出图片)" : "窗口模式")
              << "\n"
              << "GL Renderer : " << glGetString(GL_RENDERER) << "\n"
              << "GL Version  : " << glGetString(GL_VERSION) << "\n\n";

    // ---------- 创建纹理 ----------
    // 通用创建函数: 指定内部格式/尺寸/上传格式/数据类型/初始数据
    auto makeTex = [&](GLenum internal, int w, int h, GLenum fmt, GLenum type, const void *data)
    {
        GLuint t = 0;
        glGenTextures(1, &t);                             // 生成纹理名
        glBindTexture(GL_TEXTURE_2D, t);                  // 绑定到当前纹理单元
        glTexStorage2D(GL_TEXTURE_2D, 1, internal, w, h); // 分配不可变存储 (GL 4.2+)
        if (data)
            glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, w, h, fmt, type, data); // 上传初始数据
        // 全部用最近邻 + 钳边: 我们用 texelFetch 手动做双线性, 不让硬件过滤
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
        return t; // 返回纹理名
    };

    // Y/U/V 三张 R8 纹理 (R8 = 单通道 8bit 归一化, 采样得到 [0,1] 浮点)
    GLuint texY = makeTex(GL_R8, W, H, GL_RED, GL_UNSIGNED_BYTE, nullptr);
    GLuint texU = makeTex(GL_R8, W / 2, H / 2, GL_RED, GL_UNSIGNED_BYTE, nullptr);
    GLuint texV = makeTex(GL_R8, W / 2, H / 2, GL_RED, GL_UNSIGNED_BYTE, nullptr);

    // ★ 关键: 用 GL_UNPACK_ROW_LENGTH 告诉 GL 真实的行宽 (stride),
    //   这样上传时不需要逐行 memcpy 去掉填充字节。
    glPixelStorei(GL_UNPACK_ALIGNMENT, 1);            // 字节对齐设为 1 (R8 单字节本来也对齐)
    glPixelStorei(GL_UNPACK_ROW_LENGTH, yuv.yStride); // Y 平面的真实行宽
    glBindTexture(GL_TEXTURE_2D, texY);
    glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, W, H, GL_RED, GL_UNSIGNED_BYTE, yuv.y.data());

    glPixelStorei(GL_UNPACK_ROW_LENGTH, yuv.uStride); // U 平面的真实行宽
    glBindTexture(GL_TEXTURE_2D, texU);
    glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, W / 2, H / 2, GL_RED, GL_UNSIGNED_BYTE, yuv.u.data());

    glPixelStorei(GL_UNPACK_ROW_LENGTH, yuv.vStride); // V 平面的真实行宽
    glBindTexture(GL_TEXTURE_2D, texV);
    glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, W / 2, H / 2, GL_RED, GL_UNSIGNED_BYTE, yuv.v.data());
    glPixelStorei(GL_UNPACK_ROW_LENGTH, 0); // 复位, 免得影响后续上传
    checkGL("upload YUV");

    // 输出纹理 + 映射表纹理
    GLuint texRGB = makeTex(GL_RGBA8, W, H, GL_RGBA, GL_UNSIGNED_BYTE, nullptr);   // 阶段①输出
    GLuint texRemap = makeTex(GL_RGBA8, W, H, GL_RGBA, GL_UNSIGNED_BYTE, nullptr); // 阶段②输出
    // auto mapData = makeRemapMap(W, H);// 生成 remap 映射表 Y翻转
    auto mapData = makeRemapMap2(W, H);  // 生成 remap 映射表 宽扩大一倍，Y不变
    // RG32F = 两通道浮点, 每像素存 (srcX, srcY)
    GLuint texMap = makeTex(GL_RG32F, W, H, GL_RG, GL_FLOAT, mapData.data());

    // 原图（RGB），用于界面上对照显示
    GLuint texOrig = makeTex(GL_RGBA8, W, H, GL_RGBA, GL_UNSIGNED_BYTE, nullptr);
    {
        // 把 RGB888 转成 RGBA888 (补 alpha=255)
        std::vector<uint8_t> rgba((size_t)W * H * 4);
        for (size_t i = 0; i < (size_t)W * H; ++i)
        {
            rgba[i * 4 + 0] = rgbSrc[i * 3 + 0]; // R
            rgba[i * 4 + 1] = rgbSrc[i * 3 + 1]; // G
            rgba[i * 4 + 2] = rgbSrc[i * 3 + 2]; // B
            rgba[i * 4 + 3] = 255;               // A
        }
        glBindTexture(GL_TEXTURE_2D, texOrig);
        glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, W, H, GL_RGBA, GL_UNSIGNED_BYTE, rgba.data());
    }

    // ---------- FBO (帧缓冲对象) ----------
    // 用途: 把 compute shader 的输出 (image2D) 当作纹理读回来 (glReadPixels)。
    // 每个输出纹理配一个 FBO, 这样就能像普通纹理一样从中读取。
    auto makeFbo = [&](GLuint tex)
    {
        GLuint fbo = 0;
        glGenFramebuffers(1, &fbo);                                                          // 创建 FBO
        glBindFramebuffer(GL_FRAMEBUFFER, fbo);                                              // 绑定
        glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, tex, 0); // 挂纹理
        if (glCheckFramebufferStatus(GL_FRAMEBUFFER) != GL_FRAMEBUFFER_COMPLETE)
            std::cerr << "FBO 不完整!\n"; // 检查完整性
        return fbo;
    };
    GLuint fboRGB = makeFbo(texRGB);     // 读回阶段①的结果
    GLuint fboRemap = makeFbo(texRemap); // 读回阶段②的结果

    // ---------- 编译 shader ----------
    GLuint csYuv = compileCompute(findShader("yuv2rgb.comp"));                                // 计算着色器①
    GLuint csRemap = compileCompute(findShader("remap.comp"));                                // 计算着色器②
    GLuint progDisplay = linkProgram(findShader("display.vert"), findShader("display.frag")); // 显示用

    // work group 数量 = 向上取整(像素数 / group大小)
    // local_size 是 16x16, 所以 group 数要覆盖到最后一个不完整的块
    const int GX = (W + 15) / 16;
    const int GY = (H + 15) / 16;

    // ================= ① YUVtoRGB =================
    glUseProgram(csYuv); // 激活计算程序
    // 把三张纹理绑到 texture unit 0/1/2, 并告诉 shader 各自的 unit 号
    glActiveTexture(GL_TEXTURE0);
    glBindTexture(GL_TEXTURE_2D, texY);
    glActiveTexture(GL_TEXTURE1);
    glBindTexture(GL_TEXTURE_2D, texU);
    glActiveTexture(GL_TEXTURE2);
    glBindTexture(GL_TEXTURE_2D, texV);
    glUniform1i(glGetUniformLocation(csYuv, "texY"), 0);
    glUniform1i(glGetUniformLocation(csYuv, "texU"), 1);
    glUniform1i(glGetUniformLocation(csYuv, "texV"), 2);
    // 传入参数
    glUniform1i(glGetUniformLocation(csYuv, "uWidth"), W);
    glUniform1i(glGetUniformLocation(csYuv, "uHeight"), H);
    glUniform1i(glGetUniformLocation(csYuv, "uFullRange"), fullRange);
    glUniform1i(glGetUniformLocation(csYuv, "uBT709"), bt709);
    glUniform1i(glGetUniformLocation(csYuv, "uBilinearChroma"), bilinearChroma ? 1 : 0);

    // 把输出纹理绑到 image unit 3 (对应 shader 里 layout(binding = 3) 的 outRGB)
    bindImageTexture(3, texRGB, GL_RGBA8);
    glDispatchCompute(GX, GY, 1); // 启动计算: GX*GY 个 work group, z 维为 1
    // ★ 内存屏障: 保证 image 写入对后续的 texture 采样和 FBO 读取可见
    glMemoryBarrier(GL_SHADER_IMAGE_ACCESS_BARRIER_BIT | // image2D 写入 → 后续访问
                    GL_TEXTURE_FETCH_BARRIER_BIT |       // 着色器里的 texture 采样
                    GL_FRAMEBUFFER_BARRIER_BIT);         // 后续 FBO 操作
    glFinish();                                          // 等 GPU 干完 (否则读回可能是旧数据)
    checkGL("yuv2rgb dispatch");

    // 读回结果
    std::vector<uint8_t> gpuRGB((size_t)W * H * 4);
    glBindFramebuffer(GL_FRAMEBUFFER, fboRGB);                          // 绑定 FBO
    glReadPixels(0, 0, W, H, GL_RGBA, GL_UNSIGNED_BYTE, gpuRGB.data()); // 读整个图像
    checkGL("readback rgb");
    // 注意: FBO 纹理的第 0 行 = 图像首行, 读出来直接写文件即为正立图, 无需再翻转

    // 与 CPU 参考实现比对
    std::vector<uint8_t> cpuRGB;
    cpuYuvToRgba(yuv, bilinearChroma, fullRange, bt709, cpuRGB);
    std::cout << "① YUV420P -> RGB\n";
    reportDiff("YUVtoRGB", gpuRGB, cpuRGB, (size_t)W * H, 3); // 只比 RGB 三个通道

    // ================= ② remap =================
    glUseProgram(csRemap);
    // 关键: 上一阶段 texRGB 绑在 image unit 3 上, 现在又要把它当纹理采样
    // (texture unit 0)。同一纹理同时绑给 image unit 和 sampled texture unit
    // 属于 feedback loop, 行为未定义, 部分驱动会直接报错。
    // 这里先解绑 image unit 3, 再作为普通纹理使用。
    glBindImageTexture(3, 0, 0, GL_FALSE, 0, GL_READ_WRITE, GL_RGBA8);
    glActiveTexture(GL_TEXTURE0);
    glBindTexture(GL_TEXTURE_2D, texRGB); // 源图
    glActiveTexture(GL_TEXTURE1);
    glBindTexture(GL_TEXTURE_2D, texMap); // 映射表
    glUniform1i(glGetUniformLocation(csRemap, "uSrc"), 0);
    glUniform1i(glGetUniformLocation(csRemap, "uMap"), 1);
    glUniform2i(glGetUniformLocation(csRemap, "uSize"), W, H);

    // 输出纹理绑到 image unit 2 (对应 shader 里 layout(binding = 2) 的 uDst)
    bindImageTexture(2, texRemap, GL_RGBA8);
    glDispatchCompute(GX, GY, 1); // 启动计算
    glMemoryBarrier(GL_SHADER_IMAGE_ACCESS_BARRIER_BIT |
                    GL_TEXTURE_FETCH_BARRIER_BIT |
                    GL_FRAMEBUFFER_BARRIER_BIT);
    glFinish();
    checkGL("remap dispatch");

    // 读回结果
    std::vector<uint8_t> gpuRemap((size_t)W * H * 4);
    glBindFramebuffer(GL_FRAMEBUFFER, fboRemap);
    glReadPixels(0, 0, W, H, GL_RGBA, GL_UNSIGNED_BYTE, gpuRemap.data());
    checkGL("readback remap");

    // 与 CPU 参考实现比对 (注意: CPU 版用的是 CPU 算出的 rgb, 而非 GPU 的)
    std::vector<uint8_t> cpuRemapped;
    cpuRemap(cpuRGB, W, H, mapData, cpuRemapped);
    std::cout << "② remap (双线性)\n";
    reportDiff("remap", gpuRemap, cpuRemapped, (size_t)W * H, 4); // 比 RGBA 四个通道

    // ================= ③ 计时 =================
    // 每个阶段跑 100 次取平均, 减少单次抖动的影响。
    // 注意计时必须以 glFinish() 收尾: glDispatchCompute 只是把命令塞进命令队列,
    // 立刻取时间的话量到的只是"提交耗时"而不是"GPU 实际计算耗时"。
    {
        // ---- YUVtoRGB ----
        glUseProgram(csYuv);
        glActiveTexture(GL_TEXTURE0);
        glBindTexture(GL_TEXTURE_2D, texY);
        glActiveTexture(GL_TEXTURE1);
        glBindTexture(GL_TEXTURE_2D, texU);
        glActiveTexture(GL_TEXTURE2);
        glBindTexture(GL_TEXTURE_2D, texV);
        bindImageTexture(3, texRGB, GL_RGBA8);               // 重新绑回 image unit 3
        glFinish();                                          // 先清空流水线, 让计时只含计算本身
        auto t0 = std::chrono::high_resolution_clock::now(); // 起始时间
        for (int i = 0; i < 100; ++i)                        // 跑 100 次取平均
            glDispatchCompute(GX, GY, 1);
        glFinish();                                          // 等全部完成
        auto t1 = std::chrono::high_resolution_clock::now(); // 结束时间
        double ms = std::chrono::duration<double, std::milli>(t1 - t0).count() / 100.0;
        std::cout << "\n③ YUVtoRGB 耗时: " << ms << " ms/帧\n";

        // ---- remap ----
        // 复用阶段②的绑定状态: texRGB 作为纹理采样(unit 0), texMap 作为纹理采样(unit 1),
        // texRemap 作为 image 写入(unit 2)。
        // ★ 必须先解绑 image unit 3: 上面 YUVtoRGB 计时把 texRGB 绑在了 image unit 3 上,
        //   而这里又要把它当纹理采样 —— 同一纹理同时绑给 image unit 和 sampled
        //   texture unit 属于 feedback loop, 行为未定义, 部分驱动会直接报错。
        glBindImageTexture(3, 0, 0, GL_FALSE, 0, GL_READ_WRITE, GL_RGBA8);
        glUseProgram(csRemap);
        glActiveTexture(GL_TEXTURE0);
        glBindTexture(GL_TEXTURE_2D, texRGB);
        glActiveTexture(GL_TEXTURE1);
        glBindTexture(GL_TEXTURE_2D, texMap);
        bindImageTexture(2, texRemap, GL_RGBA8);             // 输出绑到 image unit 2
        glFinish();                                          // 清空流水线
        auto t2 = std::chrono::high_resolution_clock::now(); // 起始时间
        for (int i = 0; i < 100; ++i)                        // 跑 100 次取平均
            glDispatchCompute(GX, GY, 1);
        glFinish();                                          // 等全部完成
        auto t3 = std::chrono::high_resolution_clock::now(); // 结束时间
        double msRemap = std::chrono::duration<double, std::milli>(t3 - t2).count() / 100.0;
        std::cout << "   remap  耗时: " << msRemap << " ms/帧\n";
    }

    // ---------- 导出 ----------
    // 同时导出 PPM 和 PNG 两种格式
    writePPM(outPrefix + "_rgb.ppm", gpuRGB, W, H);          // GPU 的 YUV->RGB 结果
    writePPM(outPrefix + "_remap.ppm", gpuRemap, W, H);      // GPU 的 remap 结果
    writePPM(outPrefix + "_cpu_ref.ppm", cpuRemapped, W, H); // CPU 参考结果
    writePNG(outPrefix + "_rgb.png", gpuRGB, W, H);
    writePNG(outPrefix + "_remap.png", gpuRemap, W, H);
    writePNG(outPrefix + "_cpu_ref.png", cpuRemapped, W, H);

    // ---------- 渲染循环 (headless 模式跳过, 直接退出) ----------
    if (g_headless)
    {
#ifdef USE_EGL
        (void)g_displayMode; // EGL 后端无窗口交互
#endif
        std::cout << "\nheadless 模式: 图片已导出, 退出。\n";
        shutdownContext();
        return 0; // 服务器模式: 算完就走
    }

    // ---------- 窗口模式: 显示结果 ----------
    glBindFramebuffer(GL_FRAMEBUFFER, 0); // 绑回默认帧缓冲 (窗口)
    glViewport(0, 0, W, H);               // 视口 = 窗口大小
    GLuint vao = 0;
    glGenVertexArrays(1, &vao);
    glBindVertexArray(vao);    // 绑定一个 VAO
    glUseProgram(progDisplay); // 激活显示程序

    // 显示阶段要把 texRGB / texRemap 当普通纹理采样, 先把它们的 image unit 绑解开
    // (同一纹理不能同时绑给 image unit 和 sampled texture unit, 否则是 feedback loop)
    glBindImageTexture(2, 0, 0, GL_FALSE, 0, GL_READ_WRITE, GL_RGBA8);
    glBindImageTexture(3, 0, 0, GL_FALSE, 0, GL_READ_WRITE, GL_RGBA8);

    std::cout << "\n按 1 = YUVtoRGB 结果 | 2 = remap 结果 | 3 = 原始 RGB | ESC 退出\n";

#ifndef USE_EGL
    glfwSetKeyCallback(g_win, onKey); // 注册键盘回调
    while (!glfwWindowShouldClose(g_win))
    {                                            // 主循环
        glClearColor(0.10f, 0.10f, 0.12f, 1.0f); // 深灰背景
        glClear(GL_COLOR_BUFFER_BIT);            // 清屏

        // 按当前模式选要显示的纹理
        GLuint show = (g_displayMode == 1)   ? texRGB
                      : (g_displayMode == 2) ? texRemap
                                             : texOrig;
        glActiveTexture(GL_TEXTURE0);
        glBindTexture(GL_TEXTURE_2D, show);                        // 绑到 unit 0
        glUniform1i(glGetUniformLocation(progDisplay, "uTex"), 0); // 告诉 shader unit 号

        glDrawArrays(GL_TRIANGLES, 0, 3); // 画 3 个顶点 = 一个全屏三角形
        glfwSwapBuffers(g_win);           // 交换缓冲 (显示到屏幕)
        glfwPollEvents();                 // 处理输入事件 (键盘回调在这里触发)
    }
#endif

    shutdownContext();
    return 0;
}
