# glDrawArrays

> **用途 / Purpose**
>
> **中文**：
> 从数组数据渲染图元
>
> **EN**：
> render primitives from array data

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glDrawArrays.xml`)

## 声明 / C Specification

```c
void glDrawArrays(GLenum mode, GLint first, GLsizei count);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `mode` | `GLenum` | Specifies what kind of primitives to render. Symbolic constants `GL_POINTS`, `GL_LINE_STRIP`, `GL_LINE_LOOP`, `GL_LINES`, `GL_LINE_STRIP_ADJACENCY`, `GL_LINES_ADJACENCY`, `GL_TRIANGLE_STRIP`, `GL_TRIANGLE_FAN`, `GL_TRIANGLES`, `GL_TRIANGLE_STRIP_ADJACENCY`, `GL_TRIANGLES_ADJACENCY` and `GL_PATCHES` are accepted. |
| `first` | `GLint` | Specifies the starting index in the enabled arrays. |
| `count` | `GLsizei` | Specifies the number of indices to be rendered. |

## 说明 / Description

`glDrawArrays` 用极少量的子例程调用即可指定多个几何图元。与逐个调用 GL 过程来传入每个顶点、法线、纹理坐标、边缘标记或颜色不同，你可以预先准备好相互独立的顶点数组、法线数组和颜色数组，并用一次 `glDrawArrays` 调用来构造出一系列图元。

调用 `glDrawArrays` 时，它从每个已启用的数组中取用从元素 `first` 开始的 `count` 个连续元素，以构造出一系列几何图元。`mode` 指定构造的是哪一类图元，以及数组元素如何构造出这些图元。

由 `glDrawArrays` 修改过的顶点属性在 `glDrawArrays` 返回后其值是未指定的。未被修改的属性则保持良好定义。

**English original**

`glDrawArrays` specifies multiple geometric primitives with very few subroutine calls. Instead of calling a GL procedure to pass each individual vertex, normal, texture coordinate, edge flag, or color, you can prespecify separate arrays of vertices, normals, and colors and use them to construct a sequence of primitives with a single call to `glDrawArrays`.

When `glDrawArrays` is called, it uses `count` sequential elements from each enabled array to construct a sequence of geometric primitives, beginning with element `first`. `mode` specifies what kind of primitives are constructed and how the array elements construct those primitives.

Vertex attributes that are modified by `glDrawArrays` have an unspecified value after `glDrawArrays` returns. Attributes that aren't modified remain well defined.

## 注意 / Notes

只有当 GL 版本为 3.2 或更高时，`GL_LINE_STRIP_ADJACENCY`、`GL_LINES_ADJACENCY`、`GL_TRIANGLE_STRIP_ADJACENCY` 和 `GL_TRIANGLES_ADJACENCY` 才可用。

**English original**

`GL_LINE_STRIP_ADJACENCY`, `GL_LINES_ADJACENCY`, `GL_TRIANGLE_STRIP_ADJACENCY` and `GL_TRIANGLES_ADJACENCY` are available only if the GL version is 3.2 or greater.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `mode` is not an accepted value.

`GL_INVALID_VALUE` is generated if `count` is negative.

`GL_INVALID_OPERATION` is generated if a non-zero buffer object name is bound to an enabled array and the buffer object's data store is currently mapped.

`GL_INVALID_OPERATION` is generated if a geometry shader is active and `mode` is incompatible with the input primitive type of the geometry shader in the currently installed program object.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glDrawArrays`](./glDrawArrays.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDrawArraysInstanced`](../gl-api/glDrawArraysInstanced.md), [`glDrawElements`](../gl-api/glDrawElements.md), [`glDrawRangeElements`](../gl-api/glDrawRangeElements.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
