# glScissor

> **用途 / Purpose**
>
> **中文**：
> 定义裁剪盒
>
> **EN**：
> define the scissor box

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glScissor.xml`)

## 声明 / C Specification

```c
void glScissor(GLint x, GLint y, GLsizei width, GLsizei height);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `GLint` | Specify the lower left corner of the scissor box. Initially (0, 0). |
| `y` | `GLint` | — |
| `width` | `GLsizei` | Specify the width and height of the scissor box. When a GL context is first attached to a window, `width` and `height` are set to the dimensions of that window. |
| `height` | `GLsizei` | — |

## 说明 / Description

`glScissor` 在窗口坐标中定义一个称为裁剪盒的矩形。前两个参数 `x` 和 `y` 指定该盒的左下角。`width` 和 `height` 指定该盒的宽度和高度。

要启用和禁用裁剪测试，请调用 `glEnable` 和 `glDisable`，参数为 `GL_SCISSOR_TEST`。该测试初始为禁用状态。在测试启用期间，只有位于裁剪盒内的像素才能被绘制命令修改。窗口坐标在帧缓冲像素的共享角点处取整数值。glScissor(0,0,1,1) 只允许修改窗口中左下角的像素，而 glScissor(0,0,0,0) 不允许修改窗口中的任何像素。

当裁剪测试被禁用时，就等同于裁剪盒包含整个窗口。

**English original**

`glScissor` defines a rectangle, called the scissor box, in window coordinates. The first two arguments, `x` and `y`, specify the lower left corner of the box. `width` and `height` specify the width and height of the box.

To enable and disable the scissor test, call `glEnable` and `glDisable` with argument `GL_SCISSOR_TEST`. The test is initially disabled. While the test is enabled, only pixels that lie within the scissor box can be modified by drawing commands. Window coordinates have integer values at the shared corners of frame buffer pixels. glScissor(0,0,1,1) allows modification of only the lower left pixel in the window, and glScissor(0,0,0,0) doesn't allow modification of any pixels in the window.

When the scissor test is disabled, it is as though the scissor box includes the entire window.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if either `width` or `height` is negative.

## 关联查询 / Associated Gets

`glGet` with argument `GL_SCISSOR_BOX`

`glIsEnabled` with argument `GL_SCISSOR_TEST`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glScissor`](./glScissor.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glEnable`](../gl-api/glEnable.md), [`glViewport`](../gl-api/glViewport.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
