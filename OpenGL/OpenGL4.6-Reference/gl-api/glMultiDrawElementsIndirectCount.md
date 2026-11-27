# glMultiDrawElementsIndirectCount

> **用途 / Purpose**
>
> **中文**：
> 从数组数据渲染带索引的图元，其参数和数量取自内存
>
> **EN**：
> render indexed primitives from array data, taking parameters and count from memory

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glMultiDrawElementsIndirectCount.xml`)

## 声明 / C Specification

```c
void glMultiDrawElementsIndirectCount(GLenum mode, GLenum type, const void *indirect, GLintptr drawcount, GLsizei maxdrawcount, GLsizei stride);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `mode` | `GLenum` | Specifies what kind of primitives to render. Symbolic constants `GL_POINTS`, `GL_LINE_STRIP`, `GL_LINE_LOOP`, `GL_LINES`, `GL_LINE_STRIP_ADJACENCY`, `GL_LINES_ADJACENCY`, `GL_TRIANGLE_STRIP`, `GL_TRIANGLE_FAN`, `GL_TRIANGLES`, `GL_TRIANGLE_STRIP_ADJACENCY`, `GL_TRIANGLES_ADJACENCY`, and `GL_PATCHES` are accepted. |
| `type` | `GLenum` | Specifies the type of data in the buffer bound to the `GL_ELEMENT_ARRAY_BUFFER` binding. Must be one of `GL_UNSIGNED_BYTE`, `GL_UNSIGNED_SHORT`, or `GL_UNSIGNED_INT`. |
| `*indirect` | `const void` | — |
| `drawcount` | `GLintptr` | Specifies an offset (in bytes) into the buffer object bound to the `GL_PARAMETER_BUFFER` binding point at which a single sizei typed value is stored. Must be a multiple of four. |
| `maxdrawcount` | `GLsizei` | Specifies the maximum number of draws that are expected to be stored in the buffer. If the value stored at `drawcount` into the buffer is greater than `maxdrawcount`, the implementation stops processing draws after `maxdrawcount` parameter sets. |
| `stride` | `GLsizei` | Specifies the distance in basic machine units between elements of the draw parameter array. |

## 说明 / Description

`glMultiDrawElementsIndirectCount` 用极少量的子例程调用即可指定多个几何图元。`glMultiDrawElementsIndirectCount` 的行为与 `glMultiDrawElementsIndirect` 类似，只是 `drawcount` 参数存储在绑定到 `GL_PARAMETER_BUFFER` 绑定的缓冲区中 `drawcount` 所指定的偏移处。

由 `indirect` 寻址的参数被打包到一个如下形式的结构体中（用 C 表示）：typedef struct { uint count; uint instanceCount; uint firstIndex; int baseVertex; uint baseInstance; } DrawElementsIndirectCommand;

如果在调用 `glMultiDrawElementsIndirectCount` 时有缓冲区绑定到 `GL_DRAW_INDIRECT_BUFFER` 绑定，则 `indirect` 被解释为以基本机器单位度量的、进入该缓冲区的偏移量，参数数据从该缓冲区而非客户端内存中读取。

注意，不支持存储在客户端内存中的索引。如果没有缓冲区绑定到 `GL_ELEMENT_ARRAY_BUFFER` 绑定，将产生一个错误。

如果参数结构体的 reservedMustBeZero 成员非零，则该操作的结果未定义。但这种情况下不会产生错误。

被 `glMultiDrawElementsIndirectCount` 修改的顶点属性在 `glMultiDrawElementsIndirectCount` 返回之后其值未指定。未被修改的属性保持定义明确。

**English original**

`glMultiDrawElementsIndirectCount` specifies multiple geometric primitives with very few subroutine calls. `glMultiDrawElementsIndirectCount` behaves similarly to `glMultiDrawElementsIndirect`, execept that the `drawcount` parameter is stored in the buffer bound to the `GL_PARAMETER_BUFFER` binding at the offset specified by `drawcount`.

The parameters addressed by `indirect` are packed into a structure that takes the form (in C): typedef struct { uint count; uint instanceCount; uint firstIndex; int baseVertex; uint baseInstance; } DrawElementsIndirectCommand;

If a buffer is bound to the `GL_DRAW_INDIRECT_BUFFER` binding at the time of a call to `glMultiDrawElementsIndirectCount`, `indirect` is interpreted as an offset, in basic machine units, into that buffer and the parameter data is read from the buffer rather than from client memory.

Note that indices stored in client memory are not supported. If no buffer is bound to the `GL_ELEMENT_ARRAY_BUFFER` binding, an error will be generated.

The results of the operation are undefined if the reservedMustBeZero member of the parameter structure is non-zero. However, no error is generated in this case.

Vertex attributes that are modified by `glMultiDrawElementsIndirectCount` have an unspecified value after `glMultiDrawElementsIndirectCount` returns. Attributes that aren't modified remain well defined.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `mode` is not an accepted value.

`GL_INVALID_VALUE` is generated if `stride` is not a multiple of four.

`GL_INVALID_VALUE` is generated if `drawcount` is negative.

`GL_INVALID_OPERATION` is generated if no buffer is bound to the `GL_ELEMENT_ARRAY_BUFFER` binding, or if such a buffer's data store is currently mapped.

`GL_INVALID_OPERATION` is generated if a non-zero buffer object name is bound to an enabled array or to the `GL_DRAW_INDIRECT_BUFFER` binding and the buffer object's data store is currently mapped.

`GL_INVALID_OPERATION` is generated if a geometry shader is active and `mode` is incompatible with the input primitive type of the geometry shader in the currently installed program object.

`GL_INVALID_OPERATION` is generated if `mode` is `GL_PATCHES` and no tessellation control shader is active.

`GL_INVALID_OPERATION` error is generated if no buffer is bound to the `GL_PARAMETER_BUFFER` binding point.

`GL_INVALID_OPERATION` error is generated if `drawcount` is not a multiple of four.

`GL_INVALID_OPERATION` error is generated if reading a sizei typed value from the buffer bound to the `GL_PARAMETER_BUFFER` target at the offset specified by `drawcount` would result in an out-of-bounds access.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glMultiDrawElementsIndirectCount`](./glMultiDrawElementsIndirectCount.md) | - | - | - | - | - | - | - | - | - | - | - | - | ✔ |

## 相关函数 / See Also

[`glDrawArrays`](../gl-api/glDrawArrays.md), [`glDrawArraysInstanced`](../gl-api/glDrawArraysInstanced.md), [`glDrawArraysIndirect`](../gl-api/glDrawArraysIndirect.md), [`glDrawElements`](../gl-api/glDrawElements.md), [`glDrawRangeElements`](../gl-api/glDrawRangeElements.md), [`glDrawElementsIndirect`](../gl-api/glDrawElementsIndirect.md), [`glMultiDrawArraysIndirect`](../gl-api/glMultiDrawArraysIndirect.md) [`glMultiDrawArraysIndirectCount`](../gl-api/glMultiDrawArraysIndirectCount.md) [`glMultiDrawElementsIndirect`](../gl-api/glMultiDrawElementsIndirect.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
