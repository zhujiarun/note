# glBindFramebuffer

> **用途 / Purpose**
>
> **中文**：
> 将帧缓冲绑定到帧缓冲目标
>
> **EN**：
> bind a framebuffer to a framebuffer target

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glBindFramebuffer.xml`)

## 声明 / C Specification

```c
void glBindFramebuffer(GLenum target, GLuint framebuffer);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the framebuffer target of the binding operation. |
| `framebuffer` | `GLuint` | Specifies the name of the framebuffer object to bind. |

## 说明 / Description

`glBindFramebuffer` 将名为 `framebuffer` 的帧缓冲对象绑定到由 `target` 指定的帧缓冲目标。`target` 必须为 `GL_DRAW_FRAMEBUFFER`、`GL_READ_FRAMEBUFFER` 或 `GL_FRAMEBUFFER` 之一。如果某个帧缓冲对象被绑定到 `GL_DRAW_FRAMEBUFFER` 或 `GL_READ_FRAMEBUFFER`，它就分别成为渲染操作或回读操作的目标，直到它被删除或有另一个帧缓冲被绑定到相应的绑定点。调用 `glBindFramebuffer` 并将 `target` 设为 `GL_FRAMEBUFFER` 会把 `framebuffer` 同时绑定到读帧缓冲目标和绘制帧缓冲目标。`framebuffer` 是先前由调用 `glGenFramebuffers` 返回的帧缓冲对象名称，或者为零以解除现有帧缓冲对象与 `target` 的绑定。

**English original**

`glBindFramebuffer` binds the framebuffer object with name `framebuffer` to the framebuffer target specified by `target`. `target` must be either `GL_DRAW_FRAMEBUFFER`, `GL_READ_FRAMEBUFFER` or `GL_FRAMEBUFFER`. If a framebuffer object is bound to `GL_DRAW_FRAMEBUFFER` or `GL_READ_FRAMEBUFFER`, it becomes the target for rendering or readback operations, respectively, until it is deleted or another framebuffer is bound to the corresponding bind point. Calling `glBindFramebuffer` with `target` set to `GL_FRAMEBUFFER` binds `framebuffer` to both the read and draw framebuffer targets. `framebuffer` is the name of a framebuffer object previously returned from a call to `glGenFramebuffers`, or zero to break the existing binding of a framebuffer object to `target`.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `target` is not `GL_DRAW_FRAMEBUFFER`, `GL_READ_FRAMEBUFFER` or `GL_FRAMEBUFFER`.

`GL_INVALID_OPERATION` is generated if `framebuffer` is not zero or the name of a framebuffer previously returned from a call to `glGenFramebuffers`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glBindFramebuffer`](./glBindFramebuffer.md) | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenFramebuffers`](../gl-api/glGenFramebuffers.md), [`glFramebufferRenderbuffer`](../gl-api/glFramebufferRenderbuffer.md), [`glFramebufferTexture`](../gl-api/glFramebufferTexture.md), `glFramebufferTexture1D`, `glFramebufferTexture2D`, `glFramebufferTexture3D`, [`glFramebufferTextureLayer`](../gl-api/glFramebufferTextureLayer.md), [`glDeleteFramebuffers`](../gl-api/glDeleteFramebuffers.md), [`glIsFramebuffer`](../gl-api/glIsFramebuffer.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
