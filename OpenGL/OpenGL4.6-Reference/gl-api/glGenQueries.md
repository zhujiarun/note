# glGenQueries

> **用途 / Purpose**
>
> **中文**：
> 生成查询对象名称
>
> **EN**：
> generate query object names

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGenQueries.xml`)

## 声明 / C Specification

```c
void glGenQueries(GLsizei n, GLuint * ids);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `n` | `GLsizei` | Specifies the number of query object names to be generated. |
| `ids` | `GLuint *` | Specifies an array in which the generated query object names are stored. |

## 说明 / Description

`glGenQueries` 在 `ids` 中返回 `n` 个查询对象名称。这些名称并不保证构成一组连续的整数；但是可以保证在调用 `glGenQueries` 之前，返回的名称中没有任何一个正在被使用。

由 `glGenQueries` 调用返回的查询对象名称不会被后续调用再次返回，除非先用 `glDeleteQueries` 将其删除。

在首次调用 `glBeginQuery` 使用之前，返回的查询对象名称并不与任何查询对象相关联。

**English original**

`glGenQueries` returns `n` query object names in `ids`. There is no guarantee that the names form a contiguous set of integers; however, it is guaranteed that none of the returned names was in use immediately before the call to `glGenQueries`.

Query object names returned by a call to `glGenQueries` are not returned by subsequent calls, unless they are first deleted with `glDeleteQueries`.

No query objects are associated with the returned query object names until they are first used by calling `glBeginQuery`.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `n` is negative.

## 关联查询 / Associated Gets

`glIsQuery`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGenQueries`](./glGenQueries.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glBeginQuery`](../gl-api/glBeginQuery.md), [`glDeleteQueries`](../gl-api/glDeleteQueries.md), `glEndQuery`

---

*Copyright 2005 Addison-Wesley. Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
