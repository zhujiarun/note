# gl_InvocationID

> **用途 / Purpose**
>
> **中文**：
> 包含当前着色器的调用索引
>
> **EN**：
> contains the invocation index of the current shader

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/gl_InvocationID.xml`)

## 声明 / C Specification

## 说明 / Description

在曲面细分控制语言中，`gl_InvocationID` 包含分配给该着色器调用的输出面片顶点索引。它被赋予范围为 [0, N-1] 的整数值，其中 N 是输出面片顶点的数量。

在几何语言中，`gl_InvocationID` 标识分配给该几何着色器调用的调用编号。它被赋予范围为 [0, N-1] 的整数值，其中 N 是每个图元所对应的几何着色器调用数量。

**English original**

In the tessellation control language, `gl_InvocationID` contains the index of the output patch vertex assigned to the shader invocation. It is assigned an integer value in the range [0, N-1] where N is the number of output patch vertices.

In the geometry language, `gl_InvocationID` identifies the invocation number assigned to the geometry shader invocation. It is assigned an integer value in the range [0, N-1] where N is the number of geometry shader invocations per primitive.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`gl_InstanceID`](../glsl-builtin/gl_InstanceID.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
