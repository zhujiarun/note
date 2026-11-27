# glDrawElementsInstancedBaseVertex

> **用途 / Purpose**
>
> **中文**：
> 从数组数据渲染一组图元的多个实例，并带有逐元素偏移
>
> **EN**：
> render multiple instances of a set of primitives from array data with a per-element offset

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glDrawElementsInstancedBaseVertex.xml`)

## 声明 / C Specification

```c
void glDrawElementsInstancedBaseVertex(GLenum mode, GLsizei count, GLenum type, void *indices, GLsizei instancecount, GLint basevertex);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `mode` | `GLenum` | Specifies what kind of primitives to render. Symbolic constants `GL_POINTS`, `GL_LINE_STRIP`, `GL_LINE_LOOP`, `GL_LINES`, `GL_TRIANGLE_STRIP`, `GL_TRIANGLE_FAN`, `GL_TRIANGLES`, `GL_LINES_ADJACENCY`, `GL_LINE_STRIP_ADJACENCY`, `GL_TRIANGLES_ADJACENCY`, `GL_TRIANGLE_STRIP_ADJACENCY` and `GL_PATCHES` are accepted. |
| `count` | `GLsizei` | Specifies the number of elements to be rendered. |
| `type` | `GLenum` | Specifies the type of the values in indices. Must be one of `GL_UNSIGNED_BYTE`, `GL_UNSIGNED_SHORT`, or `GL_UNSIGNED_INT`. |
| `*indices` | `void` | — |
| `instancecount` | `GLsizei` | Specifies the number of instances of the indexed geometry that should be drawn. |
| `basevertex` | `GLint` | Specifies a constant that should be added to each element of `indices` when chosing elements from the enabled vertex arrays. |

## 说明 / Description

`glDrawElementsInstancedBaseVertex` 的行为与 `glDrawElementsInstanced` 完全相同，区别在于相应绘制调用所传输的第 i 个元素取自每个已启用数组的 `indices`[i] + `basevertex` 元素。如果所得值大于 `type` 所能表示的最大值，则其效果等同于该计算被上转换为 32 位无符号整数（在溢出条件下回绕）。如果该和将为负数，则该操作未定义。

**English original**

`glDrawElementsInstancedBaseVertex` behaves identically to `glDrawElementsInstanced` except that the ith element transferred by the corresponding draw call will be taken from element `indices`[i] + `basevertex` of each enabled array. If the resulting value is larger than the maximum value representable by `type`, it is as if the calculation were upconverted to 32-bit unsigned integers (with wrapping on overflow conditions). The operation is undefined if the sum would be negative.

## 注意 / Notes

只有当 GL 版本为 3.2 或更高时，`glDrawElementsInstancedBaseVertex` 才受支持。

**English original**

`glDrawElementsInstancedBaseVertex` is only supported if the GL version is 3.2 or greater.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `mode` is not an accepted value.

`GL_INVALID_VALUE` is generated if `count` or `instancecount` is negative.

`GL_INVALID_OPERATION` is generated if a geometry shader is active and `mode` is incompatible with the input primitive type of the geometry shader in the currently installed program object.

`GL_INVALID_OPERATION` is generated if a non-zero buffer object name is bound to an enabled array or the element array and the buffer object's data store is currently mapped.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glDrawElementsInstancedBaseVertex`](./glDrawElementsInstancedBaseVertex.md) | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDrawElements`](../gl-api/glDrawElements.md), [`glDrawRangeElements`](../gl-api/glDrawRangeElements.md), [`glDrawRangeElementsBaseVertex`](../gl-api/glDrawRangeElementsBaseVertex.md), [`glDrawElementsInstanced`](../gl-api/glDrawElementsInstanced.md), [`glDrawElementsInstancedBaseVertex`](./glDrawElementsInstancedBaseVertex.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
