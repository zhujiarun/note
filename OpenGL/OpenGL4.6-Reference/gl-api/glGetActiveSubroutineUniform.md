# glGetActiveSubroutineUniform

> **用途 / Purpose**
>
> **中文**：
> 查询活动着色器子程序 uniform 的某个属性
>
> **EN**：
> query a property of an active shader subroutine uniform

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetActiveSubroutineUniform.xml`)

## 声明 / C Specification

```c
void glGetActiveSubroutineUniformiv(GLuint program, GLenum shadertype, GLuint index, GLenum pname, GLint *values);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the name of the program containing the subroutine. |
| `shadertype` | `GLenum` | Specifies the shader stage from which to query for the subroutine parameter. `shadertype` must be one of `GL_VERTEX_SHADER`, `GL_TESS_CONTROL_SHADER`, `GL_TESS_EVALUATION_SHADER`, `GL_GEOMETRY_SHADER` or `GL_FRAGMENT_SHADER`. |
| `index` | `GLuint` | Specifies the index of the shader subroutine uniform. |
| `pname` | `GLenum` | Specifies the parameter of the shader subroutine uniform to query. `pname` must be `GL_NUM_COMPATIBLE_SUBROUTINES`, `GL_COMPATIBLE_SUBROUTINES`, `GL_UNIFORM_SIZE` or `GL_UNIFORM_NAME_LENGTH`. |
| `*values` | `GLint` | — |

## 说明 / Description

`glGetActiveSubroutineUniform` 查询活动着色器子程序 uniform 的一个参数。`program` 包含含有该 uniform 的程序的名称。`shadertype` 指定由 `index` 给出的 uniform 位置所在的阶段，该阶段必须有效。对于该着色器阶段，`index` 必须介于零和 `GL_ACTIVE_SUBROUTINE_UNIFORMS` 的值减一之间。

若 `pname` 为 `GL_NUM_COMPATIBLE_SUBROUTINES`，则 `values` 中返回单个整数，指示可被赋给该 uniform 的子程序数量。

若 `pname` 为 `GL_COMPATIBLE_SUBROUTINES`，则 `values` 中返回一个整型数组，其中每个整数指定一个可被赋给所选子程序 uniform 的活动子程序的索引。返回的整数个数与 `GL_NUM_COMPATIBLE_SUBROUTINES` 所返回的值相同。

若 `pname` 为 `GL_UNIFORM_SIZE`，则 `values` 中返回单个整数。若所选的子程序 uniform 是数组，则返回该数组声明的大小；否则返回一。

若 `pname` 为 `GL_UNIFORM_NAME_LENGTH`，则 `values` 中返回单个整数，指定子程序 uniform 名称的长度（包括终止的空字符）。

**English original**

`glGetActiveSubroutineUniform` queries a parameter of an active shader subroutine uniform. `program` contains the name of the program containing the uniform. `shadertype` specifies the stage which the uniform location, given by `index`, is valid. `index` must be between zero and the value of `GL_ACTIVE_SUBROUTINE_UNIFORMS` minus one for the shader stage.

If `pname` is `GL_NUM_COMPATIBLE_SUBROUTINES`, a single integer indicating the number of subroutines that can be assigned to the uniform is returned in `values`.

If `pname` is `GL_COMPATIBLE_SUBROUTINES`, an array of integers is returned in `values`, with each integer specifying the index of an active subroutine that can be assigned to the selected subroutine uniform. The number of integers returned is the same as the value returned for `GL_NUM_COMPATIBLE_SUBROUTINES`.

If `pname` is `GL_UNIFORM_SIZE`, a single integer is returned in `values`. If the selected subroutine uniform is an array, the declared size of the array is returned; otherwise, one is returned.

If `pname` is `GL_UNIFORM_NAME_LENGTH`, a single integer specifying the length of the subroutine uniform name (including the terminating null character) is returned in `values`.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `shadertype` or `pname` is not one of the accepted values.

`GL_INVALID_VALUE` is generated if `index` is greater than or equal to the value of `GL_ACTIVE_SUBROUTINES`.

`GL_INVALID_VALUE` is generated if `program` is not the name of an existing program object.

## 关联查询 / Associated Gets

`glGetProgramStage` with argument `GL_ACTIVE_SUBROUTINE_UNIFORMS`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetActiveSubroutineUniformiv` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGetSubroutineIndex`](../gl-api/glGetSubroutineIndex.md), [`glGetActiveSubroutineUniformName`](../gl-api/glGetActiveSubroutineUniformName.md), [`glGetProgramStage`](../gl-api/glGetProgramStage.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
