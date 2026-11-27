# glDeleteTransformFeedbacks

> **用途 / Purpose**
>
> **中文**：
> 删除变换反馈对象
>
> **EN**：
> delete transform feedback objects

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glDeleteTransformFeedbacks.xml`)

## 声明 / C Specification

```c
void glDeleteTransformFeedbacks(GLsizei n, const GLuint *ids);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `n` | `GLsizei` | Specifies the number of transform feedback objects to delete. |
| `*ids` | `const GLuint` | — |

## 说明 / Description

`glDeleteTransformFeedbacks` 删除名字存放在数组 `ids` 中的 `n` 个变换反馈对象。`ids` 中未使用的名字会被忽略，名字零同样被忽略。变换反馈对象被删除之后，其名字再次变为未使用状态，并且它不再有任何内容。如果删除的是一个活动的变换反馈对象，其名字会立即变为未使用，但底层对象要等到不再处于活动状态时才会被真正删除。

**English original**

`glDeleteTransformFeedbacks` deletes the `n` transform feedback objects whose names are stored in the array `ids`. Unused names in `ids` are ignored, as is the name zero. After a transform feedback object is deleted, its name is again unused and it has no contents. If an active transform feedback object is deleted, its name immediately becomes unused, but the underlying object is not deleted until it is no longer active.

## 关联查询 / Associated Gets

`glGet` with argument `GL_TRANSFORM_FEEDBACK_BINDING`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glDeleteTransformFeedbacks`](./glDeleteTransformFeedbacks.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenTransformFeedbacks`](../gl-api/glGenTransformFeedbacks.md), [`glBindTransformFeedback`](../gl-api/glBindTransformFeedback.md), [`glIsTransformFeedback`](../gl-api/glIsTransformFeedback.md), [`glBeginTransformFeedback`](../gl-api/glBeginTransformFeedback.md), [`glPauseTransformFeedback`](../gl-api/glPauseTransformFeedback.md), [`glResumeTransformFeedback`](../gl-api/glResumeTransformFeedback.md), `glEndTransformFeedback`

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
