# glFramebufferRenderbuffer

> **用途 / Purpose**
>
> **中文**：
> 将渲染缓冲器附加为帧缓冲对象的逻辑缓冲区
>
> **EN**：
> attach a renderbuffer as a logical buffer of a framebuffer object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glFramebufferRenderbuffer.xml`)

## 声明 / C Specification

```c
void glFramebufferRenderbuffer(GLenum target, GLenum attachment, GLenum renderbuffertarget, GLuint renderbuffer);
```

```c
void glNamedFramebufferRenderbuffer(GLuint framebuffer, GLenum attachment, GLenum renderbuffertarget, GLuint renderbuffer);
```

## 参数 / Parameters

### glFramebufferRenderbuffer

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the framebuffer is bound for `glFramebufferRenderbuffer`. |
| `attachment` | `GLenum` | Specifies the attachment point of the framebuffer. |
| `renderbuffertarget` | `GLenum` | Specifies the renderbuffer target. Must be `GL_RENDERBUFFER`. |
| `renderbuffer` | `GLuint` | Specifies the name of an existing renderbuffer object of type `renderbuffertarget` to attach. |

### glNamedFramebufferRenderbuffer

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `framebuffer` | `GLuint` | Specifies the name of the framebuffer object for `glNamedFramebufferRenderbuffer`. |
| `attachment` | `GLenum` | Specifies the attachment point of the framebuffer. |
| `renderbuffertarget` | `GLenum` | Specifies the renderbuffer target. Must be `GL_RENDERBUFFER`. |
| `renderbuffer` | `GLuint` | Specifies the name of an existing renderbuffer object of type `renderbuffertarget` to attach. |

## 说明 / Description

`glFramebufferRenderbuffer` 和 `glNamedFramebufferRenderbuffer` 将渲染缓冲器附加为指定帧缓冲对象的逻辑缓冲区之一。渲染缓冲器不能附加到默认绘制帧缓冲和读取帧缓冲，因此它们不是这些命令的有效目标。

对于 `glFramebufferRenderbuffer`，帧缓冲对象是绑定到 `target` 的那个对象，`target` 必须为 `GL_DRAW_FRAMEBUFFER`、`GL_READ_FRAMEBUFFER` 或 `GL_FRAMEBUFFER`。`GL_FRAMEBUFFER` 等价于 `GL_DRAW_FRAMEBUFFER`。

对于 `glNamedFramebufferRenderbuffer`，`framebuffer` 是该帧缓冲对象的名称。

`renderbuffertarget` 必须为 `GL_RENDERBUFFER`。

`renderbuffer` 必须为零，或者是已存在的、类型为 `renderbuffertarget` 的渲染缓冲器对象的名称。如果 `renderbuffer` 非零，则指定的渲染缓冲器将用作指定帧缓冲对象中由 `attachment` 标识的逻辑缓冲区。如果 `renderbuffer` 为零，则忽略 `renderbuffertarget` 的值。

`attachment` 指定帧缓冲的逻辑附加点，且必须为 `GL_COLOR_ATTACHMENT`i、`GL_DEPTH_ATTACHMENT`、`GL_STENCIL_ATTACHMENT` 或 `GL_DEPTH_STENCIL_ATTACHMENT`。i 的取值范围可以是从零到 `GL_MAX_COLOR_ATTACHMENTS` 的值减一。将 `attachment` 设为 `GL_DEPTH_STENCIL_ATTACHMENT` 是一种特殊情况，它会使指定帧缓冲对象的深度和模板附加点都被设为 `renderbuffer`，该渲染缓冲器应具有基础内部格式 `GL_DEPTH_STENCIL`。

指定附加点的 `GL_FRAMEBUFFER_ATTACHMENT_OBJECT_TYPE` 值被设为 `GL_RENDERBUFFER`，而 `GL_FRAMEBUFFER_ATTACHMENT_OBJECT_NAME` 的值被设为 `renderbuffer`。指定附加点的所有其他状态值均被设为其默认值。渲染缓冲器对象的状态不会发生改变，并且先前对指定帧缓冲对象中 `attachment` 逻辑缓冲区的任何附加关系都被断开。

如果 `renderbuffer` 为零，这些命令将分离指定帧缓冲对象中由指定附加点所标识的图像（如果有的话）。该附加点的所有状态值均被设为其默认值。

**English original**

`glFramebufferRenderbuffer` and `glNamedFramebufferRenderbuffer` attaches a renderbuffer as one of the logical buffers of the specified framebuffer object. Renderbuffers cannot be attached to the default draw and read framebuffer, so they are not valid targets of these commands.

For `glFramebufferRenderbuffer`, the framebuffer object is that bound to `target`, which must be `GL_DRAW_FRAMEBUFFER`, `GL_READ_FRAMEBUFFER` or `GL_FRAMEBUFFER`. `GL_FRAMEBUFFER` is equivalent to `GL_DRAW_FRAMEBUFFER`.

For `glNamedFramebufferRenderbuffer`, `framebuffer` is the name of the framebuffer object.

`renderbuffertarget` must be `GL_RENDERBUFFER`.

`renderbuffer` must be zero or the name of an existing renderbuffer object of type `renderbuffertarget`. If `renderbuffer` is not zero, then the specified renderbuffer will be used as the logical buffer identified by `attachment` of the specified framebuffer object. If `renderbuffer` is zero, then the value of `renderbuffertarget` is ignored.

`attachment` specifies the logical attachment of the framebuffer and must be `GL_COLOR_ATTACHMENT`i, `GL_DEPTH_ATTACHMENT`, `GL_STENCIL_ATTACHMENT` or `GL_DEPTH_STENCIL_ATTACHMENT`. i in may range from zero to the value of `GL_MAX_COLOR_ATTACHMENTS` minus one. Setting `attachment` to the value `GL_DEPTH_STENCIL_ATTACHMENT` is a special case causing both the depth and stencil attachments of the specified framebuffer object to be set to `renderbuffer`, which should have the base internal format `GL_DEPTH_STENCIL`.

The value of `GL_FRAMEBUFFER_ATTACHMENT_OBJECT_TYPE` for the specified attachment point is set to `GL_RENDERBUFFER` and the value of `GL_FRAMEBUFFER_ATTACHMENT_OBJECT_NAME` is set to `renderbuffer`. All other state values of specified attachment point are set to their default values. No change is made to the state of the renderbuuffer object and any previous attachment to the `attachment` logical buffer of the specified framebuffer object is broken.

If `renderbuffer` is zero, these commands will detach the image, if any, identified by the specified attachment point of the specified framebuffer object. All state values of the attachment point are set to their default values.

## 错误 / Errors

`GL_INVALID_ENUM` is generated by `glFramebufferRenderbuffer` if `target` is not one of the accepted framebuffer targets.

`GL_INVALID_OPERATION` is generated by `glFramebufferRenderbuffer` if zero is bound to `target`.

`GL_INVALID_OPERATION` is generated by `glNamedFramebufferRenderbuffer` if `framebuffer` is not the name of an existing framebuffer object.

`GL_INVALID_ENUM` is generated if `attachment` is not one of the accepted attachment points.

`GL_INVALID_ENUM` is generated if `renderbuffertarget` is not `GL_RENDERBUFFER`.

`GL_INVALID_OPERATION` is generated if `renderbuffertarget` is not zero or the name of an existing renderbuffer object of type `GL_RENDERBUFFER`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glFramebufferRenderbuffer`](./glFramebufferRenderbuffer.md) | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glNamedFramebufferRenderbuffer` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glGenFramebuffers`](../gl-api/glGenFramebuffers.md), [`glBindFramebuffer`](../gl-api/glBindFramebuffer.md), [`glGenRenderbuffers`](../gl-api/glGenRenderbuffers.md), [`glFramebufferTexture`](../gl-api/glFramebufferTexture.md), `glFramebufferTexture1D`, `glFramebufferTexture2D`, `glFramebufferTexture3D`

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
