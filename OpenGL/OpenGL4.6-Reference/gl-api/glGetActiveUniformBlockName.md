# glGetActiveUniformBlockName

> **用途 / Purpose**
>
> **中文**：
> 获取活动一致块的名称
>
> **EN**：
> retrieve the name of an active uniform block

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetActiveUniformBlockName.xml`)

## 声明 / C Specification

```c
void glGetActiveUniformBlockName(GLuint program, GLuint uniformBlockIndex, GLsizei bufSize, GLsizei *length, GLchar *uniformBlockName);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the name of a program containing the uniform block. |
| `uniformBlockIndex` | `GLuint` | Specifies the index of the uniform block within `program`. |
| `bufSize` | `GLsizei` | Specifies the size of the buffer addressed by `uniformBlockName`. |
| `*length` | `GLsizei` | — |
| `*uniformBlockName` | `GLchar` | — |

## 说明 / Description

`glGetActiveUniformBlockName` 获取 `program` 中 `uniformBlockIndex` 处的活动一致块的名称。

`program` 必须是程序对象的名称，并且过去必须已经调用过 `glLinkProgram` 命令，尽管并不要求 `glLinkProgram` 必须成功。链接可能因为活动一致变量数量超出限制而失败。

`uniformBlockIndex` 是 `program` 的一个活动一致块索引，并且必须小于 `GL_ACTIVE_UNIFORM_BLOCKS` 的值。

成功后，由 `unifomBlockIndex` 标识的一致块的名称被返回到 `uniformBlockName` 中。该名称以 null 结尾。实际写入 `uniformBlockName` 的字符数（不含 null 结尾符）通过 `length` 返回。如果 `length` 为 NULL，则不返回长度。

`bufSize` 包含将被写入 `uniformBlockName` 的最大字符数（含 null 结尾符）。

如果发生错误，则不会向 `uniformBlockName` 或 `length` 写入任何内容。

**English original**

`glGetActiveUniformBlockName` retrieves the name of the active uniform block at `uniformBlockIndex` within `program`.

`program` must be the name of a program object for which the command `glLinkProgram` must have been called in the past, although it is not required that `glLinkProgram` must have succeeded. The link could have failed because the number of active uniforms exceeded the limit.

`uniformBlockIndex` is an active uniform block index of `program`, and must be less than the value of `GL_ACTIVE_UNIFORM_BLOCKS`.

Upon success, the name of the uniform block identified by `unifomBlockIndex` is returned into `uniformBlockName`. The name is nul-terminated. The actual number of characters written into `uniformBlockName`, excluding the nul terminator, is returned in `length`. If `length` is NULL, no length is returned.

`bufSize` contains the maximum number of characters (including the nul terminator) that will be written into `uniformBlockName`.

If an error occurs, nothing will be written to `uniformBlockName` or `length`.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated if `program` is not the name of a program object for which `glLinkProgram` has been called in the past.

`GL_INVALID_VALUE` is generated if `uniformBlockIndex` is greater than or equal to the value of `GL_ACTIVE_UNIFORM_BLOCKS` or is not the index of an active uniform block in `program`.

## 注意 / Notes

`glGetActiveUniformBlockName` 仅在 GL 版本为 3.1 或更高时才可用。

**English original**

`glGetActiveUniformBlockName` is available only if the GL version is 3.1 or greater.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetActiveUniformBlockName`](./glGetActiveUniformBlockName.md) | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGetActiveUniformBlock`](../gl-api/glGetActiveUniformBlock.md), [`glGetUniformBlockIndex`](../gl-api/glGetUniformBlockIndex.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
