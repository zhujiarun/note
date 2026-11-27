# glGenTransformFeedbacks

> **用途 / Purpose**
>
> **中文**：
> 保留变换反馈对象的名称
>
> **EN**：
> reserve transform feedback object names

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGenTransformFeedbacks.xml`)

## 声明 / C Specification

```c
void glGenTransformFeedbacks(GLsizei n, GLuint *ids);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `n` | `GLsizei` | Specifies the number of transform feedback object names to reserve. |
| `*ids` | `GLuint` | — |

## 说明 / Description

`glGenTransformFeedbacks` 在 `ids` 中返回 `n` 个先前未使用的变换反馈对象名称。这些名称仅就 `glGenTransformFeedbacks` 而言被标记为已使用，但只有在首次被绑定时它们才获得变换反馈状态。

**English original**

`glGenTransformFeedbacks` returns `n` previously unused transform feedback object names in `ids`. These names are marked as used, for the purposes of `glGenTransformFeedbacks` only, but they acquire transform feedback state only when they are first bound.

## 关联查询 / Associated Gets

`glGet` with argument `GL_TRANSFORM_FEEDBACK_BINDING`

`glIsTransformFeedback`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGenTransformFeedbacks`](./glGenTransformFeedbacks.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDeleteTransformFeedbacks`](../gl-api/glDeleteTransformFeedbacks.md), [`glBindTransformFeedback`](../gl-api/glBindTransformFeedback.md), [`glIsTransformFeedback`](../gl-api/glIsTransformFeedback.md), [`glBeginTransformFeedback`](../gl-api/glBeginTransformFeedback.md), [`glPauseTransformFeedback`](../gl-api/glPauseTransformFeedback.md), [`glResumeTransformFeedback`](../gl-api/glResumeTransformFeedback.md), `glEndTransformFeedback`

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
