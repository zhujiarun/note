# glTransformFeedbackBufferBase

> **用途 / Purpose**
>
> **中文**：
> 将缓冲区对象绑定到变换反馈缓冲区对象
>
> **EN**：
> bind a buffer object to a transform feedback buffer object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glTransformFeedbackBufferBase.xml`)

## 声明 / C Specification

```c
void glTransformFeedbackBufferBase(GLuint xfb, GLuint index, GLuint buffer);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `xfb` | `GLuint` | Name of the transform feedback buffer object. |
| `index` | `GLuint` | Index of the binding point within `xfb`. |
| `buffer` | `GLuint` | Name of the buffer object to bind to the specified binding point. |

## 说明 / Description

`glTransformFeedbackBufferBase` 将缓冲区对象 `buffer` 绑定到变换反馈对象 `xfb` 上索引为 `index` 的绑定点。

**English original**

`glTransformFeedbackBufferBase` binds the buffer object `buffer` to the binding point at index `index` of the transform feedback object `xfb`.

## 注意 / Notes

调用 `glTransformFeedbackBufferBase` 等价于调用 `glTransformFeedbackBufferRange`，其中 `offset` 为零而 `size` 等于 `buffer` 的大小。

**English original**

Calling `glTransformFeedbackBufferBase` is equivalent to calling `glTransformFeedbackBufferRange` with `offset` zero and `size` equal to the size of `buffer`.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated if `xfb` is not the name of an existing transform feedback object.

`GL_INVALID_VALUE` is generated if in `buffer` is not zero or the name of an existing buffer object.

`GL_INVALID_VALUE` is generated if `index` is greater than or equal to the number of transform feedback buffer binding points (the value of `GL_TRANSFORM_FEEDBACK_BUFFER_BINDING`).

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glTransformFeedbackBufferBase`](./glTransformFeedbackBufferBase.md) | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glBindBufferRange`](../gl-api/glBindBufferRange.md), [`glBindBufferBase`](../gl-api/glBindBufferBase.md), [`glTransformFeedbackBufferRange`](../gl-api/glTransformFeedbackBufferRange.md).

---

*Copyright 2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
