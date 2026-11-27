# gl_LocalInvocationIndex

> **用途 / Purpose**
>
> **中文**：
> 包含当前计算着色器正在操作的工作项在工作组内的局部线性索引
>
> **EN**：
> contains the local linear index of work item currently being operated on by a compute shader

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/gl_LocalInvocationIndex.xml`)

## 声明 / C Specification

## 说明 / Description

在计算语言中，`gl_LocalInvocationIndex` 是一个派生输入变量，包含当前着色器所执行的工作组内该工作调用的一维线性化索引。`gl_LocalInvocationIndex` 的值等于 `gl_LocalInvocationID.z` * `gl_WorkGroupSize.x` * `gl_WorkGroupSize.y` + `gl_LocalInvocationID.y` * `gl_WorkGroupSize.x` + `gl_LocalInvocationID.x`。

**English original**

In the compute language, `gl_LocalInvocationIndex` is a derived input variable containing the 1-dimensional linearized index of the work invocation within the work group that the current shader is executing on. The value of `gl_LocalInvocationIndex` is equal to `gl_LocalInvocationID.z` * `gl_WorkGroupSize.x` * `gl_WorkGroupSize.y` + `gl_LocalInvocationID.y` * `gl_WorkGroupSize.x` + `gl_LocalInvocationID.x`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`gl_LocalInvocationIndex`](./gl_LocalInvocationIndex.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`gl_NumWorkGroups`](../glsl-builtin/gl_NumWorkGroups.md), [`gl_WorkGroupID`](../glsl-builtin/gl_WorkGroupID.md), [`gl_WorkGroupSize`](../glsl-builtin/gl_WorkGroupSize.md), [`gl_LocalInvocationID`](../glsl-builtin/gl_LocalInvocationID.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
