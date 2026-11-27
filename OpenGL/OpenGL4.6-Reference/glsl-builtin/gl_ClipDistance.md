# gl_ClipDistance

> **用途 / Purpose**
>
> **中文**：
> 为顶点裁剪提供一种向前兼容的机制
>
> **EN**：
> provides a forward-compatible mechanism for vertex clipping

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/gl_ClipDistance.xml`)

## 声明 / C Specification

## 说明 / Description

`gl_ClipDistance` 变量提供了一种向前兼容的机制，用于控制用户裁剪。元素 `gl_ClipDistance`[i] 为每个用户裁剪平面 i 指定一个裁剪距离。距离为 0.0 表示该顶点位于平面上，正距离表示该顶点位于裁剪平面内侧，负距离表示该点位于裁剪平面外侧。裁剪距离将沿图元作线性插值，插值后距离小于 0.0 的那部分图元将被裁剪掉。

`gl_ClipDistance` 数组最初被预声明为无大小，必须由着色器通过用显式大小重新声明它，或者仅用整型常量表达式对其进行索引来指定大小。该数组的大小必须涵盖通过 OpenGL API 启用的所有裁剪平面；如果大小未涵盖所有已启用的平面，则结果未定义。大小最多为 `gl_MaxClipDistances`。无论启用了多少个平面，`gl_ClipDistance` 所消耗的 varying 分量数量都与该数组的大小一致。着色器还必须设置 `gl_ClipDistance` 中所有已通过 OpenGL API 启用的值，否则结果未定义。写入未启用的 `gl_ClipDistance` 平面中的值没有任何效果。

在顶点、曲面细分求值和几何语言中，存在一个可用的全局 `gl_PerVertex` 命名块实例，其 `gl_ClipDistance` 成员是一个输出，用于接收当前顶点的裁剪距离。在着色器执行期间的任何时刻都可以写入它。写入 `gl_ClipDistance` 的值将被图元装配、裁剪、面剔除以及其他在顶点处理之后对图元进行操作的固定功能操作（如果存在）所使用。

在曲面细分控制语言中，`gl_PerVertex` 命名块用于构造一个数组 `gl_out[]`，其 `gl_ClipDistance` 成员保存每个控制点的裁剪距离，这些值随后作为输入提供给曲面细分求值着色器。

在顶点、曲面细分控制和曲面细分求值着色阶段之后，如果相应的着色器可执行代码没有写入 gl_ClipDistance，那么 `gl_ClipDistance`（或者在曲面细分控制着色器的情况下，是 `gl_out[]` 数组的 `gl_ClipDistance` 成员）的值是未定义的。在几何处理阶段之后，如果几何着色器可执行代码调用 `EmitVertex` 时，自上次调用 `EmitVertex` 以来没有写入过 `gl_ClipDistance`（或者根本没有写入过），那么它同样是未定义的。

在曲面细分控制、曲面细分求值和几何语言中，`gl_PerVertex` 命名块用于构造一个 `gl_in[]` 数组，包含逐顶点或逐控制点的输入，其内容表示前一阶段所写入的相应输出。只有 `gl_ClipDistance` 数组中与已启用裁剪平面相对应的元素才具有已定义的值。

**English original**

The `gl_ClipDistance` variable provides a forward compatible mechanism for controlling user clipping. The element `gl_ClipDistance`[i] specifies a clip distance for each user clip plane i. A distance of 0.0 means that the vertex is on the plane, a positive distance means that the vertex is inside the clip plane, and a negative distance means that the point is outside the clip plane. The clip distances will be linearly interpolated across the primitive and the portion of the primitive with interpolated distances less than 0.0 will be clipped.

The `gl_ClipDistance` array is initially predeclared as unsized and must be sized by the shader either by redeclaring it with an explicit size, or by indexing it with only integral constant expressions. The array must be sized to include all clip planes that are enabled via the OpenGL API; if the size does not include all enabled planes, results are undefined. The size may be at most `gl_MaxClipDistances`. The number of varying components consumed by `gl_ClipDistance` will match the size of the array, no matter how many planes are enabled. The shader must also set all values in `gl_ClipDistance` that have been enabled via the OpenGL API, or results are undefined. Values written into `gl_ClipDistance` planes that are not enabled have no effect.

In the vertex, tessellation evaluation and geometry languages, a single global instance of the `gl_PerVertex` named block is available and its `gl_ClipDistance` member is an output that receives the clip distances for the current vertex. It may be written at any time during shader execution. The value written to `gl_ClipDistance` will be used by primitive assembly, clipping, culling and other fixed functionality operations, if present, that operate on primitives after vertex processing has occurred.

In the tessellation control language, the `gl_PerVertex` named block is used to construct an array, `gl_out[]`, whose `gl_ClipDistance` members hold clip distances for each of the control points, which become available as inputs to the subsequent tessellation evaluation shader.

The value of `gl_ClipDistance` (or the `gl_ClipDistance` member of the `gl_out[]` array, in the case of the tessellation control shader) is undefined after the vertex, tessellation control, and tessellation evaluation shading stages if the corresponding shader executable does not write to gl_ClipDistance. It is also undefined after the geometry processing stage if the geometry shader executable calls `EmitVertex` without having written `gl_ClipDistance` since the last call to `EmitVertex` (or hasn't written it at all).

In the tessellation control, tessellation evaluation and geoemetry languages, the `gl_PerVertex` named block is used to construct an array, `gl_in[]` of per-vertex or per-control point inputs whose content represents the corresponding outputs written by the previous stage. Only elements of the `gl_ClipDistance` array that correspond to enabled clip planes have defined values.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`gl_CullDistance`](../glsl-builtin/gl_CullDistance.md), [`gl_PointSize`](../glsl-builtin/gl_PointSize.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
