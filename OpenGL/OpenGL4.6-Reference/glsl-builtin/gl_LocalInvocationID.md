# gl_LocalInvocationID

> **用途 / Purpose**
>
> **中文**：
> 包含当前计算着色器所操作的工作项的索引
>
> **EN**：
> contains the index of work item currently being operated on by a compute shader

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/gl_LocalInvocationID.xml`)

## 声明 / C Specification

## 说明 / Description

在计算语言中，`gl_LocalInvocationID` 是一个输入变量，包含当前着色器所执行的工作组内局部工作调用的 n 维索引。该变量的可能取值范围覆盖局部工作组大小，即从 (0,0,0) 到（`gl_WorkGroupSize.x` - 1, `gl_WorkGroupSize.y` - 1, `gl_WorkGroupSize.z` - 1）。

**English original**

In the compute language, `gl_LocalInvocationID` is an input variable containing the n-dimensional index of the local work invocation within the work group that the current shader is executing in. The possible values for this variable range across the local work group size, i.e., (0,0,0) to (`gl_WorkGroupSize.x` - 1, `gl_WorkGroupSize.y` - 1, `gl_WorkGroupSize.z` - 1).

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`gl_LocalInvocationID`](./gl_LocalInvocationID.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`gl_NumWorkGroups`](../glsl-builtin/gl_NumWorkGroups.md), [`gl_WorkGroupID`](../glsl-builtin/gl_WorkGroupID.md), [`gl_WorkGroupSize`](../glsl-builtin/gl_WorkGroupSize.md), [`gl_GlobalInvocationID`](../glsl-builtin/gl_GlobalInvocationID.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
