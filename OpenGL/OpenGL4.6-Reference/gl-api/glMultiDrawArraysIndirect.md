# glMultiDrawArraysIndirect

> **用途 / Purpose**
>
> **中文**：
> 从数组数据渲染多组图元，参数取自内存
>
> **EN**：
> render multiple sets of primitives from array data, taking parameters from memory

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glMultiDrawArraysIndirect.xml`)

## 声明 / C Specification

```c
void glMultiDrawArraysIndirect(GLenum mode, const void *indirect, GLsizei drawcount, GLsizei stride);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `mode` | `GLenum` | Specifies what kind of primitives to render. Symbolic constants `GL_POINTS`, `GL_LINE_STRIP`, `GL_LINE_LOOP`, `GL_LINES`, `GL_LINE_STRIP_ADJACENCY`, `GL_LINES_ADJACENCY`, `GL_TRIANGLE_STRIP`, `GL_TRIANGLE_FAN`, `GL_TRIANGLES`, `GL_TRIANGLE_STRIP_ADJACENCY`, `GL_TRIANGLES_ADJACENCY`, and `GL_PATCHES` are accepted. |
| `*indirect` | `const void` | — |
| `drawcount` | `GLsizei` | Specifies the number of elements in the array of draw parameter structures. |
| `stride` | `GLsizei` | Specifies the distance in basic machine units between elements of the draw parameter array. |

## 说明 / Description

`glMultiDrawArraysIndirect` 用极少量的子例程调用即可指定多个几何图元。`glMultiDrawArraysIndirect` 的行为类似于大量对 `glDrawArraysInstancedBaseInstance` 的调用，只是每次调用 `glDrawArraysInstancedBaseInstance` 所需的参数被存储在内存中由 `indirect` 给出的地址处的一个数组中，各参数之间以 `stride` 指定的步长（以基本机器单元计）分隔。如果 `stride` 为零，则假定该数组在内存中紧密排列。

由 `indirect` 寻址的参数被打包进一个结构体数组中，每个元素的形式如下（用 C 语言）：typedef struct { uint count; uint instanceCount; uint first; uint baseInstance; } DrawArraysIndirectCommand;

在假定没有产生错误的前提下，单次调用 `glMultiDrawArraysIndirect` 等价于：GLsizei n; for (n = 0; n < drawcount; n++) { const DrawArraysIndirectCommand *cmd; if (stride != 0) { cmd = (const DrawArraysIndirectCommand *)((uintptr)indirect + n * stride); } else { cmd = (const DrawArraysIndirectCommand *)indirect + n; } glDrawArraysInstancedBaseInstance(mode, cmd->first, cmd->count, cmd->instanceCount, cmd->baseInstance); }

如果在调用 `glMultiDrawArraysIndirect` 时有缓冲区绑定到了 `GL_DRAW_INDIRECT_BUFFER` 绑定点，那么 `indirect` 被解释为以基本机器单元计的该缓冲区内的偏移量，参数数据则从该缓冲区中读取。如果没有缓冲区绑定到 `GL_ELEMENT_ARRAY_BUFFER` 绑定点，则会产生一个错误。

与 `glDrawArraysInstancedBaseInstance` 不同的是，该参数结构体的第一个成员是无符号的，并且越界的索引不会产生错误。

被 `glMultiDrawArraysIndirect` 修改的顶点属性在 `glMultiDrawArraysIndirect` 返回后其值未定义。未被修改的属性则仍保持明确定义。

**English original**

`glMultiDrawArraysIndirect` specifies multiple geometric primitives with very few subroutine calls. `glMultiDrawArraysIndirect` behaves similarly to a multitude of calls to `glDrawArraysInstancedBaseInstance`, execept that the parameters to each call to `glDrawArraysInstancedBaseInstance` are stored in an array in memory at the address given by `indirect`, separated by the stride, in basic machine units, specified by `stride`. If `stride` is zero, then the array is assumed to be tightly packed in memory.

The parameters addressed by `indirect` are packed into an array of structures, each element of which takes the form (in C): typedef struct { uint count; uint instanceCount; uint first; uint baseInstance; } DrawArraysIndirectCommand;

A single call to `glMultiDrawArraysIndirect` is equivalent, assuming no errors are generated to: GLsizei n; for (n = 0; n < drawcount; n++) { const DrawArraysIndirectCommand *cmd; if (stride != 0) { cmd = (const DrawArraysIndirectCommand *)((uintptr)indirect + n * stride); } else { cmd = (const DrawArraysIndirectCommand *)indirect + n; } glDrawArraysInstancedBaseInstance(mode, cmd->first, cmd->count, cmd->instanceCount, cmd->baseInstance); }

If a buffer is bound to the `GL_DRAW_INDIRECT_BUFFER` binding at the time of a call to `glMultiDrawArraysIndirect`, `indirect` is interpreted as an offset, in basic machine units, into that buffer and the parameter data is read from the buffer. If no buffer is bound to the `GL_ELEMENT_ARRAY_BUFFER` binding, an error will be generated.

In contrast to `glDrawArraysInstancedBaseInstance`, the first member of the parameter structure is unsigned, and out-of-range indices do not generate an error.

Vertex attributes that are modified by `glMultiDrawArraysIndirect` have an unspecified value after `glMultiDrawArraysIndirect` returns. Attributes that aren't modified remain well defined.

## 注意 / Notes

`DrawArraysIndirectCommand` 结构体的 `baseInstance` 成员仅在 GL 版本为 4.2 或更高时才有定义。对于低于 4.2 的 GL 版本，该参数虽然存在，但属于保留内容，应当设为零。在更早的 GL 版本中，如果它非零，则行为未定义。

仅当 GL 版本为 4.3 或更高时，`glMultiDrawArraysIndirect` 才可用。

**English original**

The `baseInstance` member of the `DrawArraysIndirectCommand` structure is defined only if the GL version is 4.2 or greater. For versions of the GL less than 4.2, this parameter is present but is reserved and should be set to zero. On earlier versions of the GL, behavior is undefined if it is non-zero.

`glMultiDrawArraysIndirect` is available only if the GL version is 4.3 or greater.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `mode` is not an accepted value.

`GL_INVALID_VALUE` is generated if `stride` is not a multiple of four.

`GL_INVALID_VALUE` is generated if `drawcount` is negative.

`GL_INVALID_OPERATION` is generated if a non-zero buffer object name is bound to an enabled array or to the `GL_DRAW_INDIRECT_BUFFER` binding and the buffer object's data store is currently mapped.

`GL_INVALID_OPERATION` is generated if a geometry shader is active and `mode` is incompatible with the input primitive type of the geometry shader in the currently installed program object.

`GL_INVALID_OPERATION` is generated if `mode` is `GL_PATCHES` and no tessellation control shader is active.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glMultiDrawArraysIndirect`](./glMultiDrawArraysIndirect.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDrawArrays`](../gl-api/glDrawArrays.md), [`glDrawArraysInstanced`](../gl-api/glDrawArraysInstanced.md), [`glDrawElements`](../gl-api/glDrawElements.md), [`glDrawRangeElements`](../gl-api/glDrawRangeElements.md), [`glDrawArraysIndirect`](../gl-api/glDrawArraysIndirect.md), [`glMultiDrawElementsIndirect`](../gl-api/glMultiDrawElementsIndirect.md)

---

*Copyright 2012-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
