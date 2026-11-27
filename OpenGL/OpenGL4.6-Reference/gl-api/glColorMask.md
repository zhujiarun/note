# glColorMask, glColorMaski

> **用途 / Purpose**
>
> **中文**：
> 启用和禁用帧缓冲颜色分量的写入
>
> **EN**：
> enable and disable writing of frame buffer color components

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glColorMask, glColorMaski.xml`)

## 声明 / C Specification

```c
void glColorMask(GLboolean red, GLboolean green, GLboolean blue, GLboolean alpha);
```

```c
void glColorMaski(GLuint buf, GLboolean red, GLboolean green, GLboolean blue, GLboolean alpha);
```

## 参数 / Parameters

### glColorMask

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `red` | `GLboolean` | Specify whether red, green, blue, and alpha are to be written into the frame buffer. The initial values are all `GL_TRUE`, indicating that the color components are written. |
| `green` | `GLboolean` | — |
| `blue` | `GLboolean` | — |
| `alpha` | `GLboolean` | — |

### glColorMaski

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `buf` | `GLuint` | For `glColorMaski`, specifies the index of the draw buffer whose color mask to set. |
| `red` | `GLboolean` | Specify whether red, green, blue, and alpha are to be written into the frame buffer. The initial values are all `GL_TRUE`, indicating that the color components are written. |
| `green` | `GLboolean` | — |
| `blue` | `GLboolean` | — |
| `alpha` | `GLboolean` | — |

## 说明 / Description

`glColorMask` 和 `glColorMaski` 指定帧缓冲中的各个颜色分量可以写入还是不可以写入。`glColorMaski` 为特定的绘制缓冲区设置掩码，而 `glColorMask` 为所有绘制缓冲区设置掩码。例如，如果 `red` 为 `GL_FALSE`，则无论尝试进行何种绘制操作，都不会对任何颜色缓冲区中任何像素的红色分量做出改变。

无法控制各分量中单个比特的改变。相反，改变要么对整个颜色分量启用，要么禁用。

**English original**

`glColorMask` and `glColorMaski` specify whether the individual color components in the frame buffer can or cannot be written. `glColorMaski` sets the mask for a specific draw buffer, whereas `glColorMask` sets the mask for all draw buffers. If `red` is `GL_FALSE`, for example, no change is made to the red component of any pixel in any of the color buffers, regardless of the drawing operation attempted.

Changes to individual bits of components cannot be controlled. Rather, changes are either enabled or disabled for entire color components.

## 关联查询 / Associated Gets

`glGet` with argument `GL_COLOR_WRITEMASK`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glColorMask`](./glColorMask.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glColorMaski` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glClear`](../gl-api/glClear.md), [`glDepthMask`](../gl-api/glDepthMask.md), [`glStencilMask`](../gl-api/glStencilMask.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
