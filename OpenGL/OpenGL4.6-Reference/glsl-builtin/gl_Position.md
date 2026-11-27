# gl_Position

> **用途 / Purpose**
>
> **中文**：
> 包含当前顶点的位置
>
> **EN**：
> contains the position of the current vertex

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/gl_Position.xml`)

## 声明 / C Specification

## 说明 / Description

在顶点、曲面细分求值和几何语言中，存在一个名为 `gl_PerVertex` 的块的单一全局实例，其 `gl_Position` 成员是一个输出，用于接收齐次顶点位置。在着色器执行期间的任何时刻都可以写入它。写入 `gl_Position` 的值将被图元装配、裁剪、剔除以及其他（若存在的）在顶点处理之后作用于图元的固定功能操作所使用。

在曲面细分控制语言中，`gl_PerVertex` 命名块用于构造数组 `gl_out[]`，其 `gl_Position` 成员保存齐次控制点位置，它们将作为后续曲面细分求值着色器的输入提供。

`gl_Position` 的值（在曲面细分控制着色器的情况下为 `gl_out[]` 数组的 `gl_Position` 成员的值）在顶点、曲面细分控制和曲面细分求值着色阶段之后是未定义的，前提是相应的着色器可执行代码没有写入 gl_Position。如果几何着色器可执行代码在最后一次调用 `EmitVertex` 之后没有写入 `gl_Position`（或者根本没有写入过），则在几何处理阶段之后它同样是未定义的。

在曲面细分控制、曲面细分求值和几何语言中，`gl_PerVertex` 命名块用于构造数组 `gl_in[]`，它包含逐顶点或逐控制点的输入，其内容表示前一阶段所写入的相应输出。

**English original**

In the vertex, tessellation evaluation and geometry languages, a single global instance of the `gl_PerVertex` named block is available and its `gl_Position` member is an output that receives the homogeneous vertex position. It may be written at any time during shader execution. The value written to `gl_Position` will be used by primitive assembly, clipping, culling and other fixed functionality operations, if present, that operate on primitives after vertex processing has occurred.

In the tessellation control language, the `gl_PerVertex` named block is used to construct an array, `gl_out[]`, whose `gl_Position` members hold the homogeneous control point position, which become available as inputs to the subsequent tessellation evaluation shader.

The value of `gl_Position` (or the `gl_Position` member of the `gl_out[]` array, in the case of the tessellation control shader) is undefined after the vertex, tessellation control, and tessellation evaluation shading stages if the corresponding shader executable does not write to gl_Position. It is also undefined after the geometry processing stage if the geometry shader executable calls `EmitVertex` without having written `gl_Position` since the last call to `EmitVertex` (or hasn't written it at all).

In the tessellation control, tessellation evaluation and geometry languages, the `gl_PerVertex` named block is used to construct an array, `gl_in[]` of per-vertex or per-control point inputs whose content represents the corresponding outputs written by the previous stage.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`gl_PointSize`](../glsl-builtin/gl_PointSize.md), [`gl_ClipDistance`](../glsl-builtin/gl_ClipDistance.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
