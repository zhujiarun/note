# glGetProgramiv

> **用途 / Purpose**
>
> **中文**：
> 从程序对象返回一个参数
>
> **EN**：
> Returns a parameter from a program object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetProgramiv.xml`)

## 声明 / C Specification

```c
void glGetProgramiv(GLuint program, GLenum pname, GLint *params);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the program object to be queried. |
| `pname` | `GLenum` | Specifies the object parameter. Accepted symbolic names are `GL_DELETE_STATUS`, `GL_LINK_STATUS`, `GL_VALIDATE_STATUS`, `GL_INFO_LOG_LENGTH`, `GL_ATTACHED_SHADERS`, `GL_ACTIVE_ATOMIC_COUNTER_BUFFERS`, `GL_ACTIVE_ATTRIBUTES`, `GL_ACTIVE_ATTRIBUTE_MAX_LENGTH`, `GL_ACTIVE_UNIFORMS`, `GL_ACTIVE_UNIFORM_BLOCKS`, `GL_ACTIVE_UNIFORM_BLOCK_MAX_NAME_LENGTH`, `GL_ACTIVE_UNIFORM_MAX_LENGTH`, `GL_COMPUTE_WORK_GROUP_SIZE`, `GL_PROGRAM_BINARY_LENGTH`, `GL_TRANSFORM_FEEDBACK_BUFFER_MODE`, `GL_TRANSFORM_FEEDBACK_VARYINGS`, `GL_TRANSFORM_FEEDBACK_VARYING_MAX_LENGTH`, `GL_GEOMETRY_VERTICES_OUT`, `GL_GEOMETRY_INPUT_TYPE`, and `GL_GEOMETRY_OUTPUT_TYPE`. |
| `*params` | `GLint` | — |

## 说明 / Description

`glGetProgram` 在 `params` 中返回特定程序对象某个参数的值。定义了以下参数：

**GL_DELETE_STATUS** — 如果 `program` 当前被标记为待删除，则 `params` 返回 `GL_TRUE`，否则返回 `GL_FALSE`。

**GL_LINK_STATUS** — 如果对 `program` 的最后一次链接操作成功，则 `params` 返回 `GL_TRUE`，否则返回 `GL_FALSE`。

**GL_VALIDATE_STATUS** — 如果对 `program` 的最后一次验证操作成功，则 `params` 返回 `GL_TRUE`，否则返回 `GL_FALSE`。

**GL_INFO_LOG_LENGTH** — `params` 返回 `program` 的信息日志中的字符数，包括空终止字符（即存储该信息日志所需的字符缓冲区大小）。如果 `program` 没有信息日志，则返回 0。

**GL_ATTACHED_SHADERS** — `params` 返回附加到 `program` 的着色器对象数量。

**GL_ACTIVE_ATOMIC_COUNTER_BUFFERS** — `params` 返回 `program` 所使用的活动属性原子计数器缓冲区数量。

**GL_ACTIVE_ATTRIBUTES** — `params` 返回 `program` 的活动属性变量数量。

**GL_ACTIVE_ATTRIBUTE_MAX_LENGTH** — `params` 返回 `program` 的最长活动属性名称的长度，包括空终止字符（即存储最长属性名称所需的字符缓冲区大小）。如果不存在活动属性，则返回 0。

**GL_ACTIVE_UNIFORMS** — `params` 返回 `program` 的活动 uniform 变量数量。

**GL_ACTIVE_UNIFORM_MAX_LENGTH** — `params` 返回 `program` 的最长活动 uniform 变量名称的长度，包括空终止字符（即存储最长 uniform 变量名称所需的字符缓冲区大小）。如果不存在活动 uniform 变量，则返回 0。

**GL_PROGRAM_BINARY_LENGTH** — `params` 返回程序二进制数据的长度（以字节计），该二进制数据将由调用 `glGetProgramBinary` 返回。当某个程序的 `GL_LINK_STATUS` 为 `GL_FALSE` 时，其程序二进制长度为零。

**GL_COMPUTE_WORK_GROUP_SIZE** — `params` 返回一个由三个整数构成的数组，其中包含计算程序的局部工作组大小，该大小由其输入布局限定符指定。`program` 必须是一个此前已成功链接并包含计算着色器阶段二进制数据的程序对象的名称。

**GL_TRANSFORM_FEEDBACK_BUFFER_MODE** — `params` 返回一个符号常量，指示变换反馈处于激活状态时所使用的缓冲区模式。该值可以是 `GL_SEPARATE_ATTRIBS` 或 `GL_INTERLEAVED_ATTRIBS`。

**GL_TRANSFORM_FEEDBACK_VARYINGS** — `params` 返回以变换反馈模式为该程序捕获的 varying 变量数量。

**GL_TRANSFORM_FEEDBACK_VARYING_MAX_LENGTH** — `params` 返回用于变换反馈的最长变量名称的长度，包括空终止符。

**GL_GEOMETRY_VERTICES_OUT** — `params` 返回 `program` 中几何着色器将输出的最大顶点数量。

**GL_GEOMETRY_INPUT_TYPE** — `params` 返回一个符号常量，指示作为 `program` 中几何着色器输入而被接受的图元类型。

**GL_GEOMETRY_OUTPUT_TYPE** — `params` 返回一个符号常量，指示 `program` 中几何着色器将输出的图元类型。

**English original**

`glGetProgram` returns in `params` the value of a parameter for a specific program object. The following parameters are defined:

**GL_DELETE_STATUS** — `params` returns `GL_TRUE` if `program` is currently flagged for deletion, and `GL_FALSE` otherwise.

**GL_LINK_STATUS** — `params` returns `GL_TRUE` if the last link operation on `program` was successful, and `GL_FALSE` otherwise.

**GL_VALIDATE_STATUS** — `params` returns `GL_TRUE` or if the last validation operation on `program` was successful, and `GL_FALSE` otherwise.

**GL_INFO_LOG_LENGTH** — `params` returns the number of characters in the information log for `program` including the null termination character (i.e., the size of the character buffer required to store the information log). If `program` has no information log, a value of 0 is returned.

**GL_ATTACHED_SHADERS** — `params` returns the number of shader objects attached to `program`.

**GL_ACTIVE_ATOMIC_COUNTER_BUFFERS** — `params` returns the number of active attribute atomic counter buffers used by `program`.

**GL_ACTIVE_ATTRIBUTES** — `params` returns the number of active attribute variables for `program`.

**GL_ACTIVE_ATTRIBUTE_MAX_LENGTH** — `params` returns the length of the longest active attribute name for `program`, including the null termination character (i.e., the size of the character buffer required to store the longest attribute name). If no active attributes exist, 0 is returned.

**GL_ACTIVE_UNIFORMS** — `params` returns the number of active uniform variables for `program`.

**GL_ACTIVE_UNIFORM_MAX_LENGTH** — `params` returns the length of the longest active uniform variable name for `program`, including the null termination character (i.e., the size of the character buffer required to store the longest uniform variable name). If no active uniform variables exist, 0 is returned.

**GL_PROGRAM_BINARY_LENGTH** — `params` returns the length of the program binary, in bytes that will be returned by a call to `glGetProgramBinary`. When a progam's `GL_LINK_STATUS` is `GL_FALSE`, its program binary length is zero.

**GL_COMPUTE_WORK_GROUP_SIZE** — `params` returns an array of three integers containing the local work group size of the compute program as specified by its input layout qualifier(s). `program` must be the name of a program object that has been previously linked successfully and contains a binary for the compute shader stage.

**GL_TRANSFORM_FEEDBACK_BUFFER_MODE** — `params` returns a symbolic constant indicating the buffer mode used when transform feedback is active. This may be `GL_SEPARATE_ATTRIBS` or `GL_INTERLEAVED_ATTRIBS`.

**GL_TRANSFORM_FEEDBACK_VARYINGS** — `params` returns the number of varying variables to capture in transform feedback mode for the program.

**GL_TRANSFORM_FEEDBACK_VARYING_MAX_LENGTH** — `params` returns the length of the longest variable name to be used for transform feedback, including the null-terminator.

**GL_GEOMETRY_VERTICES_OUT** — `params` returns the maximum number of vertices that the geometry shader in `program` will output.

**GL_GEOMETRY_INPUT_TYPE** — `params` returns a symbolic constant indicating the primitive type accepted as input to the geometry shader contained in `program`.

**GL_GEOMETRY_OUTPUT_TYPE** — `params` returns a symbolic constant indicating the primitive type that will be output by the geometry shader contained in `program`.

## 注意 / Notes

`GL_ACTIVE_UNIFORM_BLOCKS` 和 `GL_ACTIVE_UNIFORM_BLOCK_MAX_NAME_LENGTH` 仅在 GL 版本为 3.1 或更高时可用。

`GL_GEOMETRY_VERTICES_OUT`、`GL_GEOMETRY_INPUT_TYPE` 和 `GL_GEOMETRY_OUTPUT_TYPE` 仅在 GL 版本为 3.2 或更高时接受。

`GL_COMPUTE_WORK_GROUP_SIZE` 仅在 GL 版本为 4.3 或更高时接受。

如果产生错误，`params` 的内容不会改变。

**English original**

`GL_ACTIVE_UNIFORM_BLOCKS` and `GL_ACTIVE_UNIFORM_BLOCK_MAX_NAME_LENGTH` are available only if the GL version 3.1 or greater.

`GL_GEOMETRY_VERTICES_OUT`, `GL_GEOMETRY_INPUT_TYPE` and `GL_GEOMETRY_OUTPUT_TYPE` are accepted only if the GL version is 3.2 or greater.

`GL_COMPUTE_WORK_GROUP_SIZE` is accepted only if the GL version is 4.3 or greater.

If an error is generated, no change is made to the contents of `params`.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `program` is not a value generated by OpenGL.

`GL_INVALID_OPERATION` is generated if `program` does not refer to a program object.

`GL_INVALID_OPERATION` is generated if `pname` is `GL_GEOMETRY_VERTICES_OUT`, `GL_GEOMETRY_INPUT_TYPE`, or `GL_GEOMETRY_OUTPUT_TYPE`, and `program` does not contain a geometry shader.

`GL_INVALID_ENUM` is generated if `pname` is not an accepted value.

`GL_INVALID_OPERATION` is generated if `pname` is `GL_COMPUTE_WORK_GROUP_SIZE` and `program` does not contain a binary for the compute shader stage.

## 关联查询 / Associated Gets

`glGetActiveAttrib` with argument `program`

`glGetActiveUniform` with argument `program`

`glGetAttachedShaders` with argument `program`

`glGetProgramInfoLog` with argument `program`

`glIsProgram`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetProgramiv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glAttachShader`](../gl-api/glAttachShader.md), [`glCreateProgram`](../gl-api/glCreateProgram.md), [`glDeleteProgram`](../gl-api/glDeleteProgram.md), [`glGetShader`](../gl-api/glGetShader.md), [`glLinkProgram`](../gl-api/glLinkProgram.md), [`glValidateProgram`](../gl-api/glValidateProgram.md)

---

*Copyright 2003-2005 3Dlabs Inc. Ltd. Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
