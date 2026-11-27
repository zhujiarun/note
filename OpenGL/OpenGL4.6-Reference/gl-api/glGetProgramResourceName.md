# glGetProgramResourceName

> **用途 / Purpose**
>
> **中文**：
> 查询程序内某个带索引资源的名称
>
> **EN**：
> query the name of an indexed resource within a program

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetProgramResourceName.xml`)

## 声明 / C Specification

```c
void glGetProgramResourceName(GLuint program, GLenum programInterface, GLuint index, GLsizei bufSize, GLsizei * length, char * name);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | The name of a program object whose resources to query. |
| `programInterface` | `GLenum` | A token identifying the interface within `program` containing the indexed resource. |
| `index` | `GLuint` | The index of the resource within `programInterface` of `program`. |
| `bufSize` | `GLsizei` | The size of the character array whose address is given by `name`. |
| [`length`](../glsl-builtin/length.md) | `GLsizei *` | The address of a variable which will receive the length of the resource name. |
| `name` | `char *` | The address of a character array into which will be written the name of the resource. |

## 说明 / Description

`glGetProgramResourceName` 检索分配给程序对象 `program` 的接口 `programInterface` 中索引为 `index` 的那一个活动资源的名称字符串。`index` 必须小于 `programInterface` 的活动资源列表中的条目数量。

`program` 必须是现有程序对象的名称。`programInterface` 是 `program` 内包含该资源的接口名称，必须是以下值之一：

**GL_UNIFORM** — 该查询针对 `program` 中的活动 uniform 集合。

**GL_UNIFORM_BLOCK** — 该查询针对 `program` 中的活动 uniform 块集合。

**GL_PROGRAM_INPUT** — 该查询针对 `program` 第一个着色器阶段所使用的活动输入变量集合。如果 `program` 包含多个着色器阶段，那么来自第一个阶段之外任何阶段的输入变量都不会被枚举。

**GL_PROGRAM_OUTPUT** — 该查询针对 `program` 最后一个着色器阶段所产生的活动输出变量集合。如果 `program` 包含多个着色器阶段，那么来自最后一个阶段之外任何阶段的输出变量都不会被枚举。

**GL_VERTEX_SUBROUTINE** — 该查询针对 `program` 的顶点、曲面细分控制、曲面细分求值、几何、片元和计算着色器阶段各自的活动子例程集合。

**GL_VERTEX_SUBROUTINE_UNIFORM** — 该查询针对 `program` 的顶点、曲面细分控制、曲面细分求值、几何、片元和计算着色器阶段各自所使用的活动子例程 uniform 变量集合。

**GL_TRANSFORM_FEEDBACK_VARYING** — 该查询针对 `program` 最后一个非片元阶段的输出变量集合，即在变换反馈处于激活状态时会被捕获的那些变量。

**GL_BUFFER_VARIABLE** — 该查询针对 `program` 所使用的活动缓冲区变量集合。

**GL_SHADER_STORAGE_BLOCK** — 该查询针对 `program` 所使用的活动着色器存储块集合。

分配给由 `index` 标识的活动资源的名称字符串，以空终止字符串的形式返回到由 `name` 给出地址的字符数组中。实际写入 `name` 的字符数（不含空终止符）通过 `length` 返回。如果 `length` 为 NULL，则不返回长度。可以写入 `name` 的最大字符数（包括空终止符）由 `bufSize` 指定。如果名称字符串的长度包括空终止符在内大于 `bufSize`，则名称字符串的前 `bufSize`-1 个字符将被写入 `name`，随后跟上一个空终止符。如果 `bufSize` 为零，则不会产生错误，但也不会向 `name` 写入任何字符。针对 `programInterface` 的最长名称字符串长度（包括空终止符）可以通过调用 `glGetProgramInterface` 并将 `pname` 设为 `GL_MAX_NAME_LENGTH` 来查询。

**English original**

`glGetProgramResourceName` retrieves the name string assigned to the single active resource with an index of `index` in the interface `programInterface` of program object `program`. `index` must be less than the number of entries in the active resource list for `programInterface`.

`program` must be the name of an existing program object. `programInterface` is the name of the interface within `program` which contains the resource and must be one of the following values:

**GL_UNIFORM** — The query is targeted at the set of active uniforms within `program`.

**GL_UNIFORM_BLOCK** — The query is targeted at the set of active uniform blocks within `program`.

**GL_PROGRAM_INPUT** — The query is targeted at the set of active input variables used by the first shader stage of `program`. If `program` contains multiple shader stages then input variables from any stage other than the first will not be enumerated.

**GL_PROGRAM_OUTPUT** — The query is targeted at the set of active output variables produced by the last shader stage of `program`. If `program` contains multiple shader stages then output variables from any stage other than the last will not be enumerated.

**GL_VERTEX_SUBROUTINE** — The query is targeted at the set of active subroutines for the vertex, tessellation control, tessellation evaluation, geometry, fragment and compute shader stages of `program`, respectively.

**GL_VERTEX_SUBROUTINE_UNIFORM** — The query is targeted at the set of active subroutine uniform variables used by the vertex, tessellation control, tessellation evaluation, geometry, fragment and compute shader stages of `program`, respectively.

**GL_TRANSFORM_FEEDBACK_VARYING** — The query is targeted at the set of output variables from the last non-fragment stage of `program` that would be captured if transform feedback were active.

**GL_BUFFER_VARIABLE** — The query is targeted at the set of active buffer variables used by `program`.

**GL_SHADER_STORAGE_BLOCK** — The query is targeted at the set of active shader storage blocks used by `program`.

The name string assigned to the active resource identified by `index` is returned as a null-terminated string in the character array whose address is given in `name`. The actual number of characters written into `name`, excluding the null terminator, is returned in `length`. If `length` is NULL, no length is returned. The maximum number of characters that may be written into `name`, including the null terminator, is specified by `bufSize`. If the length of the name string including the null terminator is greater than `bufSize`, the first `bufSize`-1 characters of the name string will be written to `name`, followed by a null terminator. If `bufSize` is zero, no error will be generated but no characters will be written to `name`. The length of the longest name string for `programInterface`>, including a null terminator, can be queried by calling `glGetProgramInterface` with a `pname` of `GL_MAX_NAME_LENGTH`.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `programInterface` is not one of the accepted interface types.

`GL_INVALID_VALUE` is generated if `progam` is not the name of an existing program.

`GL_INVALID_VALUE` is generated if `index` is greater than or equal to the number of entries in the active resource list for `programInterface`.

`GL_INVALID_ENUM` is generated if `programInterface` is `GL_ATOMIC_COUNTER_BUFFER` or `GL_TRANSFORM_FEEDBACK_BUFFER`, since active atomic counter and transform feedback buffer resources are not assigned name strings.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetProgramResourceName`](./glGetProgramResourceName.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGetProgramResourceIndex`](../gl-api/glGetProgramResourceIndex.md), [`glGetProgramResource`](../gl-api/glGetProgramResource.md), [`glGetProgramResourceLocation`](../gl-api/glGetProgramResourceLocation.md), [`glGetProgramResourceLocationIndex`](../gl-api/glGetProgramResourceLocationIndex.md).

---

*Copyright 2013-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
