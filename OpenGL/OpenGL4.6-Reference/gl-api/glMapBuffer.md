# glMapBuffer

> **用途 / Purpose**
>
> **中文**：
> 把缓冲区对象的整个数据存储映射到客户端地址空间
>
> **EN**：
> map all of a buffer object's data store into the client's address space

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glMapBuffer.xml`)

## 声明 / C Specification

```c
void *glMapBuffer glMapBuffer(GLenum target, GLenum access);
```

```c
void *glMapNamedBuffer glMapNamedBuffer(GLuint buffer, GLenum access);
```

## 参数 / Parameters

### glMapBuffer

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the buffer object is bound for `glMapBuffer`, which must be one of the buffer binding targets in the following table: |
| `access` | `GLenum` | Specifies the access policy for `glMapBuffer` and `glMapNamedBuffer`, indicating whether it will be possible to read from, write to, or both read from and write to the buffer object's mapped data store. The symbolic constant must be `GL_READ_ONLY`, `GL_WRITE_ONLY`, or `GL_READ_WRITE`. |

### glMapNamedBuffer

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `buffer` | `GLuint` | Specifies the name of the buffer object for `glMapNamedBuffer`. |
| `access` | `GLenum` | Specifies the access policy for `glMapBuffer` and `glMapNamedBuffer`, indicating whether it will be possible to read from, write to, or both read from and write to the buffer object's mapped data store. The symbolic constant must be `GL_READ_ONLY`, `GL_WRITE_ONLY`, or `GL_READ_WRITE`. |

## 说明 / Description

`glMapBuffer` 和 `glMapNamedBuffer` 把指定缓冲区对象的整个数据存储映射到客户端地址空间。此后就可以根据指定的 `access` 策略，相对返回的指针直接读取和/或写入数据。

一旦该缓冲区对象上所有待处理的操作都已完成，就返回指向映射范围起点的指针，该指针可根据 `access` 的取值用于修改和/或查询数据存储中相应的范围：`GL_READ_ONLY` 表示返回的指针可用于读取缓冲区对象数据。`GL_WRITE_ONLY` 表示返回的指针可用于修改缓冲区对象数据。`GL_READ_WRITE` 表示返回的指针可用于读取和修改缓冲区对象数据。

如果产生错误，则返回 NULL 指针。

如果没有发生错误，返回的指针将反映一个按 `GL_MIN_MAP_BUFFER_ALIGNMENT` 基本机器单元对齐的分配。

返回的指针值不能作为参数值传递给 GL 命令。例如，它们不能用于指定数组指针，也不能用于指定或查询像素或纹理图像数据；此类操作会产生未定义结果，尽管出于性能原因，实现可能不会检查此类行为。

如果以与 `access` 不一致的方式访问返回的指针（例如，用以读取以 `access` `GL_WRITE_ONLY` 建立的映射，或用以写入以 `access` `GL_READ_ONLY` 建立的映射），则不会产生 GL 错误，但结果是未定义的，并且可能发生系统错误（可能包括程序终止）。

对缓冲区对象数据存储的映射可能具有非标准的性能特征。例如，此类映射可能被标记为不可缓存的内存区域，在这种情况下从中读取可能非常缓慢。为确保最佳性能，客户端应以与该缓冲区对象的 `GL_BUFFER_USAGE` 取值以及 `access` 取值相一致的方式使用映射。以与这些取值不一致的方式使用映射，速度可能比使用普通内存慢好几个数量级。

**English original**

`glMapBuffer` and `glMapNamedBuffer` map the entire data store of a specified buffer object into the client's address space. The data can then be directly read and/or written relative to the returned pointer, depending on the specified `access` policy.

A pointer to the beginning of the mapped range is returned once all pending operations on that buffer object have completed, and may be used to modify and/or query the corresponding range of the data store according to the value of `access`: `GL_READ_ONLY` indicates that the returned pointer may be used to read buffer object data. `GL_WRITE_ONLY` indicates that the returned pointer may be used to modify buffer object data. `GL_READ_WRITE` indicates that the returned pointer may be used to read and to modify buffer object data.

If an error is generated, a NULL pointer is returned.

If no error occurs, the returned pointer will reflect an allocation aligned to the value of `GL_MIN_MAP_BUFFER_ALIGNMENT` basic machine units.

The returned pointer values may not be passed as parameter values to GL commands. For example, they may not be used to specify array pointers, or to specify or query pixel or texture image data; such actions produce undefined results, although implementations may not check for such behavior for performance reasons.

No GL error is generated if the returned pointer is accessed in a way inconsistent with `access` (e.g. used to read from a mapping made with `access` `GL_WRITE_ONLY` or write to a mapping made with `access` `GL_READ_ONLY`), but the result is undefined and system errors (possibly including program termination) may occur.

Mappings to the data stores of buffer objects may have nonstandard performance characteristics. For example, such mappings may be marked as uncacheable regions of memory, and in such cases reading from them may be very slow. To ensure optimal performance, the client should use the mapping in a fashion consistent with the values of `GL_BUFFER_USAGE` for the buffer object and of `access`. Using a mapping in a fashion inconsistent with these values is liable to be multiple orders of magnitude slower than using normal memory.

## 注意 / Notes

只有当 GL 版本为 4.2 或更高时，才保证返回指针的对齐。此外，`GL_ATOMIC_COUNTER_BUFFER` 目标仅在 GL 版本为 4.2 或更高时才被接受。

`GL_DISPATCH_INDIRECT_BUFFER` 和 `GL_SHADER_STORAGE_BUFFER` 目标仅在 GL 版本为 4.3 或更高时才可用。

`GL_QUERY_BUFFER` 目标仅在 GL 版本为 4.4 或更高时才可用。

**English original**

Alignment of the returned pointer is guaranteed only if the version of the GL version is 4.2 or greater. Also, the `GL_ATOMIC_COUNTER_BUFFER` target is accepted only if the GL version is 4.2 or greater.

The `GL_DISPATCH_INDIRECT_BUFFER` and `GL_SHADER_STORAGE_BUFFER` targets are available only if the GL version is 4.3 or greater.

The `GL_QUERY_BUFFER` target is available only if the GL version is 4.4 or greater.

## 错误 / Errors

`GL_INVALID_ENUM` is generated by `glMapBuffer` if `target` is not one of the buffer binding targets listed above.

`GL_INVALID_OPERATION` is generated by `glMapBuffer` if zero is bound to `target`.

`GL_INVALID_OPERATION` is generated by `glMapNamedBuffer` if `buffer` is not the name of an existing buffer object.

`GL_INVALID_ENUM` is generated if `access` is not `GL_READ_ONLY`, `GL_WRITE_ONLY`, or `GL_READ_WRITE`.

`GL_OUT_OF_MEMORY` is generated if the GL is unable to map the buffer object's data store. This may occur for a variety of system-specific reasons, such as the absence of sufficient remaining virtual memory.

`GL_INVALID_OPERATION` is generated if the buffer object is in a mapped state.

## 关联查询 / Associated Gets

`glGetBufferPointerv` with argument `GL_BUFFER_MAP_POINTER`

`glGetBufferParameter` with argument `GL_BUFFER_MAPPED`, `GL_BUFFER_ACCESS`, or `GL_BUFFER_USAGE`

`glGet` with `pname` `GL_MIN_MAP_BUFFER_ALIGNMENT`. The value must be a power of two that is at least 64.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glMapBuffer`](./glMapBuffer.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glMapNamedBuffer` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glBindBuffer`](../gl-api/glBindBuffer.md), [`glBindBufferBase`](../gl-api/glBindBufferBase.md), [`glBindBufferRange`](../gl-api/glBindBufferRange.md), [`glBufferData`](../gl-api/glBufferData.md), [`glBufferSubData`](../gl-api/glBufferSubData.md), [`glDeleteBuffers`](../gl-api/glDeleteBuffers.md), [`glMapBufferRange`](../gl-api/glMapBufferRange.md), [`glUnmapBuffer`](../gl-api/glUnmapBuffer.md)

---

*Copyright 2005 Addison-Wesley. Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
