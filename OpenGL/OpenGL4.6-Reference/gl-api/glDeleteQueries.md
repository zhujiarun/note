# glDeleteQueries

> **用途 / Purpose**
>
> **中文**：
> 删除命名的查询对象
>
> **EN**：
> delete named query objects

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glDeleteQueries.xml`)

## 声明 / C Specification

```c
void glDeleteQueries(GLsizei n, const GLuint * ids);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `n` | `GLsizei` | Specifies the number of query objects to be deleted. |
| `ids` | `const GLuint *` | Specifies an array of query objects to be deleted. |

## 说明 / Description

`glDeleteQueries` 删除由数组 `ids` 的各元素所命名的 `n` 个查询对象。查询对象被删除后不再有内容，其名称可以被重用（例如由 `glGenQueries` 重用）。

`glDeleteQueries` 会静默忽略 0 以及不对应现有查询对象的名称。

**English original**

`glDeleteQueries` deletes `n` query objects named by the elements of the array `ids`. After a query object is deleted, it has no contents, and its name is free for reuse (for example by `glGenQueries`).

`glDeleteQueries` silently ignores 0's and names that do not correspond to existing query objects.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `n` is negative.

## 关联查询 / Associated Gets

`glIsQuery`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glDeleteQueries`](./glDeleteQueries.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glBeginQuery`](../gl-api/glBeginQuery.md), `glEndQuery`, [`glGenQueries`](../gl-api/glGenQueries.md), [`glGetQueryiv`](../gl-api/glGetQueryiv.md), [`glGetQueryObject`](../gl-api/glGetQueryObject.md)

---

*Copyright 2005 Addison-Wesley. Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
