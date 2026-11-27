# glDispatchCompute

> **用途 / Purpose**
>
> **中文**：
> 启动一个或多个计算工作组
>
> **EN**：
> launch one or more compute work groups

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glDispatchCompute.xml`)

## 声明 / C Specification

```c
void glDispatchCompute(GLuint num_groups_x, GLuint num_groups_y, GLuint num_groups_z);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `num_groups_x` | `GLuint` | The number of work groups to be launched in the X dimension. |
| `num_groups_y` | `GLuint` | The number of work groups to be launched in the Y dimension. |
| `num_groups_z` | `GLuint` | The number of work groups to be launched in the Z dimension. |

## 说明 / Description

`glDispatchCompute` 启动一个或多个计算工作组。每个工作组由计算着色器阶段的活动程序对象处理。虽然一个工作组内的各个着色器调用是作为一个整体执行的，但各个工作组之间完全独立地执行，且顺序未指定。`num_groups_x`、`num_groups_y` 和 `num_groups_z` 分别指定在 X、Y 和 Z 维度上将要分派的局部工作组数量。

**English original**

`glDispatchCompute` launches one or more compute work groups. Each work group is processed by the active program object for the compute shader stage. While the individual shader invocations within a work group are executed as a unit, work groups are executed completely independently and in unspecified order. `num_groups_x`, `num_groups_y` and `num_groups_z` specify the number of local work groups that will be dispatched in the X, Y and Z dimensions, respectively.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated if there is no active program for the compute shader stage.

`GL_INVALID_VALUE` is generated if any of `num_groups_x`, `num_groups_y`, or `num_groups_z` is greater than or equal to the maximum work-group count for the corresponding dimension.

## 关联查询 / Associated Gets

`glGet` with argument `GL_MAX_COMPUTE_WORK_GROUP_COUNT`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glDispatchCompute`](./glDispatchCompute.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDispatchComputeIndirect`](../gl-api/glDispatchComputeIndirect.md).

---

*Copyright 2013-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
