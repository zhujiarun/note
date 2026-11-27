# glGetProgramResourceIndex

> **用途 / Purpose**
>
> **中文**：
> 查询程序内某个具名资源的索引
>
> **EN**：
> query the index of a named resource within a program

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetProgramResourceIndex.xml`)

## 声明 / C Specification

```c
GLuint glGetProgramResourceIndex(GLuint program, GLenum programInterface, const char * name);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | The name of a program object whose resources to query. |
| `programInterface` | `GLenum` | A token identifying the interface within `program` containing the resource named `name`. |
| `name` | `const char *` | The name of the resource to query the index of. |

## 说明 / Description

`glGetProgramResourceIndex` 返回分配给程序对象 `program` 的接口类型 `programInterface` 中名为 `name` 的资源的无符号整数索引。

`program` 必须是现有程序对象的名称。`programInterface` 是 `program` 内部包含名为 `name` 的资源的接口名称，并且必须是下列值之一：

**GL_UNIFORM** — 查询针对 `program` 内的活动 uniform 集合。

**GL_UNIFORM_BLOCK** — 查询针对 `program` 内的活动 uniform 块集合。

**GL_PROGRAM_INPUT** — 查询针对 `program` 第一个着色器阶段所使用的活动输入变量集合。如果 `program` 包含多个着色器阶段，则除第一个阶段之外的其他阶段的输入变量都不会被枚举。

**GL_PROGRAM_OUTPUT** — 查询针对 `program` 最后一个着色器阶段所产生的活动输出变量集合。如果 `program` 包含多个着色器阶段，则除最后一个阶段之外的其他阶段的输出变量都不会被枚举。

**GL_VERTEX_SUBROUTINE** — 查询针对 `program` 中顶点、曲面细分控制、曲面细分求值、几何、片元和计算着色器阶段的活动子例程集合，分别对应。

**GL_VERTEX_SUBROUTINE_UNIFORM** — 查询针对 `program` 中顶点、曲面细分控制、曲面细分求值、几何、片元和计算着色器阶段所使用的活动子例程 uniform 变量集合，分别对应。

**GL_TRANSFORM_FEEDBACK_VARYING** — 查询针对 `program` 中最后一个非片元阶段的输出变量集合，即在变换反馈处于激活状态时会被捕获的那些变量。

**GL_TRANSFORM_FEEDBACK_BUFFER** — 查询针对活动缓冲区绑定点的集合，`GL_TRANSFORM_FEEDBACK_VARYING` 接口中的输出变量会被写入这些绑定点。

**GL_BUFFER_VARIABLE** — 查询针对 `program` 所使用的活动缓冲区变量集合。

**GL_SHADER_STORAGE_BLOCK** — 查询针对 `program` 所使用的活动着色器存储块集合。

如果 `name` 与 `programInterface` 的某个活动资源的名称字符串完全匹配，则返回所匹配资源的索引。此外，如果 `name` 恰好匹配某个活动资源的名称字符串（在 `name` 后追加 "[0]" 之后），也会返回所匹配资源的索引。否则，认为 `name` 不是活动资源的名称，并返回 `GL_INVALID_INDEX`。

对于接口 `GL_TRANSFORM_FEEDBACK_VARYING`，在查询分配给特殊名称 gl_NextBuffer、gl_SkipComponents1、gl_SkipComponents2、gl_SkipComponents3 或 gl_SkipComponents4 的索引时，应当返回 `GL_INVALID_INDEX`。

**English original**

`glGetProgramResourceIndex` returns the unsigned integer index assigned to a resource named `name` in the interface type `programInterface` of program object `program`.

`program` must be the name of an existing program object. `programInterface` is the name of the interface within `program` which contains the resource named `name`and must be one of the following values:

**GL_UNIFORM** — The query is targeted at the set of active uniforms within `program`.

**GL_UNIFORM_BLOCK** — The query is targeted at the set of active uniform blocks within `program`.

**GL_PROGRAM_INPUT** — The query is targeted at the set of active input variables used by the first shader stage of `program`. If `program` contains multiple shader stages then input variables from any stage other than the first will not be enumerated.

**GL_PROGRAM_OUTPUT** — The query is targeted at the set of active output variables produced by the last shader stage of `program`. If `program` contains multiple shader stages then output variables from any stage other than the last will not be enumerated.

**GL_VERTEX_SUBROUTINE** — The query is targeted at the set of active subroutines for the vertex, tessellation control, tessellation evaluation, geometry, fragment and compute shader stages of `program`, respectively.

**GL_VERTEX_SUBROUTINE_UNIFORM** — The query is targeted at the set of active subroutine uniform variables used by the vertex, tessellation control, tessellation evaluation, geometry, fragment and compute shader stages of `program`, respectively.

**GL_TRANSFORM_FEEDBACK_VARYING** — The query is targeted at the set of output variables from the last non-fragment stage of `program` that would be captured if transform feedback were active.

**GL_TRANSFORM_FEEDBACK_BUFFER** — The query is targeted at the set of active buffer binding points to which output variables in the `GL_TRANSFORM_FEEDBACK_VARYING` interface are written.

**GL_BUFFER_VARIABLE** — The query is targeted at the set of active buffer variables used by `program`.

**GL_SHADER_STORAGE_BLOCK** — The query is targeted at the set of active shader storage blocks used by `program`.

If `name` exactly matches the name string of one of the active resources for `programInterface`, the index of the matched resource is returned. Additionally, if `name` would exactly match the name string of an active resource if "[0]" were appended to `name`, the index of the matched resource is returned. Otherwise, `name` is considered not to be the name of an active resource, and `GL_INVALID_INDEX` is returned.

For the interface `GL_TRANSFORM_FEEDBACK_VARYING`, the value `GL_INVALID_INDEX` should be returned when querying the index assigned to the special names gl_NextBuffer, gl_SkipComponents1, gl_SkipComponents2, gl_SkipComponents3, or gl_SkipComponents4.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `programInterface` is not one of the accepted interface types.

`GL_INVALID_ENUM` is generated if `programInterface` is `GL_ATOMIC_COUNTER_BUFFER` or `GL_TRANSFORM_FEEDBACK_BUFFER`, since active atomic counter and transform feedback buffer resources are not assigned name strings.

Although not an error, `GL_INVALID_INDEX` is returned if `name` is not the name of a resource within the interface identified by `programInterface`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetProgramResourceIndex`](./glGetProgramResourceIndex.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGetProgramResourceName`](../gl-api/glGetProgramResourceName.md), [`glGetProgramResource`](../gl-api/glGetProgramResource.md), [`glGetProgramResourceLocation`](../gl-api/glGetProgramResourceLocation.md), [`glGetProgramResourceLocationIndex`](../gl-api/glGetProgramResourceLocationIndex.md).

---

*Copyright 2013-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
