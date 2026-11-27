# glGetActiveSubroutineUniformName

> **用途 / Purpose**
>
> **中文**：
> 查询处于活动状态的着色器子例程 uniform 的名称
>
> **EN**：
> query the name of an active shader subroutine uniform

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetActiveSubroutineUniformName.xml`)

## 声明 / C Specification

```c
void glGetActiveSubroutineUniformName(GLuint program, GLenum shadertype, GLuint index, GLsizei bufSize, GLsizei *length, GLchar *name);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the name of the program containing the subroutine. |
| `shadertype` | `GLenum` | Specifies the shader stage from which to query for the subroutine parameter. `shadertype` must be one of `GL_VERTEX_SHADER`, `GL_TESS_CONTROL_SHADER`, `GL_TESS_EVALUATION_SHADER`, `GL_GEOMETRY_SHADER` or `GL_FRAGMENT_SHADER`. |
| `index` | `GLuint` | Specifies the index of the shader subroutine uniform. |
| `bufSize` | `GLsizei` | Specifies the size of the buffer whose address is given in `name`. |
| `*length` | `GLsizei` | — |
| `*name` | `GLchar` | — |

## 说明 / Description

`glGetActiveSubroutineUniformName` 获取处于活动状态的着色器子例程 uniform 的名称。`program` 包含包含该 uniform 的程序的名称。`shadertype` 指定由 `index` 给出的 uniform 位置所针对的阶段。`index` 必须介于零和该着色器阶段的 `GL_ACTIVE_SUBROUTINE_UNIFORMS` 值减一之间。

uniform 名称以零结尾的字符串形式在 `name` 中返回。实际写入 `name` 的字符数（不包括零结尾符）在 `length` 中返回。如果 `length` 为 `NULL`，则不返回长度。可以写入 `name` 的最大字符数（包括零结尾符）由 `bufSize` 指定。`program` 和 `shadertype` 中最长子例程 uniform 名称的长度由 `GL_ACTIVE_SUBROUTINE_UNIFORM_MAX_LENGTH` 的值给出，该值可以用 `glGetProgramStage` 查询。

**English original**

`glGetActiveSubroutineUniformName` retrieves the name of an active shader subroutine uniform. `program` contains the name of the program containing the uniform. `shadertype` specifies the stage for which the uniform location, given by `index`, is valid. `index` must be between zero and the value of `GL_ACTIVE_SUBROUTINE_UNIFORMS` minus one for the shader stage.

The uniform name is returned as a null-terminated string in `name`. The actual number of characters written into `name`, excluding the null terminator is returned in `length`. If `length` is `NULL`, no length is returned. The maximum number of characters that may be written into `name`, including the null terminator, is specified by `bufSize`. The length of the longest subroutine uniform name in `program` and `shadertype` is given by the value of `GL_ACTIVE_SUBROUTINE_UNIFORM_MAX_LENGTH`, which can be queried with `glGetProgramStage`.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `shadertype` or `pname` is not one of the accepted values.

`GL_INVALID_VALUE` is generated if `index` is greater than or equal to the value of `GL_ACTIVE_SUBROUTINE_UNIFORMS`.

`GL_INVALID_VALUE` is generated if `program` is not the name of an existing program object.

## 关联查询 / Associated Gets

`glGetProgramStage` with argument `GL_ACTIVE_SUBROUTINE_UNIFORMS`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetActiveSubroutineUniformName`](./glGetActiveSubroutineUniformName.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGetSubroutineIndex`](../gl-api/glGetSubroutineIndex.md), [`glGetActiveSubroutineUniform`](../gl-api/glGetActiveSubroutineUniform.md), [`glGetProgramStage`](../gl-api/glGetProgramStage.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
