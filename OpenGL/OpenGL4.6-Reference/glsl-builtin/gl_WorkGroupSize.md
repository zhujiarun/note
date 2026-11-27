# gl_WorkGroupSize

> **用途 / Purpose**
>
> **中文**：
> 包含计算着色器所操作的工作组大小
>
> **EN**：
> contains the size of the workgroup operated on by a compute shader

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/gl_WorkGroupSize.xml`)

## 声明 / C Specification

## 说明 / Description

在计算语言中，`gl_WorkGroupSize` 包含计算着色器所声明的工作组大小。工作组在 X、Y、Z 三个维度上的大小分别存储在 `gl_WorkGroupSize` 的 x、y、z 分量中。`gl_WorkGroupSize` 中存储的值与当前着色器所需的 `local_size_x`、`local_size_y` 和 `local_size_z` 布局限定符中指定的值一致。该值是常量，因此可用于确定可在本地工作组内共享的内存数组的大小。

**English original**

In the compute language, `gl_WorkGroupSize` contains the size of a workgroup declared by a compute shader. The size of the work group in the X, Y, and Z dimensions is stored in the x, y, and z components of `gl_WorkGroupSize`. The values stored in `gl_WorkGroupSize` match those specified in the required `local_size_x`, `local_size_y`, and `local_size_z` layout qualifiers for the current shader. This value is constant so that it can be used to size arrays of memory that can be shared within the local work group.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`gl_WorkGroupSize`](./gl_WorkGroupSize.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`gl_NumWorkGroups`](../glsl-builtin/gl_NumWorkGroups.md), [`gl_WorkGroupID`](../glsl-builtin/gl_WorkGroupID.md), [`gl_LocalInvocationID`](../glsl-builtin/gl_LocalInvocationID.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
