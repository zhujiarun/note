# glDebugMessageCallback

> **用途 / Purpose**
>
> **中文**：
> 指定一个用于接收来自 GL 的调试消息的回调函数
>
> **EN**：
> specify a callback to receive debugging messages from the GL

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glDebugMessageCallback.xml`)

## 声明 / C Specification

```c
void glDebugMessageCallback(DEBUGPROC callback, const void * userParam);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `callback` | `DEBUGPROC` | The address of a callback function that will be called when a debug message is generated. |
| `userParam` | `const void *` | A user supplied pointer that will be passed on each invocation of `callback`. |

## 说明 / Description

`glDebugMessageCallback` 将当前的调试输出回调函数设置为 `callback` 中给出地址的函数。该回调函数应当具有以下原型（C 语言中），或者以其他方式与这样的原型兼容：

```c
        typedef void (APIENTRY *DEBUGPROC)(GLenum source,
            GLenum type,
            GLuint id,
            GLenum severity,
            GLsizei length,
            const GLchar *message,
            const void *userParam);
```

该函数被定义为与 GL API 函数具有相同的调用约定。在大多数情况下它被定义为 APIENTRY，尽管它会随平台、语言和编译器的不同而有所变化。

每次生成调试消息时，都会调用调试回调函数，传入与该消息关联的 `source`、`type`、`id` 和 `severity`，并且 `length` 被设置为该调试消息的长度，其字符字符串位于 `message` 所指向的数组中。`userParam` 将被设置为最近一次调用 `glDebugMessageCallback` 时在 `userParam` 参数中传入的值。

**English original**

`glDebugMessageCallback` sets the current debug output callback function to the function whose address is given in `callback`. The callback function should have the following prototype (in C), or be otherwise compatible with such a prototype:

```c
        typedef void (APIENTRY *DEBUGPROC)(GLenum source,
            GLenum type,
            GLuint id,
            GLenum severity,
            GLsizei length,
            const GLchar *message,
            const void *userParam);
```

This function is defined to have the same calling convention as the GL API functions. In most cases this is defined as APIENTRY, although it will vary depending on platform, language and compiler.

Each time a debug message is generated the debug callback function will be invoked with `source`, `type`, `id`, and `severity` associated with the message, and `length` set to the length of debug message whose character string is in the array pointed to by `message`. `userParam` will be set to the value passed in the `userParam` parameter to the most recent call to `glDebugMessageCallback`.

## 注意 / Notes

当 GL 被远程使用时，服务端可能无法在客户端的地址空间中调用函数。在这种情况下，回调函数可能不会被调用，用户应通过调用 `glGetDebugMessageLog` 从上下文的调试消息日志中获取调试消息。

**English original**

When the GL is in use remotely, the server may not be able to call functions in the client's address space. In such cases, the callback function may not be invoked and the user should retrieve debug messages from the context's debug message log by calling `glGetDebugMessageLog`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glDebugMessageCallback`](./glDebugMessageCallback.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDebugMessageControl`](../gl-api/glDebugMessageControl.md), [`glDebugMessageInsert`](../gl-api/glDebugMessageInsert.md), [`glGetDebugMessageLog`](../gl-api/glGetDebugMessageLog.md).

---

*Copyright 2013-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
