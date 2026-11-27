# gl_PointSize

> **用途 / Purpose**
>
> **中文**：
> 包含光栅化点的大小，以像素为单位
>
> **EN**：
> contains size of rasterized points, in pixels

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/gl_PointSize.xml`)

## 声明 / C Specification

## 说明 / Description

在顶点、曲面细分求值和几何语言中，可以访问一个名为 `gl_PerVertex` 的块的单个全局实例，其 `gl_PointSize` 成员是一个输出，用于接收待光栅化点的预期大小，以像素为单位。在着色器执行期间的任意时刻都可以对其进行写入。如果启用了 `GL_PROGRAM_POINT_SIZE`，则使用 `gl_PointSize` 来确定光栅化点的大小；否则光栅化阶段会忽略它。

在曲面细分控制语言中，名为 `gl_PerVertex` 的块用于构造数组 `gl_out[]`，其成员将作为后续曲面细分求值着色器的输入而可用。

如果相应的着色器可执行程序没有写入 gl_PointSize，那么在顶点、曲面细分控制和曲面细分求值着色阶段之后，`gl_PointSize`（或在曲面细分控制着色器的情况下为 `gl_out[]` 数组的 `gl_PointSize` 成员）的值是未定义的。如果几何着色器可执行程序在两次 `gl_PointSize` 写入之间没有写入 `gl_PointSize`（或者根本没有写入过）就调用了 `EmitVertex`，那么在几何处理阶段之后该值同样是未定义的。

在曲面细分控制、曲面细分求值和几何语言中，名为 `gl_PerVertex` 的块用于构造数组 `gl_in[]`，其中包含逐顶点或逐控制点的输入，其内容表示前一阶段所写入的相应输出。

**English original**

In the vertex, tessellation evaluation and geometry languages, a single global instance of the `gl_PerVertex` named block is available and its `gl_PointSize` member is an output that receives the intended size of the point to be rasterized, in pixels. It may be written at any time during shader execution. If `GL_PROGRAM_POINT_SIZE` is enabled, `gl_PointSize` is used to determine the size of rasterized points, otherwise it is ignored by the rasterization stage.

In the tessellation control language, the `gl_PerVertex` named block is used to construct an array, `gl_out[]`, whose members become available as inputs to the subsequent tessellation evaluation shader.

The value of `gl_PointSize` (or the `gl_PointSize` member of the `gl_out[]` array, in the case of the tessellation control shader) is undefined after the vertex, tessellation control, and tessellation evaluation shading stages if the corresponding shader executable does not write to gl_PointSize. It is also undefined after the geometry processing stage if the geometry shader executable calls `EmitVertex` without having written `gl_PointSize` since the last call to `EmitVertex` (or hasn't written it at all).

In the tessellation control, tessellation evaluation and geometry languages, the `gl_PerVertex` named block is used to construct an array, `gl_in[]` of per-vertex or per-control point inputs whose content represents the corresponding outputs written by the previous stage.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `gl_PointSize (tessellation evaluation shader)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`gl_Position`](../glsl-builtin/gl_Position.md), [`gl_ClipDistance`](../glsl-builtin/gl_ClipDistance.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
