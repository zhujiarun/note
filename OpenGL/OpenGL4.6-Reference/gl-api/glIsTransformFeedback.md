# glIsTransformFeedback

> **用途 / Purpose**
>
> **中文**：
> 判断某个名称是否对应变换反馈对象
>
> **EN**：
> determine if a name corresponds to a transform feedback object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glIsTransformFeedback.xml`)

## 声明 / C Specification

```c
GLboolean glIsTransformFeedback(GLuint id);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `id` | `GLuint` | Specifies a value that may be the name of a transform feedback object. |

## 说明 / Description

`glIsTransformFeedback` 在 `id` 当前是某个变换反馈对象的名称时返回 `GL_TRUE`。如果 `id` 为零，或者 `id` 不是变换反馈对象的名称，或者发生错误，`glIsTransformFeedback` 返回 `GL_FALSE`。如果 `id` 是 `glGenTransformFeedbacks` 返回的名称，但尚未通过调用 `glBindTransformFeedback` 绑定，则该名称不是变换反馈对象，`glIsTransformFeedback` 返回 `GL_FALSE`。

**English original**

`glIsTransformFeedback` returns `GL_TRUE` if `id` is currently the name of a transform feedback object. If `id` is zero, or if `id` is not the name of a transform feedback object, or if an error occurs, `glIsTransformFeedback` returns `GL_FALSE`. If `id` is a name returned by `glGenTransformFeedbacks`, but that has not yet been bound through a call to `glBindTransformFeedback`, then the name is not a transform feedback object and `glIsTransformFeedback` returns `GL_FALSE`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glIsTransformFeedback`](./glIsTransformFeedback.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenTransformFeedbacks`](../gl-api/glGenTransformFeedbacks.md), [`glBindTransformFeedback`](../gl-api/glBindTransformFeedback.md), [`glDeleteTransformFeedbacks`](../gl-api/glDeleteTransformFeedbacks.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
