# glActiveShaderProgram

> **用途 / Purpose**
>
> **中文**：
> 设置程序管线对象的活动程序对象
>
> **EN**：
> set the active program object for a program pipeline object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glActiveShaderProgram.xml`)

## 声明 / C Specification

```c
void glActiveShaderProgram(GLuint pipeline, GLuint program);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `pipeline` | `GLuint` | Specifies the program pipeline object to set the active program object for. |
| `program` | `GLuint` | Specifies the program object to set as the active program pipeline object `pipeline`. |

## 说明 / Description

`glActiveShaderProgram` 把名为 `program` 的已链接程序设置为程序管线对象 `pipeline` 的活动程序。当没有通过调用 `glUseProgram` 使某个程序成为当前程序时，活动程序管线对象中的活动程序就是调用 `glUniform` 的目标。

**English original**

`glActiveShaderProgram` sets the linked program named by `program` to be the active program for the program pipeline object `pipeline`. The active program in the active program pipeline object is the target of calls to `glUniform` when no program has been made current through a call to `glUseProgram`.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated if `pipeline` is not a name previously returned from a call to `glGenProgramPipelines` or if such a name has been deleted by a call to `glDeleteProgramPipelines`.

`GL_INVALID_OPERATION` is generated if `program` refers to a program object that has not been successfully linked.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glActiveShaderProgram`](./glActiveShaderProgram.md) | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenProgramPipelines`](../gl-api/glGenProgramPipelines.md), [`glDeleteProgramPipelines`](../gl-api/glDeleteProgramPipelines.md), [`glIsProgramPipeline`](../gl-api/glIsProgramPipeline.md), [`glUseProgram`](../gl-api/glUseProgram.md), [`glUniform`](../gl-api/glUniform.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
