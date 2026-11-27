# gl_WorkGroupID

> **用途 / Purpose**
>
> **中文**：
> 包含当前正由计算着色器操作的工作组的索引
>
> **EN**：
> contains the index of the workgroup currently being operated on by a compute shader

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/gl_WorkGroupID.xml`)

## 声明 / C Specification

## 说明 / Description

在计算语言中，`gl_WorkGroupID` 包含当前计算着色器调用所处全局工作组的三维索引。可能取值的范围跨越传入 `glDispatchCompute` 的各参数，即从 (0, 0, 0) 到 (`gl_NumWorkGroups.x` - 1, `gl_NumWorkGroups.y` - 1, `gl_NumWorkGroups.z` - 1)。

**English original**

In the compute language, `gl_WorkGroupID` contains the 3-dimensional index of the global work group that the current compute shader invocation is executing within. The possible values range across the parameters passed into `glDispatchCompute`, i.e., from (0, 0, 0) to (`gl_NumWorkGroups.x` - 1, `gl_NumWorkGroups.y` - 1, `gl_NumWorkGroups.z` - 1).

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`gl_WorkGroupID`](./gl_WorkGroupID.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`gl_NumWorkGroups`](../glsl-builtin/gl_NumWorkGroups.md), [`gl_WorkGroupID`](./gl_WorkGroupID.md), [`gl_LocalInvocationID`](../glsl-builtin/gl_LocalInvocationID.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
