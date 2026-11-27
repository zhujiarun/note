# glBindBufferRange

> **用途 / Purpose**
>
> **中文**：
> 将缓冲区对象内的一个范围绑定到索引化缓冲区目标
>
> **EN**：
> bind a range within a buffer object to an indexed buffer target

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glBindBufferRange.xml`)

## 声明 / C Specification

```c
void glBindBufferRange(GLenum target, GLuint index, GLuint buffer, GLintptr offset, GLsizeiptr size);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specify the target of the bind operation. `target` must be one of `GL_ATOMIC_COUNTER_BUFFER`, `GL_TRANSFORM_FEEDBACK_BUFFER`, `GL_UNIFORM_BUFFER`, or `GL_SHADER_STORAGE_BUFFER`. |
| `index` | `GLuint` | Specify the index of the binding point within the array specified by `target`. |
| `buffer` | `GLuint` | The name of a buffer object to bind to the specified binding point. |
| `offset` | `GLintptr` | The starting offset in basic machine units into the buffer object `buffer`. |
| `size` | `GLsizeiptr` | The amount of data in machine units that can be read from the buffer object while used as an indexed target. |

## 说明 / Description

`glBindBufferRange` 将缓冲区对象 `buffer` 中由 `offset` 和 `size` 表示的一个范围，绑定到由 `target` 指定的 targets 数组中索引为 `index` 的绑定点。每个 `target` 既代表一组索引化的缓冲区绑定点数组，也代表一个可供 `glBindBuffer` 或 `glMapBuffer` 等其他缓冲区操作函数使用的通用绑定点。除了将 `buffer` 的一个范围绑定到索引化缓冲区绑定目标之外，`glBindBufferRange` 还会将该范围绑定到由 `target` 指定的通用缓冲区绑定点。

`offset` 指定在缓冲区对象 `buffer` 中的基本机器单位偏移量，`size` 指定该缓冲区对象作为索引化目标使用时可从中读取的数据量。

**English original**

`glBindBufferRange` binds a range the buffer object `buffer` represented by `offset` and `size` to the binding point at index `index` of the array of targets specified by `target`. Each `target` represents an indexed array of buffer binding points, as well as a single general binding point that can be used by other buffer manipulation functions such as `glBindBuffer` or `glMapBuffer`. In addition to binding a range of `buffer` to the indexed buffer binding target, `glBindBufferRange` also binds the range to the generic buffer binding point specified by `target`.

`offset` specifies the offset in basic machine units into the buffer object `buffer` and `size` specifies the amount of data that can be read from the buffer object while used as an indexed target.

## 注意 / Notes

只有当 GL 版本为 4.2 或更高时，`GL_ATOMIC_COUNTER_BUFFER` 目标才可用。

只有当 GL 版本为 4.3 或更高时，`GL_SHADER_STORAGE_BUFFER` 目标才可用。

**English original**

The `GL_ATOMIC_COUNTER_BUFFER` target is available only if the GL version is 4.2 or greater.

The `GL_SHADER_STORAGE_BUFFER` target is available only if the GL version is 4.3 or greater.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `target` is not one of `GL_ATOMIC_COUNTER_BUFFER`, `GL_TRANSFORM_FEEDBACK_BUFFER`, `GL_UNIFORM_BUFFER` or `GL_SHADER_STORAGE_BUFFER`.

`GL_INVALID_VALUE` is generated if `index` is greater than or equal to the number of `target`-specific indexed binding points.

`GL_INVALID_VALUE` is generated if `size` is less than or equal to zero, or if `offset` + `size` is greater than the value of `GL_BUFFER_SIZE`.

Additional errors may be generated if `offset` violates any `target`-specific alignmemt restrictions.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glBindBufferRange`](./glBindBufferRange.md) | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenBuffers`](../gl-api/glGenBuffers.md), [`glDeleteBuffers`](../gl-api/glDeleteBuffers.md), [`glBindBuffer`](../gl-api/glBindBuffer.md), [`glBindBufferBase`](../gl-api/glBindBufferBase.md), [`glMapBuffer`](../gl-api/glMapBuffer.md), [`glUnmapBuffer`](../gl-api/glUnmapBuffer.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
