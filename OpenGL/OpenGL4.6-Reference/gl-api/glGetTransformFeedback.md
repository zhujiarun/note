# glGetTransformFeedbackiv

> **用途 / Purpose**
>
> **中文**：
> 查询变换反馈对象的状态。
>
> **EN**：
> query the state of a transform feedback object.

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetTransformFeedbackiv.xml`)

## 声明 / C Specification

```c
void glGetTransformFeedbackiv(GLuint xfb, GLenum pname, GLint *param);
```

```c
void glGetTransformFeedbacki_v(GLuint xfb, GLenum pname, GLuint index, GLint *param);
```

```c
void glGetTransformFeedbacki64_v(GLuint xfb, GLenum pname, GLuint index, GLint64 *param);
```

## 参数 / Parameters

### glGetTransformFeedbackiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `xfb` | `GLuint` | The name of an existing transform feedback object, or zero for the default transform feedback object. |
| `pname` | `GLenum` | Property to use for the query. Must be one of the values: `GL_TRANSFORM_FEEDBACK_BUFFER_BINDING`, `GL_TRANSFORM_FEEDBACK_BUFFER_START`, `GL_TRANSFORM_FEEDBACK_BUFFER_SIZE`, `GL_TRANSFORM_FEEDBACK_PAUSED`, `GL_TRANSFORM_FEEDBACK_ACTIVE`. |
| `*param` | `GLint` | — |

### glGetTransformFeedbacki_v

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `xfb` | `GLuint` | The name of an existing transform feedback object, or zero for the default transform feedback object. |
| `pname` | `GLenum` | Property to use for the query. Must be one of the values: `GL_TRANSFORM_FEEDBACK_BUFFER_BINDING`, `GL_TRANSFORM_FEEDBACK_BUFFER_START`, `GL_TRANSFORM_FEEDBACK_BUFFER_SIZE`, `GL_TRANSFORM_FEEDBACK_PAUSED`, `GL_TRANSFORM_FEEDBACK_ACTIVE`. |
| `index` | `GLuint` | Index of the transform feedback stream (for indexed state). |
| `*param` | `GLint` | — |

### glGetTransformFeedbacki64_v

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `xfb` | `GLuint` | The name of an existing transform feedback object, or zero for the default transform feedback object. |
| `pname` | `GLenum` | Property to use for the query. Must be one of the values: `GL_TRANSFORM_FEEDBACK_BUFFER_BINDING`, `GL_TRANSFORM_FEEDBACK_BUFFER_START`, `GL_TRANSFORM_FEEDBACK_BUFFER_SIZE`, `GL_TRANSFORM_FEEDBACK_PAUSED`, `GL_TRANSFORM_FEEDBACK_ACTIVE`. |
| `index` | `GLuint` | Index of the transform feedback stream (for indexed state). |
| `*param` | `GLint64` | — |

## 说明 / Description

要使用变换反馈功能，需要配置变换反馈缓冲的索引绑定。这可以通过使用 `glBindBufferBase` 或 `glBindBuffersBase` 将整个缓冲区对象存储关联到某个变换反馈绑定点来实现，也可以通过调用 `glBindBufferRange` 或 `glBindBuffersRange` 使用缓冲区对象存储的某个区域作为绑定来实现。你也可以（但并非必须）先绑定一个变换反馈对象，以便缓存该绑定配置。通常这会让你恢复变换反馈配置的速度快于执行一串用于设置你所需变换反馈状态的 API 调用。

本参考页讨论两类作用于变换反馈对象及其绑定的 getter。

第一类作用于通用的变换反馈绑定点，包含 `glGetTransformFeedbackiv` 函数。`glGetTransformFeedbackiv` 可用于获取关于绑定到通用变换反馈绑定点的变换反馈对象的信息，该绑定由 `glBindTransformFeedback` 调用完成配置。在这种情况下，你可以检查：

当前绑定的变换反馈对象的 ID 是什么；（`GL_TRANSFORM_FEEDBACK_BUFFER_BINDING`）变换反馈进程当前是否处于暂停状态；（`GL_TRANSFORM_FEEDBACK_PAUSED`）变换反馈进程是否已经启动并且当前正在执行；（`GL_TRANSFORM_FEEDBACK_ACTIVE`）

后一类包含 `glGetTransformFeedbacki_v` 和 `glGetTransformFeedbacki64_v` 函数，可用于检查绑定到变换反馈缓冲绑定点的每个缓冲区对象区域的当前配置。这允许你查询以下信息：

仅 `glGetTransformFeedbacki_v`：绑定到用户指定索引的变换反馈绑定点上的缓冲区对象的 ID 是什么；（`GL_TRANSFORM_FEEDBACK_BUFFER_BINDING`）。仅 `glGetTransformFeedbacki64_v`：为该绑定配置的起始偏移是多少；（`GL_TRANSFORM_FEEDBACK_BUFFER_START`）；仅 `glGetTransformFeedbacki64_v`：用于该绑定的区域长度是多少；（`GL_TRANSFORM_FEEDBACK_BUFFER_SIZE`）；

**English original**

In order to use the Transform Feedback functionality, you need to configure the Transform Feedback Buffer indexed bindings. This can be achieved by either using `glBindBufferBase` or `glBindBuffersBase` to associate whole buffer object storage to one of the Transform Feedback Binding Points, or by calling `glBindBufferRange` or `glBindBuffersRange` to use a region of a buffer object storage for the binding. You may want to (but are not required to) bind a Transform Feedback Object first, in order to cache the binding configuration. This usually allows you to restore the Transform Feedback configuration faster, than if you were to execute a list of API calls necessary to set up the Transform Feedback state of your liking.

This reference page discusses two types of getters that operate on Transform Feedback Objects and their bindings.

The first class operates on general Transform Feedback binding point and includes `glGetTransformFeedbackiv` function. `glGetTransformFeedbackiv` can be used to retrieve information about Transform Feedback object bound to the general Transform Feedback binding point, as configured with a `glBindTransformFeedback` call. In this case, you can check:

What the ID of the currently bound Transform Feedback Object is; (`GL_TRANSFORM_FEEDBACK_BUFFER_BINDING`) Whether the Transform Feedback process is currently paused; (`GL_TRANSFORM_FEEDBACK_PAUSED`) Whether the Transform Feedback process has been begun and is currently undergoing; (`GL_TRANSFORM_FEEDBACK_ACTIVE`)

The latter class, which includes `glGetTransformFeedbacki_v` and `glGetTransformFeedbacki64_v` functions, can be used to check what the current configuration of each of the buffer object regions bound to Transform Feedback Buffer binding points is. This allows you to query for the following information:

`glGetTransformFeedbacki_v` only: What the ID of the Buffer Object bound to a Transform Feedback Binding Point of user-specified index is; (`GL_TRANSFORM_FEEDBACK_BUFFER_BINDING`). `glGetTransformFeedbacki64_v` only: What the start offset configured for the binding is; (`GL_TRANSFORM_FEEDBACK_BUFFER_START`); `glGetTransformFeedbacki64_v` only: What the length of the region used for the binding is; (`GL_TRANSFORM_FEEDBACK_BUFFER_SIZE`);

## 错误 / Errors

`GL_INVALID_OPERATION` error is generated if `xfb` is not zero or the name of an existing transform feedback object.

`GL_INVALID_ENUM` error is generated by `glGetTransformFeedbackiv` if `pname` is not `GL_TRANSFORM_FEEDBACK_PAUSED` or `GL_TRANSFORM_FEEDBACK_ACTIVE`.

`GL_INVALID_ENUM` error is generated by `glGetTransformFeedbacki_v` if `pname` is not `GL_TRANSFORM_FEEDBACK_BUFFER_BINDING`.

`GL_INVALID_ENUM` error is generated by `glGetTransformFeedbacki64_v` if `pname` is not `GL_TRANSFORM_FEEDBACK_BUFFER_START` or `GL_TRANSFORM_FEEDBACK_BUFFER_SIZE`.

`GL_INVALID_VALUE` error is generated by `glGetTransformFeedbacki_v` and `glGetTransformFeedbacki64_v` if `index` is greater than or equal to the number of binding points for transform feedback (the value of `GL_MAX_TRANSFORM_FEEDBACK_BUFFERS`).

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetTransformFeedbackiv` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetTransformFeedbacki_v` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetTransformFeedbacki64v` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glBindBufferBase`](../gl-api/glBindBufferBase.md), [`glBindBufferRange`](../gl-api/glBindBufferRange.md), [`glBindBuffersBase`](../gl-api/glBindBuffersBase.md), [`glBindBuffersRange`](../gl-api/glBindBuffersRange.md), [`glBindTransformFeedback`](../gl-api/glBindTransformFeedback.md)

---

*Copyright 2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
