# glScissorIndexed

> **用途 / Purpose**
>
> **中文**：
> 为特定的视口定义裁剪框
>
> **EN**：
> define the scissor box for a specific viewport

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glScissorIndexed.xml`)

## 声明 / C Specification

```c
void glScissorIndexed(GLuint index, GLint left, GLint bottom, GLsizei width, GLsizei height);
```

```c
void glScissorIndexedv(GLuint index, const GLint *v);
```

## 参数 / Parameters

### glScissorIndexed

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the viewport whose scissor box to modify. |
| `left` | `GLint` | Specify the coordinate of the bottom left corner of the scissor box, in pixels. |
| `bottom` | `GLint` | — |
| `width` | `GLsizei` | Specify ths dimensions of the scissor box, in pixels. |
| `height` | `GLsizei` | — |

### glScissorIndexedv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the viewport whose scissor box to modify. |
| `*v` | `const GLint` | — |

## 说明 / Description

`glScissorIndexed` 为指定的视口定义裁剪框。`index` 指定要修改的裁剪框索引。`index` 必须小于 `GL_MAX_VIEWPORTS` 的值。对于 `glScissorIndexed`，`left`、`bottom`、`width` 和 `height` 分别以像素为单位指定裁剪框的左、下、宽和高。对于 `glScissorIndexedv`，`v` 指定一个整型数组的地址，该数组依次指定裁剪框的左下角以及裁剪框的宽和高。

要启用和禁用裁剪测试，请以参数 `GL_SCISSOR_TEST` 调用 `glEnable` 和 `glDisable`。所有视口的裁剪测试初始均处于禁用状态。测试启用期间，只有位于裁剪框内的像素才能被绘制命令修改。帧缓冲像素共享的角点处，窗口坐标取整数值。glScissor(0,0,1,1) 只允许修改窗口中左下角的像素，而 glScissor(0,0,0,0) 不允许修改窗口中的任何像素。

当裁剪测试被禁用时，其效果等同于裁剪框包含整个窗口。

**English original**

`glScissorIndexed` defines the scissor box for a specified viewport. `index` specifies the index of scissor box to modify. `index` must be less than the value of `GL_MAX_VIEWPORTS`. For `glScissorIndexed`, `left`, `bottom`, `width` and `height` specify the left, bottom, width and height of the scissor box, in pixels, respectively. For `glScissorIndexedv`, `v` specifies the address of an array containing integers specifying the lower left corner of the scissor box, and the width and height of the scissor box, in that order.

To enable and disable the scissor test, call `glEnable` and `glDisable` with argument `GL_SCISSOR_TEST`. The test is initially disabled for all viewports. While the test is enabled, only pixels that lie within the scissor box can be modified by drawing commands. Window coordinates have integer values at the shared corners of frame buffer pixels. glScissor(0,0,1,1) allows modification of only the lower left pixel in the window, and glScissor(0,0,0,0) doesn't allow modification of any pixels in the window.

When the scissor test is disabled, it is as though the scissor box includes the entire window.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `index` is greater than or equal to the value of `GL_MAX_VIEWPORTS`.

`GL_INVALID_VALUE` is generated if any width or height specified in the array `v` is negative.

## 关联查询 / Associated Gets

`glGet` with argument `GL_SCISSOR_BOX`

`glIsEnabled` with argument `GL_SCISSOR_TEST`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glScissorIndexed`](./glScissorIndexed.md) | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glScissorIndexedv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glEnable`](../gl-api/glEnable.md), [`glScissor`](../gl-api/glScissor.md), [`glScissorArray`](../gl-api/glScissorArray.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
