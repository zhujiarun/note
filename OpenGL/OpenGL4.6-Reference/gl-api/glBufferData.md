# glBufferData

> **用途 / Purpose**
>
> **中文**：
> 创建并初始化缓冲区对象的数据存储
>
> **EN**：
> creates and initializes a buffer object's data store

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glBufferData.xml`)

## 声明 / C Specification

```c
void glBufferData(GLenum target, GLsizeiptr size, const void * data, GLenum usage);
```

```c
void glNamedBufferData(GLuint buffer, GLsizeiptr size, const void *data, GLenum usage);
```

## 参数 / Parameters

### glBufferData

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the buffer object is bound for `glBufferData`, which must be one of the buffer binding targets in the following table: |
| `size` | `GLsizeiptr` | Specifies the size in bytes of the buffer object's new data store. |
| `data` | `const void *` | Specifies a pointer to data that will be copied into the data store for initialization, or `NULL` if no data is to be copied. |
| `usage` | `GLenum` | Specifies the expected usage pattern of the data store. The symbolic constant must be `GL_STREAM_DRAW`, `GL_STREAM_READ`, `GL_STREAM_COPY`, `GL_STATIC_DRAW`, `GL_STATIC_READ`, `GL_STATIC_COPY`, `GL_DYNAMIC_DRAW`, `GL_DYNAMIC_READ`, or `GL_DYNAMIC_COPY`. |

### glNamedBufferData

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `buffer` | `GLuint` | Specifies the name of the buffer object for `glNamedBufferData` function. |
| `size` | `GLsizeiptr` | Specifies the size in bytes of the buffer object's new data store. |
| `*data` | `const void` | — |
| `usage` | `GLenum` | Specifies the expected usage pattern of the data store. The symbolic constant must be `GL_STREAM_DRAW`, `GL_STREAM_READ`, `GL_STREAM_COPY`, `GL_STATIC_DRAW`, `GL_STATIC_READ`, `GL_STATIC_COPY`, `GL_DYNAMIC_DRAW`, `GL_DYNAMIC_READ`, or `GL_DYNAMIC_COPY`. |

## 说明 / Description

`glBufferData` 和 `glNamedBufferData` 为缓冲区对象创建新的数据存储。对于 `glBufferData`，使用当前绑定到 `target` 的缓冲区对象。对于 `glNamedBufferData`，则使用与调用者在 `buffer` 中指定的 ID 相关联的缓冲区对象。

在创建新的存储时，任何先前已存在的数据存储都会被删除。新的数据存储按指定的 `size`（字节）和 `usage` 创建。如果 `data` 不为 `NULL`，则数据存储使用来自该指针的数据进行初始化。在其初始状态下，新的数据存储未被映射，其映射指针为 `NULL`，且其映射访问方式为 `GL_READ_WRITE`。

`usage` 是给 GL 实现的提示，用于说明缓冲区对象的数据存储将如何被访问。这使 GL 实现能够做出更明智的决策，而这些决策可能对缓冲区对象的性能产生显著影响。但它并不约束数据存储的实际使用方式。`usage` 可以拆分为两个部分：第一是访问的频率（修改和使用），第二是访问的性质。访问频率可以是下列之一：

**STREAM** — 数据存储的内容将被修改一次，并且最多使用少数几次。

**STATIC** — 数据存储的内容将被修改一次，并被使用多次。

**DYNAMIC** — 数据存储的内容将被反复修改，并被使用多次。

访问的性质可以是下列之一：

**DRAW** — 数据存储的内容由应用程序修改，并作为 GL 绘制命令和图像指定命令的源。

**READ** — 数据存储的内容通过从 GL 读取数据来修改，并在应用程序查询时用于返回该数据。

**COPY** — 数据存储的内容通过从 GL 读取数据来修改，并作为 GL 绘制命令和图像指定命令的源。

**English original**

`glBufferData` and `glNamedBufferData` create a new data store for a buffer object. In case of `glBufferData`, the buffer object currently bound to `target` is used. For `glNamedBufferData`, a buffer object associated with ID specified by the caller in `buffer` will be used instead.

While creating the new storage, any pre-existing data store is deleted. The new data store is created with the specified `size` in bytes and `usage`. If `data` is not `NULL`, the data store is initialized with data from this pointer. In its initial state, the new data store is not mapped, it has a `NULL` mapped pointer, and its mapped access is `GL_READ_WRITE`.

`usage` is a hint to the GL implementation as to how a buffer object's data store will be accessed. This enables the GL implementation to make more intelligent decisions that may significantly impact buffer object performance. It does not, however, constrain the actual usage of the data store. `usage` can be broken down into two parts: first, the frequency of access (modification and usage), and second, the nature of that access. The frequency of access may be one of these:

**STREAM** — The data store contents will be modified once and used at most a few times.

**STATIC** — The data store contents will be modified once and used many times.

**DYNAMIC** — The data store contents will be modified repeatedly and used many times.

The nature of access may be one of these:

**DRAW** — The data store contents are modified by the application, and used as the source for GL drawing and image specification commands.

**READ** — The data store contents are modified by reading data from the GL, and used to return that data when queried by the application.

**COPY** — The data store contents are modified by reading data from the GL, and used as the source for GL drawing and image specification commands.

## 注意 / Notes

如果 `data` 为 `NULL`，仍会创建指定大小的数据存储，但其内容保持未初始化状态，因而是未定义的。

客户端必须根据客户端平台的要求一致地对齐数据元素，并且还要满足一项基本要求：缓冲区内部指向某个由 N 字节构成的数据项的偏移量必须是 N 的倍数。

`GL_ATOMIC_COUNTER_BUFFER` 目标仅在 GL 版本为 4.2 或更高时才可用。

`GL_DISPATCH_INDIRECT_BUFFER` 和 `GL_SHADER_STORAGE_BUFFER` 目标仅在 GL 版本为 4.3 或更高时才可用。

`GL_QUERY_BUFFER` 目标仅在 GL 版本为 4.4 或更高时才可用。

**English original**

If `data` is `NULL`, a data store of the specified size is still created, but its contents remain uninitialized and thus undefined.

Clients must align data elements consistently with the requirements of the client platform, with an additional base-level requirement that an offset within a buffer to a datum comprising N bytes be a multiple of N.

The `GL_ATOMIC_COUNTER_BUFFER` target is available only if the GL version is 4.2 or greater.

The `GL_DISPATCH_INDIRECT_BUFFER` and `GL_SHADER_STORAGE_BUFFER` targets are available only if the GL version is 4.3 or greater.

The `GL_QUERY_BUFFER` target is available only if the GL version is 4.4 or greater.

## 错误 / Errors

`GL_INVALID_ENUM` is generated by `glBufferData` if `target` is not one of the accepted buffer targets.

`GL_INVALID_ENUM` is generated if `usage` is not `GL_STREAM_DRAW`, `GL_STREAM_READ`, `GL_STREAM_COPY`, `GL_STATIC_DRAW`, `GL_STATIC_READ`, `GL_STATIC_COPY`, `GL_DYNAMIC_DRAW`, `GL_DYNAMIC_READ`, or `GL_DYNAMIC_COPY`.

`GL_INVALID_VALUE` is generated if `size` is negative.

`GL_INVALID_OPERATION` is generated by `glBufferData` if the reserved buffer object name 0 is bound to `target`.

`GL_INVALID_OPERATION` is generated by `glNamedBufferData` if buffer is not the name of an existing buffer object.

`GL_INVALID_OPERATION` is generated if the `GL_BUFFER_IMMUTABLE_STORAGE` flag of the buffer object is `GL_TRUE`.

`GL_OUT_OF_MEMORY` is generated if the GL is unable to create a data store with the specified `size`.

## 关联查询 / Associated Gets

`glGetBufferSubData`

`glGetBufferParameter` with argument `GL_BUFFER_SIZE` or `GL_BUFFER_USAGE`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glBufferData`](./glBufferData.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glNamedBufferData` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glBindBuffer`](../gl-api/glBindBuffer.md), [`glBufferSubData`](../gl-api/glBufferSubData.md), [`glMapBuffer`](../gl-api/glMapBuffer.md), [`glUnmapBuffer`](../gl-api/glUnmapBuffer.md)

---

*Copyright 2005 Addison-Wesley. Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
