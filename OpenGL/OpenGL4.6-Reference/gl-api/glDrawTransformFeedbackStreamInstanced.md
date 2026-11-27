# glDrawTransformFeedbackStreamInstanced

> **用途 / Purpose**
>
> **中文**：
> 使用由变换反馈对象指定流推导出的计数来渲染多个图元实例
>
> **EN**：
> render multiple instances of primitives using a count derived from a specifed stream of a transform feedback object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glDrawTransformFeedbackStreamInstanced.xml`)

## 声明 / C Specification

```c
void glDrawTransformFeedbackStreamInstanced(GLenum mode, GLuint id, GLuint stream, GLsizei instancecount);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `mode` | `GLenum` | Specifies what kind of primitives to render. Symbolic constants `GL_POINTS`, `GL_LINE_STRIP`, `GL_LINE_LOOP`, `GL_LINES`, `GL_LINE_STRIP_ADJACENCY`, `GL_LINES_ADJACENCY`, `GL_TRIANGLE_STRIP`, `GL_TRIANGLE_FAN`, `GL_TRIANGLES`, `GL_TRIANGLE_STRIP_ADJACENCY`, `GL_TRIANGLES_ADJACENCY`, and `GL_PATCHES` are accepted. |
| `id` | `GLuint` | Specifies the name of a transform feedback object from which to retrieve a primitive count. |
| `stream` | `GLuint` | Specifies the index of the transform feedback stream from which to retrieve a primitive count. |
| `instancecount` | `GLsizei` | Specifies the number of instances of the geometry to render. |

## 说明 / Description

`glDrawTransformFeedbackStreamInstanced` 使用从由 `id` 指定的变换反馈对象的 `stream` 所指定的变换反馈流中获取的计数，绘制由 `mode` 指定类型的图元范围的多个副本。调用 `glDrawTransformFeedbackStreamInstanced` 等价于按指定方式调用 `glDrawArraysInstanced`（其中 `mode` 和 `instancecount` 如所指定，`first` 设为零，`count` 设为上一次在名为 `id` 的变换反馈对象上激活变换反馈时在顶点流 `stream` 上捕获的顶点数）。

调用 `glDrawTransformFeedbackInstanced` 等价于调用 `glDrawTransformFeedbackStreamInstanced` 并将 `stream` 设为零。

**English original**

`glDrawTransformFeedbackStreamInstanced` draws multiple copies of a range of primitives of a type specified by `mode` using a count retrieved from the transform feedback stream specified by `stream` of the transform feedback object specified by `id`. Calling `glDrawTransformFeedbackStreamInstanced` is equivalent to calling `glDrawArraysInstanced` with `mode` and `instancecount` as specified, `first` set to zero, and `count` set to the number of vertices captured on vertex stream `stream` the last time transform feedback was active on the transform feedback object named by `id`.

Calling `glDrawTransformFeedbackInstanced` is equivalent to calling `glDrawTransformFeedbackStreamInstanced` with `stream` set to zero.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `mode` is not an accepted value.

`GL_INVALID_VALUE` is generated if `id` is not the name of a transform feedback object.

`GL_INVALID_VALUE` is generated if `stream` is greater than or equal to the value of `GL_MAX_VERTEX_STREAMS`.

`GL_INVALID_OPERATION` is generated if a non-zero buffer object name is bound to an enabled array and the buffer object's data store is currently mapped.

`GL_INVALID_OPERATION` is generated if a geometry shader is active and `mode` is incompatible with the input primitive type of the geometry shader in the currently installed program object.

`GL_INVALID_OPERATION` is generated if `mode` is `GL_PATCHES` and no tessellation control shader is active.

`GL_INVALID_OPERATION` is generated if `glEndTransformFeedback` has never been called while the transform feedback object named by `id` was bound.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glDrawTransformFeedbackStreamInstanced`](./glDrawTransformFeedbackStreamInstanced.md) | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDrawArrays`](../gl-api/glDrawArrays.md), [`glDrawArraysInstanced`](../gl-api/glDrawArraysInstanced.md), [`glDrawElements`](../gl-api/glDrawElements.md), [`glDrawRangeElements`](../gl-api/glDrawRangeElements.md), [`glDrawTransformFeedback`](../gl-api/glDrawTransformFeedback.md), [`glDrawTransformFeedbackStream`](../gl-api/glDrawTransformFeedbackStream.md).

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
