# glDrawRangeElements

> **用途 / Purpose**
>
> **中文**：
> 从数组数据渲染图元
>
> **EN**：
> render primitives from array data

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glDrawRangeElements.xml`)

## 声明 / C Specification

```c
void glDrawRangeElements(GLenum mode, GLuint start, GLuint end, GLsizei count, GLenum type, const void * indices);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `mode` | `GLenum` | Specifies what kind of primitives to render. Symbolic constants `GL_POINTS`, `GL_LINE_STRIP`, `GL_LINE_LOOP`, `GL_LINES`, `GL_LINE_STRIP_ADJACENCY`, `GL_LINES_ADJACENCY`, `GL_TRIANGLE_STRIP`, `GL_TRIANGLE_FAN`, `GL_TRIANGLES`, `GL_TRIANGLE_STRIP_ADJACENCY`, `GL_TRIANGLES_ADJACENCY` and `GL_PATCHES` are accepted. |
| `start` | `GLuint` | Specifies the minimum array index contained in `indices`. |
| `end` | `GLuint` | Specifies the maximum array index contained in `indices`. |
| `count` | `GLsizei` | Specifies the number of elements to be rendered. |
| `type` | `GLenum` | Specifies the type of the values in `indices`. Must be one of `GL_UNSIGNED_BYTE`, `GL_UNSIGNED_SHORT`, or `GL_UNSIGNED_INT`. |
| `indices` | `const void *` | Specifies a byte offset (cast to a pointer type) into the buffer bound to `GL_ELEMENT_ARRAY_BUFFER` to start reading indices from. |

## 说明 / Description

`glDrawRangeElements` 是 `glDrawElements` 的一种受限形式。`mode` 和 `count` 与 `glDrawElements` 的相应参数一致，但附加约束是数组 `count` 中的所有值都必须位于 `start` 与 `end` 之间（含两端）。

实现会给出推荐的最大顶点数据和索引数据量，可通过分别以参数 `GL_MAX_ELEMENTS_VERTICES` 和 `GL_MAX_ELEMENTS_INDICES` 调用 `glGet` 来查询。如果 end-start+1 大于 `GL_MAX_ELEMENTS_VERTICES` 的值，或者如果 `count` 大于 `GL_MAX_ELEMENTS_INDICES` 的值，那么该调用可能以降低的性能运行。并不要求 (start, end) 范围内的所有顶点都被引用。但是，实现可能会部分处理未使用的顶点，从而降低相对于使用最优索引集合本可达到的性能。

调用 `glDrawRangeElements` 时，它使用某个已启用的数组中从 `start` 开始的 `count` 个连续元素来构造一系列几何图元。`mode` 指定构造何种类型的图元，以及数组元素如何构造这些图元。如果启用了多个数组，则每一个都会被使用。

由 `glDrawRangeElements` 修改的顶点属性在 `glDrawRangeElements` 返回后具有未指定的值。未被修改的属性保持其先前的值。

**English original**

`glDrawRangeElements` is a restricted form of `glDrawElements`. `mode`, and `count` match the corresponding arguments to `glDrawElements`, with the additional constraint that all values in the arrays `count` must lie between `start` and `end`, inclusive.

Implementations denote recommended maximum amounts of vertex and index data, which may be queried by calling `glGet` with argument `GL_MAX_ELEMENTS_VERTICES` and `GL_MAX_ELEMENTS_INDICES`. If end-start+1 is greater than the value of `GL_MAX_ELEMENTS_VERTICES`, or if `count` is greater than the value of `GL_MAX_ELEMENTS_INDICES`, then the call may operate at reduced performance. There is no requirement that all vertices in the range (start, end) be referenced. However, the implementation may partially process unused vertices, reducing performance from what could be achieved with an optimal index set.

When `glDrawRangeElements` is called, it uses `count` sequential elements from an enabled array, starting at `start` to construct a sequence of geometric primitives. `mode` specifies what kind of primitives are constructed, and how the array elements construct these primitives. If more than one array is enabled, each is used.

Vertex attributes that are modified by `glDrawRangeElements` have an unspecified value after `glDrawRangeElements` returns. Attributes that aren't modified maintain their previous values.

## 注意 / Notes

`GL_LINE_STRIP_ADJACENCY`、`GL_LINES_ADJACENCY`、`GL_TRIANGLE_STRIP_ADJACENCY` 和 `GL_TRIANGLES_ADJACENCY` 只有在 GL 版本为 3.2 或更高时才可用。

**English original**

`GL_LINE_STRIP_ADJACENCY`, `GL_LINES_ADJACENCY`, `GL_TRIANGLE_STRIP_ADJACENCY` and `GL_TRIANGLES_ADJACENCY` are available only if the GL version is 3.2 or greater.

## 错误 / Errors

It is an error for indices to lie outside the range (start, end), but implementations may not check for this situation. Such indices cause implementation-dependent behavior.

`GL_INVALID_ENUM` is generated if `mode` is not an accepted value.

`GL_INVALID_VALUE` is generated if `count` is negative.

`GL_INVALID_VALUE` is generated if end<start.

`GL_INVALID_OPERATION` is generated if a geometry shader is active and `mode` is incompatible with the input primitive type of the geometry shader in the currently installed program object.

`GL_INVALID_OPERATION` is generated if a non-zero buffer object name is bound to an enabled array or the element array and the buffer object's data store is currently mapped.

## 关联查询 / Associated Gets

`glGet` with argument `GL_MAX_ELEMENTS_VERTICES`

`glGet` with argument `GL_MAX_ELEMENTS_INDICES`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glDrawRangeElements`](./glDrawRangeElements.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDrawArrays`](../gl-api/glDrawArrays.md), [`glDrawElements`](../gl-api/glDrawElements.md), [`glDrawElementsBaseVertex`](../gl-api/glDrawElementsBaseVertex.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
