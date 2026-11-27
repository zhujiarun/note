# glViewportIndexed

> **用途 / Purpose**
>
> **中文**：
> 设置指定视口
>
> **EN**：
> set a specified viewport

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glViewportIndexed.xml`)

## 声明 / C Specification

```c
void glViewportIndexedf(GLuint index, GLfloat x, GLfloat y, GLfloat w, GLfloat h);
```

```c
void glViewportIndexedfv(GLuint index, const GLfloat *v);
```

## 参数 / Parameters

### glViewportIndexedf

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specify the first viewport to set. |
| `x` | `GLfloat` | For `glViewportIndexedf`, specifies the lower left corner of the viewport rectangle, in pixels. The initial value is (0,0). |
| `y` | `GLfloat` | — |
| `w` | `GLfloat` | For `glViewportIndexedf`, specifies the width and height of the viewport. When a GL context is first attached to a window, `w` and `h` are set to the dimensions of that window. |
| `h` | `GLfloat` | — |

### glViewportIndexedfv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specify the first viewport to set. |
| `*v` | `const GLfloat` | — |

## 说明 / Description

`glViewportIndexedf` 和 `glViewportIndexedfv` 指定单个视口的参数。`index` 指定要修改的视口索引。`index` 必须小于 `GL_MAX_VIEWPORTS` 的值。对于 `glViewportIndexedf`，`x`、`y`、`w` 和 `h` 分别以像素为单位指定视口的左边界、下边界、宽度和高度。对于 `glViewportIndexedfv`，`v` 包含一个浮点值数组的地址，该数组依次指定每个视口的左 (x)、下 (y)、宽 (w) 和高 (h)。x 和 y 给出视口左下角的位置，w 和 h 分别给出视口的宽度和高度。视口规定了 x 和 y 从归一化设备坐标到窗口坐标的仿射变换。设 (x_nd, y_nd) 为归一化设备坐标，则窗口坐标 (x_w, y_w) 计算如下：

x_w=(x_nd+1)⁢(width/2)+x

y_w=(y_nd+1)⁢(height/2)+y

由 (x, y) 给出的视口左下角位置被钳制在依赖于实现的视口边界范围之内。视口边界范围 [min, max] 可通过调用 `glGet` 并使用参数 `GL_VIEWPORT_BOUNDS_RANGE` 确定。视口的宽度和高度会被静默地钳制到一个依赖于实现的范围。要查询该范围，请调用 `glGet` 并使用参数 `GL_MAX_VIEWPORT_DIMS`。

GL 解释浮点视口边界时所用的精度依赖于实现，可通过查询实现定义的常量 `GL_VIEWPORT_SUBPIXEL_BITS` 确定。

调用 `glViewportIndexedfv` 等价于调用 `glViewportArray`，其中 `first` 设为 `index`、`count` 设为 1，并直接传入 `v`。`glViewportIndexedf` 等价于：

```c
    void glViewportIndexedf(GLuint index, GLfloat x, GLfloat y, GLfloat w, GLfloat h) {
        const float v[4]  = { x, y, w, h };
        glViewportArrayv(index, 1, v);
    }
```

**English original**

`glViewportIndexedf` and `glViewportIndexedfv` specify the parameters for a single viewport. `index` specifies the index of the viewport to modify. `index` must be less than the value of `GL_MAX_VIEWPORTS`. For `glViewportIndexedf`, `x`, `y`, `w`, and `h` specify the left, bottom, width and height of the viewport in pixels, respectively. For `glViewportIndexedfv`, `v` contains the address of an array of floating point values specifying the left (x), bottom (y), width (w), and height (h) of each viewport, in that order. x and y give the location of the viewport's lower left corner, and w and h give the width and height of the viewport, respectively. The viewport specifies the affine transformation of x and y from normalized device coordinates to window coordinates. Let (x_nd, y_nd) be normalized device coordinates. Then the window coordinates (x_w, y_w) are computed as follows:

x_w=(x_nd+1)⁢(width/2)+x

y_w=(y_nd+1)⁢(height/2)+y

The location of the viewport's bottom left corner, given by (x, y) is clamped to be within the implementaiton-dependent viewport bounds range. The viewport bounds range [min, max] can be determined by calling `glGet` with argument `GL_VIEWPORT_BOUNDS_RANGE`. Viewport width and height are silently clamped to a range that depends on the implementation. To query this range, call `glGet` with argument `GL_MAX_VIEWPORT_DIMS`.

The precision with which the GL interprets the floating point viewport bounds is implementation-dependent and may be determined by querying the impementation-defined constant `GL_VIEWPORT_SUBPIXEL_BITS`.

Calling `glViewportIndexedfv` is equivalent to calling `glViewportArray` with `first` set to `index`, `count` set to 1 and `v` passsed directly. `glViewportIndexedf` is equivalent to:

```c
    void glViewportIndexedf(GLuint index, GLfloat x, GLfloat y, GLfloat w, GLfloat h) {
        const float v[4]  = { x, y, w, h };
        glViewportArrayv(index, 1, v);
    }
```

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `index` is greater than or equal to the value of `GL_MAX_VIEWPORTS`.

`GL_INVALID_VALUE` is generated if either `w` or `h` is negative.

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
| `glViewportIndexedf` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glViewportIndexedfv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDepthRange`](../gl-api/glDepthRange.md), [`glViewport`](../gl-api/glViewport.md), [`glViewportArray`](../gl-api/glViewportArray.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
