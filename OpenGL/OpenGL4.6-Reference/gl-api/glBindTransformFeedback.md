# glBindTransformFeedback

> **用途 / Purpose**
>
> **中文**：
> 绑定变换反馈对象
>
> **EN**：
> bind a transform feedback object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glBindTransformFeedback.xml`)

## 声明 / C Specification

```c
void glBindTransformFeedback(GLenum target, GLuint id);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which to bind the transform feedback object `id`. `target` must be `GL_TRANSFORM_FEEDBACK`. |
| `id` | `GLuint` | Specifies the name of a transform feedback object reserved by `glGenTransformFeedbacks`. |

## 说明 / Description

`glBindTransformFeedback` 将名称为 `id` 的变换反馈对象绑定到当前 GL 状态。`id` 必须是先前调用 `glGenTransformFeedbacks` 返回的名称。如果 `id` 此前未被绑定过，则会创建一个名称为 `id` 并以默认变换状态向量初始化的新变换反馈对象。

在初始状态下，绑定的是一个默认变换反馈对象，并被视为名称为零的变换反馈对象。如果随后绑定了名称零，则默认变换反馈对象再次被绑定到 GL 状态。

当变换反馈缓冲区对象被绑定时，GL 对其所绑定目标的操作会影响已绑定的变换反馈对象，而对已绑定变换反馈对象之目标的查询则返回来自该已绑定对象的状态。当为变换反馈绑定缓冲区对象时，它们被附加到当前绑定的变换反馈对象。只有当缓冲区对象被附加到当前绑定的变换反馈对象时，才会被用于变换反馈。

**English original**

`glBindTransformFeedback` binds the transform feedback object with name `id` to the current GL state. `id` must be a name previously returned from a call to `glGenTransformFeedbacks`. If `id` has not previously been bound, a new transform feedback object with name `id` and initialized with the default transform state vector is created.

In the initial state, a default transform feedback object is bound and treated as a transform feedback object with a name of zero. If the name zero is subsequently bound, the default transform feedback object is again bound to the GL state.

While a transform feedback buffer object is bound, GL operations on the target to which it is bound affect the bound transform feedback object, and queries of the target to which a transform feedback object is bound return state from the bound object. When buffer objects are bound for transform feedback, they are attached to the currently bound transform feedback object. Buffer objects are used for trans- form feedback only if they are attached to the currently bound transform feedback object.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `target` is not `GL_TRANSFORM_FEEDBACK`.

`GL_INVALID_OPERATION` is generated if the transform feedback operation is active on the currently bound transform feedback object, and that operation is not paused.

`GL_INVALID_OPERATION` is generated if `id` is not zero or the name of a transform feedback object returned from a previous call to `glGenTransformFeedbacks`, or if such a name has been deleted by `glDeleteTransformFeedbacks`.

## 关联查询 / Associated Gets

`glGet` with argument `GL_TRANSFORM_FEEDBACK_BINDING`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glBindTransformFeedback`](./glBindTransformFeedback.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenTransformFeedbacks`](../gl-api/glGenTransformFeedbacks.md), [`glDeleteTransformFeedbacks`](../gl-api/glDeleteTransformFeedbacks.md), [`glIsTransformFeedback`](../gl-api/glIsTransformFeedback.md), [`glBeginTransformFeedback`](../gl-api/glBeginTransformFeedback.md), [`glPauseTransformFeedback`](../gl-api/glPauseTransformFeedback.md), [`glResumeTransformFeedback`](../gl-api/glResumeTransformFeedback.md), `glEndTransformFeedback`

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
