# glGetProgramPipeline

> **用途 / Purpose**
>
> **中文**：
> 获取程序管线对象的属性
>
> **EN**：
> retrieve properties of a program pipeline object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetProgramPipeline.xml`)

## 声明 / C Specification

```c
void glGetProgramPipelineiv(GLuint pipeline, GLenum pname, GLint *params);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `pipeline` | `GLuint` | Specifies the name of a program pipeline object whose parameter retrieve. |
| `pname` | `GLenum` | Specifies the name of the parameter to retrieve. |
| `*params` | `GLint` | — |

## 说明 / Description

`glGetProgramPipelineiv` 获取程序管线对象 `pipeline` 的某个属性的值。`pname` 指定要获取其值的参数名称。该参数的值被写入由 `params` 给出地址的变量中。

如果 `pname` 为 `GL_ACTIVE_PROGRAM`，则程序管线对象的活动程序对象的名称在 `params` 中返回。

如果 `pname` 为 `GL_VERTEX_SHADER`，则程序管线对象的顶点着色器类型的当前程序对象的名称在 `params` 中返回。

如果 `pname` 为 `GL_TESS_CONTROL_SHADER`，则程序管线对象的曲面细分控制着色器类型的当前程序对象的名称在 `params` 中返回。

如果 `pname` 为 `GL_TESS_EVALUATION_SHADER`，则程序管线对象的曲面细分求值着色器类型的当前程序对象的名称在 `params` 中返回。

如果 `pname` 为 `GL_GEOMETRY_SHADER`，则程序管线对象的几何着色器类型的当前程序对象的名称在 `params` 中返回。

如果 `pname` 为 `GL_FRAGMENT_SHADER`，则程序管线对象的片元着色器类型的当前程序对象的名称在 `params` 中返回。

如果 `pname` 为 `GL_INFO_LOG_LENGTH`，则信息日志的长度（包括空终止符）在 `params` 中返回。如果没有信息日志，则返回零。

**English original**

`glGetProgramPipelineiv` retrieves the value of a property of the program pipeline object `pipeline`. `pname` specifies the name of the parameter whose value to retrieve. The value of the parameter is written to the variable whose address is given by `params`.

If `pname` is `GL_ACTIVE_PROGRAM`, the name of the active program object of the program pipeline object is returned in `params`.

If `pname` is `GL_VERTEX_SHADER`, the name of the current program object for the vertex shader type of the program pipeline object is returned in `params`.

If `pname` is `GL_TESS_CONTROL_SHADER`, the name of the current program object for the tessellation control shader type of the program pipeline object is returned in `params`.

If `pname` is `GL_TESS_EVALUATION_SHADER`, the name of the current program object for the tessellation evaluation shader type of the program pipeline object is returned in `params`.

If `pname` is `GL_GEOMETRY_SHADER`, the name of the current program object for the geometry shader type of the program pipeline object is returned in `params`.

If `pname` is `GL_FRAGMENT_SHADER`, the name of the current program object for the fragment shader type of the program pipeline object is returned in `params`.

If `pname` is `GL_INFO_LOG_LENGTH`, the length of the info log, including the null terminator, is returned in `params`. If there is no info log, zero is returned.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated if `pipeline` is not zero or a name previously returned from a call to `glGenProgramPipelines` or if such a name has been deleted by a call to `glDeleteProgramPipelines`.

`GL_INVALID_ENUM` is generated if `pname` is not one of the accepted values.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetProgramPipelineiv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenProgramPipelines`](../gl-api/glGenProgramPipelines.md), [`glBindProgramPipeline`](../gl-api/glBindProgramPipeline.md), [`glDeleteProgramPipelines`](../gl-api/glDeleteProgramPipelines.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
