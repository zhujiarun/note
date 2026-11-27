# gl_CullDistance

> **用途 / Purpose**
>
> **中文**：
> 提供一种控制用户裁剪剔除的机制
>
> **EN**：
> provides a mechanism for controlling user culling

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/gl_CullDistance.xml`)

## 声明 / C Specification

## 说明 / Description

`gl_CullDistance` 变量提供了一种控制用户裁剪剔除的机制。元素 `gl_CullDistance`[i] 为第 i 个平面指定一个剔除距离。距离为 0.0 表示顶点位于该平面上，正距离表示顶点位于剔除体内部，负距离表示该点位于剔除体外部。所有顶点对第 i 个平面都具有负裁剪距离的图元都将被丢弃。

`gl_CullDistance` 数组被预声明为无定长，着色器必须通过带 size 重新声明它，或者仅用整型常量表达式对其索引来确定其大小。该大小决定启用剔除距离的数量和集合，并且最多为 `gl_MaxCullDistances`。`gl_CullDistance` 所消耗的 varying 分量数量将与该数组的大小一致。写入 `gl_CullDistance` 的着色器必须写入所有启用的距离，否则剔除结果是未定义的。

作为输出变量，`gl_CullDistance` 为着色器写入这些距离提供了位置。作为除片元语言之外所有语言中的输入变量，它读取在上一着色器阶段中写入的值。在片元语言中，`gl_CullDistance` 数组包含由着色器写入 `gl_CullDistance` 顶点输出变量的顶点值的线性插值结果。

如果构成一个程序的着色器集合中，`gl_ClipDistance` 与 `gl_CullDistance` 数组的大小之和大于 `gl_MaxCombinedClipAndCullDistances`，则这是编译期或链接期错误。

**English original**

The `gl_CullDistance` variable provides a mechanism for controlling user culling. The element `gl_CullDistance`[i] specifies a cull distance for each plane i. A distance of 0.0 means that the vertex is on the plane, a positive distance means that the vertex is inside the cull volume, and a negative distance means that the point is outside the cull volume. Primitives whose vertices all have a negative clip distance for plane i will be discarded.

The `gl_CullDistance` array is predeclared as unsized and must be sized by the shader either by redeclaring it with an size or by indexing it only with integral constant expressions. The size determines the number and set of enabled cull distances and can be at most `gl_MaxCullDistances`. The number of varying components consumed by `gl_CullDistance` will match the size of the array. Shaders writing `gl_CullDistance` must write all enabled distances, or culling results are undefined.

As an output variable, `gl_CullDistance` provides the place for the shader to write these distances. As an input in all but the fragment language, it reads the values written in the previous shader stage. In the fragment language, the `gl_CullDistance` array contains linearly interpolated values for the vertex values written by a shader to the `gl_CullDistance` vertex output variable.

It is a compile-time or link-time error for the set of shaders forming a program to have the sum of the sizes of the `gl_ClipDistance` and `gl_CullDistance` arrays to be larger than `gl_MaxCombinedClipAndCullDistances`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`gl_CullDistance`](./gl_CullDistance.md) | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`gl_ClipDistance`](../glsl-builtin/gl_ClipDistance.md), [`gl_PointSize`](../glsl-builtin/gl_PointSize.md)

---

*Copyright 2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
