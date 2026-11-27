# glGetProgramPipelineInfoLog

> **用途 / Purpose**
>
> **中文**：
> 从程序管线对象中获取信息日志字符串
>
> **EN**：
> retrieve the info log string from a program pipeline object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetProgramPipelineInfoLog.xml`)

## 声明 / C Specification

```c
void glGetProgramPipelineInfoLog(GLuint pipeline, GLsizei bufSize, GLsizei *length, GLchar *infoLog);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `pipeline` | `GLuint` | Specifies the name of a program pipeline object from which to retrieve the info log. |
| `bufSize` | `GLsizei` | Specifies the maximum number of characters, including the null terminator, that may be written into `infoLog`. |
| `*length` | `GLsizei` | — |
| `*infoLog` | `GLchar` | — |

## 说明 / Description

`glGetProgramPipelineInfoLog` 获取程序管线对象 `pipeline` 的信息日志。信息日志（包含其空终止符）被写入地址由 `infoLog` 给出的字符数组。允许写入 `infoLog` 的最大字符数由 `bufSize` 给出，而实际写入 `infoLog` 的字符数则返回到地址由 `length` 给出的整数中。如果 `length` 为 `NULL`，则不返回长度。

程序管线信息日志的实际长度可以通过调用 `glGetProgramPipeline` 并将 `pname` 设为 `GL_INFO_LOG_LENGTH` 来确定。

**English original**

`glGetProgramPipelineInfoLog` retrieves the info log for the program pipeline object `pipeline`. The info log, including its null terminator, is written into the array of characters whose address is given by `infoLog`. The maximum number of characters that may be written into `infoLog` is given by `bufSize`, and the actual number of characters written into `infoLog` is returned in the integer whose address is given by `length`. If `length` is `NULL`, no length is returned.

The actual length of the info log for the program pipeline may be determined by calling `glGetProgramPipeline` with `pname` set to `GL_INFO_LOG_LENGTH`.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated if `pipeline` is not a name previously returned from a call to `glGenProgramPipelines` or if such a name has been deleted by a call to `glDeleteProgramPipelines`.

## 关联查询 / Associated Gets

`glGetProgramPipeline` with parameter `GL_INFO_LOG_LENGTH`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetProgramPipelineInfoLog`](./glGetProgramPipelineInfoLog.md) | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenProgramPipelines`](../gl-api/glGenProgramPipelines.md), [`glBindProgramPipeline`](../gl-api/glBindProgramPipeline.md), [`glDeleteProgramPipelines`](../gl-api/glDeleteProgramPipelines.md), [`glGetProgramPipeline`](../gl-api/glGetProgramPipeline.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
