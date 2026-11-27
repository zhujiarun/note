# glGenFramebuffers

> **用途 / Purpose**
>
> **中文**：
> 生成帧缓冲对象名称
>
> **EN**：
> generate framebuffer object names

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGenFramebuffers.xml`)

## 声明 / C Specification

```c
void glGenFramebuffers(GLsizei n, GLuint *ids);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `n` | `GLsizei` | Specifies the number of framebuffer object names to generate. |
| `*ids` | `GLuint` | — |

## 说明 / Description

`glGenFramebuffers` 在 `ids` 中返回 `n` 个帧缓冲对象名称。这些名称不保证构成一组连续的整数；但是保证在调用 `glGenFramebuffers` 之前没有任何返回的名称正在被使用。

由调用 `glGenFramebuffers` 返回的帧缓冲对象名称不会在后续调用中再次返回，除非先用 `glDeleteFramebuffers` 将它们删除。

在 `ids` 中返回的名称仅就 `glGenFramebuffers` 的目的而言被标记为已使用，但只有在首次被绑定时它们才获得状态和类型。

**English original**

`glGenFramebuffers` returns `n` framebuffer object names in `ids`. There is no guarantee that the names form a contiguous set of integers; however, it is guaranteed that none of the returned names was in use immediately before the call to `glGenFramebuffers`.

Framebuffer object names returned by a call to `glGenFramebuffers` are not returned by subsequent calls, unless they are first deleted with `glDeleteFramebuffers`.

The names returned in `ids` are marked as used, for the purposes of `glGenFramebuffers` only, but they acquire state and type only when they are first bound.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `n` is negative.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGenFramebuffers`](./glGenFramebuffers.md) | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glBindFramebuffer`](../gl-api/glBindFramebuffer.md), [`glDeleteFramebuffers`](../gl-api/glDeleteFramebuffers.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
