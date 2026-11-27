# glGenProgramPipelines

> **用途 / Purpose**
>
> **中文**：
> 保留程序管线对象的名称
>
> **EN**：
> reserve program pipeline object names

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGenProgramPipelines.xml`)

## 声明 / C Specification

```c
void glGenProgramPipelines(GLsizei n, GLuint *pipelines);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `n` | `GLsizei` | Specifies the number of program pipeline object names to reserve. |
| `*pipelines` | `GLuint` | — |

## 说明 / Description

`glGenProgramPipelines` 在 `pipelines` 中返回 `n` 个先前未使用的程序管线对象名称。这些名称仅就 `glGenProgramPipelines` 而言被标记为已使用，但只有在首次被绑定时它们才获得程序管线状态。

**English original**

`glGenProgramPipelines` returns `n` previously unused program pipeline object names in `pipelines`. These names are marked as used, for the purposes of `glGenProgramPipelines` only, but they acquire program pipeline state only when they are first bound.

## 关联查询 / Associated Gets

`glGet` with argument `GL_PROGRAM_PIPELINE_BINDING`

`glIsProgramPipeline`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGenProgramPipelines`](./glGenProgramPipelines.md) | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDeleteProgramPipelines`](../gl-api/glDeleteProgramPipelines.md), [`glBindProgramPipeline`](../gl-api/glBindProgramPipeline.md), [`glIsProgramPipeline`](../gl-api/glIsProgramPipeline.md), [`glUseProgramStages`](../gl-api/glUseProgramStages.md), [`glUseProgram`](../gl-api/glUseProgram.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
