# glGetSynciv

> **用途 / Purpose**
>
> **中文**：
> 查询同步对象的属性
>
> **EN**：
> query the properties of a sync object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetSynciv.xml`)

## 声明 / C Specification

```c
void glGetSynciv(GLsync sync, GLenum pname, GLsizei bufSize, GLsizei *length, GLint *values);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sync` | `GLsync` | Specifies the sync object whose properties to query. |
| `pname` | `GLenum` | Specifies the parameter whose value to retrieve from the sync object specified in `sync`. |
| `bufSize` | `GLsizei` | Specifies the size of the buffer whose address is given in `values`. |
| `*length` | `GLsizei` | — |
| `*values` | `GLint` | — |

## 说明 / Description

`glGetSynciv` 检索同步对象的属性。`sync` 指定要检索其属性的同步对象的名称。

成功时，`glGetSynciv` 将 `values` 中至多 `bufSize` 个整数替换为被查询对象相应的属性值。实际被替换的整数个数在 `length` 所指定地址的变量中返回。如果 `length` 为 NULL，则不返回长度。

如果 `pname` 为 `GL_OBJECT_TYPE`，则 `values` 中放入一个表示该同步对象具体类型的值。唯一受支持的类型是 `GL_SYNC_FENCE`。

如果 `pname` 为 `GL_SYNC_STATUS`，则 `values` 中放入一个表示同步对象状态（`GL_SIGNALED` 或 `GL_UNSIGNALED`）的值。

如果 `pname` 为 `GL_SYNC_CONDITION`，则 `values` 中放入一个表示同步对象条件的值。唯一受支持的条件是 `GL_SYNC_GPU_COMMANDS_COMPLETE`。

如果 `pname` 为 `GL_SYNC_FLAGS`，则 `values` 中放入一个表示创建该同步对象时所使用标志的值。目前不支持任何标志（预计 `flags` 将用于同步对象的后续扩展中）。

如果发生错误，则不会向 `values` 或 `length` 写入任何内容。

**English original**

`glGetSynciv` retrieves properties of a sync object. `sync` specifies the name of the sync object whose properties to retrieve.

On success, `glGetSynciv` replaces up to `bufSize` integers in `values` with the corresponding property values of the object being queried. The actual number of integers replaced is returned in the variable whose address is specified in `length`. If `length` is NULL, no length is returned.

If `pname` is `GL_OBJECT_TYPE`, a single value representing the specific type of the sync object is placed in `values`. The only type supported is `GL_SYNC_FENCE`.

If `pname` is `GL_SYNC_STATUS`, a single value representing the status of the sync object (`GL_SIGNALED` or `GL_UNSIGNALED`) is placed in `values`.

If `pname` is `GL_SYNC_CONDITION`, a single value representing the condition of the sync object is placed in `values`. The only condition supported is `GL_SYNC_GPU_COMMANDS_COMPLETE`.

If `pname` is `GL_SYNC_FLAGS`, a single value representing the flags with which the sync object was created is placed in `values`. No flags are currently supported (`flags` is expected to be used in future extensions to the sync objects.).

If an error occurs, nothing will be written to `values` or `length`.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `sync` is not the name of a sync object.

`GL_INVALID_ENUM` is generated if `pname` is not one of the accepted tokens.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetSynciv` | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glFenceSync`](../gl-api/glFenceSync.md), [`glWaitSync`](../gl-api/glWaitSync.md), [`glClientWaitSync`](../gl-api/glClientWaitSync.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
