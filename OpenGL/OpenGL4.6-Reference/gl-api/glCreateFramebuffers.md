# glCreateFramebuffers

> **用途 / Purpose**
>
> **中文**：
> 创建帧缓冲对象
>
> **EN**：
> create framebuffer objects

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glCreateFramebuffers.xml`)

## 声明 / C Specification

```c
void glCreateFramebuffers(GLsizei n, GLuint *framebuffers);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `n` | `GLsizei` | Number of framebuffer objects to create. |
| `*framebuffers` | `GLuint` | — |

## 说明 / Description

`glCreateFramebuffers` 在 `framebuffers` 中返回 `n` 个此前未使用的帧缓冲名称，每个名称代表一个初始化为默认状态的新帧缓冲对象。

**English original**

`glCreateFramebuffers` returns `n` previously unused framebuffer names in `framebuffers`, each representing a new framebuffer object initialized to the default state.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `n` is negative.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glCreateFramebuffers`](./glCreateFramebuffers.md) | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glGenFramebuffers`](../gl-api/glGenFramebuffers.md), [`glBindFramebuffer`](../gl-api/glBindFramebuffer.md), [`glFramebufferRenderbuffer`](../gl-api/glFramebufferRenderbuffer.md), [`glFramebufferTexture`](../gl-api/glFramebufferTexture.md), `glFramebufferTexture1D`, `glFramebufferTexture2D`, `glFramebufferTexture3D`, [`glFramebufferTextureLayer`](../gl-api/glFramebufferTextureLayer.md), [`glDeleteFramebuffers`](../gl-api/glDeleteFramebuffers.md), [`glIsFramebuffer`](../gl-api/glIsFramebuffer.md)

---

*Copyright 2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
