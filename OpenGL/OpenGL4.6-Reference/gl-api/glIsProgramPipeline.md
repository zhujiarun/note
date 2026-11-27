# glIsProgramPipeline

> **用途 / Purpose**
>
> **中文**：
> 判断某个名称是否对应程序管线对象
>
> **EN**：
> determine if a name corresponds to a program pipeline object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glIsProgramPipeline.xml`)

## 声明 / C Specification

```c
GLboolean glIsProgramPipeline(GLuint pipeline);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `pipeline` | `GLuint` | Specifies a value that may be the name of a program pipeline object. |

## 说明 / Description

`glIsProgramPipeline` 在 `pipeline` 当前是某个程序管线对象的名称时返回 `GL_TRUE`。如果 `pipeline` 为零，或者 `pipeline` 不是程序管线对象的名称，或者发生错误，`glIsProgramPipeline` 返回 `GL_FALSE`。如果 `pipeline` 是 `glGenProgramPipelines` 返回的名称，但尚未通过调用 `glBindProgramPipeline` 绑定，则该名称不是程序管线对象，`glIsProgramPipeline` 返回 `GL_FALSE`。

**English original**

`glIsProgramPipeline` returns `GL_TRUE` if `pipeline` is currently the name of a program pipeline object. If `pipeline` is zero, or if `pipeline` is not the name of a program pipeline object, or if an error occurs, `glIsProgramPipeline` returns `GL_FALSE`. If `pipeline` is a name returned by `glGenProgramPipelines`, but that has not yet been bound through a call to `glBindProgramPipeline`, then the name is not a program pipeline object and `glIsProgramPipeline` returns `GL_FALSE`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glIsProgramPipeline`](./glIsProgramPipeline.md) | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenProgramPipelines`](../gl-api/glGenProgramPipelines.md), [`glBindProgramPipeline`](../gl-api/glBindProgramPipeline.md), [`glDeleteProgramPipelines`](../gl-api/glDeleteProgramPipelines.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
