# glIsQuery

> **用途 / Purpose**
>
> **中文**：
> 确定某个名字是否对应一个查询对象
>
> **EN**：
> determine if a name corresponds to a query object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glIsQuery.xml`)

## 声明 / C Specification

```c
GLboolean glIsQuery(GLuint id);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `id` | `GLuint` | Specifies a value that may be the name of a query object. |

## 说明 / Description

如果 `id` 当前是一个查询对象的名称，`glIsQuery` 返回 `GL_TRUE`。如果 `id` 为零，或是当前并非查询对象名称的非零值，或者发生了错误，`glIsQuery` 返回 `GL_FALSE`。

由 `glGenQueries` 返回但尚未通过调用 `glBeginQuery` 与某个查询对象关联起来的名字，不是查询对象的名称。

**English original**

`glIsQuery` returns `GL_TRUE` if `id` is currently the name of a query object. If `id` is zero, or is a non-zero value that is not currently the name of a query object, or if an error occurs, `glIsQuery` returns `GL_FALSE`.

A name returned by `glGenQueries`, but not yet associated with a query object by calling `glBeginQuery`, is not the name of a query object.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glIsQuery`](./glIsQuery.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glBeginQuery`](../gl-api/glBeginQuery.md), [`glDeleteQueries`](../gl-api/glDeleteQueries.md), `glEndQuery`, [`glGenQueries`](../gl-api/glGenQueries.md)

---

*Copyright 2005 Addison-Wesley. Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
