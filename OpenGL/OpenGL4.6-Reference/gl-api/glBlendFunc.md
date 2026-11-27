# glBlendFunc

> **用途 / Purpose**
>
> **中文**：
> 指定像素算术运算
>
> **EN**：
> specify pixel arithmetic

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glBlendFunc.xml`)

## 声明 / C Specification

```c
void glBlendFunc(GLenum sfactor, GLenum dfactor);
```

```c
void glBlendFunci(GLuint buf, GLenum sfactor, GLenum dfactor);
```

## 参数 / Parameters

### glBlendFunc

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sfactor` | `GLenum` | Specifies how the red, green, blue, and alpha source blending factors are computed. The initial value is `GL_ONE`. |
| `dfactor` | `GLenum` | Specifies how the red, green, blue, and alpha destination blending factors are computed. The following symbolic constants are accepted: `GL_ZERO`, `GL_ONE`, `GL_SRC_COLOR`, `GL_ONE_MINUS_SRC_COLOR`, `GL_DST_COLOR`, `GL_ONE_MINUS_DST_COLOR`, `GL_SRC_ALPHA`, `GL_ONE_MINUS_SRC_ALPHA`, `GL_DST_ALPHA`, `GL_ONE_MINUS_DST_ALPHA`. `GL_CONSTANT_COLOR`, `GL_ONE_MINUS_CONSTANT_COLOR`, `GL_CONSTANT_ALPHA`, and `GL_ONE_MINUS_CONSTANT_ALPHA`. The initial value is `GL_ZERO`. |

### glBlendFunci

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `buf` | `GLuint` | For `glBlendFunci`, specifies the index of the draw buffer for which to set the blend function. |
| `sfactor` | `GLenum` | Specifies how the red, green, blue, and alpha source blending factors are computed. The initial value is `GL_ONE`. |
| `dfactor` | `GLenum` | Specifies how the red, green, blue, and alpha destination blending factors are computed. The following symbolic constants are accepted: `GL_ZERO`, `GL_ONE`, `GL_SRC_COLOR`, `GL_ONE_MINUS_SRC_COLOR`, `GL_DST_COLOR`, `GL_ONE_MINUS_DST_COLOR`, `GL_SRC_ALPHA`, `GL_ONE_MINUS_SRC_ALPHA`, `GL_DST_ALPHA`, `GL_ONE_MINUS_DST_ALPHA`. `GL_CONSTANT_COLOR`, `GL_ONE_MINUS_CONSTANT_COLOR`, `GL_CONSTANT_ALPHA`, and `GL_ONE_MINUS_CONSTANT_ALPHA`. The initial value is `GL_ZERO`. |

## 说明 / Description

像素可以使用一个函数来绘制，该函数将传入的（源）RGBA 值与帧缓冲中已有的 RGBA 值（目标值）进行混合。混合功能初始处于禁用状态。使用 `glEnable` 和 `glDisable` 并以 `GL_BLEND` 为参数来启用和禁用混合。

`glBlendFunc` 定义在其被启用时对所有绘制缓冲的混合操作。`glBlendFunci` 定义在某个绘制缓冲被启用时，对由 `buf` 指定的单个绘制缓冲的混合操作。`sfactor` 指定用于缩放源颜色分量的方法。`dfactor` 指定用于缩放目标颜色分量的方法。两个参数都必须是以下符号常量之一：`GL_ZERO`、`GL_ONE`、`GL_SRC_COLOR`、`GL_ONE_MINUS_SRC_COLOR`、`GL_DST_COLOR`、`GL_ONE_MINUS_DST_COLOR`、`GL_SRC_ALPHA`、`GL_ONE_MINUS_SRC_ALPHA`、`GL_DST_ALPHA`、`GL_ONE_MINUS_DST_ALPHA`、`GL_CONSTANT_COLOR`、`GL_ONE_MINUS_CONSTANT_COLOR`、`GL_CONSTANT_ALPHA`、`GL_ONE_MINUS_CONSTANT_ALPHA`、`GL_SRC_ALPHA_SATURATE`、`GL_SRC1_COLOR`、`GL_ONE_MINUS_SRC1_COLOR`、`GL_SRC1_ALPHA` 和 `GL_ONE_MINUS_SRC1_ALPHA`。可能的方法在下表中描述。每种方法定义四个比例因子，红、绿、蓝、alpha 各一个。在下表及后续方程中，第一源、第二源和目标颜色分量分别记为 (R_s0, G_s0, B_s0, A_s0)、(R_s1, G_s1, B_s1, A_s1) 和 (R_d, G_d, B_d, A_d)。由 `glBlendColor` 指定的颜色记为 (R_c, G_c, B_c, A_c)。它们被理解为具有介于 0 和 (k_R, k_G, k_B, k_A) 之间的整数值，其中

k_c=2^(m_c)-1

且 (m_R, m_G, m_B, m_A) 是红色、绿色、蓝色和 alpha 位平面的数量。

源和目标比例因子分别记为 (s_R, s_G, s_B, s_A) 和 (d_R, d_G, d_B, d_A)。表中描述的比例因子记为 (f_R, f_G, f_B, f_A)，表示源因子或目标因子。所有比例因子的范围均为 (0, 1)。

| **参数** | (f_R, f_G, f_B, f_A) |
|---|---|
| `GL_ZERO` | (0, 0, 0, 0) |
| `GL_ONE` | (1, 1, 1, 1) |
| `GL_SRC_COLOR` | (R_s0/k_R, G_s0/k_G, B_s0/k_B, A_s0/k_A) |
| `GL_ONE_MINUS_SRC_COLOR` | (1, 1, 1, 1)-(R_s0/k_R, G_s0/k_G, B_s0/k_B, A_s0/k_A) |
| `GL_DST_COLOR` | (R_d/k_R, G_d/k_G, B_d/k_B, A_d/k_A) |
| `GL_ONE_MINUS_DST_COLOR` | (1, 1, 1, 1)-(R_d/k_R, G_d/k_G, B_d/k_B, A_d/k_A) |
| `GL_SRC_ALPHA` | (A_s0/k_A, A_s0/k_A, A_s0/k_A, A_s0/k_A) |
| `GL_ONE_MINUS_SRC_ALPHA` | (1, 1, 1, 1)-(A_s0/k_A, A_s0/k_A, A_s0/k_A, A_s0/k_A) |
| `GL_DST_ALPHA` | (A_d/k_A, A_d/k_A, A_d/k_A, A_d/k_A) |
| `GL_ONE_MINUS_DST_ALPHA` | (1, 1, 1, 1)-(A_d/k_A, A_d/k_A, A_d/k_A, A_d/k_A) |
| `GL_CONSTANT_COLOR` | (R_c, G_c, B_c, A_c) |
| `GL_ONE_MINUS_CONSTANT_COLOR` | (1, 1, 1, 1)-(R_c, G_c, B_c, A_c) |
| `GL_CONSTANT_ALPHA` | (A_c, A_c, A_c, A_c) |
| `GL_ONE_MINUS_CONSTANT_ALPHA` | (1, 1, 1, 1)-(A_c, A_c, A_c, A_c) |
| `GL_SRC_ALPHA_SATURATE` | (i, i, i, 1) |
| `GL_SRC1_COLOR` | (R_s1/k_R, G_s1/k_G, B_s1/k_B, A_s1/k_A) |
| `GL_ONE_MINUS_SRC1_COLOR` | (1, 1, 1, 1)-(R_s1/k_R, G_s1/k_G, B_s1/k_B, A_s1/k_A) |
| `GL_SRC1_ALPHA` | (A_s1/k_A, A_s1/k_A, A_s1/k_A, A_s1/k_A) |
| `GL_ONE_MINUS_SRC1_ALPHA` | (1, 1, 1, 1)-(A_s1/k_A, A_s1/k_A, A_s1/k_A, A_s1/k_A) |

在表中，

i=min⁡(A_s, k_A-A_d)/k_A

为确定一个像素混合后的 RGBA 值，系统使用以下方程：

R_d=min⁡(k_R, R_s⁢s_R+R_d⁢d_R) G_d=min⁡(k_G, G_s⁢s_G+G_d⁢d_G) B_d=min⁡(k_B, B_s⁢s_B+B_d⁢d_B) A_d=min⁡(k_A, A_s⁢s_A+A_d⁢d_A)

尽管上述方程看起来很精确，但混合算术运算并没有被精确规定，因为混合操作以不精确的整数值进行运算。

**English original**

Pixels can be drawn using a function that blends the incoming (source) RGBA values with the RGBA values that are already in the frame buffer (the destination values). Blending is initially disabled. Use `glEnable` and `glDisable` with argument `GL_BLEND` to enable and disable blending.

`glBlendFunc` defines the operation of blending for all draw buffers when it is enabled. `glBlendFunci` defines the operation of blending for a single draw buffer specified by `buf` when enabled for that draw buffer. `sfactor` specifies which method is used to scale the source color components. `dfactor` specifies which method is used to scale the destination color components. Both parameters must be one of the following symbolic constants: `GL_ZERO`, `GL_ONE`, `GL_SRC_COLOR`, `GL_ONE_MINUS_SRC_COLOR`, `GL_DST_COLOR`, `GL_ONE_MINUS_DST_COLOR`, `GL_SRC_ALPHA`, `GL_ONE_MINUS_SRC_ALPHA`, `GL_DST_ALPHA`, `GL_ONE_MINUS_DST_ALPHA`, `GL_CONSTANT_COLOR`, `GL_ONE_MINUS_CONSTANT_COLOR`, `GL_CONSTANT_ALPHA`, `GL_ONE_MINUS_CONSTANT_ALPHA`, `GL_SRC_ALPHA_SATURATE`, `GL_SRC1_COLOR`, `GL_ONE_MINUS_SRC1_COLOR`, `GL_SRC1_ALPHA`, and `GL_ONE_MINUS_SRC1_ALPHA`. The possible methods are described in the following table. Each method defines four scale factors, one each for red, green, blue, and alpha. In the table and in subsequent equations, first source, second source and destination color components are referred to as (R_s0, G_s0, B_s0, A_s0), (R_s1, G_s1, B_s1, A_s1) and (R_d, G_d, B_d, A_d), respectively. The color specified by `glBlendColor` is referred to as (R_c, G_c, B_c, A_c). They are understood to have integer values between 0 and (k_R, k_G, k_B, k_A), where

k_c=2^(m_c)-1

and (m_R, m_G, m_B, m_A) is the number of red, green, blue, and alpha bitplanes.

Source and destination scale factors are referred to as (s_R, s_G, s_B, s_A) and (d_R, d_G, d_B, d_A). The scale factors described in the table, denoted (f_R, f_G, f_B, f_A), represent either source or destination factors. All scale factors have range (0, 1).

| **Parameter** | (f_R, f_G, f_B, f_A) |
|---|---|
| `GL_ZERO` | (0, 0, 0, 0) |
| `GL_ONE` | (1, 1, 1, 1) |
| `GL_SRC_COLOR` | (R_s0/k_R, G_s0/k_G, B_s0/k_B, A_s0/k_A) |
| `GL_ONE_MINUS_SRC_COLOR` | (1, 1, 1, 1)-(R_s0/k_R, G_s0/k_G, B_s0/k_B, A_s0/k_A) |
| `GL_DST_COLOR` | (R_d/k_R, G_d/k_G, B_d/k_B, A_d/k_A) |
| `GL_ONE_MINUS_DST_COLOR` | (1, 1, 1, 1)-(R_d/k_R, G_d/k_G, B_d/k_B, A_d/k_A) |
| `GL_SRC_ALPHA` | (A_s0/k_A, A_s0/k_A, A_s0/k_A, A_s0/k_A) |
| `GL_ONE_MINUS_SRC_ALPHA` | (1, 1, 1, 1)-(A_s0/k_A, A_s0/k_A, A_s0/k_A, A_s0/k_A) |
| `GL_DST_ALPHA` | (A_d/k_A, A_d/k_A, A_d/k_A, A_d/k_A) |
| `GL_ONE_MINUS_DST_ALPHA` | (1, 1, 1, 1)-(A_d/k_A, A_d/k_A, A_d/k_A, A_d/k_A) |
| `GL_CONSTANT_COLOR` | (R_c, G_c, B_c, A_c) |
| `GL_ONE_MINUS_CONSTANT_COLOR` | (1, 1, 1, 1)-(R_c, G_c, B_c, A_c) |
| `GL_CONSTANT_ALPHA` | (A_c, A_c, A_c, A_c) |
| `GL_ONE_MINUS_CONSTANT_ALPHA` | (1, 1, 1, 1)-(A_c, A_c, A_c, A_c) |
| `GL_SRC_ALPHA_SATURATE` | (i, i, i, 1) |
| `GL_SRC1_COLOR` | (R_s1/k_R, G_s1/k_G, B_s1/k_B, A_s1/k_A) |
| `GL_ONE_MINUS_SRC1_COLOR` | (1, 1, 1, 1)-(R_s1/k_R, G_s1/k_G, B_s1/k_B, A_s1/k_A) |
| `GL_SRC1_ALPHA` | (A_s1/k_A, A_s1/k_A, A_s1/k_A, A_s1/k_A) |
| `GL_ONE_MINUS_SRC1_ALPHA` | (1, 1, 1, 1)-(A_s1/k_A, A_s1/k_A, A_s1/k_A, A_s1/k_A) |

In the table,

i=min⁡(A_s, k_A-A_d)/k_A

To determine the blended RGBA values of a pixel, the system uses the following equations:

R_d=min⁡(k_R, R_s⁢s_R+R_d⁢d_R) G_d=min⁡(k_G, G_s⁢s_G+G_d⁢d_G) B_d=min⁡(k_B, B_s⁢s_B+B_d⁢d_B) A_d=min⁡(k_A, A_s⁢s_A+A_d⁢d_A)

Despite the apparent precision of the above equations, blending arithmetic is not exactly specified, because blending operates with imprecise integer color values.

## 示例 / Examples

Transparency is best implemented using blend function (`GL_SRC_ALPHA`, `GL_ONE_MINUS_SRC_ALPHA`) with primitives sorted from farthest to nearest. Note that this transparency calculation does not require the presence of alpha bitplanes in the frame buffer.

Blend function (`GL_SRC_ALPHA`, `GL_ONE_MINUS_SRC_ALPHA`) is also useful for rendering antialiased points and lines in arbitrary order.

Polygon antialiasing is optimized using blend function (`GL_SRC_ALPHA_SATURATE`, `GL_ONE`) with polygons sorted from nearest to farthest. (See the `glEnable`, `glDisable` reference page and the `GL_POLYGON_SMOOTH` argument for information on polygon antialiasing.) Destination alpha bitplanes, which must be present for this blend function to operate correctly, store the accumulated coverage.

## 注意 / Notes

传入的（源）alpha 通常用作材质不透明度，其范围从 1.0 (K_A)（表示完全不透明）到 0.0 (0)（表示完全透明）。

当启用绘制时存在多于一个颜色缓冲，GL 会对每个启用的缓冲分别执行混合，并使用该缓冲的内容作为目标颜色。（参见 `glDrawBuffer`。）

当启用双源混合时（即使用了需要第二种颜色输入的混合因子之一），启用的绘制缓冲的最大数量由 `GL_MAX_DUAL_SOURCE_DRAW_BUFFERS` 给出，它可能小于 `GL_MAX_DRAW_BUFFERS`。

**English original**

Incoming (source) alpha would typically be used as a material opacity, ranging from 1.0 (K_A), representing complete opacity, to 0.0 (0), representing complete transparency.

When more than one color buffer is enabled for drawing, the GL performs blending separately for each enabled buffer, using the contents of that buffer for destination color. (See `glDrawBuffer`.)

When dual source blending is enabled (i.e., one of the blend factors requiring the second color input is used), the maximum number of enabled draw buffers is given by `GL_MAX_DUAL_SOURCE_DRAW_BUFFERS`, which may be lower than `GL_MAX_DRAW_BUFFERS`.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if either `sfactor` or `dfactor` is not an accepted value.

`GL_INVALID_VALUE` is generated by `glBlendFunci` if `buf` is greater than or equal to the value of `GL_MAX_DRAW_BUFFERS`.

## 关联查询 / Associated Gets

`glGet` with argument `GL_BLEND_SRC_RGB`

`glGet` with argument `GL_BLEND_SRC_ALPHA`

`glGet` with argument `GL_BLEND_DST_RGB`

`glGet` with argument `GL_BLEND_DST_ALPHA`

`glIsEnabled` with argument `GL_BLEND`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glBlendFunc`](./glBlendFunc.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glBlendFunci` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glBlendColor`](../gl-api/glBlendColor.md), [`glBlendEquation`](../gl-api/glBlendEquation.md), [`glBlendFuncSeparate`](../gl-api/glBlendFuncSeparate.md), [`glClear`](../gl-api/glClear.md), [`glDrawBuffer`](../gl-api/glDrawBuffer.md), [`glEnable`](../gl-api/glEnable.md), [`glLogicOp`](../gl-api/glLogicOp.md), [`glStencilFunc`](../gl-api/glStencilFunc.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
