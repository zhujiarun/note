# gl_NumWorkGroups

> **用途 / Purpose**
>
> **中文**：
> 包含已分派给计算着色器的工作组数量
>
> **EN**：
> contains the number of workgroups that have been dispatched to a compute shader

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/gl_NumWorkGroups.xml`)

## 声明 / C Specification

## 说明 / Description

在计算语言中，`gl_NumWorkGroups` 包含将执行该计算着色器的工作组总数。`gl_NumWorkGroups` 的各分量分别等于传给 `glDispatchCompute` 命令的 `num_groups_x`、`num_groups_y` 和 `num_groups_z` 参数。

**English original**

In the compute language, `gl_NumWorkGroups` contains the total number of work groups that will execute the compute shader. The components of `gl_NumWorkGroups` are equal to the `num_groups_x`, `num_groups_y`, and `num_groups_z` parameters passed to the `glDispatchCompute` command.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`gl_NumWorkGroups`](./gl_NumWorkGroups.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`gl_WorkGroupSize`](../glsl-builtin/gl_WorkGroupSize.md), [`gl_WorkGroupID`](../glsl-builtin/gl_WorkGroupID.md), [`gl_LocalInvocationID`](../glsl-builtin/gl_LocalInvocationID.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
