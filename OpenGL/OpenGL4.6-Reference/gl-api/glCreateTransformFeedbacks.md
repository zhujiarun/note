# glCreateTransformFeedbacks

> **用途 / Purpose**
>
> **中文**：
> 创建变换反馈对象
>
> **EN**：
> create transform feedback objects

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glCreateTransformFeedbacks.xml`)

## 声明 / C Specification

```c
void glCreateTransformFeedbacks(GLsizei n, GLuint *ids);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `n` | `GLsizei` | Number of transform feedback objects to create. |
| `*ids` | `GLuint` | — |

## 说明 / Description

`glCreateTransformFeedbacks` 在 `ids` 中返回 `n` 个此前未使用的变换反馈对象名称，每个名称代表一个初始化为默认状态的新变换反馈对象。

**English original**

`glCreateTransformFeedbacks` returns `n` previously unused transform feedback object names in `ids`, each representing a new transform feedback object initialized to the default state.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `n` is negative.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glCreateTransformFeedbacks`](./glCreateTransformFeedbacks.md) | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glBeginTransformFeedback`](../gl-api/glBeginTransformFeedback.md), [`glBindTransformFeedback`](../gl-api/glBindTransformFeedback.md), [`glDeleteTransformFeedbacks`](../gl-api/glDeleteTransformFeedbacks.md), `glEndTransformFeedback`, [`glGenTransformFeedbacks`](../gl-api/glGenTransformFeedbacks.md), [`glIsTransformFeedback`](../gl-api/glIsTransformFeedback.md), [`glPauseTransformFeedback`](../gl-api/glPauseTransformFeedback.md), [`glResumeTransformFeedback`](../gl-api/glResumeTransformFeedback.md)

---

*Copyright 2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
