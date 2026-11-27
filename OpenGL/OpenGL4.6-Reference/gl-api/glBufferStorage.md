# glBufferStorage

> **用途 / Purpose**
>
> **中文**：
> 创建并初始化缓冲区对象的不可变数据存储
>
> **EN**：
> creates and initializes a buffer object's immutable data store

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glBufferStorage.xml`)

## 声明 / C Specification

```c
void glBufferStorage(GLenum target, GLsizeiptr size, const void * data, GLbitfield flags);
```

```c
void glNamedBufferStorage(GLuint buffer, GLsizeiptr size, const void *data, GLbitfield flags);
```

## 参数 / Parameters

### glBufferStorage

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the buffer object is bound for `glBufferStorage`, which must be one of the buffer binding targets in the following table: |
| `size` | `GLsizeiptr` | Specifies the size in bytes of the buffer object's new data store. |
| `data` | `const void *` | Specifies a pointer to data that will be copied into the data store for initialization, or `NULL` if no data is to be copied. |
| `flags` | `GLbitfield` | Specifies the intended usage of the buffer's data store. Must be a bitwise combination of the following flags. `GL_DYNAMIC_STORAGE_BIT`, `GL_MAP_READ_BIT` `GL_MAP_WRITE_BIT`, `GL_MAP_PERSISTENT_BIT`, `GL_MAP_COHERENT_BIT`, and `GL_CLIENT_STORAGE_BIT`. |

### glNamedBufferStorage

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `buffer` | `GLuint` | Specifies the name of the buffer object for `glNamedBufferStorage` function. |
| `size` | `GLsizeiptr` | Specifies the size in bytes of the buffer object's new data store. |
| `*data` | `const void` | — |
| `flags` | `GLbitfield` | Specifies the intended usage of the buffer's data store. Must be a bitwise combination of the following flags. `GL_DYNAMIC_STORAGE_BIT`, `GL_MAP_READ_BIT` `GL_MAP_WRITE_BIT`, `GL_MAP_PERSISTENT_BIT`, `GL_MAP_COHERENT_BIT`, and `GL_CLIENT_STORAGE_BIT`. |

## 说明 / Description

`glBufferStorage` 和 `glNamedBufferStorage` 创建一个新的不可变数据存储。对于 `glBufferStorage`，当前绑定到 `target` 的缓冲区对象将被初始化。对于 `glNamedBufferStorage`，`buffer` 是将被配置的缓冲区对象的名称。数据存储的大小由 `size` 指定。如果有初始数据可用，可以在 `data` 中提供其地址。否则，为创建未初始化的数据存储，`data` 应为 `NULL`。

`flags` 参数指定该缓冲区数据存储的预期用途。它必须是下列标志中某个子集的按位组合：`GL_DYNAMIC_STORAGE_BIT` 数据存储的内容在创建之后可以通过调用 `glBufferSubData` 来更新。如果未设置该位，客户端可能无法直接更新缓冲区内容。无论是否存在 `GL_DYNAMIC_STORAGE_BIT`，都可以使用 `data` 参数来指定缓冲区数据存储的初始内容。无论是否存在该位，缓冲区始终可以通过诸如 `glCopyBufferSubData` 和 `glClearBufferSubData` 之类的服务端调用来更新。`GL_MAP_READ_BIT` 数据存储可以由客户端映射以进行读访问，并获得位于客户端地址空间中、可被读取的指针。`GL_MAP_WRITE_BIT` 数据存储可以由客户端映射以进行写访问，并获得位于客户端地址空间中、可被写入的指针。`GL_MAP_PERSISTENT_BIT` 客户端可以请求服务器在缓冲区处于映射状态期间从中读取或向其中写入。只要数据存储处于映射状态，客户端指向数据存储的指针就保持有效，即使在执行绘制命令或分发命令期间也是如此。`GL_MAP_COHERENT_BIT` 对于同时被映射以供客户端访问、又被服务器使用的缓冲区，共享访问将是一致的，前提是该映射是使用 `glMapBufferRange` 执行的。也就是说，由客户端或服务器写入存储的数据将立即对另一方可见，而无需应用程序再采取任何操作。特别地，如果未设置 `GL_MAP_COHERENT_BIT` 且客户端执行了一次写入，随后调用了带 `GL_CLIENT_MAPPED_BUFFER_BARRIER_BIT` 的 `glMemoryBarrier` 命令，那么在后续命令中服务器将看到这些写入。如果设置了 `GL_MAP_COHERENT_BIT` 且客户端执行了一次写入，那么在后续命令中服务器将看到这些写入。如果未设置 `GL_MAP_COHERENT_BIT` 且服务器执行了一次写入，应用程序必须调用带 `GL_CLIENT_MAPPED_BUFFER_BARRIER_BIT` 的 `glMemoryBarrier`，然后调用带 `GL_SYNC_GPU_COMMANDS_COMPLETE` 的 `glFenceSync`（或 `glFinish`）。这样在同步完成之后，CPU 将会看到这些写入。如果设置了 `GL_MAP_COHERENT_BIT` 且服务器执行了一次写入，应用程序必须调用带 `GL_SYNC_GPU_COMMANDS_COMPLETE` 的 `glFenceSync`（或 `glFinish`）。这样在同步完成之后，CPU 将会看到这些写入。`GL_CLIENT_STORAGE_BIT` 当满足缓冲区存储分配的所有其他条件时，实现可以使用该位来决定是使用服务器本地的存储还是客户端本地的存储来作为该缓冲区的后备存储。

允许的标志组合受到某些限制。具体规定如下：如果 `flags` 包含 `GL_MAP_PERSISTENT_BIT`，则它还必须至少包含 `GL_MAP_READ_BIT` 或 `GL_MAP_WRITE_BIT` 之一。如果 `flags` 包含 `GL_MAP_COHERENT_BIT`，则它还必须包含 `GL_MAP_PERSISTENT_BIT`。

**English original**

`glBufferStorage` and `glNamedBufferStorage` create a new immutable data store. For `glBufferStorage`, the buffer object currently bound to `target` will be initialized. For `glNamedBufferStorage`, `buffer` is the name of the buffer object that will be configured. The size of the data store is specified by `size`. If an initial data is available, its address may be supplied in `data`. Otherwise, to create an uninitialized data store, `data` should be `NULL`.

The `flags` parameters specifies the intended usage of the buffer's data store. It must be a bitwise combination of a subset of the following flags: `GL_DYNAMIC_STORAGE_BIT` The contents of the data store may be updated after creation through calls to `glBufferSubData`. If this bit is not set, the buffer content may not be directly updated by the client. The data argument may be used to specify the initial content of the buffer's data store regardless of the presence of the `GL_DYNAMIC_STORAGE_BIT`. Regardless of the presence of this bit, buffers may always be updated with server-side calls such as `glCopyBufferSubData` and `glClearBufferSubData`. `GL_MAP_READ_BIT` The data store may be mapped by the client for read access and a pointer in the client's address space obtained that may be read from. `GL_MAP_WRITE_BIT` The data store may be mapped by the client for write access and a pointer in the client's address space obtained that may be written through. `GL_MAP_PERSISTENT_BIT` The client may request that the server read from or write to the buffer while it is mapped. The client's pointer to the data store remains valid so long as the data store is mapped, even during execution of drawing or dispatch commands. `GL_MAP_COHERENT_BIT` Shared access to buffers that are simultaneously mapped for client access and are used by the server will be coherent, so long as that mapping is performed using `glMapBufferRange`. That is, data written to the store by either the client or server will be immediately visible to the other with no further action taken by the application. In particular, If `GL_MAP_COHERENT_BIT` is not set and the client performs a write followed by a call to the `glMemoryBarrier` command with the `GL_CLIENT_MAPPED_BUFFER_BARRIER_BIT` set, then in subsequent commands the server will see the writes. If `GL_MAP_COHERENT_BIT` is set and the client performs a write, then in subsequent commands the server will see the writes. If `GL_MAP_COHERENT_BIT` is not set and the server performs a write, the application must call `glMemoryBarrier` with the `GL_CLIENT_MAPPED_BUFFER_BARRIER_BIT` set and then call `glFenceSync` with `GL_SYNC_GPU_COMMANDS_COMPLETE` (or `glFinish`). Then the CPU will see the writes after the sync is complete. If `GL_MAP_COHERENT_BIT` is set and the server does a write, the app must call `glFenceSync` with `GL_SYNC_GPU_COMMANDS_COMPLETE` (or `glFinish`). Then the CPU will see the writes after the sync is complete. `GL_CLIENT_STORAGE_BIT` When all other criteria for the buffer storage allocation are met, this bit may be used by an implementation to determine whether to use storage that is local to the server or to the client to serve as the backing store for the buffer.

The allowed combinations of flags are subject to certain restrictions. They are as follows: If `flags` contains `GL_MAP_PERSISTENT_BIT`, it must also contain at least one of `GL_MAP_READ_BIT` or `GL_MAP_WRITE_BIT`. If `flags` contains `GL_MAP_COHERENT_BIT`, it must also contain `GL_MAP_PERSISTENT_BIT`.

## 注意 / Notes

`glBufferStorage` 仅在 GL 版本为 4.4 或更高时可用。

`glNamedBufferStorage` 仅在 GL 版本为 4.5 或更高时可用。

如果 `data` 为 `NULL`，仍会创建指定大小的数据存储，但其内容保持未初始化状态，因而是未定义的。

**English original**

`glBufferStorage` is available only if the GL version is 4.4 or greater.

`glNamedBufferStorage` is available only if the GL version is 4.5 or greater.

If `data` is `NULL`, a data store of the specified size is still created, but its contents remain uninitialized and thus undefined.

## 错误 / Errors

`GL_INVALID_ENUM` is generated by `glBufferStorage` if `target` is not one of the accepted buffer targets.

`GL_INVALID_OPERATION` is generated by `glNamedBufferStorage` if buffer is not the name of an existing buffer object.

`GL_INVALID_VALUE` is generated if `size` is less than or equal to zero.

`GL_INVALID_OPERATION` is generated by `glBufferStorage` if the reserved buffer object name 0 is bound to `target`.

`GL_OUT_OF_MEMORY` is generated if the GL is unable to create a data store with the properties requested in `flags`.

`GL_INVALID_VALUE` is generated if `flags` has any bits set other than those defined above.

`GL_INVALID_VALUE` error is generated if `flags` contains `GL_MAP_PERSISTENT_BIT` but does not contain at least one of `GL_MAP_READ_BIT` or `GL_MAP_WRITE_BIT`.

`GL_INVALID_VALUE` is generated if `flags` contains `GL_MAP_COHERENT_BIT`, but does not also contain `GL_MAP_PERSISTENT_BIT`.

`GL_INVALID_OPERATION` is generated by `glBufferStorage` if the `GL_BUFFER_IMMUTABLE_STORAGE` flag of the buffer bound to `target` is `GL_TRUE`.

## 关联查询 / Associated Gets

`glGetBufferSubData`

`glGetBufferParameter` with argument `GL_BUFFER_SIZE` or `GL_BUFFER_USAGE`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glBufferStorage`](./glBufferStorage.md) | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glNamedBufferStorage` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glBindBuffer`](../gl-api/glBindBuffer.md), [`glBufferSubData`](../gl-api/glBufferSubData.md), [`glMapBuffer`](../gl-api/glMapBuffer.md), [`glUnmapBuffer`](../gl-api/glUnmapBuffer.md)

---

*Copyright 2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
