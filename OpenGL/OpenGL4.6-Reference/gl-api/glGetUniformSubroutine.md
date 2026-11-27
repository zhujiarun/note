# glGetUniformSubroutine

> **用途 / Purpose**
>
> **中文**：
> 获取当前程序中某个着色器阶段上子例程 uniform 的值
>
> **EN**：
> retrieve the value of a subroutine uniform of a given shader stage of the current program

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetUniformSubroutine.xml`)

## 声明 / C Specification

```c
void glGetUniformSubroutineuiv(GLenum shadertype, GLint location, GLuint *values);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `shadertype` | `GLenum` | Specifies the shader stage from which to query for subroutine uniform index. `shadertype` must be one of `GL_VERTEX_SHADER`, `GL_TESS_CONTROL_SHADER`, `GL_TESS_EVALUATION_SHADER`, `GL_GEOMETRY_SHADER` or `GL_FRAGMENT_SHADER`. |
| `location` | `GLint` | Specifies the location of the subroutine uniform. |
| `*values` | `GLuint` | — |

## 说明 / Description

`glGetUniformSubroutine` 获取当前程序中着色器阶段 `shadertype` 上位于 `location` 处的子例程 uniform 的值。`location` 必须小于着色器阶段 `shadertype` 当前所用着色器的 `GL_ACTIVE_SUBROUTINE_UNIFORM_LOCATIONS` 值。子例程 uniform 的值通过 `values` 返回。

**English original**

`glGetUniformSubroutine` retrieves the value of the subroutine uniform at location `location` for shader stage `shadertype` of the current program. `location` must be less than the value of `GL_ACTIVE_SUBROUTINE_UNIFORM_LOCATIONS` for the shader currently in use at shader stage `shadertype`. The value of the subroutine uniform is returned in `values`.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `shadertype` is not one of the accepted values.

`GL_INVALID_VALUE` is generated if `location` is greater than or equal to the value of `GL_ACTIVE_SUBROUTINE_UNIFORM_LOCATIONS` for the shader currently in use at shader stage `shadertype`.

`GL_INVALID_OPERATION` is generated if no program is active.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetUniformSubroutineuiv` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGetProgram`](../gl-api/glGetProgram.md), [`glGetActiveSubroutineUniform`](../gl-api/glGetActiveSubroutineUniform.md), [`glGetActiveSubroutineUniformName`](../gl-api/glGetActiveSubroutineUniformName.md), [`glGetUniformLocation`](../gl-api/glGetUniformLocation.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
