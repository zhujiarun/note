# glGetSubroutineIndex

> **用途 / Purpose**
>
> **中文**：
> 获取程序中某个着色器阶段的子例程 uniform 的索引
>
> **EN**：
> retrieve the index of a subroutine uniform of a given shader stage within a program

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetSubroutineIndex.xml`)

## 声明 / C Specification

```c
GLuint glGetSubroutineIndex(GLuint program, GLenum shadertype, const GLchar *name);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the name of the program containing shader stage. |
| `shadertype` | `GLenum` | Specifies the shader stage from which to query for subroutine uniform index. `shadertype` must be one of `GL_VERTEX_SHADER`, `GL_TESS_CONTROL_SHADER`, `GL_TESS_EVALUATION_SHADER`, `GL_GEOMETRY_SHADER` or `GL_FRAGMENT_SHADER`. |
| `*name` | `const GLchar` | — |

## 说明 / Description

`glGetSubroutineIndex` 返回附加到程序对象的某个着色器阶段内子例程 uniform 的索引。`program` 包含该着色器所附加到的程序名称。`shadertype` 指定要查询着色器子例程索引的阶段。`name` 包含要查询其名称的子例程 uniform 的以空字符结尾的名称。

如果 `name` 不是该着色器阶段中子例程 uniform 的名称，则返回 `GL_INVALID_INDEX`，但不产生错误。如果 `name` 是该着色器阶段中子例程 uniform 的名称，则返回一个介于零和 `GL_ACTIVE_SUBROUTINES` 的值减一之间的值。子例程索引使用从零到该着色器阶段 `GL_ACTIVE_SUBROUTINES` 的值减一范围内的连续整数来分配。

**English original**

`glGetSubroutineIndex` returns the index of a subroutine uniform within a shader stage attached to a program object. `program` contains the name of the program to which the shader is attached. `shadertype` specifies the stage from which to query shader subroutine index. `name` contains the null-terminated name of the subroutine uniform whose name to query.

If `name` is not the name of a subroutine uniform in the shader stage, `GL_INVALID_INDEX` is returned, but no error is generated. If `name` is the name of a subroutine uniform in the shader stage, a value between zero and the value of `GL_ACTIVE_SUBROUTINES` minus one will be returned. Subroutine indices are assigned using consecutive integers in the range from zero to the value of `GL_ACTIVE_SUBROUTINES` minus one for the shader stage.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `shadertype` or `pname` is not one of the accepted values.

`GL_INVALID_VALUE` is generated if `program` is not the name of an existing program object.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetSubroutineIndex`](./glGetSubroutineIndex.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGetProgram`](../gl-api/glGetProgram.md), [`glGetActiveSubroutineUniform`](../gl-api/glGetActiveSubroutineUniform.md), [`glGetActiveSubroutineUniformName`](../gl-api/glGetActiveSubroutineUniformName.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
