# glUseProgramStages

> **用途 / Purpose**
>
> **中文**：
> 将程序对象的各阶段绑定到程序管线
>
> **EN**：
> bind stages of a program object to a program pipeline

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glUseProgramStages.xml`)

## 声明 / C Specification

```c
void glUseProgramStages(GLuint pipeline, GLbitfield stages, GLuint program);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `pipeline` | `GLuint` | Specifies the program pipeline object to which to bind stages from `program`. |
| `stages` | `GLbitfield` | Specifies a set of program stages to bind to the program pipeline object. |
| `program` | `GLuint` | Specifies the program object containing the shader executables to use in `pipeline`. |

## 说明 / Description

`glUseProgramStages` 将与一组指定着色器阶段相关联的程序对象中的可执行代码，绑定到由 `pipeline` 给定的程序管线对象。`pipeline` 指定要绑定可执行代码的程序管线对象。`stages` 包含一组逻辑组合的位，指示在 `program` 中要配合程序管线对象 `pipeline` 使用的着色器阶段。`stages` 必须是 `GL_VERTEX_SHADER_BIT`、`GL_TESS_CONTROL_SHADER_BIT`、`GL_TESS_EVALUATION_SHADER_BIT`、`GL_GEOMETRY_SHADER_BIT`、`GL_FRAGMENT_SHADER_BIT` 和 `GL_COMPUTE_SHADER_BIT` 的逻辑组合。此外，还可以指定特殊值 `GL_ALL_SHADER_BITS`，以表示 `program` 中包含的所有可执行代码都应安装到 `pipeline` 中。

如果 `program` 指向一个为所指示的着色器阶段附加了有效着色器的程序对象，则 `glUseProgramStages` 会将该阶段的可执行代码安装到所指示的程序管线对象 `pipeline` 中。如果 `program` 为零，或指向一个在某阶段没有有效着色器可执行代码的程序对象，则等同于该管线对象没有为所指示的着色器阶段配置可编程阶段。如果 `stages` 中包含除上述所列之外的位，且不等于 `GL_ALL_SHADER_BITS`，则会产生一个错误。

**English original**

`glUseProgramStages` binds executables from a program object associated with a specified set of shader stages to the program pipeline object given by `pipeline`. `pipeline` specifies the program pipeline object to which to bind the executables. `stages` contains a logical combination of bits indicating the shader stages to use within `program` with the program pipeline object `pipeline`. `stages` must be a logical combination of `GL_VERTEX_SHADER_BIT`, `GL_TESS_CONTROL_SHADER_BIT`, `GL_TESS_EVALUATION_SHADER_BIT`, `GL_GEOMETRY_SHADER_BIT`, `GL_FRAGMENT_SHADER_BIT` and `GL_COMPUTE_SHADER_BIT`. Additionally, the special value `GL_ALL_SHADER_BITS` may be specified to indicate that all executables contained in `program` should be installed in `pipeline`.

If `program` refers to a program object with a valid shader attached for an indicated shader stage, `glUseProgramStages` installs the executable code for that stage in the indicated program pipeline object `pipeline`. If `program` is zero, or refers to a program object with no valid shader executable for a given stage, it is as if the pipeline object has no programmable stage configured for the indicated shader stages. If `stages` contains bits other than those listed above, and is not equal to `GL_ALL_SHADER_BITS`, an error is generated.

## 注意 / Notes

只有当 GL 版本为 4.3 或更高时，`GL_COMPUTE_SHADER_BIT` 位才可用。

**English original**

The `GL_COMPUTE_SHADER_BIT` bit is available only if the GL version is 4.3 or greater.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `shaders` contains set bits that are not recognized, and is not the reserved value `GL_ALL_SHADER_BITS`.

`GL_INVALID_OPERATION` is generated if `program` refers to a program object that was not linked with its `GL_PROGRAM_SEPARABLE` status set.

`GL_INVALID_OPERATION` is generated if `program` refers to a program object that has not been successfully linked.

`GL_INVALID_OPERATION` is generated if `pipeline` is not a name previously returned from a call to `glGenProgramPipelines` or if such a name has been deleted by a call to `glDeleteProgramPipelines`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glUseProgramStages`](./glUseProgramStages.md) | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenProgramPipelines`](../gl-api/glGenProgramPipelines.md), [`glDeleteProgramPipelines`](../gl-api/glDeleteProgramPipelines.md), [`glIsProgramPipeline`](../gl-api/glIsProgramPipeline.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
