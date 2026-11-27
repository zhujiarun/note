# glTransformFeedbackBufferRange

> **用途 / Purpose**
>
> **中文**：
> 将缓冲区对象内的某个范围绑定到变换反馈缓冲区对象
>
> **EN**：
> bind a range within a buffer object to a transform feedback buffer object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glTransformFeedbackBufferRange.xml`)

## 声明 / C Specification

```c
void glTransformFeedbackBufferRange(GLuint xfb, GLuint index, GLuint buffer, GLintptr offset, GLsizei size);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `xfb` | `GLuint` | Name of the transform feedback buffer object. |
| `index` | `GLuint` | Index of the binding point within `xfb`. |
| `buffer` | `GLuint` | Name of the buffer object to bind to the specified binding point. |
| `offset` | `GLintptr` | The starting offset in basic machine units into the buffer object. |
| `size` | `GLsizei` | The amount of data in basic machine units that can be read from or written to the buffer object while used as an indexed target. |

## 说明 / Description

`glTransformFeedbackBufferRange` 将由 `offset` 和 `size` 表示的缓冲区对象 `buffer` 的一段范围，绑定到变换反馈对象 `xfb` 中索引为 `index` 的绑定点。

`offset` 指定在缓冲区对象 `buffer` 内部的基本机器单位偏移量，`size` 指定该缓冲区对象作为索引目标使用时能够读取的数据量。

**English original**

`glTransformFeedbackBufferRange` binds a range of the buffer object `buffer` represented by `offset` and `size` to the binding point at index `index` of the transform feedback object `xfb`.

`offset` specifies the offset in basic machine units into the buffer object `buffer` and `size` specifies the amount of data that can be read from the buffer object while used as an indexed target.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated if `xfb` is not the name of an existing transform feedback object.

`GL_INVALID_VALUE` is generated if in `buffer` is not zero or the name of an existing buffer object.

`GL_INVALID_VALUE` is generated if `index` is greater than or equal to the number of transform feedback buffer binding points (the value of `GL_TRANSFORM_FEEDBACK_BUFFER_BINDING`).

`GL_INVALID_VALUE` is generated if `offset` is negative.

`GL_INVALID_VALUE` is generated if `buffer` is non-zero and either `size` is less than or equal to zero, or `offset` + `size` is greater than the value of `GL_BUFFER_SIZE` for `buffer`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glTransformFeedbackBufferRange`](./glTransformFeedbackBufferRange.md) | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glBindBufferRange`](../gl-api/glBindBufferRange.md), [`glBindBufferBase`](../gl-api/glBindBufferBase.md), [`glTransformFeedbackBufferBase`](../gl-api/glTransformFeedbackBufferBase.md).

---

*Copyright 2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
