# glDispatchComputeIndirect

> **用途 / Purpose**
>
> **中文**：
> 使用存储在缓冲区中的参数启动一个或多个计算工作组
>
> **EN**：
> launch one or more compute work groups using parameters stored in a buffer

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glDispatchComputeIndirect.xml`)

## 声明 / C Specification

```c
void glDispatchComputeIndirect(GLintptr indirect);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `indirect` | `GLintptr` | The offset into the buffer object currently bound to the `GL_DISPATCH_INDIRECT_BUFFER` buffer target at which the dispatch parameters are stored. |

## 说明 / Description

`glDispatchComputeIndirect` 使用存储在当前绑定到 `GL_DISPATCH_INDIRECT_BUFFER` 目标的缓冲区对象中的参数，启动一个或多个计算工作组。每个工作组由计算着色器阶段的活动程序对象处理。虽然工作组内的各个着色器调用是作为一个整体执行的，但各工作组是完全独立地、且以未指定的顺序执行的。`indirect` 包含绑定到 `GL_DISPATCH_INDIRECT_BUFFER` 目标的缓冲区对象的数据存储中参数所在的偏移量。

由 `indirect` 寻址的参数被打包在一个结构体中，其形式如下（用 C 表示）： typedef struct { uint num_groups_x; uint num_groups_y; uint num_groups_z; } DispatchIndirectCommand;

一次对 `glDispatchComputeIndirect` 的调用等价于（假定没有产生错误）： cmd = (const DispatchIndirectCommand *)indirect; glDispatchCompute(cmd->num_groups_x, cmd->num_groups_y, cmd->num_groups_z);

与 `glDispatchCompute` 不同，如果 DispatchIndirectCommand 的 num_groups_x、num_groups_y 或 num_groups_z 成员中任何一个大于对应维度的 `GL_MAX_COMPUTE_WORK_GROUP_COUNT` 值，则不会产生错误。在这种情况下，行为是未定义的，并且可能导致应用程序终止。

**English original**

`glDispatchComputeIndirect` launches one or more compute work groups using parameters stored in the buffer object currently bound to the `GL_DISPATCH_INDIRECT_BUFFER` target. Each work group is processed by the active program object for the compute shader stage. While the individual shader invocations within a work group are executed as a unit, work groups are executed completely independently and in unspecified order. `indirect` contains the offset into the data store of the buffer object bound to the `GL_DISPATCH_INDIRECT_BUFFER` target at which the parameters are stored.

The parameters addressed by `indirect` are packed a structure, which takes the form (in C): typedef struct { uint num_groups_x; uint num_groups_y; uint num_groups_z; } DispatchIndirectCommand;

A call to `glDispatchComputeIndirect` is equivalent, assuming no errors are generated, to: cmd = (const DispatchIndirectCommand *)indirect; glDispatchCompute(cmd->num_groups_x, cmd->num_groups_y, cmd->num_groups_z);

Unlike `glDispatchCompute`, no error is generated if any of the num_groups_x, num_groups_y or num_groups_z members of the DispatchIndirectCommand is larger than the value of `GL_MAX_COMPUTE_WORK_GROUP_COUNT` for the corresponding dimension. In such circumstances, behavior is undefined and may lead to application termination.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated if there is no active program for the compute shader stage.

`GL_INVALID_VALUE` is generated if `indirect` is less than zero or not a multiple of four.

`GL_INVALID_OPERATION` is generated if no buffer is bound to the `GL_DISPATCH_INDIRECT_BUFFER` target or if the command would source data beyond the end of the buffer object's data store.

## 关联查询 / Associated Gets

`glGet` with argument `GL_MAX_COMPUTE_WORK_GROUP_COUNT`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glDispatchComputeIndirect`](./glDispatchComputeIndirect.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDispatchCompute`](../gl-api/glDispatchCompute.md).

---

*Copyright 2013-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
