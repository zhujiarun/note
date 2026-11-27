# glResumeTransformFeedback

> **用途 / Purpose**
>
> **中文**：
> 恢复变换反馈操作
>
> **EN**：
> resume transform feedback operations

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glResumeTransformFeedback.xml`)

## 声明 / C Specification

```c
void glResumeTransformFeedback();
```

## 说明 / Description

`glResumeTransformFeedback` 恢复当前活动的变换反馈对象上的变换反馈操作。当变换反馈操作被暂停时，变换反馈仍被视为处于活动状态，更改与该对象有关的大多数变换反馈状态会产生错误。不过，在变换反馈被暂停期间可以绑定新的变换反馈对象。

**English original**

`glResumeTransformFeedback` resumes transform feedback operations on the currently active transform feedback object. When transform feedback operations are paused, transform feedback is still considered active and changing most transform feedback state related to the object results in an error. However, a new transform feedback object may be bound while transform feedback is paused.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated if the currently bound transform feedback object is not active or is not paused.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glResumeTransformFeedback`](./glResumeTransformFeedback.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenTransformFeedbacks`](../gl-api/glGenTransformFeedbacks.md), [`glBindTransformFeedback`](../gl-api/glBindTransformFeedback.md), [`glBeginTransformFeedback`](../gl-api/glBeginTransformFeedback.md), [`glPauseTransformFeedback`](../gl-api/glPauseTransformFeedback.md), `glEndTransformFeedback`, [`glDeleteTransformFeedbacks`](../gl-api/glDeleteTransformFeedbacks.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
