# glMultiDrawArraysIndirectCount

> **用途 / Purpose**
>
> **中文**：
> 从数组数据渲染多组图元，其参数和数量取自内存
>
> **EN**：
> render multiple sets of primitives from array data, taking parameters and count from memory

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glMultiDrawArraysIndirectCount.xml`)

## 声明 / C Specification

```c
void glMultiDrawArraysIndirectCount(GLenum mode, const void *indirect, GLintptr drawcount, GLsizei maxdrawcount, GLsizei stride);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `mode` | `GLenum` | Specifies what kind of primitives to render. Symbolic constants `GL_POINTS`, `GL_LINE_STRIP`, `GL_LINE_LOOP`, `GL_LINES`, `GL_LINE_STRIP_ADJACENCY`, `GL_LINES_ADJACENCY`, `GL_TRIANGLE_STRIP`, `GL_TRIANGLE_FAN`, `GL_TRIANGLES`, `GL_TRIANGLE_STRIP_ADJACENCY`, `GL_TRIANGLES_ADJACENCY`, and `GL_PATCHES` are accepted. |
| `*indirect` | `const void` | — |
| `drawcount` | `GLintptr` | Specifies an offset (in bytes) into the buffer object bound to the `GL_PARAMETER_BUFFER` binding point at which a single sizei typed value is stored. Must be a multiple of four. |
| `maxdrawcount` | `GLsizei` | Specifies the maximum number of draws that are expected to be stored in the buffer. If the value stored at `drawcount` into the buffer is greater than `maxdrawcount`, the implementation stops processing draws after `maxdrawcount` parameter sets. |
| `stride` | `GLsizei` | Specifies the distance in basic machine units between elements of the draw parameter array. |

## 说明 / Description

`glMultiDrawArraysIndirectCount` 用极少量的子例程调用即可指定多个几何图元。`glMultiDrawArraysIndirectCount` 的行为与 `glMultiDrawArraysIndirect` 类似，只是 `drawcount` 参数被存储在绑定到 `GL_PARAMETER_BUFFER` 绑定的缓冲区中，由 `drawcount` 指定偏移量。

由 `indirect` 寻址的参数被打包进一个结构体数组中，每个元素采用以下形式（C 语言）：typedef struct { uint count; uint instanceCount; uint first; uint baseInstance; } DrawArraysIndirectCommand;

如果在调用 `glMultiDrawArraysIndirectCount` 时有缓冲区绑定到 `GL_DRAW_INDIRECT_BUFFER` 绑定，那么 `indirect` 被解释为该缓冲区内的偏移量（以基本机器单位计），参数数据将从该缓冲区而非客户端内存中读取。

与 `glDrawArraysInstancedBaseInstance` 不同，参数结构的第一个成员是无符号的，并且越界索引不会产生错误。

被 `glMultiDrawArraysIndirectCount` 修改的顶点属性在 `glMultiDrawArraysIndirectCount` 返回后的值是未指定的。未被修改的属性仍保持良好定义。

**English original**

`glMultiDrawArraysIndirectCount` specifies multiple geometric primitives with very few subroutine calls. `glMultiDrawArraysIndirectCount` behaves similarly to `glMultiDrawArraysIndirect`, execept that the `drawcount` parameter is stored in the buffer bound to the `GL_PARAMETER_BUFFER` binding at the offset specified by `drawcount`.

The parameters addressed by `indirect` are packed into an array of structures, each element of which takes the form (in C): typedef struct { uint count; uint instanceCount; uint first; uint baseInstance; } DrawArraysIndirectCommand;

If a buffer is bound to the `GL_DRAW_INDIRECT_BUFFER` binding at the time of a call to `glMultiDrawArraysIndirectCount`, `indirect` is interpreted as an offset, in basic machine units, into that buffer and the parameter data is read from the buffer rather than from client memory.

In contrast to `glDrawArraysInstancedBaseInstance`, the first member of the parameter structure is unsigned, and out-of-range indices do not generate an error.

Vertex attributes that are modified by `glMultiDrawArraysIndirectCount` have an unspecified value after `glMultiDrawArraysIndirectCount` returns. Attributes that aren't modified remain well defined.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `mode` is not an accepted value.

`GL_INVALID_VALUE` is generated if `stride` is not a multiple of four.

`GL_INVALID_VALUE` is generated if `drawcount` is negative.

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
| [`glMultiDrawArraysIndirectCount`](./glMultiDrawArraysIndirectCount.md) | - | - | - | - | - | - | - | - | - | - | - | - | ✔ |

## 相关函数 / See Also

[`glDrawArrays`](../gl-api/glDrawArrays.md), [`glDrawArraysInstanced`](../gl-api/glDrawArraysInstanced.md), [`glDrawElements`](../gl-api/glDrawElements.md), [`glDrawRangeElements`](../gl-api/glDrawRangeElements.md), [`glDrawArraysIndirect`](../gl-api/glDrawArraysIndirect.md), [`glMultiDrawArraysIndirect`](../gl-api/glMultiDrawArraysIndirect.md), [`glMultiDrawElementsIndirect`](../gl-api/glMultiDrawElementsIndirect.md) [`glMultiDrawElementsIndirectCount`](../gl-api/glMultiDrawElementsIndirectCount.md)

---

*Copyright 2012-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
