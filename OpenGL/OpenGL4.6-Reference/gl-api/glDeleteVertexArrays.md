# glDeleteVertexArrays

> **用途 / Purpose**
>
> **中文**：
> 删除顶点数组对象
>
> **EN**：
> delete vertex array objects

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glDeleteVertexArrays.xml`)

## 声明 / C Specification

```c
void glDeleteVertexArrays(GLsizei n, const GLuint *arrays);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `n` | `GLsizei` | Specifies the number of vertex array objects to be deleted. |
| `*arrays` | `const GLuint` | — |

## 说明 / Description

`glDeleteVertexArrays` 删除 `n` 个顶点数组对象，它们的名称存储在由 `arrays` 指向的数组中。顶点数组对象一旦被删除就没有任何内容，其名称也再次变为未使用。如果被删除的是当前正被绑定的顶点数组对象，则该对象的绑定将回退为零，默认顶点数组成为当前对象。`arrays` 中未使用的名称会被静默忽略，值为零的情况同样如此。

**English original**

`glDeleteVertexArrays` deletes `n` vertex array objects whose names are stored in the array addressed by `arrays`. Once a vertex array object is deleted it has no contents and its name is again unused. If a vertex array object that is currently bound is deleted, the binding for that object reverts to zero and the default vertex array becomes current. Unused names in `arrays` are silently ignored, as is the value zero.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `n` is negative.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glDeleteVertexArrays`](./glDeleteVertexArrays.md) | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenVertexArrays`](../gl-api/glGenVertexArrays.md), [`glIsVertexArray`](../gl-api/glIsVertexArray.md), [`glBindVertexArray`](../gl-api/glBindVertexArray.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
