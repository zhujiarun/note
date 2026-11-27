# glWaitSync

> **用途 / Purpose**
>
> **中文**：
> 指示 GL 服务器阻塞，直到指定的同步对象变为已置位状态
>
> **EN**：
> instruct the GL server to block until the specified sync object becomes signaled

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glWaitSync.xml`)

## 声明 / C Specification

```c
void glWaitSync(GLsync sync, GLbitfield flags, GLuint64 timeout);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sync` | `GLsync` | Specifies the sync object whose status to wait on. |
| `flags` | `GLbitfield` | A bitfield controlling the command flushing behavior. `flags` may be zero. |
| `timeout` | `GLuint64` | Specifies the timeout that the server should wait before continuing. `timeout` must be `GL_TIMEOUT_IGNORED`. |

## 说明 / Description

`glWaitSync` 使 GL 服务器阻塞并等待，直到 `sync` 变为已置位状态。`sync` 是要等待的现有同步对象的名称。`flags` 和 `timeout` 目前未被使用，必须分别被设置为零和特殊值 `GL_TIMEOUT_IGNORED`（`flags` 和 `timeout` 是为同步对象能力未来可能引入的扩展而预留的占位符。它们必须具有这些保留值，以便现有调用 `glWaitSync` 的代码在存在此类扩展时仍能正确工作。）。`glWaitSync` 的等待时间绝不会超过一个由实现决定的超时值。该超时值以纳秒计的持续时间可通过带参数 `GL_MAX_SERVER_WAIT_TIMEOUT` 调用 `glGet` 来查询。目前没有办法确定 `glWaitSync` 解除阻塞是因为超时到期，还是因为被等待的同步对象已被置位。

如果发生错误，`glWaitSync` 不会使 GL 服务器阻塞。

**English original**

`glWaitSync` causes the GL server to block and wait until `sync` becomes signaled. `sync` is the name of an existing sync object upon which to wait. `flags` and `timeout` are currently not used and must be set to zero and the special value `GL_TIMEOUT_IGNORED`, respectively (`flags` and `timeout` are placeholders for anticipated future extensions of sync object capabilities. They must have these reserved values in order that existing code calling `glWaitSync` operate properly in the presence of such extensions.). `glWaitSync` will always wait no longer than an implementation-dependent timeout. The duration of this timeout in nanoseconds may be queried by calling `glGet` with the parameter `GL_MAX_SERVER_WAIT_TIMEOUT`. There is currently no way to determine whether `glWaitSync` unblocked because the timeout expired or because the sync object being waited on was signaled.

If an error occurs, `glWaitSync` does not cause the GL server to block.

## 注意 / Notes

`glWaitSync` 仅在 GL 版本为 3.2 或更高时才可用。

**English original**

`glWaitSync` is available only if the GL version is 3.2 or higher.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `sync` is not the name of a sync object.

`GL_INVALID_VALUE` is generated if `flags` is not zero.

`GL_INVALID_VALUE` is generated if `timeout` is not `GL_TIMEOUT_IGNORED`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glWaitSync`](./glWaitSync.md) | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glFenceSync`](../gl-api/glFenceSync.md), [`glClientWaitSync`](../gl-api/glClientWaitSync.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
