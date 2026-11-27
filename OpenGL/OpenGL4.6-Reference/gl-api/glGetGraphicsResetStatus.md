# glGetGraphicsResetStatus

> **用途 / Purpose**
>
> **中文**：
> 检查渲染上下文是否因软件或硬件问题而丢失
>
> **EN**：
> check if the rendering context has not been lost due to software or hardware issues

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetGraphicsResetStatus.xml`)

## 声明 / C Specification

```c
GLenum glGetGraphicsResetStatus(void);
```

## 说明 / Description

某些事件会导致 GL 上下文发生重置。这类重置会使所有上下文状态丢失，并要求应用程序重新创建受影响上下文中的所有对象。

`glGetGraphicsResetStatus` 可以返回以下常量之一：

**GL_NO_ERROR** — 表示自上次调用以来 GL 上下文一直未处于重置状态。

**GL_GUILTY_CONTEXT_RESET** — 表示检测到了一次可归因于当前 GL 上下文的重置。

**GL_INNOCENT_CONTEXT_RESET** — 表示检测到了一次不可归因于当前 GL 上下文的重置。

**GL_UNKNOWN_CONTEXT_RESET** — 表示检测到了一次原因不明的图形重置。

如果返回的重置状态不是 `GL_NO_ERROR`，而后续调用返回 `GL_NO_ERROR`，则说明上下文重置已被遇到并已完成。如果反复返回某个重置状态，则上下文可能正处于重置过程中。

重置通知行为在创建上下文时确定，可通过使用符号常量 `GL_RESET_NOTIFICATION_STRATEGY` 调用 `GetIntegerv` 进行查询。

如果重置通知行为是 `GL_NO_RESET_NOTIFICATION`，则实现永远不会传递重置事件的通知，并且 `glGetGraphicsResetStatus` 将始终返回 `GL_NO_ERROR`。

如果该行为是 `GL_LOSE_CONTEXT_ON_RESET`，则一次图形重置将导致所有上下文状态丢失，需要重新创建所有相关对象。在这种情况下，`glGetGraphicsResetStatus` 可能返回上述任一值。

如果某个上下文中发生图形重置通知，则所有与该上下文共享对象的其他上下文也必须同样收到通知。

在一个上下文上发生图形重置之后，该上下文（或与之共享的任何上下文）上后续执行的 GL 命令将生成 `GL_CONTEXT_LOST` 错误。此类命令不会产生副作用（特别地，它们不会为查询结果修改通过指针传入的内存），也不会无限期阻塞或导致应用程序终止。此行为有两个重要例外：

`glGetError` 和 `glGetGraphicsResetStatus` 在图形重置之后表现正常，以便应用程序能够确定已经发生了重置，以及何时可以安全地销毁并重新创建上下文。任何可能使轮询式应用程序无限期阻塞的命令都会生成 `GL_CONTEXT_LOST` 错误，但同时也会向应用程序返回一个表示完成的值。这类命令包括：pname 为 `GL_SYNC_STATUS` 的 `glGetSynciv`，它忽略其他参数并在 `values` 中返回 `GL_SIGNALED`。pname 为 `GL_QUERY_RESULT_AVAILABLE` 的 `glGetQueryObjectuiv`，它忽略其他参数并在 `params` 中返回 `TRUE`。

**English original**

Certain events can result in a reset of the GL context. Such a reset causes all context state to be lost and requires the application to recreate all objects in the affected context.

`glGetGraphicsResetStatus` can return one of the following constants:

**GL_NO_ERROR** — Indicates that the GL context has not been in a reset state since the last call.

**GL_GUILTY_CONTEXT_RESET** — Indicates that a reset has been detected that is attributable to the current GL context.

**GL_INNOCENT_CONTEXT_RESET** — Indicates a reset has been detected that is not attributable to the current GL context.

**GL_UNKNOWN_CONTEXT_RESET** — Indicates a detected graphics reset whose cause is unknown.

If a reset status other than `GL_NO_ERROR` is returned and subsequent calls return `GL_NO_ERROR`, the context reset was encountered and completed. If a reset status is repeatedly returned, the context may be in the process of resetting.

Reset notification behavior is determined at context creation time, and may be queried by calling `GetIntegerv` with the symbolic constant `GL_RESET_NOTIFICATION_STRATEGY`.

If the reset notification behavior is `GL_NO_RESET_NOTIFICATION`, then the implementation will never deliver notification of reset events, and `glGetGraphicsResetStatus` will always return `GL_NO_ERROR`.

If the behavior is `GL_LOSE_CONTEXT_ON_RESET`, a graphics reset will result in the loss of all context state, requiring the recreation of all associated objects. In this case `glGetGraphicsResetStatus` may return any of the values described above.

If a graphics reset notification occurs in a context, a notification must also occur in all other contexts which share objects with that context.

After a graphics reset has occurred on a context, subsequent GL commands on that context (or any context which shares with that context) will generate a `GL_CONTEXT_LOST` error. Such commands will not have side effects (in particular, they will not modify memory passed by pointer for query results), and will not block indefinitely or cause termination of the application. There are two important exceptions to this behavior:

`glGetError` and `glGetGraphicsResetStatus` behave normally following a graphics reset, so that the application can determine a reset has occurred, and when it is safe to destroy and re-create the context. Any commands which might cause a polling application to block indefinitely will generate a `GL_CONTEXT_LOST` error, but will also return a value indicating completion to the application. Such commands include: `glGetSynciv` with pname `GL_SYNC_STATUS` ignores the other parameters and returns `GL_SIGNALED` in `values`. `glGetQueryObjectuiv` with pname `GL_QUERY_RESULT_AVAILABLE` ignores the other parameters and returns `TRUE` in `params`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetGraphicsResetStatus`](./glGetGraphicsResetStatus.md) | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glGetError`](../gl-api/glGetError.md) `glGetIntegerv`, `glGetQueryObjectuiv` `glGetSynciv`

---

*Copyright 2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
