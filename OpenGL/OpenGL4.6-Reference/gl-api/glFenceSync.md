# glFenceSync

> **用途 / Purpose**
>
> **中文**：
> 创建一个新的同步对象并将其插入 GL 命令流
>
> **EN**：
> create a new sync object and insert it into the GL command stream

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glFenceSync.xml`)

## 声明 / C Specification

```c
GLsync glFenceSync(GLenum condition, GLbitfield flags);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `condition` | `GLenum` | Specifies the condition that must be met to set the sync object's state to signaled. `condition` must be `GL_SYNC_GPU_COMMANDS_COMPLETE`. |
| `flags` | `GLbitfield` | Specifies a bitwise combination of flags controlling the behavior of the sync object. No flags are presently defined for this operation and `flags` must be zero. (`flags` is a placeholder for anticipated future extensions of fence sync object capabilities.) |

## 说明 / Description

`glFenceSync` 创建一个新的围栏同步对象，将一条围栏命令插入 GL 命令流并将其与该同步对象关联起来，同时返回一个与该同步对象对应的非零名称。

当同步对象所指定的 `condition` 被该围栏命令满足时，该同步对象由 GL 发出信号，从而使任何在 `sync` 上阻塞的 `glWaitSync`、`glClientWaitSync` 命令解除阻塞。`glFenceSync` 或相关围栏命令的执行都不会影响任何其他状态。

`condition` 必须为 `GL_SYNC_GPU_COMMANDS_COMPLETE`。该条件由与该同步对象对应的围栏命令以及同一命令流中所有先前命令的完成来满足。只有当这些命令对 GL 客户端和服务器状态以及帧缓冲的所有影响都完全实现之后，该同步对象才会被发出信号。注意，围栏命令的完成发生在对应同步对象的状态被改变之后，但在围栏命令完成之前，等待该同步对象的命令可能仍不会解除阻塞。

**English original**

`glFenceSync` creates a new fence sync object, inserts a fence command into the GL command stream and associates it with that sync object, and returns a non-zero name corresponding to the sync object.

When the specified `condition` of the sync object is satisfied by the fence command, the sync object is signaled by the GL, causing any `glWaitSync`, `glClientWaitSync` commands blocking in `sync` to unblock. No other state is affected by `glFenceSync` or by the execution of the associated fence command.

`condition` must be `GL_SYNC_GPU_COMMANDS_COMPLETE`. This condition is satisfied by completion of the fence command corresponding to the sync object and all preceding commands in the same command stream. The sync object will not be signaled until all effects from these commands on GL client and server state and the framebuffer are fully realized. Note that completion of the fence command occurs once the state of the corresponding sync object has been changed, but commands waiting on that sync object may not be unblocked until after the fence command completes.

## 注意 / Notes

只有当 GL 版本为 3.2 或更高，或者支持 ARB_sync 扩展时，才支持 `glFenceSync`。

**English original**

`glFenceSync` is only supported if the GL version is 3.2 or greater, or if the ARB_sync extension is supported.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `condition` is not `GL_SYNC_GPU_COMMANDS_COMPLETE`.

`GL_INVALID_VALUE` is generated if `flags` is not zero.

Additionally, if `glFenceSync` fails, it will return zero.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glFenceSync`](./glFenceSync.md) | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDeleteSync`](../gl-api/glDeleteSync.md), [`glGetSync`](../gl-api/glGetSync.md), [`glWaitSync`](../gl-api/glWaitSync.md), [`glClientWaitSync`](../gl-api/glClientWaitSync.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
