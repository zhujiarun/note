# glInvalidateBufferData

> **用途 / Purpose**
>
> **中文**：
> 使缓冲区对象的数据存储内容失效
>
> **EN**：
> invalidate the content of a buffer object's data store

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glInvalidateBufferData.xml`)

## 声明 / C Specification

```c
void glInvalidateBufferData(GLuint buffer);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `buffer` | `GLuint` | The name of a buffer object whose data store to invalidate. |

## 说明 / Description

`glInvalidateBufferData` 使缓冲区对象数据存储的全部内容失效。失效之后，缓冲区数据存储的内容变为未定义。

**English original**

`glInvalidateBufferData` invalidates all of the content of the data store of a buffer object. After invalidation, the content of the buffer's data store becomes undefined.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `buffer` is not the name of an existing buffer object.

`GL_INVALID_OPERATION` is generated if any part of `buffer` is currently mapped.

## 关联查询 / Associated Gets

`glGetBufferParameter` with argument `GL_BUFFER_SIZE`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glInvalidateBufferData`](./glInvalidateBufferData.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glInvalidateTexSubImage`](../gl-api/glInvalidateTexSubImage.md),, [`glInvalidateTexImage`](../gl-api/glInvalidateTexImage.md), [`glInvalidateBufferSubData`](../gl-api/glInvalidateBufferSubData.md), [`glInvalidateFramebuffer`](../gl-api/glInvalidateFramebuffer.md), [`glInvalidateSubFramebuffer`](../gl-api/glInvalidateSubFramebuffer.md).

---

*Copyright 2013-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
