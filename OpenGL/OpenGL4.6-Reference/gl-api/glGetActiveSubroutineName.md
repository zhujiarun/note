# glGetActiveSubroutineName

> **用途 / Purpose**
>
> **中文**：
> 查询处于活动状态的着色器子例程的名称
>
> **EN**：
> query the name of an active shader subroutine

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetActiveSubroutineName.xml`)

## 声明 / C Specification

```c
void glGetActiveSubroutineName(GLuint program, GLenum shadertype, GLuint index, GLsizei bufSize, GLsizei *length, GLchar *name);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the name of the program containing the subroutine. |
| `shadertype` | `GLenum` | Specifies the shader stage from which to query the subroutine name. |
| `index` | `GLuint` | Specifies the index of the shader subroutine uniform. |
| `bufSize` | `GLsizei` | Specifies the size of the buffer whose address is given in `name`. |
| `*length` | `GLsizei` | — |
| `*name` | `GLchar` | — |

## 说明 / Description

`glGetActiveSubroutineName` 从 `program` 给定的程序对象中查询处于活动状态的着色器子例程 uniform 的名称。`index` 指定该着色器子例程 uniform 在 `stage` 给定的着色器阶段中的索引，并且必须介于零与该着色器阶段的 `GL_ACTIVE_SUBROUTINES` 的值减一之间。

所选子例程的名称以一个以空字符结尾的字符串返回到 `name` 中。实际写入 `name` 的字符数（不含空字符结束符）返回在 `length` 中。如果 `length` 为 `NULL`，则不返回长度。可以写入 `name` 的最大字符数（含空字符结束符）由 `bufSize` 给出。

**English original**

`glGetActiveSubroutineName` queries the name of an active shader subroutine uniform from the program object given in `program`. `index` specifies the index of the shader subroutine uniform within the shader stage given by `stage`, and must between zero and the value of `GL_ACTIVE_SUBROUTINES` minus one for the shader stage.

The name of the selected subroutine is returned as a null-terminated string in `name`. The actual number of characters written into `name`, not including the null-terminator, is returned in `length`. If `length` is `NULL`, no length is returned. The maximum number of characters that may be written into `name`, including the null-terminator, is given in `bufSize`.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `index` is greater than or equal to the value of `GL_ACTIVE_SUBROUTINES`.

`GL_INVALID_VALUE` is generated if `program` is not the name of an existing program object.

## 关联查询 / Associated Gets

`glGetProgramStage` with argument `GL_ACTIVE_SUBROUTINE_UNIFORM_MAX_LENGTH`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetActiveSubroutineName`](./glGetActiveSubroutineName.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGetSubroutineIndex`](../gl-api/glGetSubroutineIndex.md), [`glGetActiveSubroutineUniform`](../gl-api/glGetActiveSubroutineUniform.md), [`glGetProgramStage`](../gl-api/glGetProgramStage.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
