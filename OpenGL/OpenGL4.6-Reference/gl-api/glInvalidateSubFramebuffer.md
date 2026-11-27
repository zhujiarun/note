# glInvalidateSubFramebuffer

> **用途 / Purpose**
>
> **中文**：
> 使帧缓冲的某些或全部附加对象的某个区域的内容失效
>
> **EN**：
> invalidate the content of a region of some or all of a framebuffer's attachments

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glInvalidateSubFramebuffer.xml`)

## 声明 / C Specification

```c
void glInvalidateSubFramebuffer(GLenum target, GLsizei numAttachments, const GLenum * attachments, GLint x, GLint y, GLint width, GLint height);
```

```c
void glInvalidateNamedFramebufferSubData(GLuint framebuffer, GLsizei numAttachments, const GLenum *attachments, GLint x, GLint y, GLsizei width, GLsizei height);
```

## 参数 / Parameters

### glInvalidateSubFramebuffer

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the framebuffer object is attached for `glInvalidateSubFramebuffer`. |
| `numAttachments` | `GLsizei` | Specifies the number of entries in the `attachments` array. |
| `attachments` | `const GLenum *` | Specifies a pointer to an array identifying the attachments to be invalidated. |
| `x` | `GLint` | Specifies the X offset of the region to be invalidated. |
| `y` | `GLint` | Specifies the Y offset of the region to be invalidated. |
| `width` | `GLint` | Specifies the width of the region to be invalidated. |
| `height` | `GLint` | Specifies the height of the region to be invalidated. |

### glInvalidateNamedFramebufferSubData

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `framebuffer` | `GLuint` | Specifies the name of the framebuffer object for `glInvalidateNamedFramebufferSubData`. |
| `numAttachments` | `GLsizei` | Specifies the number of entries in the `attachments` array. |
| `*attachments` | `const GLenum` | — |
| `x` | `GLint` | Specifies the X offset of the region to be invalidated. |
| `y` | `GLint` | Specifies the Y offset of the region to be invalidated. |
| `width` | `GLsizei` | Specifies the width of the region to be invalidated. |
| `height` | `GLsizei` | Specifies the height of the region to be invalidated. |

## 说明 / Description

`glInvalidateSubFramebuffer` 和 `glInvalidateNamedFramebufferSubData` 使帧缓冲的指定一组附加对象的指定区域的内容失效。

对于 `glInvalidateSubFramebuffer`，帧缓冲对象是绑定到 `target` 的那个，`target` 必须是 `GL_FRAMEBUFFER`、`GL_READ_FRAMEBUFFER` 或 `GL_DRAW_FRAMEBUFFER` 之一。`GL_FRAMEBUFFER` 等价于 `GL_DRAW_FRAMEBUFFER`。若默认帧缓冲绑定到 `target`，也可以使其失效。

对于 `glInvalidateNamedFramebufferSubData`，`framebuffer` 是帧缓冲对象的名称。如果 `framebuffer` 为零，则默认绘制帧缓冲受到影响。

需要失效的区域所属的附加对象集合在 `attachments` 数组中指定，该数组包含 `numAttachments` 个元素。

如果指定的帧缓冲是帧缓冲对象，则 `attachments` 的每个元素必须是 `GL_DEPTH_ATTACHMENT`、`GL_STENCIL_ATTACHMENT` `GL_DEPTH_STENCIL_ATTACHMENT` 或 `GL_COLOR_ATTACHMENT`i 之一，其中 i 的取值在零到 `GL_MAX_FRAMEBUFFER_ATTACHMENTS` 的值减一之间。

如果指定的帧缓冲是默认帧缓冲，则 `attachments` 的每个元素必须是 `GL_FRONT_LEFT`、`GL_FRONT_RIGHT`、`GL_BACK_LEFT`、`GL_BACK_RIGHT`、`GL_AUX`i、`GL_ACCUM`、`GL_COLOR`、`GL_DEPTH` 或 `GL_STENCIL` 之一。在双缓冲上下文中 `GL_COLOR` 按 `GL_BACK_LEFT` 处理，在单缓冲上下文中按 `GL_FRONT_LEFT` 处理。其他附加对象则标识相应的特定缓冲。

在执行 `glInvalidateSubFramebuffer` 或 `glInvalidateNamedFramebufferSubData` 之后，每个指定附加对象的指定区域的内容变为未定义。需要失效的区域由 `x`、`y`、`width` 和 `height` 指定，其中 `x` 和 `y` 给出相对于原点（左下角位于 $(0,0)$）的偏移，`width` 和 `height` 分别为该区域的宽度和高度。位于分配给当前 GL 上下文的窗口之外（对于默认帧缓冲）或位于帧缓冲对象的附加对象之外的任何像素都将被忽略。如果帧缓冲对象不完整，则这些命令可能会被忽略。

如果帧缓冲对象不完整，则 `glInvalidateSubFramebuffer` 和 `glInvalidateNamedFramebufferSubData` 可能会被忽略。这不是错误。

**English original**

`glInvalidateSubFramebuffer` and `glInvalidateNamedFramebufferSubData` invalidate the contents of a specified region of a specified set of attachments of a framebuffer.

For `glInvalidateSubFramebuffer`, the framebuffer object is that bound to `target`, which must be one of `GL_FRAMEBUFFER`, `GL_READ_FRAMEBUFFER` or `GL_DRAW_FRAMEBUFFER`. `GL_FRAMEBUFFER` is equivalent to `GL_DRAW_FRAMEBUFFER`. Default framebuffers may also be invalidated if bound to `target`.

For `glInvalidateNamedFramebufferSubData`, `framebuffer` is the name of the framebuffer object. If `framebuffer` is zero, the default draw framebuffer is affected.

The set of attachments of which a region is to be invalidated are specified in the `attachments` array, which contains `numAttachments` elements.

If the specified framebuffer is a framebuffer object, each element of `attachments` must be one of `GL_DEPTH_ATTACHMENT`, `GL_STENCIL_ATTACHMENT` `GL_DEPTH_STENCIL_ATTACHMENT`, or `GL_COLOR_ATTACHMENT`i, where i is between zero and the value of `GL_MAX_FRAMEBUFFER_ATTACHMENTS` minus one.

If the specified framebuffer is a default framebuffer, each element of `attachments` must be one of `GL_FRONT_LEFT`, `GL_FRONT_RIGHT`, `GL_BACK_LEFT`, `GL_BACK_RIGHT`, `GL_AUX`i, `GL_ACCUM`, `GL_COLOR`, `GL_DEPTH`, or `GL_STENCIL`. `GL_COLOR`, is treated as `GL_BACK_LEFT` for a double-buffered context and `GL_FRONT_LEFT` for a single-buffered context. The other attachments identify the corresponding specific buffer.

The contents of the specified region of each specified attachment become undefined after execution of `glInvalidateSubFramebuffer` or `glInvalidateNamedFramebufferSubData`. The region to be invalidated is specified by `x`, `y`, `width` and `height` where `x` and `y` give the offset from the origin (with lower-left corner at $(0,0)$) and `width` and `height` are the width and height, respectively, of the region. Any pixels lying outside of the window allocated to the current GL context (for the default framebuffer), or outside of the attachments of the framebuffer object, are ignored. If the framebuffer object is not complete, these commands may be ignored.

If the framebuffer object is not complete, `glInvalidateSubFramebuffer` and `glInvalidateNamedFramebufferSubData` may be ignored. This is not an error.

## 错误 / Errors

`GL_INVALID_ENUM` by `glInvalidateSubFramebuffer` if `target` is not one of the accepted framebuffer targets.

`GL_INVALID_OPERATION` by `glInvalidateNamedFramebufferSubData` if `framebuffer` is not zero of the name of an existing framebuffer object.

`GL_INVALID_VALUE` is generated if `numAttachments`, `width` or `height` is negative.

`GL_INVALID_ENUM` is generated if any element of `attachments` is not one of the accepted framebuffer attachment points, as described above.

`GL_INVALID_OPERATION` is generated if element of `attachments` is `GL_COLOR_ATTACHMENT`m where m is greater than or equal to the value of `GL_MAX_COLOR_ATTACHMENTS`.

## 关联查询 / Associated Gets

`glGet` with argument `GL_MAX_COLOR_ATTACHMENTS`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glInvalidateNamedFramebufferSubData` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glInvalidateSubFramebuffer`](./glInvalidateSubFramebuffer.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glInvalidateTexSubImage`](../gl-api/glInvalidateTexSubImage.md), [`glInvalidateTexImage`](../gl-api/glInvalidateTexImage.md), [`glInvalidateBufferSubData`](../gl-api/glInvalidateBufferSubData.md), [`glInvalidateBufferData`](../gl-api/glInvalidateBufferData.md), [`glInvalidateFramebuffer`](../gl-api/glInvalidateFramebuffer.md).

---

*Copyright 2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
