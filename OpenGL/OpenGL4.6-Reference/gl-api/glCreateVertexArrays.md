# glCreateVertexArrays

> **用途 / Purpose**
>
> **中文**：
> 创建顶点数组对象
>
> **EN**：
> create vertex array objects

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glCreateVertexArrays.xml`)

## 声明 / C Specification

```c
void glCreateVertexArrays(GLsizei n, GLuint *arrays);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `n` | `GLsizei` | Number of vertex array objects to create. |
| `*arrays` | `GLuint` | — |

## 说明 / Description

`glCreateVertexArrays` 在 `arrays` 中返回 `n` 个此前未使用的顶点数组对象名称，每个名称代表一个初始化为默认状态的新顶点数组对象。

**English original**

`glCreateVertexArrays` returns `n` previously unused vertex array object names in `arrays`, each representing a new vertex array object initialized to the default state.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `n` is negative.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glCreateVertexArrays`](./glCreateVertexArrays.md) | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glBindVertexArray`](../gl-api/glBindVertexArray.md), [`glDeleteVertexArrays`](../gl-api/glDeleteVertexArrays.md) [`glEnableVertexAttribArray`](../gl-api/glEnableVertexAttribArray.md) [`glGenVertexArrays`](../gl-api/glGenVertexArrays.md), [`glIsVertexArray`](../gl-api/glIsVertexArray.md), [`glVertexAttribPointer`](../gl-api/glVertexAttribPointer.md)

---

*Copyright 2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
