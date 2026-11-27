# glPushDebugGroup

> **用途 / Purpose**
>
> **中文**：
> 将一个具名的调试组压入命令流
>
> **EN**：
> push a named debug group into the command stream

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glPushDebugGroup.xml`)

## 声明 / C Specification

```c
void glPushDebugGroup(GLenum source, GLuint id, GLsizei length, const char * message);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `source` | `GLenum` | The source of the debug message. |
| `id` | `GLuint` | The identifier of the message. |
| [`length`](../glsl-builtin/length.md) | `GLsizei` | The length of the message to be sent to the debug output stream. |
| `message` | `const char *` | The a string containing the message to be sent to the debug output stream. |

## 说明 / Description

`glPushDebugGroup` 将由字符串 `message` 描述的调试组压入命令流。`id` 的值指定所生成消息的 ID。参数 `length` 包含 `message` 中的字符数。如果 `length` 为负，则隐含 `message` 是一个以空字符结尾的字符串。该消息具有指定的 `source` 和 `id`、类型 `GL_DEBUG_TYPE_PUSH_GROUP` 以及严重级别 `GL_DEBUG_SEVERITY_NOTIFICATION`。GL 会在调试组栈的顶部压入一个新的调试组，它继承此前位于调试组栈顶部的那个调试组对调试输出量级的控制权。由于调试组是严格分层的，因此对调试输出量级的任何额外控制都只在活动调试组以及压入活动调试组之上的调试组内生效。

**English original**

`glPushDebugGroup` pushes a debug group described by the string `message` into the command stream. The value of `id` specifies the ID of messages generated. The parameter `length` contains the number of characters in `message`. If `length` is negative, it is implied that `message` contains a null terminated string. The message has the specified `source` and `id`, the `type` `GL_DEBUG_TYPE_PUSH_GROUP`, and `severity` `GL_DEBUG_SEVERITY_NOTIFICATION`. The GL will put a new debug group on top of the debug group stack which inherits the control of the volume of debug output of the debug group previously residing on the top of the debug group stack. Because debug groups are strictly hierarchical, any additional control of the debug output volume will only apply within the active debug group and the debug groups pushed on top of the active debug group.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if the value of `source` is neither `GL_DEBUG_SOURCE_APPLICATION` nor `GL_DEBUG_SOURCE_THIRD_PARTY`.

`GL_INVALID_VALUE` is generated if `length` is negative and the number of characters in `message`, excluding the null-terminator, is not less than the value of `GL_MAX_DEBUG_MESSAGE_LENGTH`.

## 关联查询 / Associated Gets

`glGet` with argument `GL_MAX_DEBUG_MESSAGE_LENGTH`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glPushDebugGroup`](./glPushDebugGroup.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glPopDebugGroup`](../gl-api/glPopDebugGroup.md), [`glObjectLabel`](../gl-api/glObjectLabel.md), [`glObjectPtrLabel`](../gl-api/glObjectPtrLabel.md).

---

*Copyright 2013-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
