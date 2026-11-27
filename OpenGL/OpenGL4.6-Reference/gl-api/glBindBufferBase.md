# glBindBufferBase

> **用途 / Purpose**
>
> **中文**：
> 将缓冲区对象绑定到带索引的缓冲区目标
>
> **EN**：
> bind a buffer object to an indexed buffer target

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glBindBufferBase.xml`)

## 声明 / C Specification

```c
void glBindBufferBase(GLenum target, GLuint index, GLuint buffer);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specify the target of the bind operation. `target` must be one of `GL_ATOMIC_COUNTER_BUFFER`, `GL_TRANSFORM_FEEDBACK_BUFFER`, `GL_UNIFORM_BUFFER` or `GL_SHADER_STORAGE_BUFFER`. |
| `index` | `GLuint` | Specify the index of the binding point within the array specified by `target`. |
| `buffer` | `GLuint` | The name of a buffer object to bind to the specified binding point. |

## 说明 / Description

`glBindBufferBase` 将缓冲区对象 `buffer` 绑定到由 `target` 指定的目标数组中索引为 `index` 的绑定点。每个 `target` 既代表一组带索引的缓冲区绑定点，也代表一个可被其他缓冲区操作函数（如 `glBindBuffer` 或 `glMapBuffer`）使用的通用绑定点。除了将 `buffer` 绑定到带索引的缓冲区绑定目标之外，`glBindBufferBase` 还将 `buffer` 绑定到由 `target` 指定的通用缓冲区绑定点。

**English original**

`glBindBufferBase` binds the buffer object `buffer` to the binding point at index `index` of the array of targets specified by `target`. Each `target` represents an indexed array of buffer binding points, as well as a single general binding point that can be used by other buffer manipulation functions such as `glBindBuffer` or `glMapBuffer`. In addition to binding `buffer` to the indexed buffer binding target, `glBindBufferBase` also binds `buffer` to the generic buffer binding point specified by `target`.

## 注意 / Notes

调用 `glBindBufferBase` 等价于调用 `glBindBufferRange`，其中 `offset` 为零且 `size` 等于该缓冲区的大小。

`GL_ATOMIC_COUNTER_BUFFER` 目标仅在 GL 版本为 4.2 或更高时可用。

`GL_SHADER_STORAGE_BUFFER` 目标仅在 GL 版本为 4.3 或更高时可用。

**English original**

Calling `glBindBufferBase` is equivalent to calling `glBindBufferRange` with `offset` zero and `size` equal to the size of the buffer.

The `GL_ATOMIC_COUNTER_BUFFER` target is available only if the GL version is 4.2 or greater.

The `GL_SHADER_STORAGE_BUFFER` target is available only if the GL version is 4.3 or greater.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `target` is not `GL_ATOMIC_COUNTER_BUFFER`, `GL_TRANSFORM_FEEDBACK_BUFFER`, `GL_UNIFORM_BUFFER` or `GL_SHADER_STORAGE_BUFFER`.

`GL_INVALID_VALUE` is generated if `index` is greater than or equal to the number of `target`-specific indexed binding points.

`GL_INVALID_VALUE` is generated if `buffer` does not have an associated data store, or if the size of that store is zero.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glBindBufferBase`](./glBindBufferBase.md) | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenBuffers`](../gl-api/glGenBuffers.md), [`glDeleteBuffers`](../gl-api/glDeleteBuffers.md), [`glBindBuffer`](../gl-api/glBindBuffer.md), [`glBindBufferRange`](../gl-api/glBindBufferRange.md), [`glMapBuffer`](../gl-api/glMapBuffer.md), [`glUnmapBuffer`](../gl-api/glUnmapBuffer.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
