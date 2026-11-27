# glDrawBuffer

> **用途 / Purpose**
>
> **中文**：
> 指定要绘制到哪些颜色缓冲区
>
> **EN**：
> specify which color buffers are to be drawn into

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glDrawBuffer.xml`)

## 声明 / C Specification

```c
void glDrawBuffer(GLenum buf);
```

```c
void glNamedFramebufferDrawBuffer(GLuint framebuffer, GLenum buf);
```

## 参数 / Parameters

### glDrawBuffer

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `buf` | `GLenum` | For default framebuffer, the argument specifies up to four color buffers to be drawn into. Symbolic constants `GL_NONE`, `GL_FRONT_LEFT`, `GL_FRONT_RIGHT`, `GL_BACK_LEFT`, `GL_BACK_RIGHT`, `GL_FRONT`, `GL_BACK`, `GL_LEFT`, `GL_RIGHT`, and `GL_FRONT_AND_BACK` are accepted. The initial value is `GL_FRONT` for single-buffered contexts, and `GL_BACK` for double-buffered contexts. For framebuffer objects, `GL_COLOR_ATTACHMENT$m$` and `GL_NONE` enums are accepted, where `$m$` is a value between 0 and `GL_MAX_COLOR_ATTACHMENTS`. |

### glNamedFramebufferDrawBuffer

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `framebuffer` | `GLuint` | Specifies the name of the framebuffer object for `glNamedFramebufferDrawBuffer` function. Must be zero or the name of a framebuffer object. |
| `buf` | `GLenum` | For default framebuffer, the argument specifies up to four color buffers to be drawn into. Symbolic constants `GL_NONE`, `GL_FRONT_LEFT`, `GL_FRONT_RIGHT`, `GL_BACK_LEFT`, `GL_BACK_RIGHT`, `GL_FRONT`, `GL_BACK`, `GL_LEFT`, `GL_RIGHT`, and `GL_FRONT_AND_BACK` are accepted. The initial value is `GL_FRONT` for single-buffered contexts, and `GL_BACK` for double-buffered contexts. For framebuffer objects, `GL_COLOR_ATTACHMENT$m$` and `GL_NONE` enums are accepted, where `$m$` is a value between 0 and `GL_MAX_COLOR_ATTACHMENTS`. |

## 说明 / Description

当颜色被写入帧缓冲时，它们被写入 `glDrawBuffer` 所指定的颜色缓冲区。对于默认帧缓冲，可以使用以下值之一：

**GL_NONE** — 不写入任何颜色缓冲区。

**GL_FRONT_LEFT** — 只写入前左颜色缓冲区。

**GL_FRONT_RIGHT** — 只写入前右颜色缓冲区。

**GL_BACK_LEFT** — 只写入后左颜色缓冲区。

**GL_BACK_RIGHT** — 只写入后右颜色缓冲区。

**GL_FRONT** — 只写入前左和前右颜色缓冲区。如果没有前右颜色缓冲区，则只写入前左颜色缓冲区。

**GL_BACK** — 只写入后左和后右颜色缓冲区。如果没有后右颜色缓冲区，则只写入后左颜色缓冲区。

**GL_LEFT** — 只写入前左和后左颜色缓冲区。如果没有后左颜色缓冲区，则只写入前左颜色缓冲区。

**GL_RIGHT** — 只写入前右和后右颜色缓冲区。如果没有后右颜色缓冲区，则只写入前右颜色缓冲区。

**GL_FRONT_AND_BACK** — 写入所有前部和后部颜色缓冲区（前左、前右、后左、后右）。如果没有后部颜色缓冲区，则只写入前左和前右颜色缓冲区。如果没有右侧颜色缓冲区，则只写入前左和后左颜色缓冲区。如果既没有右侧也没有后部颜色缓冲区，则只写入前左颜色缓冲区。

如果选择了多于一个颜色缓冲区进行绘制，则混合或逻辑运算会为每个颜色缓冲区独立地计算和应用，并且可能在每个缓冲区中产生不同的结果。

单眼上下文只包含左侧缓冲区，立体上下文同时包含左右缓冲区。同样，单缓冲上下文只包含前部缓冲区，双缓冲上下文同时包含前部和后部缓冲区。上下文在 GL 初始化时选定。

对于帧缓冲对象，可以接受 `GL_COLOR_ATTACHMENT$m$` 和 `GL_NONE` 枚举，其中 `$m$` 是介于 0 和 `GL_MAX_COLOR_ATTACHMENTS` 之间的值。glDrawBuffer 会将零以外的片元颜色的绘制缓冲区设置为 `GL_NONE`。

**English original**

When colors are written to the frame buffer, they are written into the color buffers specified by `glDrawBuffer`. One of the following values can be used for default framebuffer:

**GL_NONE** — No color buffers are written.

**GL_FRONT_LEFT** — Only the front left color buffer is written.

**GL_FRONT_RIGHT** — Only the front right color buffer is written.

**GL_BACK_LEFT** — Only the back left color buffer is written.

**GL_BACK_RIGHT** — Only the back right color buffer is written.

**GL_FRONT** — Only the front left and front right color buffers are written. If there is no front right color buffer, only the front left color buffer is written.

**GL_BACK** — Only the back left and back right color buffers are written. If there is no back right color buffer, only the back left color buffer is written.

**GL_LEFT** — Only the front left and back left color buffers are written. If there is no back left color buffer, only the front left color buffer is written.

**GL_RIGHT** — Only the front right and back right color buffers are written. If there is no back right color buffer, only the front right color buffer is written.

**GL_FRONT_AND_BACK** — All the front and back color buffers (front left, front right, back left, back right) are written. If there are no back color buffers, only the front left and front right color buffers are written. If there are no right color buffers, only the front left and back left color buffers are written. If there are no right or back color buffers, only the front left color buffer is written.

If more than one color buffer is selected for drawing, then blending or logical operations are computed and applied independently for each color buffer and can produce different results in each buffer.

Monoscopic contexts include only left buffers, and stereoscopic contexts include both left and right buffers. Likewise, single-buffered contexts include only front buffers, and double-buffered contexts include both front and back buffers. The context is selected at GL initialization.

For framebuffer objects, `GL_COLOR_ATTACHMENT$m$` and `GL_NONE` enums are accepted, where `$m$` is a value between 0 and `GL_MAX_COLOR_ATTACHMENTS`. glDrawBuffer will set the draw buffer for fragment colors other than zero to `GL_NONE`.

## 错误 / Errors

`GL_INVALID_OPERATION` error is generated by `glNamedFramebufferDrawBuffer` if `framebuffer` is not zero or the name of an existing framebuffer object.

`GL_INVALID_ENUM` is generated if `buf` is not an accepted value.

`GL_INVALID_OPERATION` is generated if the default framebuffer is affected and none of the buffers indicated by `buf` exists.

`GL_INVALID_OPERATION` is generated if a framebuffer object is affected and `buf` is not equal to `GL_NONE` or `GL_COLOR_ATTACHMENT$m$`, where `$m$` is a value between 0 and `GL_MAX_COLOR_ATTACHMENTS`.

## 关联查询 / Associated Gets

`glGet` with argument `GL_DRAW_BUFFER`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glDrawBuffer`](./glDrawBuffer.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glNamedFramebufferDrawBuffer` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glBlendFunc`](../gl-api/glBlendFunc.md), [`glColorMask`](../gl-api/glColorMask.md), [`glDrawBuffers`](../gl-api/glDrawBuffers.md), [`glLogicOp`](../gl-api/glLogicOp.md), [`glReadBuffer`](../gl-api/glReadBuffer.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
