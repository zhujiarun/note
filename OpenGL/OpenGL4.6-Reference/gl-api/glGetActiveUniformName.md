# glGetActiveUniformName

> **用途 / Purpose**
>
> **中文**：
> 查询活动 uniform 的名称
>
> **EN**：
> query the name of an active uniform

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetActiveUniformName.xml`)

## 声明 / C Specification

```c
void glGetActiveUniformName(GLuint program, GLuint uniformIndex, GLsizei bufSize, GLsizei *length, GLchar *uniformName);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the program containing the active uniform index `uniformIndex`. |
| `uniformIndex` | `GLuint` | Specifies the index of the active uniform whose name to query. |
| `bufSize` | `GLsizei` | Specifies the size of the buffer, in units of GLchar, of the buffer whose address is specified in `uniformName`. |
| `*length` | `GLsizei` | — |
| `*uniformName` | `GLchar` | — |

## 说明 / Description

`glGetActiveUniformName` 返回 `program` 中 `uniformIndex` 处活动 uniform 的名称。如果 `uniformName` 不为 NULL，则最多 `bufSize` 个字符（包含 nul 终止符）将被写入地址由 `uniformName` 指定的数组中。如果 `length` 不为 NULL，则写入（或本应写入）`uniformName` 的字符数（不含 nul 终止符）将被置于地址由 `length` 指定的变量中。如果 `length` 为 NULL，则不返回长度。`program` 中最长 uniform 名称的长度由 `GL_ACTIVE_UNIFORM_MAX_LENGTH` 的值给出，可以用 `glGetProgram` 查询。

如果 `glGetActiveUniformName` 未成功，则不会向 `length` 或 `uniformName` 写入任何内容。

`program` 必须是某个程序的名称，且过去必须已对该程序发出过命令 `glLinkProgram`。不要求 `program` 已成功链接。链接可能因为活动 uniform 的数量超出限制而失败。

`uniformIndex` 必须是程序 `program` 的一个活动 uniform 索引，取值范围从零到 `GL_ACTIVE_UNIFORMS` 的值减一。`GL_ACTIVE_UNIFORMS` 的值可以用 `glGetProgram` 查询。

**English original**

`glGetActiveUniformName` returns the name of the active uniform at `uniformIndex` within `program`. If `uniformName` is not NULL, up to `bufSize` characters (including a nul-terminator) will be written into the array whose address is specified by `uniformName`. If `length` is not NULL, the number of characters that were (or would have been) written into `uniformName` (not including the nul-terminator) will be placed in the variable whose address is specified in `length`. If `length` is NULL, no length is returned. The length of the longest uniform name in `program` is given by the value of `GL_ACTIVE_UNIFORM_MAX_LENGTH`, which can be queried with `glGetProgram`.

If `glGetActiveUniformName` is not successful, nothing is written to `length` or `uniformName`.

`program` must be the name of a program for which the command `glLinkProgram` has been issued in the past. It is not necessary for `program` to have been linked successfully. The link could have failed because the number of active uniforms exceeded the limit.

`uniformIndex` must be an active uniform index of the program `program`, in the range zero to the value of `GL_ACTIVE_UNIFORMS` minus one. The value of `GL_ACTIVE_UNIFORMS` can be queried with `glGetProgram`.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `uniformIndex` is greater than or equal to the value of `GL_ACTIVE_UNIFORMS`.

`GL_INVALID_VALUE` is generated if `bufSize` is negative.

`GL_INVALID_VALUE` is generated if `program` is not the name of a program object for which `glLinkProgram` has been issued.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetActiveUniformName`](./glGetActiveUniformName.md) | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGetActiveUniform`](../gl-api/glGetActiveUniform.md), [`glGetUniformIndices`](../gl-api/glGetUniformIndices.md), [`glGetProgram`](../gl-api/glGetProgram.md), [`glLinkProgram`](../gl-api/glLinkProgram.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
