# glInvalidateBufferSubData

> **用途 / Purpose**
>
> **中文**：
> 使缓冲区对象数据存储中的某个区域失效
>
> **EN**：
> invalidate a region of a buffer object's data store

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glInvalidateBufferSubData.xml`)

## 声明 / C Specification

```c
void glInvalidateBufferSubData(GLuint buffer, GLintptr offset, GLsizeiptr length);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `buffer` | `GLuint` | The name of a buffer object, a subrange of whose data store to invalidate. |
| `offset` | `GLintptr` | The offset within the buffer's data store of the start of the range to be invalidated. |
| [`length`](../glsl-builtin/length.md) | `GLsizeiptr` | The length of the range within the buffer's data store to be invalidated. |

## 说明 / Description

`glInvalidateBufferSubData` 使缓冲区对象数据存储内容的全部或部分失效。失效后，缓冲区数据存储中指定范围的内容变为未定义。该范围的起点由 `offset` 给出，其大小由 `length` 给出，两者均以基本机器单元计。

**English original**

`glInvalidateBufferSubData` invalidates all or part of the content of the data store of a buffer object. After invalidation, the content of the specified range of the buffer's data store becomes undefined. The start of the range is given by `offset` and its size is given by `length`, both measured in basic machine units.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `offset` or `length` is negative, or if `offset` + `length` is greater than the value of `GL_BUFFER_SIZE` for `buffer`.

`GL_INVALID_VALUE` is generated if `buffer` is not the name of an existing buffer object.

`GL_INVALID_OPERATION` is generated if any part of `buffer` is currently mapped.

## 关联查询 / Associated Gets

`glGetBufferParameter` with argument `GL_BUFFER_SIZE`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glInvalidateBufferSubData`](./glInvalidateBufferSubData.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glInvalidateTexSubImage`](../gl-api/glInvalidateTexSubImage.md),, [`glInvalidateTexImage`](../gl-api/glInvalidateTexImage.md), [`glInvalidateBufferData`](../gl-api/glInvalidateBufferData.md), [`glInvalidateFramebuffer`](../gl-api/glInvalidateFramebuffer.md), [`glInvalidateSubFramebuffer`](../gl-api/glInvalidateSubFramebuffer.md).

---

*Copyright 2013-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
