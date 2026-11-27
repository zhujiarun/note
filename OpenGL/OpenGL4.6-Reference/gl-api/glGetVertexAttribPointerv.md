# glGetVertexAttribPointerv

> **用途 / Purpose**
>
> **中文**：
> 返回指定通用顶点属性指针的地址
>
> **EN**：
> return the address of the specified generic vertex attribute pointer

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetVertexAttribPointerv.xml`)

## 声明 / C Specification

```c
void glGetVertexAttribPointerv(GLuint index, GLenum pname, void **pointer);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the generic vertex attribute parameter to be returned. |
| `pname` | `GLenum` | Specifies the symbolic name of the generic vertex attribute parameter to be returned. Must be `GL_VERTEX_ATTRIB_ARRAY_POINTER`. |
| `**pointer` | `void` | — |

## 说明 / Description

`glGetVertexAttribPointerv` 返回指针信息。`index` 是待查询的通用顶点属性，`pname` 是指示要返回的指针的符号常量，而 `params` 是指向存放返回数据位置的指针。

返回的 `pointer` 是对先前指定所需指针时绑定到 `GL_ARRAY_BUFFER` 目标的缓冲区对象数据存储的字节偏移（参见 `glBindBuffer`）。

**English original**

`glGetVertexAttribPointerv` returns pointer information. `index` is the generic vertex attribute to be queried, `pname` is a symbolic constant indicating the pointer to be returned, and `params` is a pointer to a location in which to place the returned data.

The `pointer` returned is a byte offset into the data store of the buffer object that was bound to the `GL_ARRAY_BUFFER` target (see `glBindBuffer`) when the desired pointer was previously specified.

## 注意 / Notes

所返回的状态取自当前绑定的顶点数组对象。

每个指针的初始值为 0。

**English original**

The state returned is retrieved from the currently bound vertex array object.

The initial value for each pointer is 0.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated if no vertex array object is currently bound.

`GL_INVALID_VALUE` is generated if `index` is greater than or equal to `GL_MAX_VERTEX_ATTRIBS`.

`GL_INVALID_ENUM` is generated if `pname` is not an accepted value.

## 关联查询 / Associated Gets

`glGet` with argument `GL_MAX_VERTEX_ATTRIBS`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetVertexAttribPointerv`](./glGetVertexAttribPointerv.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGetVertexAttrib`](../gl-api/glGetVertexAttrib.md), [`glVertexAttribPointer`](../gl-api/glVertexAttribPointer.md)

---

*Copyright 2003-2005 3Dlabs Inc. Ltd. Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
