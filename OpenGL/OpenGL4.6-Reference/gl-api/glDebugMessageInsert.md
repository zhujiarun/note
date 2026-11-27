# glDebugMessageInsert

> **用途 / Purpose**
>
> **中文**：
> 向调试消息队列注入一条应用程序提供的消息
>
> **EN**：
> inject an application-supplied message into the debug message queue

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glDebugMessageInsert.xml`)

## 声明 / C Specification

```c
void glDebugMessageInsert(GLenum source, GLenum type, GLuint id, GLenum severity, GLsizei length, const char *message);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `source` | `GLenum` | The source of the debug message to insert. |
| `type` | `GLenum` | The type of the debug message insert. |
| `id` | `GLuint` | The user-supplied identifier of the message to insert. |
| `severity` | `GLenum` | The severity of the debug messages to insert. |
| [`length`](../glsl-builtin/length.md) | `GLsizei` | The length string contained in the character array whose address is given by `message`. |
| `*message` | `const char` | — |

## 说明 / Description

`glDebugMessageInsert` 向调试输出队列插入一条用户提供的消息。`source` 指定用于对消息进行分类的来源，必须是 `GL_DEBUG_SOURCE_APPLICATION` 或 `GL_DEBUG_SOURCE_THIRD_PARTY`。其他所有来源都保留给 GL 实现使用。`type` 表示待插入消息的类型，可以是 `GL_DEBUG_TYPE_ERROR`、`GL_DEBUG_TYPE_DEPRECATED_BEHAVIOR`、`GL_DEBUG_TYPE_UNDEFINED_BEHAVIOR`、`GL_DEBUG_TYPE_PORTABILITY`、`GL_DEBUG_TYPE_PERFORMANCE`、`GL_DEBUG_TYPE_MARKER`、`GL_DEBUG_TYPE_PUSH_GROUP`、`GL_DEBUG_TYPE_POP_GROUP` 或 `GL_DEBUG_TYPE_OTHER` 之一。`severity` 表示消息的严重程度，可以是 `GL_DEBUG_SEVERITY_LOW`、`GL_DEBUG_SEVERITY_MEDIUM`、`GL_DEBUG_SEVERITY_HIGH` 或 `GL_DEBUG_SEVERITY_NOTIFICATION`。`id` 供应用程序自定义使用，可以是任意值。该值将被记录并用于标识该消息。

`length` 包含由 `message` 给出地址的字符数组中的字符计数。如果 `length` 为负，则 `message` 被视为以 null 结尾的字符串。消息的长度，无论是显式指定还是隐含指定，都必须小于或等于实现定义的常量 `GL_MAX_DEBUG_MESSAGE_LENGTH`。

**English original**

`glDebugMessageInsert` inserts a user-supplied message into the debug output queue. `source` specifies the source that will be used to classify the message and must be `GL_DEBUG_SOURCE_APPLICATION` or `GL_DEBUG_SOURCE_THIRD_PARTY`. All other sources are reserved for use by the GL implementation. `type` indicates the type of the message to be inserted and may be one of `GL_DEBUG_TYPE_ERROR`, `GL_DEBUG_TYPE_DEPRECATED_BEHAVIOR`, `GL_DEBUG_TYPE_UNDEFINED_BEHAVIOR`, `GL_DEBUG_TYPE_PORTABILITY`, `GL_DEBUG_TYPE_PERFORMANCE`, `GL_DEBUG_TYPE_MARKER`, `GL_DEBUG_TYPE_PUSH_GROUP`, `GL_DEBUG_TYPE_POP_GROUP`, or `GL_DEBUG_TYPE_OTHER`. `severity` indicates the severity of the message and may be `GL_DEBUG_SEVERITY_LOW`, `GL_DEBUG_SEVERITY_MEDIUM`, `GL_DEBUG_SEVERITY_HIGH` or `GL_DEBUG_SEVERITY_NOTIFICATION`. `id` is available for application defined use and may be any value. This value will be recorded and used to identify the message.

`length` contains a count of the characters in the character array whose address is given in `message`. If `length` is negative then `message` is treated as a null-terminated string. The length of the message, whether specified explicitly or implicitly, must be less than or equal to the implementation defined constant `GL_MAX_DEBUG_MESSAGE_LENGTH`.

## 注意 / Notes

只有当 GL 版本为 4.3 或更高时，`GL_DEBUG_TYPE_MARKER`、`GL_DEBUG_TYPE_PUSH_GROUP`、`GL_DEBUG_TYPE_POP_GROUP` 和 `GL_DEBUG_SEVERITY_NOTIFICATION` 才可用。

**English original**

`GL_DEBUG_TYPE_MARKER`, `GL_DEBUG_TYPE_PUSH_GROUP`, `GL_DEBUG_TYPE_POP_GROUP`, and `GL_DEBUG_SEVERITY_NOTIFICATION` are available only if the GL version is 4.3 or higher.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if any of `source`, `type` or `severity` is not one of the accepted interface types.

`GL_INVALID_VALUE` is generated if the length of the message is greater than the value of `GL_MAX_DEBUG_MESSAGE_LENGTH`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glDebugMessageInsert`](./glDebugMessageInsert.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDebugMessageControl`](../gl-api/glDebugMessageControl.md), [`glDebugMessageCallback`](../gl-api/glDebugMessageCallback.md), [`glGetDebugMessageLog`](../gl-api/glGetDebugMessageLog.md).

---

*Copyright 2013-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
