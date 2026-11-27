# glDeleteSync

> **用途 / Purpose**
>
> **中文**：
> 删除一个同步对象
>
> **EN**：
> delete a sync object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glDeleteSync.xml`)

## 声明 / C Specification

```c
void glDeleteSync(GLsync sync);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sync` | `GLsync` | The sync object to be deleted. |

## 说明 / Description

`glDeleteSync` 删除由 `sync` 指定的同步对象。如果与所指定同步对象相对应的栅栏命令已经完成，或者没有 `glWaitSync` 或 `glClientWaitSync` 命令正在阻塞于 `sync`，则该对象被立即删除。否则，`sync` 将被标记为待删除，并会在它不再与任何栅栏命令相关联、且不再阻塞任何 `glWaitSync` 或 `glClientWaitSync` 命令时被删除。无论在哪种情况下，在 `glDeleteSync` 返回之后，名称 `sync` 即失效，不能再用于引用该同步对象。

`glDeleteSync` 会静默忽略值为零的 `sync`。

**English original**

`glDeleteSync` deletes the sync object specified by `sync`. If the fence command corresponding to the specified sync object has completed, or if no `glWaitSync` or `glClientWaitSync` commands are blocking on `sync`, the object is deleted immediately. Otherwise, `sync` is flagged for deletion and will be deleted when it is no longer associated with any fence command and is no longer blocking any `glWaitSync` or `glClientWaitSync` command. In either case, after `glDeleteSync` returns, the name `sync` is invalid and can no longer be used to refer to the sync object.

`glDeleteSync` will silently ignore a `sync` value of zero.

## 注意 / Notes

`glSync` 仅在 GL 版本为 3.2 或更高，或者支持 ARB_sync 扩展时才受支持。

**English original**

`glSync` is only supported if the GL version is 3.2 or greater, or if the ARB_sync extension is supported.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `sync` is neither zero or the name of a sync object.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glDeleteSync`](./glDeleteSync.md) | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glFenceSync`](../gl-api/glFenceSync.md), [`glWaitSync`](../gl-api/glWaitSync.md), [`glClientWaitSync`](../gl-api/glClientWaitSync.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
