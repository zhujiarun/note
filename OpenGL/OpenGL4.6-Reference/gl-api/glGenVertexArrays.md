# glGenVertexArrays

> **用途 / Purpose**
>
> **中文**：
> 生成顶点数组对象名称
>
> **EN**：
> generate vertex array object names

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGenVertexArrays.xml`)

## 声明 / C Specification

```c
void glGenVertexArrays(GLsizei n, GLuint *arrays);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `n` | `GLsizei` | Specifies the number of vertex array object names to generate. |
| `*arrays` | `GLuint` | — |

## 说明 / Description

`glGenVertexArrays` 在 `arrays` 中返回 `n` 个顶点数组对象名称。这些名称不保证构成一组连续的整数；但是保证在调用 `glGenVertexArrays` 之前没有任何返回的名称正在被使用。

由调用 `glGenVertexArrays` 返回的顶点数组对象名称不会在后续调用中再次返回，除非先用 `glDeleteVertexArrays` 将它们删除。

在 `arrays` 中返回的名称仅就 `glGenVertexArrays` 的目的而言被标记为已使用，但只有在首次被绑定时它们才获得状态和类型。

**English original**

`glGenVertexArrays` returns `n` vertex array object names in `arrays`. There is no guarantee that the names form a contiguous set of integers; however, it is guaranteed that none of the returned names was in use immediately before the call to `glGenVertexArrays`.

Vertex array object names returned by a call to `glGenVertexArrays` are not returned by subsequent calls, unless they are first deleted with `glDeleteVertexArrays`.

The names returned in `arrays` are marked as used, for the purposes of `glGenVertexArrays` only, but they acquire state and type only when they are first bound.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `n` is negative.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGenVertexArrays`](./glGenVertexArrays.md) | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glBindVertexArray`](../gl-api/glBindVertexArray.md), [`glDeleteVertexArrays`](../gl-api/glDeleteVertexArrays.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
