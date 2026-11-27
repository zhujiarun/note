# glBindBuffer

> **用途 / Purpose**
>
> **中文**：
> 绑定一个已命名的缓冲区对象
>
> **EN**：
> bind a named buffer object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glBindBuffer.xml`)

## 声明 / C Specification

```c
void glBindBuffer(GLenum target, GLuint buffer);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the buffer object is bound, which must be one of the buffer binding targets in the following table: |
| `buffer` | `GLuint` | Specifies the name of a buffer object. |

## 说明 / Description

`glBindBuffer` 把一个缓冲区对象绑定到指定的缓冲区绑定点。调用 `glBindBuffer` 时若 `target` 设置为某个被接受的符号常量之一，且 `buffer` 设置为某个缓冲区对象的名称，则把该缓冲区对象名称绑定到该 target。如果不存在名称为 `buffer` 的缓冲区对象，则以该名称创建一个。当一个缓冲区对象被绑定到某个 target 时，该 target 之前的绑定会自动解除。

缓冲区对象名称是无符号整数。值零被保留，但每个缓冲区对象 target 并没有默认的缓冲区对象。相反，把 `buffer` 设为零实际上会解绑先前绑定的任何缓冲区对象，并恢复该缓冲区对象 target 使用客户端内存（如果该 target 支持的话）。缓冲区对象名称以及相应的缓冲区对象内容都局限于当前 GL 渲染上下文的共享对象空间内；只有两个渲染上下文通过相应的 GL 窗口接口函数显式启用了上下文之间的共享，它们才会共享缓冲区对象名称。

必须使用 `glGenBuffers` 来生成一组未使用的缓冲区对象名称。

缓冲区对象在首次绑定之后立即呈现的状态是一个未映射的、尺寸为零的内存缓冲区，其访问方式为 `GL_READ_WRITE`，使用方式为 `GL_STATIC_DRAW`。

在绑定非零缓冲区对象名称期间，对其所绑定 target 的 GL 操作会影响该已绑定的缓冲区对象，而对该 target 的查询会返回来自该已绑定缓冲区对象的状态。当绑定的是缓冲区对象名称零时（如初始状态），尝试修改或查询其所绑定 target 上的状态会产生 `GL_INVALID_OPERATION` 错误。

当非零缓冲区对象绑定到 `GL_ARRAY_BUFFER` target 时，顶点数组指针参数被解释为在该缓冲区对象内以基本机器单位度量的偏移量。

当非零缓冲区对象绑定到 `GL_DRAW_INDIRECT_BUFFER` target 时，通过 `glDrawArraysIndirect` 和 `glDrawElementsIndirect` 发起的绘制所用的参数取自该缓冲区对象数据存储中指定的偏移处。

当非零缓冲区对象绑定到 `GL_DISPATCH_INDIRECT_BUFFER` target 时，通过 `glDispatchComputeIndirect` 发起的计算分派所用的参数取自该缓冲区对象数据存储中指定的偏移处。

在非零缓冲区对象绑定到 `GL_ELEMENT_ARRAY_BUFFER` target 期间，`glDrawElements`、`glDrawElementsInstanced`、`glDrawElementsBaseVertex`、`glDrawRangeElements`、`glDrawRangeElementsBaseVertex`、`glMultiDrawElements` 或 `glMultiDrawElementsBaseVertex` 的 indices 参数被解释为在该缓冲区对象内以基本机器单位度量的偏移量。

在非零缓冲区对象绑定到 `GL_PIXEL_PACK_BUFFER` target 期间，下列命令会受到影响：`glGetCompressedTexImage`、`glGetTexImage` 和 `glReadPixels`。指针参数被解释为在该缓冲区对象内以基本机器单位度量的偏移量。

在非零缓冲区对象绑定到 `GL_PIXEL_UNPACK_BUFFER` target 期间，下列命令会受到影响：`glCompressedTexImage1D`、`glCompressedTexImage2D`、`glCompressedTexImage3D`、`glCompressedTexSubImage1D`、`glCompressedTexSubImage2D`、`glCompressedTexSubImage3D`、`glTexImage1D`、`glTexImage2D`、`glTexImage3D`、`glTexSubImage1D`、`glTexSubImage2D` 和 `glTexSubImage3D`。指针参数被解释为在该缓冲区对象内以基本机器单位度量的偏移量。

提供缓冲区 target `GL_COPY_READ_BUFFER` 和 `GL_COPY_WRITE_BUFFER` 是为了让 `glCopyBufferSubData` 得以在不干扰其他绑定状态的情况下使用。不过，`glCopyBufferSubData` 也可以与任意一对缓冲区绑定点一起使用。

`GL_TRANSFORM_FEEDBACK_BUFFER` 缓冲区绑定点可以传给 `glBindBuffer`，但它不会直接影响变换反馈状态。相反，必须通过调用 `glBindBufferBase` 或 `glBindBufferRange` 来使用带索引的 `GL_TRANSFORM_FEEDBACK_BUFFER` 绑定。这会影响通用的 `GL_TRANSFORM_FEEDBACK_BUFFER` 绑定。

同样地，缓冲区绑定点 `GL_UNIFORM_BUFFER`、`GL_ATOMIC_COUNTER_BUFFER` 和 `GL_SHADER_STORAGE_BUFFER` 可以使用，但它们分别不会直接影响一致缓冲区、原子计数器缓冲区或着色器存储缓冲区状态。必须使用 `glBindBufferBase` 或 `glBindBufferRange` 把缓冲区绑定到带索引的一致缓冲区、原子计数器缓冲区或着色器存储缓冲区绑定点。

`GL_QUERY_BUFFER` 绑定点用于指定一个缓冲区对象，它将通过 `glGetQueryObject` 系列命令接收查询对象的结果。

用 `glBindBuffer` 创建的缓冲区对象绑定会一直保持有效，直到同一 target 上绑定了另一个缓冲区对象名称，或该已绑定缓冲区对象被 `glDeleteBuffers` 删除。

一旦创建，一个已命名的缓冲区对象可以按需要重新绑定到任意 target。不过，GL 实现可能会根据其初始绑定 target 来决定如何优化缓冲区对象的存储。

**English original**

`glBindBuffer` binds a buffer object to the specified buffer binding point. Calling `glBindBuffer` with `target` set to one of the accepted symbolic constants and `buffer` set to the name of a buffer object binds that buffer object name to the target. If no buffer object with name `buffer` exists, one is created with that name. When a buffer object is bound to a target, the previous binding for that target is automatically broken.

Buffer object names are unsigned integers. The value zero is reserved, but there is no default buffer object for each buffer object target. Instead, `buffer` set to zero effectively unbinds any buffer object previously bound, and restores client memory usage for that buffer object target (if supported for that target). Buffer object names and the corresponding buffer object contents are local to the shared object space of the current GL rendering context; two rendering contexts share buffer object names only if they explicitly enable sharing between contexts through the appropriate GL windows interfaces functions.

`glGenBuffers` must be used to generate a set of unused buffer object names.

The state of a buffer object immediately after it is first bound is an unmapped zero-sized memory buffer with `GL_READ_WRITE` access and `GL_STATIC_DRAW` usage.

While a non-zero buffer object name is bound, GL operations on the target to which it is bound affect the bound buffer object, and queries of the target to which it is bound return state from the bound buffer object. While buffer object name zero is bound, as in the initial state, attempts to modify or query state on the target to which it is bound generates an `GL_INVALID_OPERATION` error.

When a non-zero buffer object is bound to the `GL_ARRAY_BUFFER` target, the vertex array pointer parameter is interpreted as an offset within the buffer object measured in basic machine units.

When a non-zero buffer object is bound to the `GL_DRAW_INDIRECT_BUFFER` target, parameters for draws issued through `glDrawArraysIndirect` and `glDrawElementsIndirect` are sourced from the specified offset in that buffer object's data store.

When a non-zero buffer object is bound to the `GL_DISPATCH_INDIRECT_BUFFER` target, the parameters for compute dispatches issued through `glDispatchComputeIndirect` are sourced from the specified offset in that buffer object's data store.

While a non-zero buffer object is bound to the `GL_ELEMENT_ARRAY_BUFFER` target, the indices parameter of `glDrawElements`, `glDrawElementsInstanced`, `glDrawElementsBaseVertex`, `glDrawRangeElements`, `glDrawRangeElementsBaseVertex`, `glMultiDrawElements`, or `glMultiDrawElementsBaseVertex` is interpreted as an offset within the buffer object measured in basic machine units.

While a non-zero buffer object is bound to the `GL_PIXEL_PACK_BUFFER` target, the following commands are affected: `glGetCompressedTexImage`, `glGetTexImage`, and `glReadPixels`. The pointer parameter is interpreted as an offset within the buffer object measured in basic machine units.

While a non-zero buffer object is bound to the `GL_PIXEL_UNPACK_BUFFER` target, the following commands are affected: `glCompressedTexImage1D`, `glCompressedTexImage2D`, `glCompressedTexImage3D`, `glCompressedTexSubImage1D`, `glCompressedTexSubImage2D`, `glCompressedTexSubImage3D`, `glTexImage1D`, `glTexImage2D`, `glTexImage3D`, `glTexSubImage1D`, `glTexSubImage2D`, and `glTexSubImage3D`. The pointer parameter is interpreted as an offset within the buffer object measured in basic machine units.

The buffer targets `GL_COPY_READ_BUFFER` and `GL_COPY_WRITE_BUFFER` are provided to allow `glCopyBufferSubData` to be used without disturbing the state of other bindings. However, `glCopyBufferSubData` may be used with any pair of buffer binding points.

The `GL_TRANSFORM_FEEDBACK_BUFFER` buffer binding point may be passed to `glBindBuffer`, but will not directly affect transform feedback state. Instead, the indexed `GL_TRANSFORM_FEEDBACK_BUFFER` bindings must be used through a call to `glBindBufferBase` or `glBindBufferRange`. This will affect the generic `GL_TRANSFORM_FEEDBACK_BUFFER` binding.

Likewise, the `GL_UNIFORM_BUFFER`, `GL_ATOMIC_COUNTER_BUFFER` and `GL_SHADER_STORAGE_BUFFER` buffer binding points may be used, but do not directly affect uniform buffer, atomic counter buffer or shader storage buffer state, respectively. `glBindBufferBase` or `glBindBufferRange` must be used to bind a buffer to an indexed uniform buffer, atomic counter buffer or shader storage buffer binding point.

The `GL_QUERY_BUFFER` binding point is used to specify a buffer object that is to receive the results of query objects through calls to the `glGetQueryObject` family of commands.

A buffer object binding created with `glBindBuffer` remains active until a different buffer object name is bound to the same target, or until the bound buffer object is deleted with `glDeleteBuffers`.

Once created, a named buffer object may be re-bound to any target as often as needed. However, the GL implementation may make choices about how to optimize the storage of a buffer object based on its initial binding target.

## 注意 / Notes

`GL_COPY_READ_BUFFER`、`GL_UNIFORM_BUFFER` 和 `GL_TEXTURE_BUFFER` target 仅在 GL 版本为 3.1 或更高时可用。

`GL_ATOMIC_COUNTER_BUFFER` target 仅在 GL 版本为 4.2 或更高时可用。

`GL_DISPATCH_INDIRECT_BUFFER` 和 `GL_SHADER_STORAGE_BUFFER` target 仅在 GL 版本为 4.3 或更高时可用。

`GL_QUERY_BUFFER` target 仅在 GL 版本为 4.4 或更高时可用。

**English original**

The `GL_COPY_READ_BUFFER`, `GL_UNIFORM_BUFFER` and `GL_TEXTURE_BUFFER` targets are available only if the GL version is 3.1 or greater.

The `GL_ATOMIC_COUNTER_BUFFER` target is available only if the GL version is 4.2 or greater.

The `GL_DISPATCH_INDIRECT_BUFFER` and `GL_SHADER_STORAGE_BUFFER` targets are available only if the GL version is 4.3 or greater.

The `GL_QUERY_BUFFER` target is available only if the GL version is 4.4 or greater.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `target` is not one of the allowable values.

`GL_INVALID_VALUE` is generated if `buffer` is not a name previously returned from a call to `glGenBuffers`.

## 关联查询 / Associated Gets

`glGet` with argument `GL_ARRAY_BUFFER_BINDING`

`glGet` with argument `GL_ATOMIC_COUNTER_BUFFER_BINDING`

`glGet` with argument `GL_COPY_READ_BUFFER_BINDING`

`glGet` with argument `GL_COPY_WRITE_BUFFER_BINDING`

`glGet` with argument `GL_DRAW_INDIRECT_BUFFER_BINDING`

`glGet` with argument `GL_DISPATCH_INDIRECT_BUFFER_BINDING`

`glGet` with argument `GL_ELEMENT_ARRAY_BUFFER_BINDING`

`glGet` with argument `GL_PIXEL_PACK_BUFFER_BINDING`

`glGet` with argument `GL_PIXEL_UNPACK_BUFFER_BINDING`

`glGet` with argument `GL_SHADER_STORAGE_BUFFER_BINDING`

`glGet` with argument `GL_TRANSFORM_FEEDBACK_BUFFER_BINDING`

`glGet` with argument `GL_UNIFORM_BUFFER_BINDING`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glBindBuffer`](./glBindBuffer.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenBuffers`](../gl-api/glGenBuffers.md), [`glBindBufferBase`](../gl-api/glBindBufferBase.md), [`glBindBufferRange`](../gl-api/glBindBufferRange.md), [`glMapBuffer`](../gl-api/glMapBuffer.md), [`glUnmapBuffer`](../gl-api/glUnmapBuffer.md), [`glDeleteBuffers`](../gl-api/glDeleteBuffers.md), [`glGet`](../gl-api/glGet.md), [`glIsBuffer`](../gl-api/glIsBuffer.md)

---

*Copyright 2005 Addison-Wesley. Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
