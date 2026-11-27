# gl_InstanceID

> **用途 / Purpose**
>
> **中文**：
> 包含实例化绘制命令中当前图元的索引
>
> **EN**：
> contains the index of the current primitive in an instanced draw command

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/gl_InstanceID.xml`)

## 声明 / C Specification

## 说明 / Description

`gl_InstanceID` 是一个顶点语言输入变量，保存实例化绘制命令（如 `glDrawArraysInstanced`）中当前图元的整数索引。如果当前图元并非来自实例化绘制命令，则 `gl_InstanceID` 的值为零。

**English original**

`gl_InstanceID` is a vertex language input variable that holds the integer index of the current primitive in an instanced draw command such as `glDrawArraysInstanced`. If the current primitive does not originate from an instanced draw command, the value of `gl_InstanceID` is zero.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`gl_VertexID`](../glsl-builtin/gl_VertexID.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
