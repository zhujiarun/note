# glCreateQueries

> **用途 / Purpose**
>
> **中文**：
> 创建查询对象
>
> **EN**：
> create query objects

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glCreateQueries.xml`)

## 声明 / C Specification

```c
void glCreateQueries(GLenum target, GLsizei n, GLuint *ids);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target of each created query object. |
| `n` | `GLsizei` | Number of query objects to create. |
| `*ids` | `GLuint` | — |

## 说明 / Description

`glCreateQueries` 在 `ids` 中返回 `n` 个先前未使用的查询对象名称，每个名称代表一个具有指定 `target` 的新查询对象。

`target` 可以是 `GL_SAMPLES_PASSED`、`GL_ANY_SAMPLES_PASSED`、`GL_ANY_SAMPLES_PASSED_CONSERVATIVE`、`GL_TIME_ELAPSED`、`GL_TIMESTAMP`、`GL_PRIMITIVES_GENERATED` 或 `GL_TRANSFORM_FEEDBACK_PRIMITIVES_WRITTEN` 之一。

**English original**

`glCreateQueries` returns `n` previously unused query object names in `ids`, each representing a new query object with the specified `target`.

`target` may be one of `GL_SAMPLES_PASSED`, `GL_ANY_SAMPLES_PASSED`, `GL_ANY_SAMPLES_PASSED_CONSERVATIVE`, `GL_TIME_ELAPSED`, `GL_TIMESTAMP`, `GL_PRIMITIVES_GENERATED` or `GL_TRANSFORM_FEEDBACK_PRIMITIVES_WRITTEN`.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `target` is not an accepted value.

`GL_INVALID_VALUE` is generated if `n` is negative.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glCreateQueries`](./glCreateQueries.md) | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glBeginQuery`](../gl-api/glBeginQuery.md), [`glBeginQueryIndexed`](../gl-api/glBeginQueryIndexed.md), [`glDeleteQueries`](../gl-api/glDeleteQueries.md), `glEndQuery`, [`glGenQueries`](../gl-api/glGenQueries.md), [`glGetQueryObject`](../gl-api/glGetQueryObject.md), [`glGetQueryiv`](../gl-api/glGetQueryiv.md), [`glIsQuery`](../gl-api/glIsQuery.md)

---

*Copyright 2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
