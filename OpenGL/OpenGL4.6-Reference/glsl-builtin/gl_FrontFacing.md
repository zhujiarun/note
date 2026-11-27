# gl_FrontFacing

> **用途 / Purpose**
>
> **中文**：
> 指示一个图元是正面朝向还是背面朝向
>
> **EN**：
> indicates whether a primitive is front or back facing

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/gl_FrontFacing.xml`)

## 声明 / C Specification

## 说明 / Description

仅在片元语言中可用，`gl_FrontFacing` 是一个输入变量，当片元属于正面朝向的图元时其值为 `true`，否则为 false。判断三角形图元是否为正面朝向，是通过考察该三角形面积的符号来完成的，其中可能按照 `glFrontFace` 的控制对该符号进行反转。计算该面积的一种方式是：

a=1/2∑j=0n-1xwiywi+1-xwi+1ywi

其中 xwi 和 ywi 是 n 顶点多边形的第 i 个顶点的 x 和 y 窗口坐标。

当 `GL_CLIP_ORIGIN`（裁剪体原点，通过 `glClipControl` 设置）的值为 `GL_UPPER_LEFT` 时，该计算结果的符号被取反。

**English original**

Available only in the fragment language, `gl_FrontFacing` is an input variable whose value is `true` if the fragment belongs to a front-facing primitive and false otherwise. The determination of whether a triangle primitive is front-facing is made by examining the sign of the area of the triangle, including a possible reversal of this sign as controlled by `glFrontFace`. One way to compute this area is:

a=1/2∑j=0n-1xwiywi+1-xwi+1ywi

where xwi and ywi are the x and y window coordinates of the ith vertex of the n-vertex polygon.

The sign of this computation is negated when the value of `GL_CLIP_ORIGIN` (the clip volume origin, set with `glClipControl`) is `GL_UPPER_LEFT`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`gl_FragCoord`](../glsl-builtin/gl_FragCoord.md), [`glClipControl`](../gl-api/glClipControl.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
