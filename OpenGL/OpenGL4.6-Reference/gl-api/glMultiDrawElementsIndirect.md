# glMultiDrawElementsIndirect

> **用途 / Purpose**
>
> **中文**：
> 从数组数据渲染带索引的图元，参数取自内存
>
> **EN**：
> render indexed primitives from array data, taking parameters from memory

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glMultiDrawElementsIndirect.xml`)

## 声明 / C Specification

```c
void glMultiDrawElementsIndirect(GLenum mode, GLenum type, const void *indirect, GLsizei drawcount, GLsizei stride);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `mode` | `GLenum` | Specifies what kind of primitives to render. Symbolic constants `GL_POINTS`, `GL_LINE_STRIP`, `GL_LINE_LOOP`, `GL_LINES`, `GL_LINE_STRIP_ADJACENCY`, `GL_LINES_ADJACENCY`, `GL_TRIANGLE_STRIP`, `GL_TRIANGLE_FAN`, `GL_TRIANGLES`, `GL_TRIANGLE_STRIP_ADJACENCY`, `GL_TRIANGLES_ADJACENCY`, and `GL_PATCHES` are accepted. |
| `type` | `GLenum` | Specifies the type of data in the buffer bound to the `GL_ELEMENT_ARRAY_BUFFER` binding. Must be one of `GL_UNSIGNED_BYTE`, `GL_UNSIGNED_SHORT`, or `GL_UNSIGNED_INT`. |
| `*indirect` | `const void` | — |
| `drawcount` | `GLsizei` | Specifies the number of elements in the array addressed by `indirect`. |
| `stride` | `GLsizei` | Specifies the distance in basic machine units between elements of the draw parameter array. |

## 说明 / Description

`glMultiDrawElementsIndirect` 用极少量的子例程调用即可指定多个带索引的几何图元。`glMultiDrawElementsIndirect` 的行为类似于大量对 `glDrawElementsInstancedBaseVertexBaseInstance` 的调用，区别在于传给 `glDrawElementsInstancedBaseVertexBaseInstance` 的参数存储在内存中由 `indirect` 给出的地址处的一个数组中，各参数之间按 `stride`（以基本机器单位计）指定的步长分隔。如果 `stride` 为零，则假定该数组在内存中紧密排列。

由 `indirect` 寻址的参数被打包进一个具有如下形式（在 C 中）的结构体： typedef struct { uint count; uint instanceCount; uint firstIndex; int baseVertex; uint baseInstance; } DrawElementsIndirectCommand;

假定不产生错误，对 `glMultiDrawElementsIndirect` 的单次调用等价于： GLsizei n; for (n = 0; n < drawcount; n++) { const DrawElementsIndirectCommand *cmd; if (stride != 0) { cmd = (const DrawElementsIndirectCommand *)((uintptr)indirect + n * stride); } else { cmd = (const DrawElementsIndirectCommand *)indirect + n; } glDrawElementsInstancedBaseVertexBaseInstance(mode, cmd->count, type, cmd->firstIndex * size-of-type, cmd->instanceCount, cmd->baseVertex, cmd->baseInstance); }

如果在调用 `glDrawElementsIndirect` 时有缓冲区绑定到 `GL_DRAW_INDIRECT_BUFFER` 绑定点，那么 `indirect` 被解释为该缓冲区中以基本机器单位计的偏移量，参数数据则从该缓冲区中读取。如果没有缓冲区绑定到 `GL_ELEMENT_ARRAY_BUFFER` 绑定点，将产生错误。

如果参数结构体的 reservedMustBeZero 成员非零，则该操作的结果是未定义的。但此时不会产生错误。

被 `glDrawElementsIndirect` 修改的顶点属性在 `glDrawElementsIndirect` 返回后取值为未指定。未被修改的属性仍保持良好定义。

**English original**

`glMultiDrawElementsIndirect` specifies multiple indexed geometric primitives with very few subroutine calls. `glMultiDrawElementsIndirect` behaves similarly to a multitude of calls to `glDrawElementsInstancedBaseVertexBaseInstance`, except that the parameters to `glDrawElementsInstancedBaseVertexBaseInstance` are stored in an array in memory at the address given by `indirect`, separated by the stride, in basic machine units, specified by `stride`. If `stride` is zero, then the array is assumed to be tightly packed in memory.

The parameters addressed by `indirect` are packed into a structure that takes the form (in C): typedef struct { uint count; uint instanceCount; uint firstIndex; int baseVertex; uint baseInstance; } DrawElementsIndirectCommand;

A single call to `glMultiDrawElementsIndirect` is equivalent, assuming no errors are generated to: GLsizei n; for (n = 0; n < drawcount; n++) { const DrawElementsIndirectCommand *cmd; if (stride != 0) { cmd = (const DrawElementsIndirectCommand *)((uintptr)indirect + n * stride); } else { cmd = (const DrawElementsIndirectCommand *)indirect + n; } glDrawElementsInstancedBaseVertexBaseInstance(mode, cmd->count, type, cmd->firstIndex * size-of-type, cmd->instanceCount, cmd->baseVertex, cmd->baseInstance); }

If a buffer is bound to the `GL_DRAW_INDIRECT_BUFFER` binding at the time of a call to `glDrawElementsIndirect`, `indirect` is interpreted as an offset, in basic machine units, into that buffer and the parameter data is read from the buffer. If no buffer is bound to the `GL_ELEMENT_ARRAY_BUFFER` binding, an error will be generated.

The results of the operation are undefined if the reservedMustBeZero member of the parameter structure is non-zero. However, no error is generated in this case.

Vertex attributes that are modified by `glDrawElementsIndirect` have an unspecified value after `glDrawElementsIndirect` returns. Attributes that aren't modified remain well defined.

## 注意 / Notes

`DrawElementsIndirectCommand` 结构体的 `baseInstance` 成员仅在 GL 版本为 4.2 或更高时才有定义。对于低于 4.2 的 GL 版本，该参数虽存在但属于保留字段，应设置为零。在更早的 GL 版本上，如果它非零，则行为是未定义的。

**English original**

The `baseInstance` member of the `DrawElementsIndirectCommand` structure is defined only if the GL version is 4.2 or greater. For versions of the GL less than 4.2, this parameter is present but is reserved and should be set to zero. On earlier versions of the GL, behavior is undefined if it is non-zero.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `mode` is not an accepted value.

`GL_INVALID_VALUE` is generated if `stride` is not a multiple of four.

`GL_INVALID_VALUE` is generated if `drawcount` is negative.

`GL_INVALID_OPERATION` is generated if no buffer is bound to the `GL_ELEMENT_ARRAY_BUFFER` binding, or if such a buffer's data store is currently mapped.

`GL_INVALID_OPERATION` is generated if a non-zero buffer object name is bound to an enabled array or to the `GL_DRAW_INDIRECT_BUFFER` binding and the buffer object's data store is currently mapped.

`GL_INVALID_OPERATION` is generated if a geometry shader is active and `mode` is incompatible with the input primitive type of the geometry shader in the currently installed program object.

`GL_INVALID_OPERATION` is generated if `mode` is `GL_PATCHES` and no tessellation control shader is active.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glMultiDrawElementsIndirect`](./glMultiDrawElementsIndirect.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDrawArrays`](../gl-api/glDrawArrays.md), [`glDrawArraysInstanced`](../gl-api/glDrawArraysInstanced.md), [`glDrawArraysIndirect`](../gl-api/glDrawArraysIndirect.md), [`glDrawElements`](../gl-api/glDrawElements.md), [`glDrawRangeElements`](../gl-api/glDrawRangeElements.md), [`glDrawElementsIndirect`](../gl-api/glDrawElementsIndirect.md), [`glMultiDrawArraysIndirect`](../gl-api/glMultiDrawArraysIndirect.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
