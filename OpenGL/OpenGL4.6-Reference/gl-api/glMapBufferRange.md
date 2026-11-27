# glMapBufferRange

> **用途 / Purpose**
>
> **中文**：
> 将缓冲区对象数据存储的全部或一部分映射到客户端地址空间
>
> **EN**：
> map all or part of a buffer object's data store into the client's address space

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glMapBufferRange.xml`)

## 声明 / C Specification

```c
void *glMapBufferRange glMapBufferRange(GLenum target, GLintptr offset, GLsizeiptr length, GLbitfield access);
```

```c
void *glMapNamedBufferRange glMapNamedBufferRange(GLuint buffer, GLintptr offset, GLsizeiptr length, GLbitfield access);
```

## 参数 / Parameters

### glMapBufferRange

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the buffer object is bound for `glMapBufferRange`, which must be one of the buffer binding targets in the following table: |
| `offset` | `GLintptr` | Specifies the starting offset within the buffer of the range to be mapped. |
| [`length`](../glsl-builtin/length.md) | `GLsizeiptr` | Specifies the length of the range to be mapped. |
| `access` | `GLbitfield` | Specifies a combination of access flags indicating the desired access to the mapped range. |

### glMapNamedBufferRange

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `buffer` | `GLuint` | Specifies the name of the buffer object for `glMapNamedBufferRange`. |
| `offset` | `GLintptr` | Specifies the starting offset within the buffer of the range to be mapped. |
| [`length`](../glsl-builtin/length.md) | `GLsizeiptr` | Specifies the length of the range to be mapped. |
| `access` | `GLbitfield` | Specifies a combination of access flags indicating the desired access to the mapped range. |

## 说明 / Description

`glMapBufferRange` 和 `glMapNamedBufferRange` 将指定缓冲区对象数据存储的全部或一部分映射到客户端地址空间。`offset` 和 `length` 以基本机器单位表示缓冲区对象中要映射的数据范围。`access` 是一个位域，包含描述所请求映射的标志。这些标志将在下文描述。

在缓冲区对象上所有待处理操作完成之后，将返回指向映射范围起始处的指针，该指针可用于按照 `access` 中设置的下列标志位修改和/或查询数据存储的对应范围：`GL_MAP_READ_BIT` 表示返回的指针可用于读取缓冲区对象数据。如果用该指针去查询一个不含此标志的映射，不会产生 GL 错误，但结果未定义，并且可能发生系统错误（可能包括程序终止）。`GL_MAP_WRITE_BIT` 表示返回的指针可用于修改缓冲区对象数据。如果用该指针去修改一个不含此标志的映射，不会产生 GL 错误，但结果未定义，并且可能发生系统错误（可能包括程序终止）。`GL_MAP_PERSISTENT_BIT` 表示该映射将以持久方式进行，并表明客户端打算在随后的 GL 操作期间持有并使用返回的指针。在使用此标志映射缓冲区时调用绘制命令（render）不是错误。如果缓冲区的数据存储不是通过调用 `glBufferStorage` 命令分配的，或者在该命令中未同时设置 `GL_MAP_PERSISTENT_BIT`，则指定此标志是错误的。`GL_MAP_COHERENT_BIT` 表示持久映射同时还应是一致性的。一致性映射保证：客户端或服务器对缓冲区数据存储的写入效果最终将在无需应用程序进一步干预的情况下对另一方可见。在缺少此位的情况下，持久映射不具有一致性，被修改的缓冲区存储范围必须显式地通知 GL，或者通过取消映射缓冲区，或者通过调用 `glFlushMappedBufferRange` 或 `glMemoryBarrier`。

`access` 中可选用以下标志位来修改映射：`GL_MAP_INVALIDATE_RANGE_BIT` 表示指定范围先前的内容可以被丢弃。该范围内的数据是未定义的，但随后写入的数据除外。如果随后的 GL 操作访问了未写入的数据，不会产生 GL 错误，但结果未定义，并且可能发生系统错误（可能包括程序终止）。此标志不能与 `GL_MAP_READ_BIT` 组合使用。`GL_MAP_INVALIDATE_BUFFER_BIT` 表示整个缓冲区先前的内容可以被丢弃。整个缓冲区内的数据是未定义的，但随后写入的数据除外。如果随后的 GL 操作访问了未写入的数据，不会产生 GL 错误，但结果未定义，并且可能发生系统错误（可能包括程序终止）。此标志不能与 `GL_MAP_READ_BIT` 组合使用。`GL_MAP_FLUSH_EXPLICIT_BIT` 表示映射的一个或多个离散的子范围可以被修改。当设置此标志时，对每个子范围的修改必须通过调用 `glFlushMappedBufferRange` 显式刷新。如果映射的某个子范围被修改却未被刷新，不会设置 GL 错误，但缓冲区相应子范围内的数据是未定义的。此标志只能与 `GL_MAP_WRITE_BIT` 一起使用。当选择此选项时，刷新严格限制为在取消映射之前通过调用 `glFlushMappedBufferRange` 明确指示的区域；如果未选择此选项，则调用 `glUnmapBuffer` 时会自动刷新整个映射范围。`GL_MAP_UNSYNCHRONIZED_BIT` 表示 GL 在从 `glMapBufferRange` 或 `glMapNamedBufferRange` 返回之前不应尝试同步该缓冲区上的待处理操作。如果读取或修改该缓冲区的待处理操作与映射区域重叠，不会产生 GL 错误，但此类先前操作以及任何后续操作的结果是未定义的。

如果发生错误，将返回 NULL 指针。

如果没有发生错误，则返回的指针将对应于一个按 `GL_MIN_MAP_BUFFER_ALIGNMENT` 基本机器单位对齐的分配。从该返回指针减去 `offset`，所得结果总是 `GL_MIN_MAP_BUFFER_ALIGNMENT` 值的整数倍。

返回的指针值不得作为参数值传递给 GL 命令。例如，它们不得用于指定数组指针，也不得用于指定或查询像素或纹理图像数据；此类操作会产生未定义的结果，尽管出于性能方面的原因，实现可能不会检查此类行为。

对缓冲区对象数据存储的映射可能具有非标准的性能特征。例如，此类映射可能被标记为不可缓存的内存区域，在这种情况下从中读取可能非常缓慢。为确保最佳性能，客户端应当以与该缓冲区对象的 `GL_BUFFER_USAGE` 值以及 `access` 相一致的方式使用该映射。以与这些值不一致的方式使用映射，可能比使用普通内存慢上数个数量级。

**English original**

`glMapBufferRange` and `glMapNamedBufferRange` map all or part of the data store of a specified buffer object into the client's address space. `offset` and `length` indicate the range of data in the buffer object that is to be mapped, in terms of basic machine units. `access` is a bitfield containing flags which describe the requested mapping. These flags are described below.

A pointer to the beginning of the mapped range is returned once all pending operations on the buffer object have completed, and may be used to modify and/or query the corresponding range of the data store according to the following flag bits set in `access`: `GL_MAP_READ_BIT` indicates that the returned pointer may be used to read buffer object data. No GL error is generated if the pointer is used to query a mapping which excludes this flag, but the result is undefined and system errors (possibly including program termination) may occur. `GL_MAP_WRITE_BIT` indicates that the returned pointer may be used to modify buffer object data. No GL error is generated if the pointer is used to modify a mapping which excludes this flag, but the result is undefined and system errors (possibly including program termination) may occur. `GL_MAP_PERSISTENT_BIT` indicates that the mapping is to be made in a persistent fashion and that the client intends to hold and use the returned pointer during subsequent GL operation. It is not an error to call drawing commands (render) while buffers are mapped using this flag. It is an error to specify this flag if the buffer's data store was not allocated through a call to the `glBufferStorage` command in which the `GL_MAP_PERSISTENT_BIT` was also set. `GL_MAP_COHERENT_BIT` indicates that a persistent mapping is also to be coherent. Coherent maps guarantee that the effect of writes to a buffer's data store by either the client or server will eventually become visible to the other without further intervention from the application. In the absence of this bit, persistent mappings are not coherent and modified ranges of the buffer store must be explicitly communicated to the GL, either by unmapping the buffer, or through a call to `glFlushMappedBufferRange` or `glMemoryBarrier`.

The following optional flag bits in `access` may be used to modify the mapping: `GL_MAP_INVALIDATE_RANGE_BIT` indicates that the previous contents of the specified range may be discarded. Data within this range are undefined with the exception of subsequently written data. No GL error is generated if subsequent GL operations access unwritten data, but the result is undefined and system errors (possibly including program termination) may occur. This flag may not be used in combination with `GL_MAP_READ_BIT`. `GL_MAP_INVALIDATE_BUFFER_BIT` indicates that the previous contents of the entire buffer may be discarded. Data within the entire buffer are undefined with the exception of subsequently written data. No GL error is generated if subsequent GL operations access unwritten data, but the result is undefined and system errors (possibly including program termination) may occur. This flag may not be used in combination with `GL_MAP_READ_BIT`. `GL_MAP_FLUSH_EXPLICIT_BIT` indicates that one or more discrete subranges of the mapping may be modified. When this flag is set, modifications to each subrange must be explicitly flushed by calling `glFlushMappedBufferRange`. No GL error is set if a subrange of the mapping is modified and not flushed, but data within the corresponding subrange of the buffer are undefined. This flag may only be used in conjunction with `GL_MAP_WRITE_BIT`. When this option is selected, flushing is strictly limited to regions that are explicitly indicated with calls to `glFlushMappedBufferRange` prior to unmap; if this option is not selected `glUnmapBuffer` will automatically flush the entire mapped range when called. `GL_MAP_UNSYNCHRONIZED_BIT` indicates that the GL should not attempt to synchronize pending operations on the buffer prior to returning from `glMapBufferRange` or `glMapNamedBufferRange`. No GL error is generated if pending operations which source or modify the buffer overlap the mapped region, but the result of such previous and any subsequent operations is undefined.

If an error occurs, a NULL pointer is returned.

If no error occurs, the returned pointer will reflect an allocation aligned to the value of `GL_MIN_MAP_BUFFER_ALIGNMENT` basic machine units. Subtracting `offset` from this returned pointer will always produce a multiple of the value of `GL_MIN_MAP_BUFFER_ALIGNMENT`.

The returned pointer values may not be passed as parameter values to GL commands. For example, they may not be used to specify array pointers, or to specify or query pixel or texture image data; such actions produce undefined results, although implementations may not check for such behavior for performance reasons.

Mappings to the data stores of buffer objects may have nonstandard performance characteristics. For example, such mappings may be marked as uncacheable regions of memory, and in such cases reading from them may be very slow. To ensure optimal performance, the client should use the mapping in a fashion consistent with the values of `GL_BUFFER_USAGE` for the buffer object and of `access`. Using a mapping in a fashion inconsistent with these values is liable to be multiple orders of magnitude slower than using normal memory.

## 注意 / Notes

只有在 GL 版本为 4.2 或更高时，才保证返回指针的对齐。此外，只有当 GL 版本为 4.2 或更高时，才接受 `GL_ATOMIC_COUNTER_BUFFER` 目标。

只有当 GL 版本为 4.3 或更高时，才接受 `GL_DISPATCH_INDIRECT_BUFFER` 和 `GL_SHADER_STORAGE_BUFFER` 目标。

`GL_QUERY_BUFFER` 目标只有在 GL 版本为 4.4 或更高时才可用。

`GL_MAP_PERSISTENT_BIT` 和 `GL_MAP_COHERENT_BIT` 标志只有在 GL 版本为 4.4 或更高时才可用。

**English original**

Alignment of the returned pointer is guaranteed only if the version of the GL version is 4.2 or greater. Also, the `GL_ATOMIC_COUNTER_BUFFER` target is accepted only if the GL version is 4.2 or greater.

The `GL_DISPATCH_INDIRECT_BUFFER` and `GL_SHADER_STORAGE_BUFFER` targets are accepted only if the GL version is 4.3 or greater.

The `GL_QUERY_BUFFER` target is available only if the GL version is 4.4 or greater.

The `GL_MAP_PERSISTENT_BIT` and `GL_MAP_COHERENT_BIT` flags are available only if the GL version is 4.4 or greater.

## 错误 / Errors

`GL_INVALID_ENUM` is generated by `glMapBufferRange` if `target` is not one of the buffer binding targets listed above.

`GL_INVALID_OPERATION` is generated by `glMapBufferRange` if zero is bound to `target`.

`GL_INVALID_OPERATION` is generated by `glMapNamedBufferRange` if `buffer` is not the name of an existing buffer object.

`GL_INVALID_VALUE` is generated if `offset` or `length` is negative, if $offset + length$ is greater than the value of `GL_BUFFER_SIZE` for the buffer object, or if `access` has any bits set other than those defined above.

`GL_INVALID_OPERATION` is generated for any of the following conditions: `length` is zero. The buffer object is already in a mapped state. Neither `GL_MAP_READ_BIT` nor `GL_MAP_WRITE_BIT` is set. `GL_MAP_READ_BIT` is set and any of `GL_MAP_INVALIDATE_RANGE_BIT`, `GL_MAP_INVALIDATE_BUFFER_BIT` or `GL_MAP_UNSYNCHRONIZED_BIT` is set. `GL_MAP_FLUSH_EXPLICIT_BIT` is set and `GL_MAP_WRITE_BIT` is not set. Any of `GL_MAP_READ_BIT`, `GL_MAP_WRITE_BIT`, `GL_MAP_PERSISTENT_BIT`, or `GL_MAP_COHERENT_BIT` are set, but the same bit is not included in the buffer's storage flags.

No error is generated if memory outside the mapped range is modified or queried, but the result is undefined and system errors (possibly including program termination) may occur.

## 关联查询 / Associated Gets

`glGet` with `pname` `GL_MIN_MAP_BUFFER_ALIGNMENT`. The value must be a power of two that is at least 64.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glMapBufferRange`](./glMapBufferRange.md) | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glMapNamedBufferRange` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glMapBuffer`](../gl-api/glMapBuffer.md), [`glUnmapBuffer`](../gl-api/glUnmapBuffer.md), [`glFlushMappedBufferRange`](../gl-api/glFlushMappedBufferRange.md), [`glBindBuffer`](../gl-api/glBindBuffer.md), [`glBufferStorage`](../gl-api/glBufferStorage.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
