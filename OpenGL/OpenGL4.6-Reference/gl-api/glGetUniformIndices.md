# glGetUniformIndices

> **用途 / Purpose**
>
> **中文**：
> 获取某个命名 uniform 块的索引
>
> **EN**：
> retrieve the index of a named uniform block

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetUniformIndices.xml`)

## 声明 / C Specification

```c
void glGetUniformIndices(GLuint program, GLsizei uniformCount, const GLchar **uniformNames, GLuint *uniformIndices);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the name of a program containing uniforms whose indices to query. |
| `uniformCount` | `GLsizei` | Specifies the number of uniforms whose indices to query. |
| `**uniformNames` | `const GLchar` | — |
| `*uniformIndices` | `GLuint` | — |

## 说明 / Description

`glGetUniformIndices` 获取 `program` 内若干 uniform 的索引。

`program` 必须是程序对象的名称，并且过去必须已针对其调用过 `glLinkProgram` 命令，尽管并不要求 `glLinkProgram` 必须成功。链接可能因为活动 uniform 的数量超出限制而失败。

`uniformCount` 同时表示名称数组 `uniformNames` 中的元素个数，以及可写入 `uniformIndices` 的索引个数。

`uniformNames` 包含一个由 `uniformCount` 个名称字符串组成的列表，用于标识要查询索引的 uniform 名称。对于 `uniformNames` 中的每个名称字符串，分配给该名称的活动 uniform 的索引将被写入 `uniformIndices` 的对应元素。如果 `uniformNames` 中的某个字符串不是活动 uniform 的名称，则特殊值 `GL_INVALID_INDEX` 将被写入 `uniformIndices` 的对应元素。

如果发生错误，则不会向 `uniformIndices` 写入任何内容。

**English original**

`glGetUniformIndices` retrieves the indices of a number of uniforms within `program`.

`program` must be the name of a program object for which the command `glLinkProgram` must have been called in the past, although it is not required that `glLinkProgram` must have succeeded. The link could have failed because the number of active uniforms exceeded the limit.

`uniformCount` indicates both the number of elements in the array of names `uniformNames` and the number of indices that may be written to `uniformIndices`.

`uniformNames` contains a list of `uniformCount` name strings identifying the uniform names to be queried for indices. For each name string in `uniformNames`, the index assigned to the active uniform of that name will be written to the corresponding element of `uniformIndices`. If a string in `uniformNames` is not the name of an active uniform, the special value `GL_INVALID_INDEX` will be written to the corresponding element of `uniformIndices`.

If an error occurs, nothing is written to `uniformIndices`.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated if `program` is not the name of a program object for which `glLinkProgram` has been called in the past.

## 注意 / Notes

只有当 GL 版本为 3.1 或更高时，`glGetUniformIndices` 才可用。

**English original**

`glGetUniformIndices` is available only if the GL version is 3.1 or greater.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetUniformIndices`](./glGetUniformIndices.md) | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGetActiveUniform`](../gl-api/glGetActiveUniform.md), [`glGetActiveUniformName`](../gl-api/glGetActiveUniformName.md), [`glLinkProgram`](../gl-api/glLinkProgram.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
