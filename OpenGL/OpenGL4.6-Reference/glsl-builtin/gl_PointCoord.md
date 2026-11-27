# gl_PointCoord

> **用途 / Purpose**
>
> **中文**：
> 包含片元在点内的坐标
>
> **EN**：
> contains the coordinate of a fragment within a point

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/gl_PointCoord.xml`)

## 声明 / C Specification

## 说明 / Description

`gl_PointCoord` 是一个片元语言输入变量，包含指示当前片元位于点图元内何处的二维坐标。如果当前图元不是点，则从 `gl_PointCoord` 读出的值是未定义的。

`gl_PointCoord.s` 在水平方向上从左到右跨越该点，取值范围为 0.0 到 1.0。如果 `GL_POINT_SPRITE_COORD_ORIGIN` 为 `GL_LOWER_LEFT`，则 `gl_PointCoord.t` 在垂直方向上从下到上在 0.0 到 1.0 之间变化。否则，如果 `GL_POINT_SPRITE_COORD_ORIGIN` 为 `GL_UPPER_LEFT`，则 `gl_PointCoord.t` 在垂直方向上从上到下在 0.0 到 1.0 之间变化。`GL_POINT_SPRITE_COORD_ORIGIN` 的默认值为 `GL_UPPER_LEFT`。

**English original**

`gl_PointCoord` is a fragment language input variable that contains the two-dimensional coordinates indicating where within a point primitive the current fragment is located. If the current primitive is not a point, then values read from `gl_PointCoord` are undefined.

`gl_PointCoord.s` ranges from 0.0 to 1.0 across the point horizontally from left to right. If `GL_POINT_SPRITE_COORD_ORIGIN` is `GL_LOWER_LEFT`, `gl_PointCoord.t` varies from 0.0 to 1.0 vertically from bottom to top. Otherwise, if `GL_POINT_SPRITE_COORD_ORIGIN` is `GL_UPPER_LEFT` then `gl_PointCoord.t` varies from 0.0 to 1.0 vertically from top to bottom. The default value of `GL_POINT_SPRITE_COORD_ORIGIN` is `GL_UPPER_LEFT`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`gl_FragCoord`](../glsl-builtin/gl_FragCoord.md), [`gl_FragDepth`](../glsl-builtin/gl_FragDepth.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
