# glClientWaitSync

> **用途 / Purpose**
>
> **中文**：
> 阻塞并等待同步对象进入已置位状态
>
> **EN**：
> block and wait for a sync object to become signaled

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glClientWaitSync.xml`)

## 声明 / C Specification

```c
GLenum glClientWaitSync(GLsync sync, GLbitfield flags, GLuint64 timeout);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sync` | `GLsync` | The sync object whose status to wait on. |
| `flags` | `GLbitfield` | A bitfield controlling the command flushing behavior. `flags` may be `GL_SYNC_FLUSH_COMMANDS_BIT`. |
| `timeout` | `GLuint64` | The timeout, specified in nanoseconds, for which the implementation should wait for `sync` to become signaled. |

## 说明 / Description

`glClientWaitSync` 使客户端阻塞并等待由 `sync` 指定的同步对象进入已置位状态。如果在调用 `glClientWaitSync` 时 `sync` 已置位，则 `glClientWaitSync` 立即返回；否则它将阻塞并等待至多 `timeout` 纳秒，以等待 `sync` 进入已置位状态。

返回值是四个状态值之一：`GL_ALREADY_SIGNALED` 表示在调用 `glClientWaitSync` 时 `sync` 已置位。`GL_TIMEOUT_EXPIRED` 表示至少经过了 `timeout` 纳秒而 `sync` 仍未置位。`GL_CONDITION_SATISFIED` 表示在超时到期之前 `sync` 已置位。`GL_WAIT_FAILED` 表示发生了错误。此外，还会生成一个 OpenGL 错误。

**English original**

`glClientWaitSync` causes the client to block and wait for the sync object specified by `sync` to become signaled. If `sync` is signaled when `glClientWaitSync` is called, `glClientWaitSync` returns immediately, otherwise it will block and wait for up to `timeout` nanoseconds for `sync` to become signaled.

The return value is one of four status values: `GL_ALREADY_SIGNALED` indicates that `sync` was signaled at the time that `glClientWaitSync` was called. `GL_TIMEOUT_EXPIRED` indicates that at least `timeout` nanoseconds passed and `sync` did not become signaled. `GL_CONDITION_SATISFIED` indicates that `sync` was signaled before the timeout expired. `GL_WAIT_FAILED` indicates that an error occurred. Additionally, an OpenGL error will be generated.

## 注意 / Notes

`glClientWaitSync` 仅在 GL 版本为 3.2 或更高时才可用。

**English original**

`glClientWaitSync` is available only if the GL version is 3.2 or greater.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `sync` is not the name of an existing sync object.

`GL_INVALID_VALUE` is generated if `flags` contains any unsupported flag.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glClientWaitSync`](./glClientWaitSync.md) | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glFenceSync`](../gl-api/glFenceSync.md), [`glIsSync`](../gl-api/glIsSync.md) [`glWaitSync`](../gl-api/glWaitSync.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
