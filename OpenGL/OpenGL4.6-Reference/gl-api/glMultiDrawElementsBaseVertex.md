# glMultiDrawElementsBaseVertex

> **用途 / Purpose**
>
> **中文**：
> 通过指定数组数据元素的索引以及应用到每个索引上的偏移索引来渲染多组图元
>
> **EN**：
> render multiple sets of primitives by specifying indices of array data elements and an index to apply to each index

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glMultiDrawElementsBaseVertex.xml`)

## 声明 / C Specification

```c
void glMultiDrawElementsBaseVertex(GLenum mode, const GLsizei *count, GLenum type, const void * const *indices, GLsizei drawcount, const GLint *basevertex);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `mode` | `GLenum` | Specifies what kind of primitives to render. Symbolic constants `GL_POINTS`, `GL_LINE_STRIP`, `GL_LINE_LOOP`, `GL_LINES`, `GL_LINE_STRIP_ADJACENCY`, `GL_LINES_ADJACENCY`, `GL_TRIANGLE_STRIP`, `GL_TRIANGLE_FAN`, `GL_TRIANGLES`, `GL_TRIANGLE_STRIP_ADJACENCY`, `GL_TRIANGLES_ADJACENCY` and `GL_PATCHES` are accepted. |
| `*count` | `const GLsizei` | — |
| `type` | `GLenum` | Specifies the type of the values in `indices`. Must be one of `GL_UNSIGNED_BYTE`, `GL_UNSIGNED_SHORT`, or `GL_UNSIGNED_INT`. |
| `*indices` | `const void * const` | — |
| `drawcount` | `GLsizei` | Specifies the size of the `count`, `indices` and `basevertex` arrays. |
| `*basevertex` | `const GLint` | — |

## 说明 / Description

`glMultiDrawElementsBaseVertex` 的行为与 `glDrawElementsBaseVertex` 完全相同，只是改为指定 `drawcount` 个各自独立的元素列表。

它具有与下列代码相同的效果：for (int i = 0; i < `drawcount`; i++) if (`count`[i] > 0) glDrawElementsBaseVertex(`mode`, `count`[i], `type`, `indices[i]`, `basevertex[i]`);

**English original**

`glMultiDrawElementsBaseVertex` behaves identically to `glDrawElementsBaseVertex`, except that `drawcount` separate lists of elements are specifried instead.

It has the same effect as: for (int i = 0; i < `drawcount`; i++) if (`count`[i] > 0) glDrawElementsBaseVertex(`mode`, `count`[i], `type`, `indices[i]`, `basevertex[i]`);

## 注意 / Notes

仅当 GL 版本为 3.1 或更高时，才可使用 `glMultiDrawElementsBaseVertex`。

仅当 GL 版本为 3.2 或更高时，才可使用 `GL_LINE_STRIP_ADJACENCY`、`GL_LINES_ADJACENCY`、`GL_TRIANGLE_STRIP_ADJACENCY` 和 `GL_TRIANGLES_ADJACENCY`。

**English original**

`glMultiDrawElementsBaseVertex` is available only if the GL version is 3.1 or greater.

`GL_LINE_STRIP_ADJACENCY`, `GL_LINES_ADJACENCY`, `GL_TRIANGLE_STRIP_ADJACENCY` and `GL_TRIANGLES_ADJACENCY` are available only if the GL version is 3.2 or greater.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `mode` is not an accepted value.

`GL_INVALID_VALUE` is generated if `drawcount` is negative.

`GL_INVALID_OPERATION` is generated if a non-zero buffer object name is bound to an enabled array or the element array and the buffer object's data store is currently mapped.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glMultiDrawElementsBaseVertex`](./glMultiDrawElementsBaseVertex.md) | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glMultiDrawElements`](../gl-api/glMultiDrawElements.md), [`glDrawElementsBaseVertex`](../gl-api/glDrawElementsBaseVertex.md), [`glDrawArrays`](../gl-api/glDrawArrays.md), [`glVertexAttribPointer`](../gl-api/glVertexAttribPointer.md)

---

*Copyright 2010 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
