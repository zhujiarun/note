# glValidateProgramPipeline

> **用途 / Purpose**
>
> **中文**：
> 针对当前 GL 状态验证程序管线对象
>
> **EN**：
> validate a program pipeline object against current GL state

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glValidateProgramPipeline.xml`)

## 声明 / C Specification

```c
void glValidateProgramPipeline(GLuint pipeline);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `pipeline` | `GLuint` | Specifies the name of a program pipeline object to validate. |

## 说明 / Description

`glValidateProgramPipeline` 指示实现针对当前 GL 状态验证 `pipeline` 中所包含的着色器可执行代码。实现可以借此机会执行任何所需的内部着色器修改，以确保已安装的着色器在给定当前 GL 状态的情况下正确运行。

程序管线被验证之后，其验证状态被设置为 `GL_TRUE`。可以通过调用 `glGetProgramPipeline` 并使用参数 `GL_VALIDATE_STATUS` 来查询程序管线对象的验证状态。

如果 `pipeline` 是先前调用 `glGenProgramPipelines` 返回但尚未通过调用 `glBindProgramPipeline` 绑定的名称，则创建一个新的、名为 `pipeline` 的程序管线对象，并带有默认状态向量。

**English original**

`glValidateProgramPipeline` instructs the implementation to validate the shader executables contained in `pipeline` against the current GL state. The implementation may use this as an opportunity to perform any internal shader modifications that may be required to ensure correct operation of the installed shaders given the current GL state.

After a program pipeline has been validated, its validation status is set to `GL_TRUE`. The validation status of a program pipeline object may be queried by calling `glGetProgramPipeline` with parameter `GL_VALIDATE_STATUS`.

If `pipeline` is a name previously returned from a call to `glGenProgramPipelines` but that has not yet been bound by a call to `glBindProgramPipeline`, a new program pipeline object is created with name `pipeline` and the default state vector.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated if `pipeline` is not a name previously returned from a call to `glGenProgramPipelines` or if such a name has been deleted by a call to `glDeleteProgramPipelines`.

## 关联查询 / Associated Gets

`glGetProgramPipeline` with parameter `GL_VALIDATE_STATUS`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glValidateProgramPipeline`](./glValidateProgramPipeline.md) | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenProgramPipelines`](../gl-api/glGenProgramPipelines.md), [`glBindProgramPipeline`](../gl-api/glBindProgramPipeline.md), [`glDeleteProgramPipelines`](../gl-api/glDeleteProgramPipelines.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
