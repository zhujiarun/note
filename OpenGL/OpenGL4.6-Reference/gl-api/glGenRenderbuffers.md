# glGenRenderbuffers

> **用途 / Purpose**
>
> **中文**：
> 生成渲染缓冲对象名称
>
> **EN**：
> generate renderbuffer object names

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGenRenderbuffers.xml`)

## 声明 / C Specification

```c
void glGenRenderbuffers(GLsizei n, GLuint *renderbuffers);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `n` | `GLsizei` | Specifies the number of renderbuffer object names to generate. |
| `*renderbuffers` | `GLuint` | — |

## 说明 / Description

`glGenRenderbuffers` 在 `renderbuffers` 中返回 `n` 个渲染缓冲对象名称。这些名称不保证构成一组连续的整数；但是保证在调用 `glGenRenderbuffers` 之前没有任何返回的名称正在被使用。

由调用 `glGenRenderbuffers` 返回的渲染缓冲对象名称不会在后续调用中再次返回，除非先用 `glDeleteRenderbuffers` 将它们删除。

在 `renderbuffers` 中返回的名称仅就 `glGenRenderbuffers` 的目的而言被标记为已使用，但只有在首次被绑定时它们才获得状态和类型。

**English original**

`glGenRenderbuffers` returns `n` renderbuffer object names in `renderbuffers`. There is no guarantee that the names form a contiguous set of integers; however, it is guaranteed that none of the returned names was in use immediately before the call to `glGenRenderbuffers`.

Renderbuffer object names returned by a call to `glGenRenderbuffers` are not returned by subsequent calls, unless they are first deleted with `glDeleteRenderbuffers`.

The names returned in `renderbuffers` are marked as used, for the purposes of `glGenRenderbuffers` only, but they acquire state and type only when they are first bound.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `n` is negative.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGenRenderbuffers`](./glGenRenderbuffers.md) | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glFramebufferRenderbuffer`](../gl-api/glFramebufferRenderbuffer.md), [`glDeleteRenderbuffers`](../gl-api/glDeleteRenderbuffers.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
