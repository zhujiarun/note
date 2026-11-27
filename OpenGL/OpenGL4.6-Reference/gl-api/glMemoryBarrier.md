# glMemoryBarrier

> **用途 / Purpose**
>
> **中文**：
> 定义一个屏障，用于对内存事务进行排序
>
> **EN**：
> defines a barrier ordering memory transactions

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glMemoryBarrier.xml`)

## 声明 / C Specification

```c
void glMemoryBarrier(GLbitfield barriers);
```

```c
void glMemoryBarrierByRegion(GLbitfield barriers);
```

## 参数 / Parameters

### glMemoryBarrier

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `barriers` | `GLbitfield` | Specifies the barriers to insert.<br><br>For `glMemoryBarrier`, must be a bitwise combination of any of `GL_VERTEX_ATTRIB_ARRAY_BARRIER_BIT`, `GL_ELEMENT_ARRAY_BARRIER_BIT`, `GL_UNIFORM_BARRIER_BIT`, `GL_TEXTURE_FETCH_BARRIER_BIT`, `GL_SHADER_IMAGE_ACCESS_BARRIER_BIT`, `GL_COMMAND_BARRIER_BIT`, `GL_PIXEL_BUFFER_BARRIER_BIT`, `GL_TEXTURE_UPDATE_BARRIER_BIT`, `GL_BUFFER_UPDATE_BARRIER_BIT`, `GL_FRAMEBUFFER_BARRIER_BIT`, `GL_TRANSFORM_FEEDBACK_BARRIER_BIT`, `GL_ATOMIC_COUNTER_BARRIER_BIT`, or `GL_SHADER_STORAGE_BARRIER_BIT`.<br><br>For `glMemoryBarrierByRegion`, must be a bitwise combination of any of `GL_ATOMIC_COUNTER_BARRIER_BIT`, or `GL_FRAMEBUFFER_BARRIER_BIT`, `GL_SHADER_IMAGE_ACCESS_BARRIER_BIT`, `GL_SHADER_STORAGE_BARRIER_BIT`. `GL_TEXTURE_FETCH_BARRIER_BIT`, or `GL_UNIFORM_BARRIER_BIT`.<br><br>If the special value `GL_ALL_BARRIER_BITS` is specified, all supported barriers for the corresponding command will be inserted. |

### glMemoryBarrierByRegion

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `barriers` | `GLbitfield` | Specifies the barriers to insert.<br><br>For `glMemoryBarrier`, must be a bitwise combination of any of `GL_VERTEX_ATTRIB_ARRAY_BARRIER_BIT`, `GL_ELEMENT_ARRAY_BARRIER_BIT`, `GL_UNIFORM_BARRIER_BIT`, `GL_TEXTURE_FETCH_BARRIER_BIT`, `GL_SHADER_IMAGE_ACCESS_BARRIER_BIT`, `GL_COMMAND_BARRIER_BIT`, `GL_PIXEL_BUFFER_BARRIER_BIT`, `GL_TEXTURE_UPDATE_BARRIER_BIT`, `GL_BUFFER_UPDATE_BARRIER_BIT`, `GL_FRAMEBUFFER_BARRIER_BIT`, `GL_TRANSFORM_FEEDBACK_BARRIER_BIT`, `GL_ATOMIC_COUNTER_BARRIER_BIT`, or `GL_SHADER_STORAGE_BARRIER_BIT`.<br><br>For `glMemoryBarrierByRegion`, must be a bitwise combination of any of `GL_ATOMIC_COUNTER_BARRIER_BIT`, or `GL_FRAMEBUFFER_BARRIER_BIT`, `GL_SHADER_IMAGE_ACCESS_BARRIER_BIT`, `GL_SHADER_STORAGE_BARRIER_BIT`. `GL_TEXTURE_FETCH_BARRIER_BIT`, or `GL_UNIFORM_BARRIER_BIT`.<br><br>If the special value `GL_ALL_BARRIER_BITS` is specified, all supported barriers for the corresponding command will be inserted. |

## 说明 / Description for glMemoryBarrier

`glMemoryBarrier` 定义了一个屏障，用于将屏障之前发出的内存事务与屏障之后发出的内存事务进行排序。就此排序而言，由着色器执行的内存事务被视为由触发该着色器执行的渲染命令所发出。`barriers` 是一个位域，指示与着色器存储操作同步的一组操作；`barriers` 中使用的位如下：

`GL_VERTEX_ATTRIB_ARRAY_BARRIER_BIT` 若被设置，屏障之后从缓冲区对象获取的顶点数据将反映屏障之前由着色器写入的数据。受此位影响的缓冲区对象集合源自用于通用顶点属性的缓冲区对象绑定，即 `GL_VERTEX_ATTRIB_ARRAY_BUFFER` 绑定。`GL_ELEMENT_ARRAY_BARRIER_BIT` 若被设置，屏障之后从缓冲区对象获取的顶点数组索引将反映屏障之前由着色器写入的数据。受此位影响的缓冲区对象源自 `GL_ELEMENT_ARRAY_BUFFER` 绑定。`GL_UNIFORM_BARRIER_BIT` 屏障之后从缓冲区对象获取的着色器 uniform 将反映屏障之前由着色器写入的数据。`GL_TEXTURE_FETCH_BARRIER_BIT` 屏障之后来自着色器的纹理取样（包括通过缓冲纹理进行的缓冲区对象内存取样）将反映屏障之前由着色器写入的数据。`GL_SHADER_IMAGE_ACCESS_BARRIER_BIT` 屏障之后发出的使用着色器图像 load、store 和 atomic 内置函数的内存访问将反映屏障之前由着色器写入的数据。此外，屏障之后发出的图像存储和原子操作将不会执行，直到屏障之前发起的所有内存访问（例如 load、store、纹理取样、顶点取样）完成为止。`GL_COMMAND_BARRIER_BIT` 屏障之后由 Draw*Indirect 命令从缓冲区对象获取的命令数据将反映屏障之前由着色器写入的数据。受此位影响的缓冲区对象源自 `GL_DRAW_INDIRECT_BUFFER` 绑定。`GL_PIXEL_BUFFER_BARRIER_BIT` 屏障之后通过 `GL_PIXEL_PACK_BUFFER` 和 `GL_PIXEL_UNPACK_BUFFER` 绑定对缓冲区对象进行的读写（通过 `glReadPixels`、`glTexSubImage1D` 等）将反映屏障之前由着色器写入的数据。此外，屏障之后发出的缓冲区对象写入将等待屏障之前发起的所有着色器写入完成。`GL_TEXTURE_UPDATE_BARRIER_BIT` 屏障之后通过 `glTex(Sub)Image*`、`glCopyTex(Sub)Image*`、`glCompressedTex(Sub)Image*` 对纹理的写入以及通过 `glGetTexImage` 的读取将反映屏障之前由着色器写入的数据。此外，这些命令在屏障之后发出的纹理写入将不会执行，直到屏障之前发起的所有着色器写入完成为止。`GL_BUFFER_UPDATE_BARRIER_BIT` 屏障之后通过 `glBufferSubData`、`glCopyBufferSubData` 或 `glGetBufferSubData` 进行的读写，或对由 `glMapBuffer` 或 `glMapBufferRange` 映射的缓冲区对象内存的读写，将反映屏障之前由着色器写入的数据。此外，通过这些命令在屏障之后发出的写入将等待屏障之前发起的针对相同内存的任何着色器写入完成。`GL_CLIENT_MAPPED_BUFFER_BARRIER_BIT` 客户端对缓冲区对象持久映射区域的访问将反映屏障之前由着色器写入的数据。注意，这可能引起额外的同步操作。`GL_FRAMEBUFFER_BARRIER_BIT` 屏障之后通过帧缓冲对象附件进行的读写将反映屏障之前由着色器写入的数据。此外，屏障之后发出的帧缓冲写入将等待屏障之前发出的所有着色器写入完成。`GL_TRANSFORM_FEEDBACK_BARRIER_BIT` 屏障之后通过变换反馈绑定进行的写入将反映屏障之前由着色器写入的数据。此外，屏障之后发出的变换反馈写入将等待屏障之前发出的所有着色器写入完成。`GL_ATOMIC_COUNTER_BARRIER_BIT` 屏障之后发出的使用着色器原子计数器内置函数的内存访问将反映屏障之前由着色器写入的数据。此外，屏障之后的原子计数器函数调用将不会执行，直到屏障之前发起的所有内存访问完成为止。`GL_SHADER_STORAGE_BARRIER_BIT` 屏障之后发出的使用着色器缓冲变量的内存访问将反映屏障之前由着色器写入的数据。此外，屏障之后对着色器缓冲变量进行的赋值和原子操作将不会执行，直到屏障之前发起的所有内存访问完成为止。`GL_QUERY_BUFFER_BARRIER_BIT` 屏障之后通过 `GL_QUERY_BUFFER` 绑定对缓冲区对象的写入将反映屏障之前由着色器写入的数据。此外，屏障之后发出的缓冲区对象写入将等待屏障之前发出的所有着色器写入完成。

如果 `barriers` 为 `GL_ALL_BARRIER_BITS`，则着色器内存访问将相对于上述所有操作进行同步。

实现可能会在多个缓存中缓存那些可能被着色器写入的缓冲区对象和纹理图像内存；例如，可能存在用于纹理、顶点取样的独立缓存，以及一个或多个用于着色器内存访问的缓存。实现不要求保持这些缓存与着色器内存写入之间的一致性。某一次调用发出的存储操作可能不会立即被其他流水线阶段或其他着色器调用观察到，因为所存储的值可能仍保留在执行该存储操作的处理器本地的缓存中，或者因为被该存储操作覆盖的数据仍位于系统中其他位置的缓存内。当调用 `glMemoryBarrier` 时，GL 会刷新和/或使与 `barriers` 参数所指定操作相关的任何缓存失效，以确保跨屏障的操作顺序一致。

为了允许相互独立的着色器调用通过对某个共同内存地址的读写来进行通信，OpenGL 着色语言中的图像变量可以声明为 "coherent"。通过这类变量访问的缓冲区对象或纹理图像内存，仅当缓存因任何其他着色器调用发出的存储操作而被自动更新时才可能被缓存。如果同一地址同时通过 coherent 变量和非 coherent 变量访问，则使用声明为 coherent 的变量进行的访问将观察到其他调用中使用 coherent 变量所存储的结果。使用声明为 "coherent" 的变量仅保证存储操作的结果对使用同样声明的变量的着色器调用立即可见；而要确保这些存储操作对其他操作可见，则必须调用 `glMemoryBarrier`。

以下准则可能有助于决定何时使用 coherent 内存访问以及何时使用屏障。

只读或常量的数据可以在不使用 coherent 变量、也不调用 `MemoryBarrier`() 的情况下访问。通过 `glBufferSubData` 等 API 调用对只读数据的更新，将按要求隐式地使着色器缓存失效。以细粒度在着色器调用之间共享的数据（例如由一个调用写入、供另一个调用使用）应使用 coherent 变量来读写共享数据。由一个着色器调用写入、并被因该调用执行而启动的其他着色器调用（"依赖调用"）使用的数据，应在生产该数据的着色器调用中使用 coherent 变量，并在最后一次写入之后调用 `memoryBarrier`()。消费该数据的着色器调用也应使用 coherent 变量。在一个渲染阶段中写入图像变量、在后续阶段中由着色器读取的数据，无需使用 coherent 变量或 `memoryBarrier()`。在两个阶段之间调用 `glMemoryBarrier` 并在 `barriers` 中设置 SHADER_IMAGE_ACCESS_BARRIER_BIT 是必需的。由一个渲染阶段中的着色器写入、并在后续阶段中由另一种机制（例如顶点或索引缓冲拉取）读取的数据，无需使用 coherent 变量或 `memoryBarrier()`。在两个阶段之间调用 `glMemoryBarrier` 并在 `barriers` 中设置适当的位是必需的。

**English original**

`glMemoryBarrier` defines a barrier ordering the memory transactions issued prior to the command relative to those issued after the barrier. For the purposes of this ordering, memory transactions performed by shaders are considered to be issued by the rendering command that triggered the execution of the shader. `barriers` is a bitfield indicating the set of operations that are synchronized with shader stores; the bits used in `barriers` are as follows:

`GL_VERTEX_ATTRIB_ARRAY_BARRIER_BIT` If set, vertex data sourced from buffer objects after the barrier will reflect data written by shaders prior to the barrier. The set of buffer objects affected by this bit is derived from the buffer object bindings used for generic vertex attributes derived from the `GL_VERTEX_ATTRIB_ARRAY_BUFFER` bindings. `GL_ELEMENT_ARRAY_BARRIER_BIT` If set, vertex array indices sourced from buffer objects after the barrier will reflect data written by shaders prior to the barrier. The buffer objects affected by this bit are derived from the `GL_ELEMENT_ARRAY_BUFFER` binding. `GL_UNIFORM_BARRIER_BIT` Shader uniforms sourced from buffer objects after the barrier will reflect data written by shaders prior to the barrier. `GL_TEXTURE_FETCH_BARRIER_BIT` Texture fetches from shaders, including fetches from buffer object memory via buffer textures, after the barrier will reflect data written by shaders prior to the barrier. `GL_SHADER_IMAGE_ACCESS_BARRIER_BIT` Memory accesses using shader image load, store, and atomic built-in functions issued after the barrier will reflect data written by shaders prior to the barrier. Additionally, image stores and atomics issued after the barrier will not execute until all memory accesses (e.g., loads, stores, texture fetches, vertex fetches) initiated prior to the barrier complete. `GL_COMMAND_BARRIER_BIT` Command data sourced from buffer objects by Draw*Indirect commands after the barrier will reflect data written by shaders prior to the barrier. The buffer objects affected by this bit are derived from the `GL_DRAW_INDIRECT_BUFFER` binding. `GL_PIXEL_BUFFER_BARRIER_BIT` Reads and writes of buffer objects via the `GL_PIXEL_PACK_BUFFER` and `GL_PIXEL_UNPACK_BUFFER` bindings (via `glReadPixels`, `glTexSubImage1D`, etc.) after the barrier will reflect data written by shaders prior to the barrier. Additionally, buffer object writes issued after the barrier will wait on the completion of all shader writes initiated prior to the barrier. `GL_TEXTURE_UPDATE_BARRIER_BIT` Writes to a texture via `glTex(Sub)Image*`, `glCopyTex(Sub)Image*`, `glCompressedTex(Sub)Image*`, and reads via `glGetTexImage` after the barrier will reflect data written by shaders prior to the barrier. Additionally, texture writes from these commands issued after the barrier will not execute until all shader writes initiated prior to the barrier complete. `GL_BUFFER_UPDATE_BARRIER_BIT` Reads or writes via `glBufferSubData`, `glCopyBufferSubData`, or `glGetBufferSubData`, or to buffer object memory mapped by `glMapBuffer` or `glMapBufferRange` after the barrier will reflect data written by shaders prior to the barrier. Additionally, writes via these commands issued after the barrier will wait on the completion of any shader writes to the same memory initiated prior to the barrier. `GL_CLIENT_MAPPED_BUFFER_BARRIER_BIT` Access by the client to persistent mapped regions of buffer objects will reflect data written by shaders prior to the barrier. Note that this may cause additional synchronization operations. `GL_FRAMEBUFFER_BARRIER_BIT` Reads and writes via framebuffer object attachments after the barrier will reflect data written by shaders prior to the barrier. Additionally, framebuffer writes issued after the barrier will wait on the completion of all shader writes issued prior to the barrier. `GL_TRANSFORM_FEEDBACK_BARRIER_BIT` Writes via transform feedback bindings after the barrier will reflect data written by shaders prior to the barrier. Additionally, transform feedback writes issued after the barrier will wait on the completion of all shader writes issued prior to the barrier. `GL_ATOMIC_COUNTER_BARRIER_BIT` Memory accesses using shader atomic counter built-in functions issued after the barrier will reflect data written by shaders prior to the barrier. Additionally, atomic counter function invocations after the barrier will not execute until all memory accesses initiated prior to the barrier complete. `GL_SHADER_STORAGE_BARRIER_BIT` Memory accesses using shader buffer variables issued after the barrier will reflect data written by shaders prior to the barrier. Additionally, assignments to and atomic operations performed on shader buffer variables after the barrier will not execute until all memory accesses initiated prior to the barrier complete. `GL_QUERY_BUFFER_BARRIER_BIT` Writes of buffer objects via the `GL_QUERY_BUFFER` binding after the barrier will reflect data written by shaders prior to the barrier. Additionally, buffer object writes issued after the barrier will wait on the completion of all shader writes initiated prior to the barrier.

If `barriers` is `GL_ALL_BARRIER_BITS`, shader memory accesses will be synchronized relative to all the operations described above.

Implementations may cache buffer object and texture image memory that could be written by shaders in multiple caches; for example, there may be separate caches for texture, vertex fetching, and one or more caches for shader memory accesses. Implementations are not required to keep these caches coherent with shader memory writes. Stores issued by one invocation may not be immediately observable by other pipeline stages or other shader invocations because the value stored may remain in a cache local to the processor executing the store, or because data overwritten by the store is still in a cache elsewhere in the system. When `glMemoryBarrier` is called, the GL flushes and/or invalidates any caches relevant to the operations specified by the `barriers` parameter to ensure consistent ordering of operations across the barrier.

To allow for independent shader invocations to communicate by reads and writes to a common memory address, image variables in the OpenGL Shading Language may be declared as "coherent". Buffer object or texture image memory accessed through such variables may be cached only if caches are automatically updated due to stores issued by any other shader invocation. If the same address is accessed using both coherent and non-coherent variables, the accesses using variables declared as coherent will observe the results stored using coherent variables in other invocations. Using variables declared as "coherent" guarantees only that the results of stores will be immediately visible to shader invocations using similarly-declared variables; calling `glMemoryBarrier` is required to ensure that the stores are visible to other operations.

The following guidelines may be helpful in choosing when to use coherent memory accesses and when to use barriers.

Data that are read-only or constant may be accessed without using coherent variables or calling `MemoryBarrier`(). Updates to the read-only data via API calls such as `glBufferSubData` will invalidate shader caches implicitly as required. Data that are shared between shader invocations at a fine granularity (e.g., written by one invocation, consumed by another invocation) should use coherent variables to read and write the shared data. Data written by one shader invocation and consumed by other shader invocations launched as a result of its execution ("dependent invocations") should use coherent variables in the producing shader invocation and call `memoryBarrier`() after the last write. The consuming shader invocation should also use coherent variables. Data written to image variables in one rendering pass and read by the shader in a later pass need not use coherent variables or memoryBarrier(). Calling `glMemoryBarrier` with the SHADER_IMAGE_ACCESS_BARRIER_BIT set in `barriers` between passes is necessary. Data written by the shader in one rendering pass and read by another mechanism (e.g., vertex or index buffer pulling) in a later pass need not use coherent variables or `memoryBarrier`(). Calling `glMemoryBarrier` with the appropriate bits set in `barriers` between passes is necessary.

## 说明 / Description for glMemoryBarrierByRegion

`glMemoryBarrierByRegion` 的行为与上述 `glMemoryBarrier` 相同，但存在两点差异：

第一，它缩小了所考察的区域，使得只有针对帧缓冲较小区域被调用的先前片元着色器的读写，才会在后续片元着色器的读写之前完成/被反映。该区域的大小取决于实现，最小可以只有一个帧缓冲像素。

第二，它只作用于可能被片元着色器读取或写入的内存事务。因此，仅支持屏障位 `GL_ATOMIC_COUNTER_BARRIER_BIT` `GL_FRAMEBUFFER_BARRIER_BIT` `GL_SHADER_IMAGE_ACCESS_BARRIER_BIT` `GL_SHADER_STORAGE_BARRIER_BIT` `GL_TEXTURE_FETCH_BARRIER_BIT` `GL_UNIFORM_BARRIER_BIT`。

当 `barriers` 为 `GL_ALL_BARRIER_BITS` 时，着色器内存访问将相对于所有这些屏障位进行同步，但相对于 `glMemoryBarrier` 特有的其他屏障位则不会同步。这意味着，对于散射/聚集（scatter/gather）类算法的读写，在 `glMemoryBarrierByRegion` 命令之后可能已完成，也可能尚未完成/被反映。然而，对于诸如延迟着色之类的用途——其中可以构造出一个可见表面的链表，其头位于某个帧缓冲地址上，且该链表的全部内容仅依赖于此前在该帧缓冲地址处的执行——`glMemoryBarrierByRegion` 可能比 `glMemoryBarrier` 显著更高效。

**English original**

`glMemoryBarrierByRegion` behaves as described above for `glMemoryBarrier`, with two differences:

First, it narrows the region under consideration so that only reads and writes of prior fragment shaders that are invoked for a smaller region of the framebuffer will be completed/reflected prior to subsequent reads and writes of following fragment shaders. The size of the region is implementation-dependent and may be as small as one framebuffer pixel.

Second, it only applies to memory transactions that may be read by or written by a fragment shader. Therefore, only the barrier bits `GL_ATOMIC_COUNTER_BARRIER_BIT` `GL_FRAMEBUFFER_BARRIER_BIT` `GL_SHADER_IMAGE_ACCESS_BARRIER_BIT` `GL_SHADER_STORAGE_BARRIER_BIT` `GL_TEXTURE_FETCH_BARRIER_BIT` `GL_UNIFORM_BARRIER_BIT` are supported.

When `barriers` is `GL_ALL_BARRIER_BITS`, shader memory accesses will be synchronized relative to all these barrier bits, but not to other barrier bits specific to `glMemoryBarrier`. This implies that reads and writes for scatter/gather-like algorithms may or may not be completed/reflected after a `glMemoryBarrierByRegion` command. However, for uses such as deferred shading, where a linked list of visible surfaces with the head at a framebuffer address may be constructed, and the entirety of the list is only dependent on previous executions at that framebuffer address, `glMemoryBarrierByRegion` may be significantly more efficient than `glMemoryBarrier`.

## 注意 / Notes

`GL_SHADER_STORAGE_BARRIER_BIT` 仅在 GL 版本为 4.3 或更高时可用。

`GL_QUERY_BUFFER_BARRIER_BIT` 仅在 GL 版本为 4.4 或更高时可用。

**English original**

`GL_SHADER_STORAGE_BARRIER_BIT` is available only if the GL version is 4.3 or higher.

`GL_QUERY_BUFFER_BARRIER_BIT` is available only if the GL version is 4.4 or higher.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `barriers` is not the special value `GL_ALL_BARRIER_BITS`, and has any bits set other than those described above for `glMemoryBarrier` or `glMemoryBarrierByRegion` respectively.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glMemoryBarrier`](./glMemoryBarrier.md) | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glMemoryBarrierByRegion` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glBindImageTexture`](../gl-api/glBindImageTexture.md), [`glBufferData`](../gl-api/glBufferData.md), [`glMapBuffer`](../gl-api/glMapBuffer.md), [`glMapBufferRange`](../gl-api/glMapBufferRange.md), [`glFlushMappedBufferRange`](../gl-api/glFlushMappedBufferRange.md), [`memoryBarrier`](../glsl-builtin/memoryBarrier.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
