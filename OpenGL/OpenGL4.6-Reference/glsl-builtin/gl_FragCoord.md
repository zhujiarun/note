# gl_FragCoord

> **用途 / Purpose**
>
> **中文**：
> 包含当前片元的窗口相对坐标
>
> **EN**：
> contains the window-relative coordinates of the current fragment

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/gl_FragCoord.xml`)

## 声明 / C Specification

## 说明 / Description

仅在片元语言中可用，`gl_FragCoord` 是一个输入变量，包含该片元的窗口相对坐标值 (x, y, z, 1/w)。在启用多重采样时，该值可以对应像素内的任意位置，或者对应其中一个片元采样。该值是固定功能对顶点处理后的图元进行插值以生成片元的结果。其 z 分量是在没有任何着色器包含对 `gl_FragDepth` 的写入时所使用的该片元的深度值。

`gl_FragCoord` 可以使用附加的布局限定符标识 `origin_upper_left` 或 `pixel_center_integer` 重新声明。默认情况下，`gl_FragCoord` 假定窗口坐标使用左下角原点，并假定像素中心位于半像素中心。例如，对于窗口中最左下方的像素，返回的 (x, y) 位置为 (0.5, 0.5)。可以通过使用 `origin_upper_left` 标识重新声明 `gl_FragCoord` 来改变 `gl_FragCoord` 的原点。使用 `pixel_center_integer` 时，返回的值还可以在 x 和 y 两个方向上平移半个像素，使其看起来像素中心位于整数像素偏移处。这会将 `gl_FragCoord` 默认返回的 (0.5, 0.5) 的 (x, y) 值在使用 `pixel_center_integer` 时变为 (0.0, 0.0)。

如果在某个程序的任意片元着色器中重新声明了 `gl_FragCoord`，那么该程序中所有对 `gl_FragCoord` 有静态使用的片元着色器都必须重新声明它。使用任何被接受的限定符重新声明 `gl_FragCoord` 只影响 `gl_FragCoord.x` 和 `gl_FragCoord.y`。它对光栅化、变换或 OpenGL 流水线的任何其他部分或语言特征都没有影响。

**English original**

Available only in the fragment language, `gl_FragCoord` is an input variable that contains the window relative coordinate (x, y, z, 1/w) values for the fragment. If multi-sampling, this value can be for any location within the pixel, or one of the fragment samples. This value is the result of fixed functionality that interpolates primitives after vertex processing to generate fragments. The z component is the depth value that would be used for the fragment's depth if no shader contained any writes to `gl_FragDepth`.

`gl_FragCoord` may be redeclared with the additional layout qualifier identifiers `origin_upper_left` or `pixel_center_integer`. By default, `gl_FragCoord` assumes a lower-left origin for window coordinates and assumes pixel centers are located at half-pixel centers. For example, the (x, y) location (0.5, 0.5) is returned for the lower-left-most pixel in a window. The origin of `gl_FragCoord` may be changed by redeclaring `gl_FragCoord` with the `origin_upper_left` identifier. The values returned can also be shifted by half a pixel in both x and y by `pixel_center_integer` so it appears the pixels are centered at whole number pixel offsets. This moves the (x, y) value returned by `gl_FragCoord` of (0.5, 0.5) by default to (0.0, 0.0) with `pixel_center_integer`.

If `gl_FragCoord` is redeclared in any fragment shader in a program, it must be redeclared in all fragment shaders in that program that have static use of `gl_FragCoord`. Redeclaring `gl_FragCoord` with any accepted qualifier affects only `gl_FragCoord.x` and `gl_FragCoord.y`. It has no effect on rasterization, transformation or any other part of the OpenGL pipeline or language features.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`gl_FragDepth`](../glsl-builtin/gl_FragDepth.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
