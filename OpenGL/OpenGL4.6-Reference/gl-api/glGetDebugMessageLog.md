# glGetDebugMessageLog

> **用途 / Purpose**
>
> **中文**：
> 从调试消息日志中检索消息
>
> **EN**：
> retrieve messages from the debug message log

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetDebugMessageLog.xml`)

## 声明 / C Specification

```c
GLuint glGetDebugMessageLog(GLuint count, GLsizei bufSize, GLenum *sources, GLenum *types, GLuint *ids, GLenum *severities, GLsizei *lengths, GLchar *messageLog);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `count` | `GLuint` | The number of debug messages to retrieve from the log. |
| `bufSize` | `GLsizei` | The size of the buffer whose address is given by `messageLog`. |
| `*sources` | `GLenum` | — |
| `*types` | `GLenum` | — |
| `*ids` | `GLuint` | — |
| `*severities` | `GLenum` | — |
| `*lengths` | `GLsizei` | — |
| `*messageLog` | `GLchar` | — |

## 说明 / Description

`glGetDebugMessageLog` 从调试消息日志中检索消息。最多从日志中检索 `count` 条消息。如果 `sources` 不为 NULL，则每条消息的来源被写入该数组的至多 `count` 个元素中。如果 `types` 不为 NULL，则每条消息的类型被写入该数组的至多 `count` 个元素中。如果 `id` 不为 NULL，则每条消息的标识符被写入该数组的至多 `count` 个元素中。如果 `severities` 不为 NULL，则每条消息的严重性被写入该数组的至多 `count` 个元素中。如果 `lengths` 不为 NULL，则每条消息的长度被写入该数组的至多 `count` 个元素中。

`messageLog` 指定一个字符数组的地址，调试消息将被写入该数组。每条消息将从 `messageLog` 的第一个元素开始拼接并追加到该数组上。`bufSize` 指定数组 `messageLog` 的大小。如果某条消息无法放入 `messageLog` 的剩余空间中，则函数终止并返回目前为止已写入的消息数，该值可能为零。

如果 `glGetDebugMessageLog` 返回零，则表示调试日志中不存在消息，或者 `messageLog` 中的空间不足以检索队列中的第一条消息。如果 `messageLog` 为 NULL，则不会写入任何消息，且 `bufSize` 的值被忽略。

**English original**

`glGetDebugMessageLog` retrieves messages from the debug message log. A maximum of `count` messages are retrieved from the log. If `sources` is not NULL then the source of each message is written into up to `count` elements of the array. If `types` is not NULL then the type of each message is written into up to `count` elements of the array. If `id` is not NULL then the identifier of each message is written into up to `count` elements of the array. If `severities` is not NULL then the severity of each message is written into up to `count` elements of the array. If `lengths` is not NULL then the length of each message is written into up to `count` elements of the array.

`messageLog` specifies the address of a character array into which the debug messages will be written. Each message will be concatenated onto the array starting at the first element of `messageLog`. `bufSize` specifies the size of the array `messageLog`. If a message will not fit into the remaining space in `messageLog` then the function terminates and returns the number of messages written so far, which may be zero.

If `glGetDebugMessageLog` returns zero then no messages are present in the debug log, or there was not enough space in `messageLog` to retrieve the first message in the queue. If `messageLog` is NULL then no messages are written and the value of `bufSize` is ignored.

## 注意 / Notes

尽管调试消息可以在非调试上下文中启用，但此类消息的数量和细节可能远逊于调试上下文中的情形。特别地，在非调试上下文中，一个有效的调试消息队列实现可能完全不产生任何消息。

**English original**

Although debug messages may be enabled in a non-debug context, the quantity and detail of such messages may be substantially inferior to those in a debug context. In particular, a valid implementation of the debug message queue in a non-debug context may produce no messages at all.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `count` or `bufSize` is negative.

## 关联查询 / Associated Gets

`glGet` with argument `GL_DEBUG_LOGGED_MESSAGES`

`glGet` with argument `GL_DEBUG_NEXT_LOGGED_MESSAGE_LENGTH`

`glGet` with argument `GL_MAX_DEBUG_MESSAGE_LENGTH`

`glGet` with argument `GL_MAX_DEBUG_LOGGED_MESSAGES`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetDebugMessageLog`](./glGetDebugMessageLog.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDebugMessageInsert`](../gl-api/glDebugMessageInsert.md), [`glDebugMessageCallback`](../gl-api/glDebugMessageCallback.md), [`glDebugMessageControl`](../gl-api/glDebugMessageControl.md).

---

*Copyright 2013-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
