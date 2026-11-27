---
title: OpenGL 图形流水线与 Compute Shader 深入
date: 2026-10-20
tags: [OpenGL, GLSL, ComputeShader, 图形学, 渲染管线]
---

# OpenGL 图形流水线与 Compute Shader 深入

> 配套阅读：[[WebGL详解]] —— WebGL 侧的对应内容
> 配套阅读：[[OpenCV图像通道数与JPG编码器限制]] —— OpenCV 图形库
> 配套阅读：[[GLFW、EGL、Mesa 图形上下文层详解]] —— 上下文从哪来 / 服务器无窗口怎么跑
> 配套代码：`OpenGL/compute_shader_demo/` —— YUVtoRGB + remap 的可运行 Demo

---

## 零、核心结论

**图形流水线**：

> **顶点着色器（每个顶点）→ [曲面细分/几何着色器] → 光栅化（决定哪些像素被覆盖 + 透视校正插值）→ 片元着色器（每个像素）→ 逐像素操作（深度/模板/混合）→ 帧缓冲输出。** 记住"顶点管位置、片元管颜色"这个核心划分。

**Compute Shader**：

> **完全绕开图形流水线的通用 GPU 计算机制**，用 Work Group / Work Item 两级抽象，dispatch N 个组并行执行。两种内存模型（Image Load/Store 简单但受限、SSBO 灵活但要手动 barrier）。最大价值是**和渲染管线零拷贝集成**——物理模拟、粒子、光追、后处理都在 GPU 上跑，data 直接给渲染用。

---

# 第一部分：图形流水线（Graphics Pipeline）

## 一、完整流水线全貌

```
┌─────────────────────────────────────────────────────────────────────┐
│                        CPU 端（你的代码）                            │
│  顶点数据 / 索引数据 / 纹理 / 着色器编译 / 状态设置                    │
└───────────────────────────┬─────────────────────────────────────────┘
                            ↓
╔═════════════════════════════════════════════════════════════════════╗
║                        GPU 端（硬件流水线）                          ║
║                                                                     ║
║  ┌─────────────┐                                                    ║
║  │ Vertex      │  顶点着色器                                        ║
║  │ Shader      │  每个顶点跑一次                                     ║
║  └──────┬──────┘                                                    ║
║         ↓                                                            ║
║  ┌─────────────┐                                                    ║
║  │ Tessellation│  曲面细分（可选）                                   ║
║  │ Shader      │  把三角形细分得更细                                  ║
║  └──────┬──────┘                                                    ║
║         ↓                                                            ║
║  ┌─────────────┐                                                    ║
║  │ Geometry    │  几何着色器（可选）                                 ║
║  │ Shader      │  可以生成/丢弃整个图元                               ║
║  └──────┬──────┘                                                    ║
║         ↓                                                            ║
║  ┌─────────────┐                                                    ║
║  │ Rasteriz-   │  光栅化：把图元变成像素                             ║
║  │ ation       │  ★ 插值顶点数据到每个像素                            ║
║  └──────┬──────┘                                                    ║
║         ↓                                                            ║
║  ┌─────────────┐                                                    ║
║  │ Fragment    │  片元着色器                                         ║
║  │ Shader      │  每个像素跑一次                                      ║
║  └──────┬──────┘                                                    ║
║         ↓                                                            ║
║  ┌─────────────┐                                                    ║
║  │ Per-Fragment│  逐像素操作                                          ║
║  │ Operations  │  深度测试/模板测试/混合/裁剪                        ║
║  └──────┬──────┘                                                    ║
║         ↓                                                            ║
║  ┌─────────────┐                                                    ║
║  │ Framebuffer │  写入最终图像                                        ║
║  │ (Output)    │  ★ FBO 可以渲到纹理而不是屏幕                        ║
║  └─────────────┘                                                    ║
╚═════════════════════════════════════════════════════════════════════╝
```

**用一句话记住每个阶段**：

| 阶段 | 频率 | 一句话 |
|------|------|-------|
| **顶点着色器** | 每个顶点 | "这个顶点该在哪、颜色是什么" |
| **曲面细分** | 每组顶点 | "把这个面片拆得更细" |
| **几何着色器** | 每个图元 | "我要生成/丢掉一些图元" |
| **光栅化** | 硬件 | "算出哪些像素被覆盖，并插值" |
| **片元着色器** | 每个像素 | "这个像素该是什么颜色" |
| **逐像素操作** | 每个像素 | "要不要通过深度测试、和已有像素怎么混合" |
| **输出** | — | "写进帧缓冲" |

---

## 二、顶点阶段（Vertex Stage）

### 2.1 顶点着色器

```glsl
#version 330 core
layout (location = 0) in vec3 aPos;
layout (location = 1) in vec3 aNormal;
layout (location = 2) in vec2 aTexCoord;

uniform mat4 uMVP;
uniform mat3 uNormalMatrix;   // 法线矩阵（model 的逆转置）

out vec3 vWorldPos;
out vec3 vNormal;
out vec2 vTexCoord;

void main() {
    vWorldPos   = (uModel * vec4(aPos, 1.0)).xyz;
    vNormal     = uNormalMatrix * aNormal;
    vTexCoord   = aTexCoord;
    gl_Position = uMVP * vec4(aPos, 1.0);
}
```

**顶点着色器能做什么**：
- ✅ 位置变换（MVP）
- ✅ 颜色、法线、UV 传递
- ✅ 骨骼动画（按权重混合骨骼矩阵）
- ✅ 程序化变形（噪声、波动）
- ❌ **不能访问其他顶点的数据**（不能做邻域计算）→ 这是几何着色器/计算着色器的存在理由

### 2.2 几何着色器：能"看到"整组图元

```glsl
#version 330 core
layout (triangles) in;                        // 输入图元类型
layout (triangle_strip, max_vertices = 3) out; // 输出：最多 3 个顶点

in vec3 vNormal[];
out vec3 vColor;

uniform float uExplodeFactor;                // 爆炸效果

void main() {
    vec3 normal = normalize(vNormal[0]);

    for (int i = 0; i < 3; ++i) {
        gl_Position = gl_in[i].gl_Position;
        gl_Position.xyz += normal * uExplodeFactor;  // 沿法线推开
        vColor = vec3(1.0, 0.0, 0.0);
        EmitVertex();
    }
    EndPrimitive();
}
```

**几何着色器的能力**：

| 能力 | 说明 |
|------|------|
| 访问整个图元 | `gl_in[]` 数组拿到所有顶点 |
| **生成新图元** | `EmitVertex()` + `EndPrimitive()` |
| **丢弃图元** | 直接不调用 `EndPrimitive()` |
| 改变图元类型 | 输入点/线/三角形，输出点/线/三角形 |

**代价**：几何着色器**运行在每个图元上**，而且**每个图元都要串行处理**（不能并行）——性能很差，现代渲染基本不用它。

### 2.3 曲面细分（Tessellation）

把粗网格变细（用于曲面平滑、LOD）。

```
输入：一个粗糙的控制点网格
      ↓
细分着色器（计算重心坐标和 patch）
      ↓
Tessellation Primitive Generator（硬件生成细分点）
      ↓
Tessellation Evaluation Shader（计算每个细分点的位置）
      ↓
输出：更细的三角形
```

```glsl
// 细分求值着色器示例
#version 400 core
layout (vertices = 4) in;    // 输入 4 个控制点（一个 quad patch）
layout (triangles, equal_spacing, ccw) out;

uniform float uTessLevelInner;
uniform float uTessLevelOuter;

void main() {
    vec3 p = gl_TessCoord.x * gl_in[0].gl_Position.xyz
           + gl_TessCoord.y * gl_in[1].gl_Position.xyz
           + gl_TessCoord.z * gl_in[2].gl_Position.xyz
           + gl_TessCoord.w * gl_in[3].gl_Position.xyz;
    gl_Position = vec4(p, 1.0);
}
```

**现代替代方案**：大部分引擎用 **Displacement Mapping**（顶点着色器里用噪声贴图位移）或 **Nanite**（虚拟化几何体）代替曲面细分。

---

## 三、光栅化阶段（Rasterization）——最核心的阶段

### 3.1 它到底做了什么

```
输入：一个三角形（3 个顶点，屏幕坐标）
  ↓
① 视口变换（Viewport Transform）→ 映射到屏幕像素坐标
  ↓
② 三角形裁剪（Clipping）
   - 裁掉 z<0（近平面外）、z>1（远平面外）
   - 裁掉 x/y 超出视锥的
   - 裁剪产生的交点 = 新的顶点（会重新插值属性）
  ↓
③ 背面剔除（Backface Culling）
   - 根据绕序判断正面/背面
  ↓
④ 视口裁剪（Scissor / Guard Band）
  ↓
⑤ 屏幕坐标 → 三角形覆盖的像素列表
   - 扫描线算法 / 边缘函数（edge function）
   - 决定哪些像素被这个三角形覆盖
  ↓
⑥ 属性插值（Interpolation）★
   - 关键！把顶点的 varying 属性插值到每个像素
   - 透视校正插值（perspective-correct interpolation）
  ↓
输出：一组片元（fragment），每个带插值后的属性
```

### 3.2 透视校正插值：为什么重要

**这是最容易被忽视但最重要的细节之一。**

```glsl
// 顶点着色器输出
out vec3 vColor;

// 片元着色器接收到的 vColor
// GPU 会自动做透视校正插值：
//   越靠近观察者的像素，插值权重越偏向近处的顶点
```

**为什么要校正？**

```
    A (红)                         B (蓝)
     ●─────────────────────────────●
     |                             |
     |          3D                 |   ← 这是 3D 空间中的一条线
     |                             |      投影到屏幕是斜的
     ●─────────────────────────────●     如果直接线性插值屏幕坐标
   C (绿)  ← 近                   D (绿) ← 远
```

如果直接用屏幕空间线性插值，**屏幕上看起来均匀的颜色分布**，在 3D 空间中会不均匀——这就是"贴图扭曲"和"纹素密度不均"的根源。

**透视校正的直觉**：3D 空间中一个均匀的三角形，投影到屏幕后近大远小，颜色/UV 也应该近大远小。GPU 通过 `1/w` 权重实现。

### 3.3 像素中心采样与 MSAA

**像素不是"点"，是"方块"**：

```
像素中心：(0.5, 0.5), (1.5, 0.5), ...

边缘测试：像素中心是否在三角形内？
```

**这就是锯齿（Aliasing）的根源**——一条斜线会有些像素被覆盖、有些没被覆盖，边缘就出现"阶梯"。

**抗锯齿方案**：

| 方案 | 原理 | 特点 |
|------|------|------|
| **MSAA**（多采样）| 每个像素多个采样点，只计算一次片元着色器 | 性价比最高，主流 |
| **SSAA** | 渲染 2 倍分辨率再降采样 | 效果最好但最慢 |
| **FXAA** | 后期处理，用算法检测边缘 | 便宜，边缘略糊 |
| **TAA** | 帧间累积（时间抗锯齿）| 效果好，有"鬼影"问题 |
| **SMAA** | 边缘检测 + 形态学 | 质量接近 SSAA |

**MSAA 的实现**（OpenGL 3.0+）：

```cpp
// 用 multisample FBO
GLuint fbo;
glGenFramebuffers(1, &fbo);
glBindFramebuffer(GL_FRAMEBUFFER, fbo);

// 多重采样渲染目标（4x MSAA）
GLuint colorTex;
glGenTextures(1, &colorTex);
glBindTexture(GL_TEXTURE_2D, colorTex);
glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, w, h, 0,
              GL_RGBA, GL_UNSIGNED_BYTE, nullptr);
// ★ 关键：分配 4 个采样
glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAX_SAMPLES, 4);
glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0,
                       GL_TEXTURE_2D, colorTex, 0);

// 深度附件
GLuint depthRb;
glGenRenderbuffers(1, &depthRb);
glBindRenderbuffer(GL_RENDERBUFFER, depthRb);
glRenderbufferStorageMultisample(GL_RENDERBUFFER, 4, GL_DEPTH24_STENCIL8, w, h);
glFramebufferRenderbuffer(GL_FRAMEBUFFER, GL_DEPTH_STENCIL_ATTACHMENT,
                          GL_RENDERBUFFER, depthRb);
```

---

## 四、片元阶段（Fragment Stage）

### 4.1 片元着色器

```glsl
#version 330 core
in vec3 vWorldPos;
in vec3 vNormal;
in vec2 vTexCoord;

uniform sampler2D uAlbedoMap;
uniform sampler2D uNormalMap;
uniform vec3 uLightPos;
uniform vec3 uLightColor;
uniform vec3 uCameraPos;

out vec4 FragColor;

void main() {
    // 1. 采样基础颜色
    vec4 albedo = texture(uAlbedoMap, vTexCoord);

    // 2. 法线贴图扰动
    vec3 n = normalize(vNormal);
    vec3 tangent = normalize(cross(vec3(0,1,0), n));
    vec3 bitangent = cross(n, tangent);
    mat3 tbn = mat3(tangent, bitangent, n);
    vec3 normalMap = texture(uNormalMap, vTexCoord).rgb * 2.0 - 1.0;
    n = normalize(tbn * normalMap);

    // 3. Blinn-Phong 高光
    vec3 lightDir = normalize(uLightPos - vWorldPos);
    vec3 viewDir  = normalize(uCameraPos - vWorldPos);
    vec3 halfway  = normalize(lightDir + viewDir);

    float diff = max(dot(n, lightDir), 0.0);
    float spec = pow(max(dot(n, halfway), 0.0), 32.0);

    // 4. 合成
    vec3 color = albedo.rgb * uLightColor * diff + uLightColor * spec * 0.5;

    FragColor = vec4(color, albedo.a);
}
```

### 4.2 片元着色器的特殊能力

| 能力 | 说明 |
|------|------|
| **丢弃** | `discard;` —— 丢弃这个片元（用于 alpha test、裁剪）|
| **导数函数** | `dFdx()` / `dFdy()` —— 求当前像素的变化率 |
| **纹理 LOD 控制** | `textureGrad()` / `textureLod()` —— 手动控制 mipmap 级别 |
| **多个输出** | `layout(location=1) out vec4 gBuffer1;` —— MRT |

**导数函数的妙用**（无需传法线也能算高光）：

```glsl
// 菲涅尔近似：用屏幕空间导数算表面朝向
vec3 perturbNormal(vec3 eye_pos, vec3 surf_norm, vec2 uv) {
    vec3 q0 = dFdx(eye_pos);
    vec3 q1 = dFdy(eye_pos);
    vec2 st0 = dFdx(uv);
    vec2 st1 = dFdy(uv);
    vec3 N = surf_norm;
    vec3 T = normalize(q0 * st1.t - q1 * st0.t);
    vec3 B = -normalize(q0 * st1.s + q1 * st0.s);
    float det = max(dot(T,T), dot(B,B));
    return normalize(abs(det) * N - sign(det) * (dot(N, T) * T + dot(N, B) * B));
}
```

---

## 五、逐像素操作（Per-Fragment Operations）

### 5.1 深度测试（Depth Test）

**解决 3D 遮挡问题**。

```cpp
glEnable(GL_DEPTH_TEST);
glDepthFunc(GL_LESS);          // 深度小者胜（近者覆盖远者）
glClearDepth(1.0);              // 深度缓冲清空为 1.0（最远）
```

**深度缓冲区（Depth Buffer）** 存的是 NDC z 转换后的 `[0, 1]` 值：

```
近平面 z=0 ────────────────▶ 远平面 z=1
   0.0                        1.0
```

**深度值不线性**——这是常见误解：

```cpp
// 透视投影时，深度是"非线性"的
// 实际距离 = near * far / (far - z_ndc * (far - near))
// 0.01 附近的深度精度远高于 0.99 附近
```

**解决方案**：**Reverse-Z**（反向 Z）

```cpp
// 交换 near/far，深度清空为 0，比较函数反转
glClearDepth(0.0);
glDepthFunc(GL_GREATER);
proj = glm::perspective(fov, aspect, far, near);  // near 和 far 交换
```

**Reverse-Z 的优势**（现代引擎几乎都这么做）：
- 浮点深度缓冲精度分布更均匀
- 远处精度提升 **数千倍**
- 消除 z-fighting

### 5.2 模板测试（Stencil Test）

用 8 位整数做"遮罩"，实现剪影、遮罩渲染。

```cpp
glEnable(GL_STENCIL_TEST);
glStencilFunc(GL_EQUAL, 1, 0xFF);   // 只在 stencil == 1 处画
glStencilOp(GL_KEEP, GL_KEEP, GL_REPLACE);
glStencilMask(0xFF);
```

**典型用途**：
- 只在某个物体的轮廓内渲染（如角色的受击高亮）
- 阴影贴图（记录"这个像素被光看到了吗"）
- 复杂的后期效果遮罩

### 5.3 混合（Blending）

```cpp
glEnable(GL_BLEND);
glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);  // 经典透明
// glBlendFuncSeparate(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA,
//                      GL_ONE, GL_ONE_MINUS_SRC_ALPHA);  // 分离 alpha
// glBlendEquation(GL_FUNC_ADD);  // 加法混合（发光）
```

**注意**：启用混合后**深度写入默认还开着**——透明物体需要手动关掉：

```cpp
glDepthMask(GL_FALSE);   // 透明物体不写深度
glEnable(GL_BLEND);
...draw...
glDepthMask(GL_TRUE);
```

### 5.4 逻辑运算（Logical Operation）

像素级位运算，罕见但存在：

```cpp
glEnable(GL_COLOR_LOGIC_OP);
glLogicOp(GL_INVERT);
```

### 5.5 Scissor 测试（裁剪矩形）

```cpp
glEnable(GL_SCISSOR_TEST);
glScissor(x, y, width, height);  // 只在这个矩形内绘制
```

比 stencil 便宜，用于 UI 裁剪、分屏渲染。

---

## 六、帧缓冲（Framebuffer）——输出的终点

### 6.1 默认帧缓冲 vs FBO

```
默认帧缓冲（窗口）      FBO（离屏）
┌──────────────┐      ┌──────────────┐
│  屏幕显示     │      │  渲到纹理     │
│  (swapchain) │      │  可以再采样   │
└──────────────┘      └──────────────┘
```

**FBO 的三大用途**：
1. **后处理**（Post-processing）：先渲染到纹理，再做模糊/泛光
2. **G-Buffer**（延迟渲染）：一次渲染存多个缓冲
3. **阴影贴图**：渲染深度到纹理

### 6.2 FBO 完整搭建

```cpp
// 1. 创建 FBO
GLuint fbo;
glGenFramebuffers(1, &fbo);
glBindFramebuffer(GL_FRAMEBUFFER, fbo);

// 2. 创建颜色纹理
GLuint colorTex;
glGenTextures(1, &colorTex);
glBindTexture(GL_TEXTURE_2D, colorTex);
glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA16F, w, h, 0,
              GL_RGBA, GL_FLOAT, nullptr);
glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0,
                       GL_TEXTURE_2D, colorTex, 0);

// 3. 创建深度附件（可以是纹理或 renderbuffer）
GLuint depthRb;
glGenRenderbuffers(1, &depthRb);
glBindRenderbuffer(GL_RENDERBUFFER, depthRb);
glRenderbufferStorage(GL_RENDERBUFFER, GL_DEPTH_COMPONENT24, w, h);
glFramebufferRenderbuffer(GL_FRAMEBUFFER, GL_DEPTH_ATTACHMENT,
                          GL_RENDERBUFFER, depthRb);

// 4. 完整性检查（★ 别省略！）
GLenum status = glCheckFramebufferStatus(GL_FRAMEBUFFER);
if (status != GL_FRAMEBUFFER_COMPLETE) {
    std::cerr << "FBO incomplete: 0x" << std::hex << status << "\n";
}

// 5. 之后正常渲染到这里
glBindFramebuffer(GL_FRAMEBUFFER, fbo);
```

### 6.3 MRT（多目标渲染）—— 延迟渲染的基础

```glsl
#version 330 core
layout (location = 0) out vec4 gAlbedo;    // 颜色
layout (location = 1) out vec4 gNormal;    // 法线 + 粗糙度
layout (location = 2) out vec4 gPosition;  // 位置 + 金属度
```

```cpp
// 绑定多个颜色附件
glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, texAlbedo, 0);
glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT1, GL_TEXTURE_2D, texNormal, 0);
glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT2, GL_TEXTURE_2D, texPos, 0);

// 告诉 GL 写哪些附件
GLenum drawBuffers[] = {GL_COLOR_ATTACHMENT0, GL_COLOR_ATTACHMENT1, GL_COLOR_ATTACHMENT2};
glDrawBuffers(3, drawBuffers);
```

---

## 七、几何着色器 vs 曲面细分 vs 实例化

| 特性 | 几何着色器 | 曲面细分 | 实例化 |
|------|-----------|---------|--------|
| 阶段位置 | 光栅化前 | 顶点后 | 顶点前 |
| 处理单位 | 图元 | 控制点 | 每个实例 |
| 能否生成新图元 | ✅ | ✅ | ❌（只变换）|
| 性能 | ❌ 差 | ⚠️ 中 | ✅ 极好 |
| 现代使用率 | 低 | 低 | **高** |

**实例化（Instancing）**——现代渲染的标配：

```cpp
// 每个实例一份数据（矩阵 + 颜色）
struct InstanceData {
    glm::mat4 transform;
    glm::vec4 color;
};

glGenBuffers(1, &instanceVbo);
glBindBuffer(GL_ARRAY_BUFFER, instanceVbo);
glBufferData(GL_ARRAY_BUFFER, count * sizeof(InstanceData), data, GL_STATIC_DRAW);

// 设置实例属性
glVertexAttribPointer(2, 4, GL_FLOAT, GL_FALSE, sizeof(InstanceData), (void*)0);
glVertexAttribDivisor(2, 1);   // ★ 关键：每 1 个实例前进一次
glEnableVertexAttribArray(2);

// 画 1000 个实例
glDrawArraysInstanced(GL_TRIANGLES, 0, 6, 1000);
```

**光栅化阶段的优化**：
- **背面剔除**（`glEnable(GL_CULL_FACE)`）
- **深度预通道**（Z-Prepass）：先只画深度，再画颜色——减少 overdraw
- **层次 Z（Hi-Z）**：硬件加速遮挡剔除

---

# 第二部分：Compute Shader

## 八、Compute Shader 是什么

**Compute Shader 是 OpenGL 4.3（2015）引入的通用 GPU 计算机制**——它**完全绕开图形流水线**，直接启动成千上万个线程在 GPU 上算东西。

```
图形流水线：  顶点 → 图元 → 像素       （固定的、面向渲染的）
Compute：     Work Group → Work Item   （自由的、面向计算的）
```

### 8.1 核心抽象：Work Group / Work Item

```
┌─────────────────────────────────────────────┐
│  Dispatch: (X, Y, Z) 个 Work Group          │
│                                             │
│  ┌──────────┐  ┌──────────┐  ┌──────────┐   │
│  │ Group 0  │  │ Group 1  │  │ Group 2  │   │
│  │          │  │          │  │          │   │
│  │ ┌──┬──┐  │  │ ┌──┬──┐  │  │ ┌──┬──┐  │   │
│  │ │••│••│  │  │ │••│••│  │  │ │••│••│  │   │
│  │ └──┴──┘  │  │ └──┴──┘  │  │ └──┴──┘  │   │
│  │ 4×4 Items│  │ 4×4 Items│  │ 4×4 Items│   │
│  └──────────┘  └──────────┘  └──────────┘   │
└─────────────────────────────────────────────┘

Work Group = 一组线程，共享一块 shared memory
Work Item  = 组里的单个线程（相当于 CUDA 的 thread）
```

**三级标识**：

| 标识 | 说明 |
|------|------|
| `gl_GlobalInvocationID` | 全局唯一 ID（vec3）|
| `gl_LocalInvocationID` | 组内 ID（vec3）|
| `gl_WorkGroupID` | 组 ID（vec3）|
| `gl_LocalInvocationIndex` | 组内线性索引（uint）|

**尺寸宏**（编译期常量）：

```glsl
layout (local_size_x = 16, local_size_y = 16, local_size_z = 1) in;
```

---

## 九、第一个 Compute Shader

### 9.1 着色器代码

```glsl
#version 430 core

layout (local_size_x = 16, local_size_y = 16) in;

// 输入输出图像
layout (r8ui, binding = 0) uniform u8  rOnly;   // 简写形式（OpenGL 4.4+）
layout (r8ui, binding = 1) uniform u8  u8Output;

void main() {
    // 取全局坐标
    ivec2 globalID = ivec2(gl_GlobalInvocationID.xy);
    ivec2 texel    = ivec2(gl_GlobalInvocationID.xy);

    // 读输入（image load）
    uint r = rOnly[texel].r;

    // 计算（这里是"反色"）
    uint outVal = 255u - r;

    // 写输出（image store）
    u8Output[texel] = uvec4(outVal, 0, 0, 0);
}
```

### 9.2 C++ 调用

```cpp
// 1. 编译 Compute Shader
const char* csSrc = R"(
    #version 430 core
    layout (local_size_x = 16, local_size_y = 16) in;
    layout (r8ui, binding = 0) uniform u8 rOnly;
    layout (r8ui, binding = 1) uniform u8 u8Output;
    void main() {
        ivec2 texel = ivec2(gl_GlobalInvocationID.xy);
        u8Output[texel] = uvec4(255u - rOnly[texel].r, 0, 0, 0);
    }
)";

GLuint cs = glCreateShader(GL_COMPUTE_SHADER);
glShaderSource(cs, 1, &csSrc, nullptr);
glCompileShader(cs);
// 检查编译错误...

GLuint program = glCreateProgram();
glAttachShader(program, cs);
glLinkProgram(program);
// 检查链接错误...

// 2. 准备输入输出纹理
GLuint inputTex, outputTex;
glGenTextures(1, &inputTex);
glBindTexture(GL_TEXTURE_2D, inputTex);
glTexStorage2D(GL_TEXTURE_2D, 1, GL_R8UI, W, H);
glTexSubImage2D(...);  // 上传数据

glGenTextures(1, &outputTex);
glBindTexture(GL_TEXTURE_2D, outputTex);
glTexStorage2D(GL_TEXTURE_2D, 1, GL_R8UI, W, H);

// 3. 绑定到 SSBO（image load/store）
glBindImageTexture(0, inputTex, 0, GL_FALSE, 0, GL_READ_ONLY);
glBindImageTexture(1, outputTex, 0, GL_FALSE, 0, GL_WRITE_ONLY);

// 4. 启动
glUseProgram(program);
glDispatchCompute((W + 15) / 16, (H + 15) / 16, 1);

// 5. 读回结果
glBindTexture(GL_TEXTURE_2D, outputTex);
glGetTexImage(GL_TEXTURE_2D, 0, GL_RED_INTEGER, GL_UNSIGNED_BYTE, data);
```

> **关键**：`glDispatchCompute` 的参数是 **Work Group 的数量**，不是线程数。
> 线程总数 = `groupCountX * local_size_x`。

---

## 十、Compute Shader 的两种内存模型

### 10.1 Image Load/Store（图像式）

**特点**：直接读写纹理，像素坐标寻址，硬件保证同步。

```glsl
layout (rgba32f, binding = 0) uniform image2D img;

void main() {
    ivec2 p = ivec2(gl_GlobalInvocationID.xy);
    vec4 color = imageLoad(img, p);
    imageStore(img, p, color * 0.5);
}
```

**优点**：
- ✅ 寻址直观（直接用纹理坐标）
- ✅ 有缓存优化
- ✅ 内存屏障自动处理
- ✅ 可以直接作为渲染结果的输入（同一个纹理）

**缺点**：
- ❌ 只能按 texel 访问，不能任意偏移
- ❌ 格式受限（要用 `GL_R32UI` 之类的可写格式）

### 10.2 SSBO（Storage Buffer Object，存储缓冲式）

**特点**：当成 C 数组访问，任意索引，**需要手动处理同步**。

```glsl
layout (std430, binding = 0) buffer ParticleSSBO {
    vec4 position[];
    vec4 velocity[];
};

uniform float uDeltaTime;

void main() {
    uint i = gl_GlobalInvocationID.x;
    position[i].xyz += velocity[i].xyz * uDeltaTime;
}
```

**std430 布局规则**（重要！）：
- `float` / `int` → 4 字节对齐
- `vec2` → 8 字节对齐
- `vec3` / `vec4` → 16 字节对齐
- **数组元素按最大对齐要求 stride**

**读回数据**：

```cpp
glBindBuffer(GL_SHADER_STORAGE_BUFFER, ssbo);
glGetBufferSubData(GL_SHADER_STORAGE_BUFFER, 0, size, data);
```

**优点**：
- ✅ 任意索引
- ✅ 支持多种类型
- ✅ 适合结构化数据（粒子、实例、光源）

**缺点**：
- ❌ **需要手动同步**（memory barrier）

### 10.3 两种模型对比

| | Image Load/Store | SSBO |
|---|---|---|
| 寻址 | 2D 坐标 | 线性索引 |
| 同步 | 自动 | **手动 barrier** |
| 缓存 | 有优化 | 一般 |
| 灵活性 | 受限 | 高 |
| 典型用途 | 图像处理、后处理 | 物理模拟、粒子、几何处理 |

---

## 十一、内存屏障与同步

### 11.1 为什么需要 barrier

```glsl
// ❌ 错误示例：同一个 Work Group 内，线程 0 写，线程 1 读
void main() {
    shared float tile[256];

    // 线程 0 写
    if (gl_LocalInvocationID.x == 0) {
        tile[0] = 42.0;
    }
    barrier();   // ★ 必须有！

    // 其它线程读
    float v = tile[0];
}
```

**没有 barrier 的话**，其它线程可能在写入前就读到垃圾数据——这是**竞态条件（Race Condition）**。

### 11.2 barrier() 的三种变体

```glsl
// 1. barrier() —— Work Group 内所有线程同步
//    ★ 必须在统一控制流中调用（不能有线程提前 return）

// 2. memoryBarrier() —— 内存可见性屏障（不阻塞线程）
//    保证后续的读写不会被重排到屏障之前

// 3. memoryBarrierBuffer() / memoryBarrierImage() / memoryBarrierShared()
//    精确指定屏障的类型
```

### 11.3 经典例子：并行归约（Sum Reduction）

```glsl
#version 430 core
layout (local_size_x = 256) in;

layout (std430, binding = 0) readonly  buffer InputSSBO  { float data[]; };
layout (std430, binding = 1) writeonly buffer OutputSSBO { float result[]; };

shared float sharedData[256];

void main() {
    uint lid = gl_LocalInvocationID.x;
    uint gid = gl_GlobalInvocationID.x;
    uint groupId = gl_WorkGroupID.x;

    // 1. 每个线程加载一个元素
    sharedData[lid] = data[gid];
    barrier();   // ★ 等待所有线程加载完

    // 2. 树形归约（在 shared memory 里做）
    for (uint stride = 128; stride > 0; stride >>= 1) {
        if (lid < stride) {
            sharedData[lid] += sharedData[lid + stride];
        }
        barrier();   // ★ 每轮都要同步
    }

    // 3. 组内第一个线程写结果
    if (lid == 0) {
        result[groupId] = sharedData[0];
    }
}
```

**复杂度**：O(log n) 个 barrier，比朴素归约的 O(n) 快很多。

**注意**：`barrier()` 必须在**所有线程都执行到的统一控制流**中。如果某些线程 `return` 或走不同分支，就会死锁（GPU hang）。

---

## 十二、Compute Shader 的典型应用

### 12.1 图像处理

```glsl
#version 430 core
layout (local_size_x = 8, local_size_y = 8) in;
layout (rgba32f, binding = 0) uniform image2D src;
layout (rgba32f, binding = 1) uniform image2D dst;

uniform float uThreshold;

void main() {
    ivec2 p = ivec2(gl_GlobalInvocationID.xy);
    vec4 sum = vec3(0.0);

    // 高斯模糊的 3x3 采样
    for (int dy = -1; dy <= 1; ++dy) {
        for (int dx = -1; dx <= 1; ++dx) {
            sum += imageLoad(src, p + ivec2(dx, dy)).rgb;
        }
    }
    sum /= 9.0;

    // 边缘检测（和原图比较）
    vec4 orig = imageLoad(src, p);
    float edge = length(orig.rgb - sum);

    imageStore(dst, p, vec4(edge > uThreshold ? vec3(1.0) : orig.rgb, 1.0));
}
```

### 12.2 粒子系统

```glsl
#version 430 core
layout (local_size_x = 64) in;

struct Particle {
    vec3 pos;
    vec3 vel;
    float life;
};

layout (std430, binding = 0) buffer Particles {
    Particle particles[];
};

uniform float uDt;
uniform vec3  uGravity;

void main() {
    uint i = gl_GlobalInvocationID.x;

    particles[i].vel += uGravity * uDt;
    particles[i].pos += particles[i].vel * uDt;
    particles[i].life -= uDt;

    // 粒子死亡后重置到随机位置
    if (particles[i].life <= 0.0) {
        particles[i].pos = vec3(
            (hash(i) - 0.5) * 10.0,
            (hash(i + 1u) - 0.5) * 10.0,
            (hash(i + 2u) - 0.5) * 10.0
        );
        particles[i].vel = vec3(0.0, 1.0, 0.0);
        particles[i].life = 2.0 + hash(i + 3u);
    }
}
```

### 12.3 光线追踪 / 路径追踪

**这是 Compute Shader 最大的杀手级应用**——光线追踪天然适合"每个线程追一条光线"。

```glsl
#version 430 core
layout (local_size_x = 8, local_size_y = 8) in;

layout (std430, binding = 0) buffer TriangleSSBO {
    vec4 v0[];  vec4 v1[];  vec4 v2[];
    uint  matIndex[];
};

layout (rgba32f, binding = 1) uniform image2D outputImage;

uniform vec3  uCameraPos;
uniform mat4  uInvViewProj;
uniform uint  uFrameIndex;
uniform int   uMaxBounces;

bool intersectTriangle(vec3 orig, vec3 dir, ...) { ... }

vec3 tracePath(vec3 origin, vec3 direction) {
    vec3 radiance = vec3(0.0);
    float throughput = 1.0;

    for (int bounce = 0; bounce < uMaxBounces; ++bounce) {
        Hit hit;
        if (!intersectTriangle(origin, direction, hit)) {
            radiance += throughput * skyColor(direction);
            break;
        }
        // 漫反射反弹
        direction = randomUnitVector(hit.normal);
        origin = hit.position + hit.normal * 1e-4;
        throughput *= hit.albedo;
    }
    return radiance;
}

void main() {
    ivec2 p = ivec2(gl_GlobalInvocationID.xy);

    // 像素 → 世界空间光线方向
    vec2 ndc = (vec2(p) + noise()) / vec2(gl_GlobalCoordSize.xy) * 2.0 - 1.0;
    vec4 clip = vec4(ndc, 1.0, 1.0);
    vec4 world = uInvViewProj * clip;
    vec3 dir = normalize(world.xyz / world.w - uCameraPos);

    vec3 color = tracePath(uCameraPos, dir);
    imageStore(outputImage, p, vec4(color, 1.0));
}
```

**注意**：这是**纯 Compute 路径追踪**（不经过光栅化），现代 GPU（RTX 系列）有硬件加速的 `GL_EXT_ray_tracing`，可以结合使用。

### 12.4 其它应用

| 领域 | 应用 |
|------|------|
| **物理** | 流体模拟、软体、粒子碰撞 |
| **几何** | 网格简化、布尔运算、LOD 生成、细分 |
| **图像** | 卷积、去噪、形态学、直方图均衡 |
| **数据处理** | 排序、直方图、矩阵乘法（接近 GPU Gems）|
| **AI** | 神经网络推理（配合 OpenCL/CUDA）|
| **科学计算** | N-body、流体、分子动力学 |
| **视频** | 运动矢量估计、帧插值 |

---

## 十三、Compute Shader 与其它 GPU 计算 API

| | OpenGL Compute | CUDA | OpenCL | Vulkan Compute |
|---|---|---|---|---|
| 厂商 | Khronos（跨平台）| NVIDIA（仅 NVIDIA）| Khronos | Khronos |
| 接入方式 | 已有 GL 上下文 | 独立生态 | 独立生态 | 需 Vulkan 基础设施 |
| 粒度 | Work Group / Work Item | Block / Thread | Work Group / Work Item | Work Group / Invocation |
| 共享内存 | `shared` | `__shared__` | `local` | `shared` |
| 门槛 | 低（有 GL 上下文就行）| 中 | 中 | 高 |
| 性能 | 中 | **最高** | 中 | 高 |
| 与渲染集成 | **无缝**（同一纹理）| 需 CUDA/Optix 互操作 | 需 glInterop | **无缝** |

**关键优势**：
- **OpenGL Compute 的最大价值**是**和渲染管线无缝集成**——compute shader 写完的纹理可以直接拿去渲染，不用来回拷贝。
- CUDA 在纯计算上性能更强（NVIDIA 专属优化），但集成渲染要靠 CUDA/Optix 互操作。

---

## 十四、性能优化要点

### 14.1 Work Group 大小

```
太小（如 1×1）：占用率低，GPU 空闲
太大（如 1024×1024）：占用寄存器超限，spill 到 local memory
```

**经验值**：
- 2D 图像处理：**8×8 = 64** 或 **16×16 = 256**
- 通用计算：**256**（ warp 大小）
- 一维归约：**256** 或 **512**

### 14.2 寄存器与占用率（Occupancy）

每个线程用的寄存器越多，能同时运行的线程越少。

```glsl
// 局部变量（函数内定义）通常在寄存器里
// 但如果动态索引，编译器会把它放到 local memory（很慢！）

// ❌ 慢：动态索引局部数组
float temp[64];
temp[gl_LocalInvocationID.x % 64] = ...;   // 强制进 local memory

// ✅ 快：直接用 shared memory
shared float temp[64];
temp[gl_LocalInvocationID.x % 64] = ...;
```

### 14.3 内存访问模式

**GPU 上相邻线程的访存会被合并（coalesced）**。

```glsl
// ❌ 差：stride 很大，导致内存事务不合并
float v = data[gl_GlobalInvocationID.x * 16];

// ✅ 好：连续访问
float v = data[gl_GlobalInvocationID.x];
```

### 14.4 预取与展开

```glsl
// 手动展开 4 次，每个线程处理 4 个元素
uint base = gl_GlobalInvocationID.x * 4;
vec4 v = data[base] + data[base+1] + data[base+2] + data[base+3];
```

### 14.5 避免不必要的同步

`barrier()` 有成本（非零开销），能避免就避免。

---

## 十五、OpenGL 与 Compute Shader 一起用

### 15.1 典型流程：Compute 生成数据 → 渲染使用

```
┌────────────────────────────────────────────────────┐
│ 1. Compute Pass                                     │
│    - 物理模拟（粒子位置、速度）                       │
│    - 写入 ParticleSSBO                              │
└──────────────────────┬─────────────────────────────┘
                       ↓
┌────────────────────────────────────────────────────┐
│ 2. Render Pass                                      │
│    - 顶点着色器直接读 ParticleSSBO 当 instanced 属性  │
│    - 画粒子                                         │
└────────────────────────────────────────────────────┘
```

```glsl
// 渲染阶段直接读 compute 写的 SSBO
layout (std430, binding = 0) buffer Particles {
    vec4 pos[];      // 位置
    vec4 color[];    // 颜色
};

void main() {
    uint i = gl_InstanceID;   // 实例 ID 对应粒子索引
    gl_Position = uMVP * vec4(pos[i].xyz, 1.0);
    vColor = color[i];
}
```

**零拷贝**——这是 OpenGL Compute 相比 CUDA 的最大优势。

### 15.2 Compute 做后处理

```cpp
// 1. 场景渲染到 FBO
glBindFramebuffer(GL_FRAMEBUFFER, sceneFbo);
glClear(...);
glBindVertexArray(sceneVao);
glDrawElements(...);

// 2. Compute shader 做后处理
glBindFramebuffer(GL_FRAMEBUFFER, postFbo);
glUseProgram(computeProgram);
glBindImageTexture(0, sceneColorTex, 0, GL_FALSE, 0, GL_READ_ONLY);
glBindImageTexture(1, postColorTex,  0, GL_FALSE, 0, GL_WRITE_ONLY);
glDispatchCompute((W+15)/16, (H+15)/16, 1);

// 3. 全屏三角形/blit 到屏幕
glBindFramebuffer(GL_FRAMEBUFFER, 0);
glUseProgram(blitProgram);
glBindTexture(GL_TEXTURE_2D, postColorTex);
glDrawArrays(GL_TRIANGLES, 0, 3);
```

---

## 十六、调试与工具

| 工具 | 用途 |
|------|------|
| **RenderDoc** | ⭐ 捕获 Compute Pass，看每组线程的输入输出 |
| **Nvidia Nsight Compute** | 逐指令分析性能、Occupancy、内存带宽 |
| **NVIDIA Nsight Graphics** | 图形流水线分析 |
| **GL_KHR_debug** | 运行时错误信息 |
| **gpuvis** | 可视化线程调度 |

**RenderDoc 看 Compute 的技巧**：
- 在 Event Browser 里找到 Compute Pass
- 看 **Work Group / Work Item 的输入输出**
- 可以单步执行，查看某个线程的寄存器值

**调试输出**：

```glsl
// OpenGL 4.3+ 支持 printf 风格的调试
printf("thread %d: value = %f\n", gl_GlobalInvocationID.x, result);
```

---

## 十七、总结

### 17.1 图形流水线速记

| 阶段 | 输入 | 输出 | 频率 |
|------|------|------|------|
| 顶点着色器 | 顶点属性 | 顶点位置 + varying | 每顶点 |
| 曲面细分 | 控制点 | 更细的控制点 | 每组顶点 |
| 几何着色器 | 图元 | 新图元 | 每图元 |
| 光栅化 | 顶点 | 片元 | 硬件 |
| 片元着色器 | 插值后的属性 | 颜色 | 每像素 |
| 逐像素操作 | 颜色 | 保留/丢弃 | 每像素 |
| 帧缓冲 | 颜色 | 图像 | — |

### 17.2 Compute Shader 速记

| 概念 | 说明 |
|------|------|
| **Work Group** | 一组线程，共享 shared memory |
| **Work Item** | 组内单个线程 |
| **local_size** | 组内线程数（编译期常量）|
| **Dispatch** | 启动多少个组 |
| **barrier()** | 组内同步，**必须统一控制流** |
| **Image Load/Store** | 图像式访问，自动同步 |
| **SSBO** | 数组式访问，手动同步 |
| **gl_GlobalInvocationID** | 全局线程 ID |
| **gl_LocalInvocationID** | 组内线程 ID |
| **gl_WorkGroupID** | 组 ID |

### 17.3 一句话总结

> **图形流水线是"顶点管位置、片元管颜色"的固定舞台；Compute Shader 是"Work Group 并行算任意东西"的自由舞台。前者做渲染，后者做计算，而 OpenGL 最大的优势正是让两者零拷贝地接在一起。**
