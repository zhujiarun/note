# glViewportArray

> **用途 / Purpose**
>
> **中文**：
> 设置多个视口
>
> **EN**：
> set multiple viewports

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glViewportArray.xml`)

## 声明 / C Specification

```c
void glViewportArrayv(GLuint first, GLsizei count, const GLfloat *v);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `first` | `GLuint` | Specify the first viewport to set. |
| `count` | `GLsizei` | Specify the number of viewports to set. |
| `*v` | `const GLfloat` | — |

## 说明 / Description

`glViewportArrayv` 同时指定多个视口的参数。`first` 指定要修改的第一个视口的索引，`count` 指定要修改的视口数量。`first` 必须小于 `GL_MAX_VIEWPORTS` 的值，并且 `first` + `count` 必须小于或等于 `GL_MAX_VIEWPORTS` 的值。索引落在范围 [`first`, `first` + `count`) 之外的视口不会被修改。`v` 包含一个浮点值数组的地址，该数组按顺序给出每个视口的左边界 (x)、下边界 (y)、宽度 (w) 和高度 (h)。x 和 y 给出视口左下角的位置，w 和 h 分别给出视口的宽度和高度。视口指定了从归一化设备坐标到窗口坐标的 x 和 y 的仿射变换。设 (x_nd, y_nd) 为归一化设备坐标，则窗口坐标 (x_w, y_w) 按如下方式计算：

x_w=(x_nd+1)⁢(width/2)+x

y_w=(y_nd+1)⁢(height/2)+y

视口左下角的位置由 (x, y) 给出，它被钳制在依赖于实现的视口边界范围之内。视口边界范围 [min, max] 可以通过以参数 `GL_VIEWPORT_BOUNDS_RANGE` 调用 `glGet` 来确定。视口的宽度和高度会被静默地钳制到一个依赖于实现的范围。要查询该范围，请以参数 `GL_MAX_VIEWPORT_DIMS` 调用 `glGet`。

GL 解释浮点视口边界时的精度依赖于实现，可通过查询实现定义的常量 `GL_VIEWPORT_SUBPIXEL_BITS` 来确定。

**English original**

`glViewportArrayv` specifies the parameters for multiple viewports simulataneously. `first` specifies the index of the first viewport to modify and `count` specifies the number of viewports to modify. `first` must be less than the value of `GL_MAX_VIEWPORTS`, and `first` + `count` must be less than or equal to the value of `GL_MAX_VIEWPORTS`. Viewports whose indices lie outside the range [`first`, `first` + `count`) are not modified. `v` contains the address of an array of floating point values specifying the left (x), bottom (y), width (w), and height (h) of each viewport, in that order. x and y give the location of the viewport's lower left corner, and w and h give the width and height of the viewport, respectively. The viewport specifies the affine transformation of x and y from normalized device coordinates to window coordinates. Let (x_nd, y_nd) be normalized device coordinates. Then the window coordinates (x_w, y_w) are computed as follows:

x_w=(x_nd+1)⁢(width/2)+x

y_w=(y_nd+1)⁢(height/2)+y

The location of the viewport's bottom left corner, given by (x, y) is clamped to be within the implementaiton-dependent viewport bounds range. The viewport bounds range [min, max] can be determined by calling `glGet` with argument `GL_VIEWPORT_BOUNDS_RANGE`. Viewport width and height are silently clamped to a range that depends on the implementation. To query this range, call `glGet` with argument `GL_MAX_VIEWPORT_DIMS`.

The precision with which the GL interprets the floating point viewport bounds is implementation-dependent and may be determined by querying the impementation-defined constant `GL_VIEWPORT_SUBPIXEL_BITS`.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `first` is greater than or equal to the value of `GL_MAX_VIEWPORTS`.

`GL_INVALID_VALUE` is generated if `first` + `count` is greater than or equal to the value of `GL_MAX_VIEWPORTS`.

`GL_INVALID_VALUE` is generated if either `width` or `height` is negative.

## 关联查询 / Associated Gets

`glGet` with argument `GL_VIEWPORT`

`glGet` with argument `GL_MAX_VIEWPORT_DIMS`

`glGet` with argument `GL_VIEWPORT_BOUNDS_RANGE`

`glGet` with argument `GL_VIEWPORT_SUBPIXEL_BITS`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glViewportArrayv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDepthRange`](../gl-api/glDepthRange.md), [`glViewport`](../gl-api/glViewport.md), [`glViewportIndexed`](../gl-api/glViewportIndexed.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
