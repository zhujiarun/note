# glDeleteFramebuffers

> **用途 / Purpose**
>
> **中文**：
> 删除帧缓冲对象
>
> **EN**：
> delete framebuffer objects

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glDeleteFramebuffers.xml`)

## 声明 / C Specification

```c
void glDeleteFramebuffers(GLsizei n, GLuint *framebuffers);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `n` | `GLsizei` | Specifies the number of framebuffer objects to be deleted. |
| `*framebuffers` | `GLuint` | — |

## 说明 / Description

`glDeleteFramebuffers` 删除由 `framebuffers` 所指向的数组中存储名称的那 `n` 个帧缓冲对象。名称零为 GL 保留，若它出现在 `framebuffers` 中将被静默忽略，其他未使用的名称也同样如此。一旦帧缓冲对象被删除，其名称再次变为未使用状态，并且它不再具有任何附件。如果被删除的帧缓冲当前正绑定到 `GL_DRAW_FRAMEBUFFER` 或 `GL_READ_FRAMEBUFFER` 中的一个或多个目标，则其效果等同于以相应的 `target` 和值为零的 `framebuffer` 执行了 `glBindFramebuffer`。

**English original**

`glDeleteFramebuffers` deletes the `n` framebuffer objects whose names are stored in the array addressed by `framebuffers`. The name zero is reserved by the GL and is silently ignored, should it occur in `framebuffers`, as are other unused names. Once a framebuffer object is deleted, its name is again unused and it has no attachments. If a framebuffer that is currently bound to one or more of the targets `GL_DRAW_FRAMEBUFFER` or `GL_READ_FRAMEBUFFER` is deleted, it is as though `glBindFramebuffer` had been executed with the corresponding `target` and `framebuffer` zero.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `n` is negative.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glDeleteFramebuffers`](./glDeleteFramebuffers.md) | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenFramebuffers`](../gl-api/glGenFramebuffers.md), [`glBindFramebuffer`](../gl-api/glBindFramebuffer.md), [`glCheckFramebufferStatus`](../gl-api/glCheckFramebufferStatus.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
