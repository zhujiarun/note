# glDeleteRenderbuffers

> **用途 / Purpose**
>
> **中文**：
> 删除渲染缓冲对象
>
> **EN**：
> delete renderbuffer objects

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glDeleteRenderbuffers.xml`)

## 声明 / C Specification

```c
void glDeleteRenderbuffers(GLsizei n, GLuint *renderbuffers);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `n` | `GLsizei` | Specifies the number of renderbuffer objects to be deleted. |
| `*renderbuffers` | `GLuint` | — |

## 说明 / Description

`glDeleteRenderbuffers` 删除由 `renderbuffers` 所指向数组中存储其名称的 `n` 个渲染缓冲对象。名称零由 GL 保留，如果它出现在 `renderbuffers` 中，将被静默忽略，其他未使用的名称也同样如此。一旦渲染缓冲对象被删除，其名称再次变为未使用状态，并且它不再有任何内容。如果删除当前绑定到目标 `GL_RENDERBUFFER` 的渲染缓冲，那就等同于以 `target` 为 `GL_RENDERBUFFER`、`name` 为零执行了 `glBindRenderbuffer`。

如果某个渲染缓冲对象被附加到当前已绑定帧缓冲的一个或多个附加点，那么对于当前已绑定帧缓冲中该图像所附加的每一个附加点，都等同于以 `renderbuffer` 为零调用了 `glFramebufferRenderbuffer`。换句话说，该渲染缓冲对象会先从当前已绑定帧缓冲的所有附加点上解除附加。请注意，该渲染缓冲图像特意不会从任何未绑定的帧缓冲上解除附加。

**English original**

`glDeleteRenderbuffers` deletes the `n` renderbuffer objects whose names are stored in the array addressed by `renderbuffers`. The name zero is reserved by the GL and is silently ignored, should it occur in `renderbuffers`, as are other unused names. Once a renderbuffer object is deleted, its name is again unused and it has no contents. If a renderbuffer that is currently bound to the target `GL_RENDERBUFFER` is deleted, it is as though `glBindRenderbuffer` had been executed with a `target` of `GL_RENDERBUFFER` and a `name` of zero.

If a renderbuffer object is attached to one or more attachment points in the currently bound framebuffer, then it as if `glFramebufferRenderbuffer` had been called, with a `renderbuffer` of zero for each attachment point to which this image was attached in the currently bound framebuffer. In other words, this renderbuffer object is first detached from all attachment ponits in the currently bound framebuffer. Note that the renderbuffer image is specifically not detached from any non-bound framebuffers.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `n` is negative.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glDeleteRenderbuffers`](./glDeleteRenderbuffers.md) | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenRenderbuffers`](../gl-api/glGenRenderbuffers.md), [`glFramebufferRenderbuffer`](../gl-api/glFramebufferRenderbuffer.md), [`glRenderbufferStorage`](../gl-api/glRenderbufferStorage.md), [`glRenderbufferStorageMultisample`](../gl-api/glRenderbufferStorageMultisample.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
