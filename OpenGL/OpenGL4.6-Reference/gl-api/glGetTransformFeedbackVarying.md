# glGetTransformFeedbackVarying

> **用途 / Purpose**
>
> **中文**：
> 获取为变换反馈选择的 varying 变量的信息
>
> **EN**：
> retrieve information about varying variables selected for transform feedback

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetTransformFeedbackVarying.xml`)

## 声明 / C Specification

```c
void glGetTransformFeedbackVarying(GLuint program, GLuint index, GLsizei bufSize, GLsizei *length, GLsizei *size, GLenum *type, char *name);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | The name of the target program object. |
| `index` | `GLuint` | The index of the varying variable whose information to retrieve. |
| `bufSize` | `GLsizei` | The maximum number of characters, including the null terminator, that may be written into `name`. |
| `*length` | `GLsizei` | — |
| `*size` | `GLsizei` | — |
| `*type` | `GLenum` | — |
| `*name` | `char` | — |

## 说明 / Description

通过调用 `glGetTransformFeedbackVarying` 可以获取已链接程序中将在变换反馈期间被捕获的那组 varying 变量的信息。`glGetTransformFeedbackVarying` 提供由 `index` 选中的 varying 变量的信息。`index` 为 0 时选中传给 `glTransformFeedbackVaryings` 的 `varyings` 数组中指定的第一个 varying 变量；`index` 为 `GL_TRANSFORM_FEEDBACK_VARYINGS` 的值减一时选中最后一个这样的变量。

所选 varying 的名称以 null 结尾的字符串形式返回到 `name` 中。实际写入 `name` 的字符数（不含 null 终止符）返回到 `length` 中。如果 `length` 为 NULL，则不返回长度。允许写入 `name` 的最大字符数（包含 null 终止符）由 `bufSize` 指定。

program 中最长 varying 名称的长度由 `GL_TRANSFORM_FEEDBACK_VARYING_MAX_LENGTH` 给出，可以用 `glGetProgram` 查询。

对于所选的 varying 变量，其类型返回到 `type` 中。该 varying 的大小返回到 `size` 中。`size` 中的值以 `type` 中返回的类型为单位。返回的类型可以是 `glGetActiveAttrib` 返回的任何标量、向量或矩阵属性类型。如果发生错误，则返回参数 `length`、`size`、`type` 和 `name` 不会被修改。该命令将返回关于这些 varying 变量的尽可能多的信息。如果没有可用的信息，`length` 将被设为零，`name` 将为空字符串。这种情况可能在链接失败之后调用 `glGetTransformFeedbackVarying` 时出现。

**English original**

Information about the set of varying variables in a linked program that will be captured during transform feedback may be retrieved by calling `glGetTransformFeedbackVarying`. `glGetTransformFeedbackVarying` provides information about the varying variable selected by `index`. An `index` of 0 selects the first varying variable specified in the `varyings` array passed to `glTransformFeedbackVaryings`, and an `index` of the value of `GL_TRANSFORM_FEEDBACK_VARYINGS` minus one selects the last such variable.

The name of the selected varying is returned as a null-terminated string in `name`. The actual number of characters written into `name`, excluding the null terminator, is returned in `length`. If `length` is NULL, no length is returned. The maximum number of characters that may be written into `name`, including the null terminator, is specified by `bufSize`.

The length of the longest varying name in program is given by `GL_TRANSFORM_FEEDBACK_VARYING_MAX_LENGTH`, which can be queried with `glGetProgram`.

For the selected varying variable, its type is returned into `type`. The size of the varying is returned into `size`. The value in `size` is in units of the type returned in `type`. The type returned can be any of the scalar, vector, or matrix attribute types returned by `glGetActiveAttrib`. If an error occurred, the return parameters `length`, `size`, `type` and `name` will be unmodified. This command will return as much information about the varying variables as possible. If no information is available, `length` will be set to zero and `name` will be an empty string. This situation could arise if `glGetTransformFeedbackVarying` is called after a failed link.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `program` is not the name of a program object.

`GL_INVALID_VALUE` is generated if `index` is greater or equal to the value of `GL_TRANSFORM_FEEDBACK_VARYINGS`.

`GL_INVALID_OPERATION` is generated `program` has not been linked.

## 关联查询 / Associated Gets

`glGetProgram` with argument `GL_TRANSFORM_FEEDBACK_VARYING_MAX_LENGTH`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetTransformFeedbackVarying`](./glGetTransformFeedbackVarying.md) | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glBeginTransformFeedback`](../gl-api/glBeginTransformFeedback.md), `glEndTransformFeedback`, [`glTransformFeedbackVaryings`](../gl-api/glTransformFeedbackVaryings.md), [`glGetProgram`](../gl-api/glGetProgram.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
