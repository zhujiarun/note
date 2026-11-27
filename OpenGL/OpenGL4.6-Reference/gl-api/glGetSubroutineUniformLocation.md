# glGetSubroutineUniformLocation

> **用途 / Purpose**
>
> **中文**：
> 获取程序内某一着色器阶段的子例程 uniform 的位置
>
> **EN**：
> retrieve the location of a subroutine uniform of a given shader stage within a program

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetSubroutineUniformLocation.xml`)

## 声明 / C Specification

```c
GLint glGetSubroutineUniformLocation(GLuint program, GLenum shadertype, const GLchar *name);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the name of the program containing shader stage. |
| `shadertype` | `GLenum` | Specifies the shader stage from which to query for subroutine uniform index. `shadertype` must be one of `GL_VERTEX_SHADER`, `GL_TESS_CONTROL_SHADER`, `GL_TESS_EVALUATION_SHADER`, `GL_GEOMETRY_SHADER` or `GL_FRAGMENT_SHADER`. |
| `*name` | `const GLchar` | — |

## 说明 / Description

`glGetSubroutineUniformLocation` 返回子例程 uniform 变量 `name` 在附着于 `program` 的、类型为 `shadertype` 的着色器阶段中的位置，其他行为与 `glGetUniformLocation` 相同。

如果 `name` 不是该着色器阶段中子例程 uniform 的名称，则返回 -1，但不产生错误。如果 `name` 是该着色器阶段中子例程 uniform 的名称，则返回一个介于零和 `GL_ACTIVE_SUBROUTINE_LOCATIONS` 值减一之间的值。子例程位置按从零到 `GL_ACTIVE_SUBROUTINE_LOCATIONS` 值减一这一范围内的连续整数为该着色器阶段分配。对于声明为数组的活动子例程 uniform，所声明的数组元素被分配连续的位置。

**English original**

`glGetSubroutineUniformLocation` returns the location of the subroutine uniform variable `name` in the shader stage of type `shadertype` attached to `program`, with behavior otherwise identical to `glGetUniformLocation`.

If `name` is not the name of a subroutine uniform in the shader stage, -1 is returned, but no error is generated. If `name` is the name of a subroutine uniform in the shader stage, a value between zero and the value of `GL_ACTIVE_SUBROUTINE_LOCATIONS` minus one will be returned. Subroutine locations are assigned using consecutive integers in the range from zero to the value of `GL_ACTIVE_SUBROUTINE_LOCATIONS` minus one for the shader stage. For active subroutine uniforms declared as arrays, the declared array elements are assigned consecutive locations.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `shadertype` or `pname` is not one of the accepted values.

`GL_INVALID_VALUE` is generated if `program` is not the name of an existing program object.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetSubroutineUniformLocation`](./glGetSubroutineUniformLocation.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGetProgram`](../gl-api/glGetProgram.md), [`glGetActiveSubroutineUniform`](../gl-api/glGetActiveSubroutineUniform.md), [`glGetActiveSubroutineUniformName`](../gl-api/glGetActiveSubroutineUniformName.md), [`glGetUniformLocation`](../gl-api/glGetUniformLocation.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
