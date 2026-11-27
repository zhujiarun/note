# glBlitFramebuffer

> **用途 / Purpose**
>
> **中文**：
> 将一块像素从一个帧缓冲对象复制到另一个帧缓冲对象
>
> **EN**：
> copy a block of pixels from one framebuffer object to another

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glBlitFramebuffer.xml`)

## 声明 / C Specification

```c
void glBlitFramebuffer(GLint srcX0, GLint srcY0, GLint srcX1, GLint srcY1, GLint dstX0, GLint dstY0, GLint dstX1, GLint dstY1, GLbitfield mask, GLenum filter);
```

```c
void glBlitNamedFramebuffer(GLuint readFramebuffer, GLuint drawFramebuffer, GLint srcX0, GLint srcY0, GLint srcX1, GLint srcY1, GLint dstX0, GLint dstY0, GLint dstX1, GLint dstY1, GLbitfield mask, GLenum filter);
```

## 参数 / Parameters

### glBlitFramebuffer

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `srcX0` | `GLint` | Specify the bounds of the source rectangle within the read buffer of the read framebuffer. |
| `srcY0` | `GLint` | — |
| `srcX1` | `GLint` | — |
| `srcY1` | `GLint` | — |
| `dstX0` | `GLint` | Specify the bounds of the destination rectangle within the write buffer of the write framebuffer. |
| `dstY0` | `GLint` | — |
| `dstX1` | `GLint` | — |
| `dstY1` | `GLint` | — |
| `mask` | `GLbitfield` | The bitwise OR of the flags indicating which buffers are to be copied. The allowed flags are `GL_COLOR_BUFFER_BIT`, `GL_DEPTH_BUFFER_BIT` and `GL_STENCIL_BUFFER_BIT`. |
| `filter` | `GLenum` | Specifies the interpolation to be applied if the image is stretched. Must be `GL_NEAREST` or `GL_LINEAR`. |

### glBlitNamedFramebuffer

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `readFramebuffer` | `GLuint` | Specifies the name of the source framebuffer object for `glBlitNamedFramebuffer`. |
| `drawFramebuffer` | `GLuint` | Specifies the name of the destination framebuffer object for `glBlitNamedFramebuffer`. |
| `srcX0` | `GLint` | Specify the bounds of the source rectangle within the read buffer of the read framebuffer. |
| `srcY0` | `GLint` | — |
| `srcX1` | `GLint` | — |
| `srcY1` | `GLint` | — |
| `dstX0` | `GLint` | Specify the bounds of the destination rectangle within the write buffer of the write framebuffer. |
| `dstY0` | `GLint` | — |
| `dstX1` | `GLint` | — |
| `dstY1` | `GLint` | — |
| `mask` | `GLbitfield` | The bitwise OR of the flags indicating which buffers are to be copied. The allowed flags are `GL_COLOR_BUFFER_BIT`, `GL_DEPTH_BUFFER_BIT` and `GL_STENCIL_BUFFER_BIT`. |
| `filter` | `GLenum` | Specifies the interpolation to be applied if the image is stretched. Must be `GL_NEAREST` or `GL_LINEAR`. |

## 说明 / Description

`glBlitFramebuffer` 和 `glBlitNamedFramebuffer` 将一块矩形像素值从读帧缓冲的一个区域传输到绘制帧缓冲的另一个区域。

对于 `glBlitFramebuffer`，读帧缓冲和绘制帧缓冲分别是绑定到 `GL_READ_FRAMEBUFFER` 和 `GL_DRAW_FRAMEBUFFER` 目标的帧缓冲。

对于 `glBlitNamedFramebuffer`，`readFramebuffer` 和 `drawFramebuffer` 分别是读帧缓冲对象和绘制帧缓冲对象的名称。如果 `readFramebuffer` 或 `drawFramebuffer` 为零，则分别使用默认读帧缓冲或默认绘制帧缓冲。

`mask` 是若干个值的按位或，用来指明要复制哪些缓冲区。这些值是 `GL_COLOR_BUFFER_BIT`、`GL_DEPTH_BUFFER_BIT` 和 `GL_STENCIL_BUFFER_BIT`。与这些缓冲区对应的像素从由位置 (`srcX0`, `srcY0`) 和 (`srcX1`, `srcY1`) 界定的源矩形，复制到由位置 (`dstX0`, `dstY0`) 和 (`dstX1`, `dstY1`) 界定的目标矩形。矩形的下界是包含的，而上界是不包含的。

实际从读帧缓冲取出的区域被限制为所传输源缓冲区的交集，它可能依据 mask 包含由读缓冲区选定的颜色缓冲区、深度缓冲和/或模板缓冲。实际写入绘制帧缓冲的区域被限制为所写入目标缓冲区的交集，它可能依据 mask 包含多个绘制缓冲区、深度缓冲和/或模板缓冲。无论源区域或目标区域是否因这些限制而改变，施加于所传输像素的缩放和偏移，都是在假定不存在此类限制的情况下执行的。

如果源矩形和目标矩形的大小不相等，`filter` 指定将对源图像进行缩放时所用的插值方法，并且必须是 `GL_NEAREST` 或 `GL_LINEAR`。`GL_LINEAR` 仅对颜色缓冲区是有效的插值方法。如果 `filter` 不是 `GL_NEAREST` 且 `mask` 包含 `GL_DEPTH_BUFFER_BIT` 或 `GL_STENCIL_BUFFER_BIT`，则不传输任何数据，并生成 `GL_INVALID_OPERATION` 错误。

如果 `filter` 是 `GL_LINEAR` 且源矩形需要在源帧缓冲边界之外进行采样，则读取数值时如同应用了 `GL_CLAMP_TO_EDGE` 纹理环绕模式一样。

当颜色缓冲区被传输时，数值取自指定读帧缓冲的读缓冲区，并写入指定绘制帧缓冲的每个绘制缓冲区。

如果源矩形和目标矩形重叠或相同，并且读缓冲区与绘制缓冲区也相同，则该操作的结果未定义。

**English original**

`glBlitFramebuffer` and `glBlitNamedFramebuffer` transfer a rectangle of pixel values from one region of a read framebuffer to another region of a draw framebuffer.

For `glBlitFramebuffer`, the read and draw framebuffers are those bound to the `GL_READ_FRAMEBUFFER` and `GL_DRAW_FRAMEBUFFER` targets respectively.

For `glBlitNamedFramebuffer`, `readFramebuffer` and `drawFramebuffer` are the names of the read and draw framebuffer objects respectively. If `readFramebuffer` or `drawFramebuffer` is zero, then the default read or draw framebuffer respectively is used.

`mask` is the bitwise OR of a number of values indicating which buffers are to be copied. The values are `GL_COLOR_BUFFER_BIT`, `GL_DEPTH_BUFFER_BIT`, and `GL_STENCIL_BUFFER_BIT`. The pixels corresponding to these buffers are copied from the source rectangle bounded by the locations (`srcX0`, `srcY0`) and (`srcX1`, `srcY1`) to the destination rectangle bounded by the locations (`dstX0`, `dstY0`) and (`dstX1`, `dstY1`). The lower bounds of the rectangle are inclusive, while the upper bounds are exclusive.

The actual region taken from the read framebuffer is limited to the intersection of the source buffers being transferred, which may include the color buffer selected by the read buffer, the depth buffer, and/or the stencil buffer depending on mask. The actual region written to the draw framebuffer is limited to the intersection of the destination buffers being written, which may include multiple draw buffers, the depth buffer, and/or the stencil buffer depending on mask. Whether or not the source or destination regions are altered due to these limits, the scaling and offset applied to pixels being transferred is performed as though no such limits were present.

If the sizes of the source and destination rectangles are not equal, `filter` specifies the interpolation method that will be applied to resize the source image , and must be `GL_NEAREST` or `GL_LINEAR`. `GL_LINEAR` is only a valid interpolation method for the color buffer. If `filter` is not `GL_NEAREST` and `mask` includes `GL_DEPTH_BUFFER_BIT` or `GL_STENCIL_BUFFER_BIT`, no data is transferred and a `GL_INVALID_OPERATION` error is generated.

If `filter` is `GL_LINEAR` and the source rectangle would require sampling outside the bounds of the source framebuffer, values are read as if the `GL_CLAMP_TO_EDGE` texture wrapping mode were applied.

When the color buffer is transferred, values are taken from the read buffer of the specified read framebuffer and written to each of the draw buffers of the specified draw framebuffer.

If the source and destination rectangles overlap or are the same, and the read and draw buffers are the same, the result of the operation is undefined.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated by `BlitNamedFramebuffer` if `readFramebuffer` or `drawFramebuffer` is not zero or the name of an existing framebuffer object.

`GL_INVALID_OPERATION` is generated if `mask` contains any of the `GL_DEPTH_BUFFER_BIT` or `GL_STENCIL_BUFFER_BIT` and `filter` is not `GL_NEAREST`.

`GL_INVALID_OPERATION` is generated if `mask` contains `GL_COLOR_BUFFER_BIT` and any of the following conditions hold: The read buffer contains fixed-point or floating-point values and any draw buffer contains neither fixed-point nor floating-point values. The read buffer contains unsigned integer values and any draw buffer does not contain unsigned integer values. The read buffer contains signed integer values and any draw buffer does not contain signed integer values.

`GL_INVALID_OPERATION` is generated if `mask` contains `GL_DEPTH_BUFFER_BIT` or `GL_STENCIL_BUFFER_BIT` and the source and destination depth and stencil formats do not match.

`GL_INVALID_OPERATION` is generated if `filter` is `GL_LINEAR` and the read buffer contains integer data.

`GL_INVALID_OPERATION` is generated if both the read and draw framebuffers are multisampled, and their effective values of `GL_SAMPLES` are not identical.

`GL_INVALID_OPERATION` is generated if the value of `GL_SAMPLE_BUFFERS` for either read or draw buffers is greater than zero and the dimensions of the source and destination rectangles is not identical.

`GL_INVALID_FRAMEBUFFER_OPERATION` is generated if the specified read and draw framebuffers are not framebuffer complete.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glBlitFramebuffer`](./glBlitFramebuffer.md) | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glBlitNamedFramebuffer` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glReadPixels`](../gl-api/glReadPixels.md) [`glCheckFramebufferStatus`](../gl-api/glCheckFramebufferStatus.md), [`glGenFramebuffers`](../gl-api/glGenFramebuffers.md) [`glBindFramebuffer`](../gl-api/glBindFramebuffer.md) [`glDeleteFramebuffers`](../gl-api/glDeleteFramebuffers.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
