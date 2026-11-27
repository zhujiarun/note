# glUniformSubroutines

> **用途 / Purpose**
>
> **中文**：
> 加载活动的子例程 uniform
>
> **EN**：
> load active subroutine uniforms

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glUniformSubroutines.xml`)

## 声明 / C Specification

```c
void glUniformSubroutinesuiv(GLenum shadertype, GLsizei count, const GLuint *indices);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `shadertype` | `GLenum` | Specifies the shader stage from which to query for subroutine uniform index. `shadertype` must be one of `GL_VERTEX_SHADER`, `GL_TESS_CONTROL_SHADER`, `GL_TESS_EVALUATION_SHADER`, `GL_GEOMETRY_SHADER` or `GL_FRAGMENT_SHADER`. |
| `count` | `GLsizei` | Specifies the number of uniform indices stored in `indices`. |
| `*indices` | `const GLuint` | — |

## 说明 / Description

`glUniformSubroutines` 用 `indices` 中的子例程索引加载当前程序在着色器阶段 `shadertype` 下的所有活动子例程 uniform，并把 `indices[i]` 存入位置 `i` 处的 uniform。`count` 必须等于当前使用的程序在着色器阶段 `shadertype` 下的 `GL_ACTIVE_SUBROUTINE_UNIFORM_LOCATIONS` 值。此外，`indices` 中的所有值都必须小于该着色器阶段的 `GL_ACTIVE_SUBROUTINES` 值。

**English original**

`glUniformSubroutines` loads all active subroutine uniforms for shader stage `shadertype` of the current program with subroutine indices from `indices`, storing `indices[i]` into the uniform at location `i`. `count` must be equal to the value of `GL_ACTIVE_SUBROUTINE_UNIFORM_LOCATIONS` for the program currently in use at shader stage `shadertype`. Furthermore, all values in `indices` must be less than the value of `GL_ACTIVE_SUBROUTINES` for the shader stage.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated if no program object is current.

`GL_INVALID_VALUE` is generated if `count` is not equal to the value of `GL_ACTIVE_SUBROUTINE_UNIFORM_LOCATIONS` for the shader stage `shadertype` of the current program.

`GL_INVALID_VALUE` is generated if any value in `indices` is geater than or equal to the value of `GL_ACTIVE_SUBROUTINES` for the shader stage `shadertype` of the current program.

`GL_INVALID_ENUM` is generated if `shadertype` is not one of the accepted values.

## 关联查询 / Associated Gets

`glGetProgramStage` with argument `GL_ACTIVE_SUBROUTINES`

`glGetProgramStage` with argument `GL_ACTIVE_SUBROUTINE_UNIFORM_LOCATIONS`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glUniformSubroutinesuiv` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGetProgram`](../gl-api/glGetProgram.md), [`glGetActiveSubroutineUniform`](../gl-api/glGetActiveSubroutineUniform.md), [`glGetActiveSubroutineUniformName`](../gl-api/glGetActiveSubroutineUniformName.md), [`glGetProgramStage`](../gl-api/glGetProgramStage.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
