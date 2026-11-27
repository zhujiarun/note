# glGetProgramInterface

> **用途 / Purpose**
>
> **中文**：
> 查询程序中某个接口的属性
>
> **EN**：
> query a property of an interface in a program

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetProgramInterface.xml`)

## 声明 / C Specification

```c
void glGetProgramInterfaceiv(GLuint program, GLenum programInterface, GLenum pname, GLint * params);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | The name of a program object whose interface to query. |
| `programInterface` | `GLenum` | A token identifying the interface within `program` to query. |
| `pname` | `GLenum` | The name of the parameter within `programInterface` to query. |
| `params` | `GLint *` | The address of a variable to retrieve the value of `pname` for the program interface. |

## 说明 / Description

`glGetProgramInterfaceiv` 查询 `program` 中由 `programInterface` 标识的接口的属性，该属性名由 `pname` 给出。

`program` 必须是一个已存在的程序对象的名称。`programInterface` 是 `program` 内要查询的接口名称，且必须是以下值之一：

**GL_UNIFORM** — 查询针对 `program` 内的活动 uniform 集合。

**GL_UNIFORM_BLOCK** — 查询针对 `program` 内的活动 uniform 块集合。

**GL_ATOMIC_COUNTER_BUFFER** — 查询针对 `program` 内的活动原子计数器缓冲区绑定点集合。

**GL_PROGRAM_INPUT** — 查询针对 `program` 的第一个着色器阶段所使用的活动输入变量集合。如果 `program` 包含多个着色器阶段，则除第一个阶段之外任何阶段的输入变量都不会被枚举。

**GL_PROGRAM_OUTPUT** — 查询针对 `program` 的最后一个着色器阶段产生的活动输出变量集合。如果 `program` 包含多个着色器阶段，则除最后一个阶段之外任何阶段的输出变量都不会被枚举。

**GL_VERTEX_SUBROUTINE** — 查询针对 `program` 的顶点、曲面细分控制、曲面细分求值、几何、片元和计算着色器阶段的活动子程序集合。

**GL_VERTEX_SUBROUTINE_UNIFORM** — 查询针对 `program` 的顶点、曲面细分控制、曲面细分求值、几何、片元和计算着色器阶段所使用的活动子程序 uniform 变量集合。

**GL_TRANSFORM_FEEDBACK_VARYING** — 查询针对若变换反馈处于激活状态将会被捕获的、来自 `program` 最后一个非片元阶段的输出变量集合。

**GL_BUFFER_VARIABLE** — 查询针对 `program` 所使用的活动缓冲区变量集合。

**GL_SHADER_STORAGE_BLOCK** — 查询针对 `program` 所使用的活动着色器存储块集合。

**GL_TRANSFORM_FEEDBACK_BUFFER** — 查询针对 `GL_TRANSFORM_FEEDBACK_VARYING` 接口中的输出变量被写入的活动缓冲区绑定点集合。

`pname` 指明要返回到 `params` 中的 `programInterface` 的属性。

如果 `pname` 为 `GL_ACTIVE_RESOURCES`，返回的值是 `programInterface` 的活动资源列表中资源的数量。如果 `programInterface` 的活动资源列表为空，则返回零。

如果 `pname` 为 `GL_MAX_NAME_LENGTH`，返回的值是 `programInterface` 中某个活动资源的最长活动名称字符串的长度。该长度包含一个额外的字符用于存放空终止符。如果 `programInterface` 的活动资源列表为空，则返回零。当 `programInterface` 为 `GL_ATOMIC_COUNTER_BUFFER` 时指定 `GL_MAX_NAME_LENGTH` 是错误的，因为活动原子计数器缓冲区资源不会被赋予名称字符串。

如果 `pname` 为 `GL_MAX_NUM_ACTIVE_VARIABLES`，返回的值是 `programInterface` 中活动变量数量最多的接口块或原子计数器缓冲区资源所属的活动变量数量。如果 `programInterface` 的活动资源列表为空，则返回零。当 `pname` 为 `GL_MAX_NUM_ACTIVE_VARIABLES` 时，`programInterface` 必须为 `GL_UNIFORM_BLOCK`、`GL_ATOMIC_COUNTER_BUFFER` 或 `GL_SHADER_STORAGE_BLOCK`。

如果 `pname` 为 `GL_MAX_NUM_COMPATIBLE_SUBROUTINES`，返回的值是 `programInterface` 中兼容子程序数量最多的活动子程序 uniform 所拥有的兼容子程序数量。如果 `programInterface` 的活动资源列表为空，则返回零。当 `pname` 为 `GL_MAX_NUM_COMPATIBLE_SUBROUTINES` 时，`programInterface` 必须为 `GL_VERTEX_SUBROUTINE_UNIFORM`、`GL_TESS_CONTROL_SUBROUTINE_UNIFORM`、`GL_TESS_EVALUATION_SUBROUTINE_UNIFORM`、`GL_GEOMETRY_SUBROUTINE_UNIFORM`、`GL_FRAGMENT_SUBROUTINE_UNIFORM` 或 `GL_COMPUTE_SUBROUTINE_UNIFORM` 之一。

**English original**

`glGetProgramInterfaceiv` queries the property of the interface identifed by `programInterface` in `program`, the property name of which is given by `pname`.

`program` must be the name of an existing program object. `programInterface` is the name of the interface within `program` to query and must be one of the following values:

**GL_UNIFORM** — The query is targeted at the set of active uniforms within `program`.

**GL_UNIFORM_BLOCK** — The query is targeted at the set of active uniform blocks within `program`.

**GL_ATOMIC_COUNTER_BUFFER** — The query is targeted at the set of active atomic counter buffer binding points within `program`.

**GL_PROGRAM_INPUT** — The query is targeted at the set of active input variables used by the first shader stage of `program`. If `program` contains multiple shader stages then input variables from any stage other than the first will not be enumerated.

**GL_PROGRAM_OUTPUT** — The query is targeted at the set of active output variables produced by the last shader stage of `program`. If `program` contains multiple shader stages then output variables from any stage other than the last will not be enumerated.

**GL_VERTEX_SUBROUTINE** — The query is targeted at the set of active subroutines for the vertex, tessellation control, tessellation evaluation, geometry, fragment and compute shader stages of `program`, respectively.

**GL_VERTEX_SUBROUTINE_UNIFORM** — The query is targeted at the set of active subroutine uniform variables used by the vertex, tessellation control, tessellation evaluation, geometry, fragment and compute shader stages of `program`, respectively.

**GL_TRANSFORM_FEEDBACK_VARYING** — The query is targeted at the set of output variables from the last non-fragment stage of `program` that would be captured if transform feedback were active.

**GL_BUFFER_VARIABLE** — The query is targeted at the set of active buffer variables used by `program`.

**GL_SHADER_STORAGE_BLOCK** — The query is targeted at the set of active shader storage blocks used by `program`.

**GL_TRANSFORM_FEEDBACK_BUFFER** — The query is targeted at the set of active buffer binding points to which output variables in the `GL_TRANSFORM_FEEDBACK_VARYING` interface are written.

`pname` identifies the property of `programInterface` to return in `params`.

If `pname` is `GL_ACTIVE_RESOURCES`, the value returned is the number of resources in the active resource list for `programInterface`. If the list of active resources for `programInterface` is empty, zero is returned.

If `pname` is `GL_MAX_NAME_LENGTH`, the value returned is the length of the longest active name string for an active resource in `programInterface`. This length includes an extra character for the null terminator. If the list of active resources for `programInterface` is empty, zero is returned. It is an error to specify `GL_MAX_NAME_LENGTH` when `programInterface` is `GL_ATOMIC_COUNTER_BUFFER`, as active atomic counter buffer resources are not assigned name strings.

If `pname` is `GL_MAX_NUM_ACTIVE_VARIABLES`, the value returned is the number of active variables belonging to the interface block or atomic counter buffer resource in `programInterface` with the most active variables. If the list of active resources for `programInterface` is empty, zero is returned. When `pname` is `GL_MAX_NUM_ACTIVE_VARIABLES`, `programInterface` must be `GL_UNIFORM_BLOCK`, `GL_ATOMIC_COUNTER_BUFFER`, or `GL_SHADER_STORAGE_BLOCK`.

If `pname` is `GL_MAX_NUM_COMPATIBLE_SUBROUTINES`, the value returned is the number of compatible subroutines belonging to the active subroutine uniform in `programInterface` with the most compatible subroutines. If the list of active resources for `programInterface` is empty, zero is returned. When `pname` is `GL_MAX_NUM_COMPATIBLE_SUBROUTINES`, `programInterface` must be one of `GL_VERTEX_SUBROUTINE_UNIFORM`, `GL_TESS_CONTROL_SUBROUTINE_UNIFORM`, `GL_TESS_EVALUATION_SUBROUTINE_UNIFORM`, `GL_GEOMETRY_SUBROUTINE_UNIFORM`, `GL_FRAGMENT_SUBROUTINE_UNIFORM`, or `GL_COMPUTE_SUBROUTINE_UNIFORM`.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `identifier` is not one of the accepted object types.

`GL_INVALID_VALUE` is generated if `program` is not the name of an existing sync object.

`GL_INVALID_VALUE` is generated if `bufSize` is zero.

`GL_INVALID_OPERATION` is generated if `pname` is `GL_MAX_NAME_LENGTH` and `programInterface` is `GL_ATOMIC_COUNTER_BUFFER` or `GL_TRANSFORM_FEEDBACK_BUFFER`, since active atomic counter and transform feedback buffer resources are not assigned name strings.

`GL_INVALID_OPERATION` error is generated if `pname` is `GL_MAX_NUM_ACTIVE_VARIABLES` and `programInterface` is not `GL_UNIFORM_BLOCK`, `GL_SHADER_STORAGE_BLOCK`, `GL_ATOMIC_COUNTER_BUFFER`, or `GL_TRANSFORM_FEEDBACK_BUFFER`.

If not NULL, `length` and `label` should be addresses to which the client has write access, otherwise undefined behavior, including process termination may occur.

## 关联查询 / Associated Gets

`glGet` with argument `GL_MAX_LABEL_LENGTH`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetProgramInterfaceiv` | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glPushDebugGroup`](../gl-api/glPushDebugGroup.md), [`glPopDebugGroup`](../gl-api/glPopDebugGroup.md), [`glObjectLabel`](../gl-api/glObjectLabel.md), [`glGetObjectLabel`](../gl-api/glGetObjectLabel.md).

---

*Copyright 2013-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
