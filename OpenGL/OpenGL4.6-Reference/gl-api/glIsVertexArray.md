# glIsVertexArray

> **用途 / Purpose**
>
> **中文**：
> 判断某个名称是否对应顶点数组对象
>
> **EN**：
> determine if a name corresponds to a vertex array object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glIsVertexArray.xml`)

## 声明 / C Specification

```c
GLboolean glIsVertexArray(GLuint array);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `array` | `GLuint` | Specifies a value that may be the name of a vertex array object. |

## 说明 / Description

`glIsVertexArray` 在 `array` 当前是某个顶点数组对象的名称时返回 `GL_TRUE`。如果 `array` 为零，或者 `array` 不是顶点数组对象的名称，或者发生错误，`glIsVertexArray` 返回 `GL_FALSE`。如果 `array` 是 `glGenVertexArrays` 返回的名称，但尚未通过调用 `glBindVertexArray` 绑定，则该名称不是顶点数组对象，`glIsVertexArray` 返回 `GL_FALSE`。

**English original**

`glIsVertexArray` returns `GL_TRUE` if `array` is currently the name of a vertex array object. If `array` is zero, or if `array` is not the name of a vertex array object, or if an error occurs, `glIsVertexArray` returns `GL_FALSE`. If `array` is a name returned by `glGenVertexArrays`, by that has not yet been bound through a call to `glBindVertexArray`, then the name is not a vertex array object and `glIsVertexArray` returns `GL_FALSE`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glIsVertexArray`](./glIsVertexArray.md) | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenVertexArrays`](../gl-api/glGenVertexArrays.md), [`glBindVertexArray`](../gl-api/glBindVertexArray.md), [`glDeleteVertexArrays`](../gl-api/glDeleteVertexArrays.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
