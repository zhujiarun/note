# glGetUniformBlockIndex

> **用途 / Purpose**
>
> **中文**：
> 获取具名 uniform 块的索引
>
> **EN**：
> retrieve the index of a named uniform block

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetUniformBlockIndex.xml`)

## 声明 / C Specification

```c
GLuint glGetUniformBlockIndex(GLuint program, const GLchar *uniformBlockName);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the name of a program containing the uniform block. |
| `*uniformBlockName` | `const GLchar` | — |

## 说明 / Description

`glGetUniformBlockIndex` 获取 `program` 内某个 uniform 块的索引。

`program` 必须是一个程序对象的名称，此前必须已对该程序对象调用过 `glLinkProgram` 命令，尽管并不要求 `glLinkProgram` 成功。链接失败可能是因为处于活动状态的 uniform 数量超出了限制。

`uniformBlockName` 必须包含一个以零结尾的字符串，用于指定该 uniform 块的名称。

`glGetUniformBlockIndex` 返回 `program` 中名为 `uniformBlockName` 的 uniform 块的 uniform 块索引。如果 `uniformBlockName` 未标识 `program` 的某个处于活动状态的 uniform 块，则 `glGetUniformBlockIndex` 返回特殊标识符 `GL_INVALID_INDEX`。程序中各处于活动状态的 uniform 块的索引按连续顺序分配，从零开始。

**English original**

`glGetUniformBlockIndex` retrieves the index of a uniform block within `program`.

`program` must be the name of a program object for which the command `glLinkProgram` must have been called in the past, although it is not required that `glLinkProgram` must have succeeded. The link could have failed because the number of active uniforms exceeded the limit.

`uniformBlockName` must contain a nul-terminated string specifying the name of the uniform block.

`glGetUniformBlockIndex` returns the uniform block index for the uniform block named `uniformBlockName` of `program`. If `uniformBlockName` does not identify an active uniform block of `program`, `glGetUniformBlockIndex` returns the special identifier, `GL_INVALID_INDEX`. Indices of the active uniform blocks of a program are assigned in consecutive order, beginning with zero.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated if `program` is not the name of a program object for which `glLinkProgram` has been called in the past.

## 注意 / Notes

只有当 GL 版本为 3.1 或更高时，`glGetUniformBlockIndex` 才可用。

**English original**

`glGetUniformBlockIndex` is available only if the GL version is 3.1 or greater.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetUniformBlockIndex`](./glGetUniformBlockIndex.md) | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGetActiveUniformBlockName`](../gl-api/glGetActiveUniformBlockName.md), [`glGetActiveUniformBlock`](../gl-api/glGetActiveUniformBlock.md), [`glLinkProgram`](../gl-api/glLinkProgram.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
