# glDrawRangeElementsBaseVertex

> **用途 / Purpose**
>
> **中文**：
> 以逐元素偏移量从数组数据渲染图元
>
> **EN**：
> render primitives from array data with a per-element offset

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glDrawRangeElementsBaseVertex.xml`)

## 声明 / C Specification

```c
void glDrawRangeElementsBaseVertex(GLenum mode, GLuint start, GLuint end, GLsizei count, GLenum type, void *indices, GLint basevertex);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `mode` | `GLenum` | Specifies what kind of primitives to render. Symbolic constants `GL_POINTS`, `GL_LINE_STRIP`, `GL_LINE_LOOP`, `GL_LINES`, `GL_TRIANGLE_STRIP`, `GL_TRIANGLE_FAN`, `GL_TRIANGLES`, `GL_LINES_ADJACENCY`, `GL_LINE_STRIP_ADJACENCY`, `GL_TRIANGLES_ADJACENCY`, `GL_TRIANGLE_STRIP_ADJACENCY` and `GL_PATCHES` are accepted. |
| `start` | `GLuint` | Specifies the minimum array index contained in `indices`. |
| `end` | `GLuint` | Specifies the maximum array index contained in `indices`. |
| `count` | `GLsizei` | Specifies the number of elements to be rendered. |
| `type` | `GLenum` | Specifies the type of the values in indices. Must be one of `GL_UNSIGNED_BYTE`, `GL_UNSIGNED_SHORT`, or `GL_UNSIGNED_INT`. |
| `*indices` | `void` | — |
| `basevertex` | `GLint` | Specifies a constant that should be added to each element of `indices` when chosing elements from the enabled vertex arrays. |

## 说明 / Description

`glDrawRangeElementsBaseVertex` 是 `glDrawElementsBaseVertex` 的一种受限形式。`mode`、`count` 和 `basevertex` 与 `glDrawElementsBaseVertex` 的对应参数相同，此外还附加一条约束：在加上 `basevertex` 之前，数组 `indices` 中的所有取值都必须落在 `start` 与 `end` 之间（含两端）。落在范围 [`start`, `end`] 之外的索引值的处理方式与 `glDrawElementsBaseVertex` 相同。相应绘制调用所传输的第 i 个元素，将取自每个已启用数组中元素 `indices`[i] + `basevertex` 处。若所得结果大于 `type` 所能表示的最大值，则视同该计算被提升为 32 位无符号整数（在溢出情况下回绕）。若该和为负数，则操作未定义。

**English original**

`glDrawRangeElementsBaseVertex` is a restricted form of `glDrawElementsBaseVertex`. `mode`, `count` and `basevertex` match the corresponding arguments to `glDrawElementsBaseVertex`, with the additional constraint that all values in the array `indices` must lie between `start` and `end`, inclusive, prior to adding `basevertex`. Index values lying outside the range [`start`, `end`] are treated in the same way as `glDrawElementsBaseVertex`. The ith element transferred by the corresponding draw call will be taken from element `indices`[i] + `basevertex` of each enabled array. If the resulting value is larger than the maximum value representable by `type`, it is as if the calculation were upconverted to 32-bit unsigned integers (with wrapping on overflow conditions). The operation is undefined if the sum would be negative.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `mode` is not an accepted value.

`GL_INVALID_VALUE` is generated if `count` is negative.

`GL_INVALID_VALUE` is generated if `end` < `start`.

`GL_INVALID_OPERATION` is generated if a geometry shader is active and `mode` is incompatible with the input primitive type of the geometry shader in the currently installed program object.

`GL_INVALID_OPERATION` is generated if a non-zero buffer object name is bound to an enabled array or the element array and the buffer object's data store is currently mapped.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glDrawRangeElementsBaseVertex`](./glDrawRangeElementsBaseVertex.md) | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDrawElements`](../gl-api/glDrawElements.md), [`glDrawElementsBaseVertex`](../gl-api/glDrawElementsBaseVertex.md), [`glDrawRangeElements`](../gl-api/glDrawRangeElements.md), [`glDrawElementsInstanced`](../gl-api/glDrawElementsInstanced.md), [`glDrawElementsInstancedBaseVertex`](../gl-api/glDrawElementsInstancedBaseVertex.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
