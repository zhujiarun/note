# glBindProgramPipeline

> **用途 / Purpose**
>
> **中文**：
> 将程序管线绑定到当前上下文
>
> **EN**：
> bind a program pipeline to the current context

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glBindProgramPipeline.xml`)

## 声明 / C Specification

```c
void glBindProgramPipeline(GLuint pipeline);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `pipeline` | `GLuint` | Specifies the name of the pipeline object to bind to the context. |

## 说明 / Description

`glBindProgramPipeline` 将程序管线对象绑定到当前上下文。`pipeline` 必须是先前从 `glGenProgramPipelines` 调用返回的名称。如果不存在名为 `pipeline` 的程序管线，则创建一个具有该名称的新管线对象，并将其初始化为默认状态向量。

当使用 `glBindProgramPipeline` 绑定程序管线对象时，先前的绑定会被解除并替换为对所指定管线对象的绑定。如果 `pipeline` 为零，则先前的绑定被解除且不被替换，从而不绑定任何管线对象。如果尚未通过 `glUseProgram` 建立当前程序对象，则用于各个阶段以及用于 uniform 更新的程序对象取自所绑定的程序管线对象（如果有）。如果已通过 `glUseProgram` 建立当前程序对象，则所绑定的程序管线对象对渲染或 uniform 更新没有影响。当使用所绑定的程序管线对象进行渲染时，各个着色器可执行程序取自它的各个程序对象。

**English original**

`glBindProgramPipeline` binds a program pipeline object to the current context. `pipeline` must be a name previously returned from a call to `glGenProgramPipelines`. If no program pipeline exists with name `pipeline` then a new pipeline object is created with that name and initialized to the default state vector.

When a program pipeline object is bound using `glBindProgramPipeline`, any previous binding is broken and is replaced with a binding to the specified pipeline object. If `pipeline` is zero, the previous binding is broken and is not replaced, leaving no pipeline object bound. If no current program object has been established by `glUseProgram`, the program objects used for each stage and for uniform updates are taken from the bound program pipeline object, if any. If there is a current program object established by `glUseProgram`, the bound program pipeline object has no effect on rendering or uniform updates. When a bound program pipeline object is used for rendering, individual shader executables are taken from its program objects.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated if `pipeline` is not zero or a name previously returned from a call to `glGenProgramPipelines` or if such a name has been deleted by a call to `glDeleteProgramPipelines`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glBindProgramPipeline`](./glBindProgramPipeline.md) | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glCreateShader`](../gl-api/glCreateShader.md), [`glCreateProgram`](../gl-api/glCreateProgram.md), [`glCompileShader`](../gl-api/glCompileShader.md), [`glLinkProgram`](../gl-api/glLinkProgram.md), [`glGenProgramPipelines`](../gl-api/glGenProgramPipelines.md), [`glDeleteProgramPipelines`](../gl-api/glDeleteProgramPipelines.md), [`glIsProgramPipeline`](../gl-api/glIsProgramPipeline.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
