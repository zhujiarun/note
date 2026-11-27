# glDrawElementsInstanced

> **用途 / Purpose**
>
> **中文**：
> 绘制一组元素的多个实例
>
> **EN**：
> draw multiple instances of a set of elements

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glDrawElementsInstanced.xml`)

## 声明 / C Specification

```c
void glDrawElementsInstanced(GLenum mode, GLsizei count, GLenum type, const void * indices, GLsizei instancecount);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `mode` | `GLenum` | Specifies what kind of primitives to render. Symbolic constants `GL_POINTS`, `GL_LINE_STRIP`, `GL_LINE_LOOP`, `GL_LINES`, `GL_LINE_STRIP_ADJACENCY`, `GL_LINES_ADJACENCY`, `GL_TRIANGLE_STRIP`, `GL_TRIANGLE_FAN`, `GL_TRIANGLES`, `GL_TRIANGLE_STRIP_ADJACENCY`, `GL_TRIANGLES_ADJACENCY` and `GL_PATCHES` are accepted. |
| `count` | `GLsizei` | Specifies the number of elements to be rendered. |
| `type` | `GLenum` | Specifies the type of the values in `indices`. Must be one of `GL_UNSIGNED_BYTE`, `GL_UNSIGNED_SHORT`, or `GL_UNSIGNED_INT`. |
| `indices` | `const void *` | Specifies a byte offset (cast to a pointer type) into the buffer bound to `GL_ELEMENT_ARRAY_BUFFER` to start reading indices from. |
| `instancecount` | `GLsizei` | Specifies the number of instances of the specified range of indices to be rendered. |

## 说明 / Description

`glDrawElementsInstanced` 的行为与 `glDrawElements` 完全相同，只是会执行该组元素的 `instancecount` 个实例，并且内部计数器 `instanceID` 的值在每次迭代时递增。`instanceID` 是一个内部的 32 位整数计数器，可由顶点着色器作为 `gl_InstanceID` 读取。

`glDrawElementsInstanced` 的效果等同于：如果 (mode, count, or type is invalid ) 产生相应的错误，否则 { for (int i = 0; i < instancecount ; i++) { instanceID = i; glDrawElements(mode, count, type, indices); } instanceID = 0; }

**English original**

`glDrawElementsInstanced` behaves identically to `glDrawElements` except that `instancecount` instances of the set of elements are executed and the value of the internal counter `instanceID` advances for each iteration. `instanceID` is an internal 32-bit integer counter that may be read by a vertex shader as `gl_InstanceID`.

`glDrawElementsInstanced` has the same effect as: if (mode, count, or type is invalid ) generate appropriate error else { for (int i = 0; i < instancecount ; i++) { instanceID = i; glDrawElements(mode, count, type, indices); } instanceID = 0; }

## 注意 / Notes

仅当 GL 版本为 3.1 或更高时，`glDrawElementsInstanced` 才可用。

`GL_LINE_STRIP_ADJACENCY`、`GL_LINES_ADJACENCY`、`GL_TRIANGLE_STRIP_ADJACENCY` 和 `GL_TRIANGLES_ADJACENCY` 仅当 GL 版本为 3.2 或更高时才可用。

**English original**

`glDrawElementsInstanced` is available only if the GL version is 3.1 or greater.

`GL_LINE_STRIP_ADJACENCY`, `GL_LINES_ADJACENCY`, `GL_TRIANGLE_STRIP_ADJACENCY` and `GL_TRIANGLES_ADJACENCY` are available only if the GL version is 3.2 or greater.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `mode` is not one of `GL_POINTS`, `GL_LINE_STRIP`, `GL_LINE_LOOP`, `GL_LINES`, `GL_TRIANGLE_STRIP`, `GL_TRIANGLE_FAN`, or `GL_TRIANGLES`.

`GL_INVALID_VALUE` is generated if `count` or `instancecount` is negative.

`GL_INVALID_OPERATION` is generated if a geometry shader is active and `mode` is incompatible with the input primitive type of the geometry shader in the currently installed program object.

`GL_INVALID_OPERATION` is generated if a non-zero buffer object name is bound to an enabled array and the buffer object's data store is currently mapped.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glDrawElementsInstanced`](./glDrawElementsInstanced.md) | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDrawElements`](../gl-api/glDrawElements.md), [`glDrawArraysInstanced`](../gl-api/glDrawArraysInstanced.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
