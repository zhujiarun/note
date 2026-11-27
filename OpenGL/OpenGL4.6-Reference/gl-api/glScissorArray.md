# glScissorArray

> **用途 / Purpose**
>
> **中文**：
> 为多个视口定义裁剪框
>
> **EN**：
> define the scissor box for multiple viewports

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glScissorArray.xml`)

## 声明 / C Specification

```c
void glScissorArrayv(GLuint first, GLsizei count, const GLint *v);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `first` | `GLuint` | Specifies the index of the first viewport whose scissor box to modify. |
| `count` | `GLsizei` | Specifies the number of scissor boxes to modify. |
| `*v` | `const GLint` | — |

## 说明 / Description

`glScissorArrayv` 为每个视口在窗口坐标系中定义称为裁剪框的矩形。`first` 指定要修改的第一个裁剪框的索引，`count` 指定要修改的裁剪框的数量。`first` 必须小于 `GL_MAX_VIEWPORTS` 的值，并且 `first` + `count` 必须小于或等于 `GL_MAX_VIEWPORTS` 的值。`v` 指定一个整型数组的地址，该数组依次给出各裁剪框的左下角以及裁剪框的宽度和高度。

若要启用或禁用裁剪测试，请以参数 `GL_SCISSOR_TEST` 调用 `glEnable` 和 `glDisable`。测试初始时对所有视口都是禁用的。在测试启用期间，只有位于裁剪框内的像素才能被绘制命令修改。窗口坐标在帧缓冲像素共享的角点处取整数值。glScissor(0,0,1,1) 允许只修改窗口中左下角的像素，而 glScissor(0,0,0,0) 不允许修改窗口中的任何像素。

当裁剪测试被禁用时，就如同裁剪框包含整个窗口一样。

**English original**

`glScissorArrayv` defines rectangles, called scissor boxes, in window coordinates for each viewport. `first` specifies the index of the first scissor box to modify and `count` specifies the number of scissor boxes to modify. `first` must be less than the value of `GL_MAX_VIEWPORTS`, and `first` + `count` must be less than or equal to the value of `GL_MAX_VIEWPORTS`. `v` specifies the address of an array containing integers specifying the lower left corner of the scissor boxes, and the width and height of the scissor boxes, in that order.

To enable and disable the scissor test, call `glEnable` and `glDisable` with argument `GL_SCISSOR_TEST`. The test is initially disabled for all viewports. While the test is enabled, only pixels that lie within the scissor box can be modified by drawing commands. Window coordinates have integer values at the shared corners of frame buffer pixels. glScissor(0,0,1,1) allows modification of only the lower left pixel in the window, and glScissor(0,0,0,0) doesn't allow modification of any pixels in the window.

When the scissor test is disabled, it is as though the scissor box includes the entire window.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `first` is greater than or equal to the value of `GL_MAX_VIEWPORTS`.

`GL_INVALID_VALUE` is generated if `first` + `count` is greater than or equal to the value of `GL_MAX_VIEWPORTS`.

`GL_INVALID_VALUE` is generated if any width or height specified in the array `v` is negative.

## 关联查询 / Associated Gets

`glGet` with argument `GL_SCISSOR_BOX`

`glIsEnabled` with argument `GL_SCISSOR_TEST`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glScissorArrayv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glEnable`](../gl-api/glEnable.md), [`glViewport`](../gl-api/glViewport.md), [`glViewportIndexed`](../gl-api/glViewportIndexed.md), [`glViewportArray`](../gl-api/glViewportArray.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
