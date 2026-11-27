# glBlendEquationSeparate

> **用途 / Purpose**
>
> **中文**：
> 分别设置 RGB 混合方程和 alpha 混合方程
>
> **EN**：
> set the RGB blend equation and the alpha blend equation separately

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glBlendEquationSeparate.xml`)

## 声明 / C Specification

```c
void glBlendEquationSeparate(GLenum modeRGB, GLenum modeAlpha);
```

```c
void glBlendEquationSeparatei(GLuint buf, GLenum modeRGB, GLenum modeAlpha);
```

## 参数 / Parameters

### glBlendEquationSeparate

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `modeRGB` | `GLenum` | specifies the RGB blend equation, how the red, green, and blue components of the source and destination colors are combined. It must be `GL_FUNC_ADD`, `GL_FUNC_SUBTRACT`, `GL_FUNC_REVERSE_SUBTRACT`, `GL_MIN`, `GL_MAX`. |
| `modeAlpha` | `GLenum` | specifies the alpha blend equation, how the alpha component of the source and destination colors are combined. It must be `GL_FUNC_ADD`, `GL_FUNC_SUBTRACT`, `GL_FUNC_REVERSE_SUBTRACT`, `GL_MIN`, `GL_MAX`. |

### glBlendEquationSeparatei

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `buf` | `GLuint` | for `glBlendEquationSeparatei`, specifies the index of the draw buffer for which to set the blend equations. |
| `modeRGB` | `GLenum` | specifies the RGB blend equation, how the red, green, and blue components of the source and destination colors are combined. It must be `GL_FUNC_ADD`, `GL_FUNC_SUBTRACT`, `GL_FUNC_REVERSE_SUBTRACT`, `GL_MIN`, `GL_MAX`. |
| `modeAlpha` | `GLenum` | specifies the alpha blend equation, how the alpha component of the source and destination colors are combined. It must be `GL_FUNC_ADD`, `GL_FUNC_SUBTRACT`, `GL_FUNC_REVERSE_SUBTRACT`, `GL_MIN`, `GL_MAX`. |

## 说明 / Description

混合方程决定新的像素（''源''颜色）如何与帧缓冲中已有的像素（''目标''颜色）相结合。这些函数为 RGB 颜色分量指定一个混合方程，并为 alpha 分量指定一个混合方程。`glBlendEquationSeparatei` 为单个绘制缓冲区指定混合方程，而 `glBlendEquationSeparate` 为所有绘制缓冲区设置混合方程。

混合方程使用由 `glBlendFunc` 或 `glBlendFuncSeparate` 指定的源混合因子和目标混合因子。有关各种混合因子的说明，请参见 `glBlendFunc` 或 `glBlendFuncSeparate`。

在接下来的方程中，源颜色分量和目标颜色分量分别记作 (R_s, G_s, B_s, A_s) 和 (R_d, G_d, B_d, A_d)。结果颜色记作 (R_r, G_r, B_r, A_r)。源混合因子和目标混合因子分别记作 (s_R, s_G, s_B, s_A) 和 (d_R, d_G, d_B, d_A)。对于这些方程，所有颜色分量都理解为取值于 (0, 1) 范围内。**Mode** **RGB Components** **Alpha Component** `GL_FUNC_ADD` Rr=R_s⁢s_R+R_d⁢d_R Gr=G_s⁢s_G+G_d⁢d_G Br=B_s⁢s_B+B_d⁢d_B Ar=A_s⁢s_A+A_d⁢d_A `GL_FUNC_SUBTRACT` Rr=R_s⁢s_R-R_d⁢d_R Gr=G_s⁢s_G-G_d⁢d_G Br=B_s⁢s_B-B_d⁢d_B Ar=A_s⁢s_A-A_d⁢d_A `GL_FUNC_REVERSE_SUBTRACT` Rr=R_d⁢d_R-R_s⁢s_R Gr=G_d⁢d_G-G_s⁢s_G Br=B_d⁢d_B-B_s⁢s_B Ar=A_d⁢d_A-A_s⁢s_A `GL_MIN` Rr=min⁡(R_s, R_d) Gr=min⁡(G_s, G_d) Br=min⁡(B_s, B_d) Ar=min⁡(A_s, A_d) `GL_MAX` Rr=max⁡(R_s, R_d) Gr=max⁡(G_s, G_d) Br=max⁡(B_s, B_d) Ar=max⁡(A_s, A_d)

这些方程的结果被钳制到 (0, 1) 范围内。

`GL_MIN` 和 `GL_MAX` 方程对于分析图像数据的应用程序很有用（例如针对某个常量颜色的图像阈值处理）。`GL_FUNC_ADD` 方程则对抗锯齿和透明等用途有用。

初始时，RGB 混合方程和 alpha 混合方程都被设置为 `GL_FUNC_ADD`。

**English original**

The blend equations determines how a new pixel (the ''source'' color) is combined with a pixel already in the framebuffer (the ''destination'' color). These functions specify one blend equation for the RGB-color components and one blend equation for the alpha component. `glBlendEquationSeparatei` specifies the blend equations for a single draw buffer whereas `glBlendEquationSeparate` sets the blend equations for all draw buffers.

The blend equations use the source and destination blend factors specified by either `glBlendFunc` or `glBlendFuncSeparate`. See `glBlendFunc` or `glBlendFuncSeparate` for a description of the various blend factors.

In the equations that follow, source and destination color components are referred to as (R_s, G_s, B_s, A_s) and (R_d, G_d, B_d, A_d), respectively. The result color is referred to as (R_r, G_r, B_r, A_r). The source and destination blend factors are denoted (s_R, s_G, s_B, s_A) and (d_R, d_G, d_B, d_A), respectively. For these equations all color components are understood to have values in the range (0, 1). **Mode** **RGB Components** **Alpha Component** `GL_FUNC_ADD` Rr=R_s⁢s_R+R_d⁢d_R Gr=G_s⁢s_G+G_d⁢d_G Br=B_s⁢s_B+B_d⁢d_B Ar=A_s⁢s_A+A_d⁢d_A `GL_FUNC_SUBTRACT` Rr=R_s⁢s_R-R_d⁢d_R Gr=G_s⁢s_G-G_d⁢d_G Br=B_s⁢s_B-B_d⁢d_B Ar=A_s⁢s_A-A_d⁢d_A `GL_FUNC_REVERSE_SUBTRACT` Rr=R_d⁢d_R-R_s⁢s_R Gr=G_d⁢d_G-G_s⁢s_G Br=B_d⁢d_B-B_s⁢s_B Ar=A_d⁢d_A-A_s⁢s_A `GL_MIN` Rr=min⁡(R_s, R_d) Gr=min⁡(G_s, G_d) Br=min⁡(B_s, B_d) Ar=min⁡(A_s, A_d) `GL_MAX` Rr=max⁡(R_s, R_d) Gr=max⁡(G_s, G_d) Br=max⁡(B_s, B_d) Ar=max⁡(A_s, A_d)

The results of these equations are clamped to the range (0, 1).

The `GL_MIN` and `GL_MAX` equations are useful for applications that analyze image data (image thresholding against a constant color, for example). The `GL_FUNC_ADD` equation is useful for antialiasing and transparency, among other things.

Initially, both the RGB blend equation and the alpha blend equation are set to `GL_FUNC_ADD`.

## 注意 / Notes

`GL_MIN` 和 `GL_MAX` 方程不使用源因子或目标因子，只使用源颜色和目标颜色。

**English original**

The `GL_MIN`, and `GL_MAX` equations do not use the source or destination factors, only the source and destination colors.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if either `modeRGB` or `modeAlpha` is not one of `GL_FUNC_ADD`, `GL_FUNC_SUBTRACT`, `GL_FUNC_REVERSE_SUBTRACT`, `GL_MAX`, or `GL_MIN`.

`GL_INVALID_VALUE` is generated by `glBlendEquationSeparatei` if `buf` is greater than or equal to the value of `GL_MAX_DRAW_BUFFERS`.

## 关联查询 / Associated Gets

`glGet` with an argument of `GL_BLEND_EQUATION_RGB`

`glGet` with an argument of `GL_BLEND_EQUATION_ALPHA`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glBlendEquationSeparate`](./glBlendEquationSeparate.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glBlendEquationSeparatei` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGetString`](../gl-api/glGetString.md), [`glBlendColor`](../gl-api/glBlendColor.md), [`glBlendFunc`](../gl-api/glBlendFunc.md), [`glBlendFuncSeparate`](../gl-api/glBlendFuncSeparate.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
