# glViewport

> **用途 / Purpose**
>
> **中文**：
> 设置视口
>
> **EN**：
> set the viewport

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glViewport.xml`)

## 声明 / C Specification

```c
void glViewport(GLint x, GLint y, GLsizei width, GLsizei height);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `GLint` | Specify the lower left corner of the viewport rectangle, in pixels. The initial value is (0,0). |
| `y` | `GLint` | — |
| `width` | `GLsizei` | Specify the width and height of the viewport. When a GL context is first attached to a window, `width` and `height` are set to the dimensions of that window. |
| `height` | `GLsizei` | — |

## 说明 / Description

`glViewport` 指定从归一化设备坐标到窗口坐标的 x 和 y 的仿射变换。设 (x_nd, y_nd) 为归一化设备坐标，则窗口坐标 (x_w, y_w) 计算如下：

x_w=(x_nd+1)⁢(width/2)+x

y_w=(y_nd+1)⁢(height/2)+y

视口的宽度和高度会被静默限制到一个依赖于实现的范围内。要查询该范围，请使用参数 `GL_MAX_VIEWPORT_DIMS` 调用 `glGet`。

**English original**

`glViewport` specifies the affine transformation of x and y from normalized device coordinates to window coordinates. Let (x_nd, y_nd) be normalized device coordinates. Then the window coordinates (x_w, y_w) are computed as follows:

x_w=(x_nd+1)⁢(width/2)+x

y_w=(y_nd+1)⁢(height/2)+y

Viewport width and height are silently clamped to a range that depends on the implementation. To query this range, call `glGet` with argument `GL_MAX_VIEWPORT_DIMS`.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if either `width` or `height` is negative.

## 关联查询 / Associated Gets

`glGet` with argument `GL_VIEWPORT`

`glGet` with argument `GL_MAX_VIEWPORT_DIMS`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glViewport`](./glViewport.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDepthRange`](../gl-api/glDepthRange.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
