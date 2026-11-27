# glGetVertexArrayiv

> **用途 / Purpose**
>
> **中文**：
> 检索顶点数组对象的参数
>
> **EN**：
> retrieve parameters of a vertex array object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetVertexArrayiv.xml`)

## 声明 / C Specification

```c
void glGetVertexArrayiv(GLuint vaobj, GLenum pname, GLint *param);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `vaobj` | `GLuint` | specifies the name of the vertex array object to use for the query. |
| `pname` | `GLenum` | Name of the property to use for the query. Must be `GL_ELEMENT_ARRAY_BUFFER_BINDING`. |
| `*param` | `GLint` | — |

## 说明 / Description

该函数提供了一种查询现有顶点数组对象属性的手段。顶点数组对象在调用时不必绑定到渲染上下文，但在此调用之前必须至少绑定过一次。

`glGetVertexArrayiv` 可用于检索某个缓冲区对象的 ID，每当被查询的顶点数组对象绑定到渲染上下文时，该缓冲区对象将被绑定到 `GL_ELEMENT_ARRAY_BUFFER` 绑定点。对于处于活动状态的顶点数组对象，可以通过 `glBindBuffer` 调用来更改该绑定。

**English original**

This function provides a mean of querying properties of an existing vertex array object. The vertex array object does not have to be bound to the rendering context at the time of the call, but must have been bound at least once prior to this call.

`glGetVertexArrayiv` can be used to retrieve ID of a buffer object that will be bound to the `GL_ELEMENT_ARRAY_BUFFER` binding point whenever the queried vertex array object is bound to the rendering context. The binding can be changed for an active vertex array object with a `glBindBuffer` call.

## 错误 / Errors

`GL_INVALID_OPERATION` error is generated if `vaobj` is not the name of an existing vertex array object.

`GL_INVALID_ENUM` error is generated if `pname` is not `GL_ELEMENT_ARRAY_BUFFER_BINDING`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetVertexArrayiv`](./glGetVertexArrayiv.md) | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glBindBuffer`](../gl-api/glBindBuffer.md), [`glBindVertexArray`](../gl-api/glBindVertexArray.md), [`glGet`](../gl-api/glGet.md)

---

*Copyright 2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
