# glCreateProgramPipelines

> **用途 / Purpose**
>
> **中文**：
> 创建程序管线对象
>
> **EN**：
> create program pipeline objects

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glCreateProgramPipelines.xml`)

## 声明 / C Specification

```c
void glCreateProgramPipelines(GLsizei n, GLuint *pipelines);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `n` | `GLsizei` | Number of program pipeline objects to create. |
| `*pipelines` | `GLuint` | — |

## 说明 / Description

`glCreateProgramPipelines` 在 `pipelines` 中返回 `n` 个此前未使用的程序管线名称，每个名称代表一个初始化为默认状态的新程序管线对象。

**English original**

`glCreateProgramPipelines` returns `n` previously unused program pipeline names in `pipelines`, each representing a new program pipeline object initialized to the default state.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `n` is negative.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glCreateProgramPipelines`](./glCreateProgramPipelines.md) | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glBindProgramPipeline`](../gl-api/glBindProgramPipeline.md), [`glCreateShader`](../gl-api/glCreateShader.md), [`glCreateProgram`](../gl-api/glCreateProgram.md), [`glCompileShader`](../gl-api/glCompileShader.md), [`glLinkProgram`](../gl-api/glLinkProgram.md), [`glGenProgramPipelines`](../gl-api/glGenProgramPipelines.md), [`glDeleteProgramPipelines`](../gl-api/glDeleteProgramPipelines.md), [`glIsProgramPipeline`](../gl-api/glIsProgramPipeline.md)

---

*Copyright 2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
