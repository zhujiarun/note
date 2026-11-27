# glVertexArrayElementBuffer

> **用途 / Purpose**
>
> **中文**：
> 配置顶点数组对象的元素数组缓冲区绑定
>
> **EN**：
> configures element array buffer binding of a vertex array object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glVertexArrayElementBuffer.xml`)

## 声明 / C Specification

```c
void glVertexArrayElementBuffer(GLuint vaobj, GLuint buffer);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `vaobj` | `GLuint` | Specifies the name of the vertex array object. |
| `buffer` | `GLuint` | Specifies the name of the buffer object to use for the element array buffer binding. |

## 说明 / Description

`glVertexArrayElementBuffer` 将 id 为 `buffer` 的缓冲区对象绑定到 id 为 `vaobj` 的顶点数组对象的元素数组缓冲区绑定点。如果 `buffer` 为零，则移除 `vaobj` 上已有的元素数组缓冲区绑定。

**English original**

`glVertexArrayElementBuffer` binds a buffer object with id `buffer` to the element array buffer bind point of a vertex array object with id `vaobj`. If `buffer` is zero, any existing element array buffer binding to `vaobj` is removed.

## 关联查询 / Associated Gets

`glGet` with argument `GL_ELEMENT_ARRAY_BUFFER_BINDING`.

`glGetVertexArrayiv` with argument `GL_ELEMENT_ARRAY_BUFFER_BINDING`.

## 错误 / Errors

`GL_INVALID_OPERATION` error is generated if `vaobj` is not the name of an existing vertex array object.

`GL_INVALID_OPERATION` error is generated if `buffer` is not zero or the name of an existing buffer object.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glVertexArrayElementBuffer`](./glVertexArrayElementBuffer.md) | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glGet`](../gl-api/glGet.md), [`glGetVertexArrayiv`](../gl-api/glGetVertexArrayiv.md)

---

*Copyright 2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
