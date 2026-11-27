# glGetProgramStage

> **用途 / Purpose**
>
> **中文**：
> 获取与指定着色器阶段相对应的程序对象的属性
>
> **EN**：
> retrieve properties of a program object corresponding to a specified shader stage

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetProgramStage.xml`)

## 声明 / C Specification

```c
void glGetProgramStageiv(GLuint program, GLenum shadertype, GLenum pname, GLint *values);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the name of the program containing shader stage. |
| `shadertype` | `GLenum` | Specifies the shader stage from which to query for the subroutine parameter. `shadertype` must be one of `GL_VERTEX_SHADER`, `GL_TESS_CONTROL_SHADER`, `GL_TESS_EVALUATION_SHADER`, `GL_GEOMETRY_SHADER` or `GL_FRAGMENT_SHADER`. |
| `pname` | `GLenum` | Specifies the parameter of the shader to query. `pname` must be `GL_ACTIVE_SUBROUTINE_UNIFORMS`, `GL_ACTIVE_SUBROUTINE_UNIFORM_LOCATIONS`, `GL_ACTIVE_SUBROUTINES`, `GL_ACTIVE_SUBROUTINE_UNIFORM_MAX_LENGTH`, or `GL_ACTIVE_SUBROUTINE_MAX_LENGTH`. |
| `*values` | `GLint` | — |

## 说明 / Description

`glGetProgramStage` 查询附加到某个程序对象上的着色器阶段的某个参数。`program` 包含该着色器所附加的程序名称。`shadertype` 指定要查询哪个阶段的参数。`pname` 指定要查询哪个参数。要查询参数的值被返回到 `values` 所给地址的变量中。

如果 `pname` 为 `GL_ACTIVE_SUBROUTINE_UNIFORMS`，则该阶段中活动子程序变量的数量返回到 `values` 中。

如果 `pname` 为 `GL_ACTIVE_SUBROUTINE_UNIFORM_LOCATIONS`，则该阶段中活动子程序变量位置的数量返回到 `values` 中。

如果 `pname` 为 `GL_ACTIVE_SUBROUTINES`，则该阶段中活动子程序的数量返回到 `values` 中。

如果 `pname` 为 `GL_ACTIVE_SUBROUTINE_UNIFORM_MAX_LENGTH`，则该阶段中最长子程序 uniform 的长度返回到 `values` 中。

如果 `pname` 为 `GL_ACTIVE_SUBROUTINE_MAX_LENGTH`，则该阶段中最长子程序名称的长度返回到 `values` 中。返回的名称长度包含 null 终止符所需的空间。

如果不存在 `shadertype` 类型的着色器，则返回值与一个不含任何子程序或子程序 uniform 的着色器一致。

**English original**

`glGetProgramStage` queries a parameter of a shader stage attached to a program object. `program` contains the name of the program to which the shader is attached. `shadertype` specifies the stage from which to query the parameter. `pname` specifies which parameter should be queried. The value or values of the parameter to be queried is returned in the variable whose address is given in `values`.

If `pname` is `GL_ACTIVE_SUBROUTINE_UNIFORMS`, the number of active subroutine variables in the stage is returned in `values`.

If `pname` is `GL_ACTIVE_SUBROUTINE_UNIFORM_LOCATIONS`, the number of active subroutine variable locations in the stage is returned in `values`.

If `pname` is `GL_ACTIVE_SUBROUTINES`, the number of active subroutines in the stage is returned in `values`.

If `pname` is `GL_ACTIVE_SUBROUTINE_UNIFORM_MAX_LENGTH`, the length of the longest subroutine uniform for the stage is returned in `values`.

If `pname` is `GL_ACTIVE_SUBROUTINE_MAX_LENGTH`, the length of the longest subroutine name for the stage is returned in `values`. The returned name length includes space for the null-terminator.

If there is no shader present of type `shadertype`, the returned value will be consistent with a shader containing no subroutines or subroutine uniforms.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `shadertype` or `pname` is not one of the accepted values.

`GL_INVALID_VALUE` is generated if `program` is not the name of an existing program object.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetProgramStageiv` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGetProgram`](../gl-api/glGetProgram.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
