# glMultiDrawElements

> **用途 / Purpose**
>
> **中文**：
> 通过指定数组数据元素的索引来渲染多组图元
>
> **EN**：
> render multiple sets of primitives by specifying indices of array data elements

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glMultiDrawElements.xml`)

## 声明 / C Specification

```c
void glMultiDrawElements(GLenum mode, const GLsizei * count, GLenum type, const void * const * indices, GLsizei drawcount);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `mode` | `GLenum` | Specifies what kind of primitives to render. Symbolic constants `GL_POINTS`, `GL_LINE_STRIP`, `GL_LINE_LOOP`, `GL_LINES`, `GL_LINE_STRIP_ADJACENCY`, `GL_LINES_ADJACENCY`, `GL_TRIANGLE_STRIP`, `GL_TRIANGLE_FAN`, `GL_TRIANGLES`, `GL_TRIANGLE_STRIP_ADJACENCY`, `GL_TRIANGLES_ADJACENCY` and `GL_PATCHES` are accepted. |
| `count` | `const GLsizei *` | Points to an array of the elements counts. |
| `type` | `GLenum` | Specifies the type of the values in `indices`. Must be one of `GL_UNSIGNED_BYTE`, `GL_UNSIGNED_SHORT`, or `GL_UNSIGNED_INT`. |
| `indices` | `const void * const *` | Points to an array of byte offsets (cast to a pointer type) into the buffer bound to `GL_ELEMENT_ARRAY_BUFFER` to start reading indices from. |
| `drawcount` | `GLsizei` | Specifies the size of the `count` and `indices` arrays. |

## 说明 / Description

`glMultiDrawElements` 用极少量的子例程调用即可指定多组几何图元。与逐个调用 GL 函数来传入每个顶点、法线、纹理坐标、边缘标记或颜色不同，你可以预先准备好相互独立的顶点数组、法线数组等，并用一次 `glMultiDrawElements` 调用来构造出一系列图元。

`glMultiDrawElements` 在操作上与 `glDrawElements` 完全相同，只是指定了 `drawcount` 个各自独立的元素列表。

由 `glMultiDrawElements` 修改的顶点属性在 `glMultiDrawElements` 返回之后具有未指定的值。未被修改的属性则保持其先前的值。

**English original**

`glMultiDrawElements` specifies multiple sets of geometric primitives with very few subroutine calls. Instead of calling a GL function to pass each individual vertex, normal, texture coordinate, edge flag, or color, you can prespecify separate arrays of vertices, normals, and so on, and use them to construct a sequence of primitives with a single call to `glMultiDrawElements`.

`glMultiDrawElements` is identical in operation to `glDrawElements` except that `drawcount` separate lists of elements are specified.

Vertex attributes that are modified by `glMultiDrawElements` have an unspecified value after `glMultiDrawElements` returns. Attributes that aren't modified maintain their previous values.

## 注意 / Notes

`GL_LINE_STRIP_ADJACENCY`、`GL_LINES_ADJACENCY`、`GL_TRIANGLE_STRIP_ADJACENCY` 和 `GL_TRIANGLES_ADJACENCY` 仅在 GL 版本为 3.2 或更高时才可用。

**English original**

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
| [`glMultiDrawElements`](./glMultiDrawElements.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDrawArrays`](../gl-api/glDrawArrays.md), [`glDrawRangeElements`](../gl-api/glDrawRangeElements.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
