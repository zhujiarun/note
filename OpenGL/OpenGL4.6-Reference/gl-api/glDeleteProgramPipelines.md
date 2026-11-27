# glDeleteProgramPipelines

> **用途 / Purpose**
>
> **中文**：
> 删除程序管线对象
>
> **EN**：
> delete program pipeline objects

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glDeleteProgramPipelines.xml`)

## 声明 / C Specification

```c
void glDeleteProgramPipelines(GLsizei n, const GLuint *pipelines);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `n` | `GLsizei` | Specifies the number of program pipeline objects to delete. |
| `*pipelines` | `const GLuint` | — |

## 说明 / Description

`glDeleteProgramPipelines` 删除名字存放在数组 `pipelines` 中的 `n` 个程序管线对象。`pipelines` 中未使用的名字会被忽略，名字零同样被忽略。程序管线对象被删除之后，其名字再次变为未使用状态，并且它不再有任何内容。如果删除的是当前处于绑定状态的程序管线对象，则该对象的绑定恢复为零，并且不会有任何程序管线对象成为当前对象。

**English original**

`glDeleteProgramPipelines` deletes the `n` program pipeline objects whose names are stored in the array `pipelines`. Unused names in `pipelines` are ignored, as is the name zero. After a program pipeline object is deleted, its name is again unused and it has no contents. If program pipeline object that is currently bound is deleted, the binding for that object reverts to zero and no program pipeline object becomes current.

## 关联查询 / Associated Gets

`glGet` with argument `GL_PROGRAM_PIPELINE_BINDING`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glDeleteProgramPipelines`](./glDeleteProgramPipelines.md) | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenProgramPipelines`](../gl-api/glGenProgramPipelines.md), [`glBindProgramPipeline`](../gl-api/glBindProgramPipeline.md), [`glIsProgramPipeline`](../gl-api/glIsProgramPipeline.md), [`glUseProgramStages`](../gl-api/glUseProgramStages.md), [`glUseProgram`](../gl-api/glUseProgram.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
