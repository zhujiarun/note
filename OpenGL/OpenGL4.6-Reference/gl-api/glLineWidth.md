# glLineWidth

> **用途 / Purpose**
>
> **中文**：
> 指定光栅化线条的宽度
>
> **EN**：
> specify the width of rasterized lines

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glLineWidth.xml`)

## 声明 / C Specification

```c
void glLineWidth(GLfloat width);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `width` | `GLfloat` | Specifies the width of rasterized lines. The initial value is 1. |

## 说明 / Description

`glLineWidth` 指定别名线和抗锯齿线的光栅化宽度。使用除 1 以外的线宽会产生不同的效果，取决于是否启用了线抗锯齿。要启用和禁用线抗锯齿，请分别调用 `glEnable` 和 `glDisable`，参数为 `GL_LINE_SMOOTH`。线抗锯齿初始处于禁用状态。

如果禁用线抗锯齿，则实际宽度由将所提供的宽度舍入到最接近的整数来确定。（如果舍入结果为 0，则等同于线宽为 1。）如果 (Δx)>=(Δy)，则每个被光栅化的列填充 i 个像素，其中 i 是 `width` 的舍入值。否则，每个被光栅化的行填充 i 个像素。

如果启用抗锯齿，线的光栅化会为每一个与该区域相交的像素方块产生一个片元，该区域位于宽度等于当前线宽、长度等于线的实际长度并以数学线段为中心的矩形之内。每个片元的覆盖值是该矩形区域与相应像素方块的交集在窗口坐标下的面积。该值被保存起来，并用于最后的光栅化步骤。

启用线抗锯齿时并非所有宽度都能得到支持。如果请求了不受支持的宽度，则使用最接近的受支持宽度。只有宽度 1 保证受到支持；其他宽度取决于实现。同样，别名线的线宽也存在一个范围。要查询受支持宽度的范围以及该范围内受支持宽度之间的尺寸差异，请调用 `glGet`，参数为 `GL_ALIASED_LINE_WIDTH_RANGE`、`GL_SMOOTH_LINE_WIDTH_RANGE` 和 `GL_SMOOTH_LINE_WIDTH_GRANULARITY`。

**English original**

`glLineWidth` specifies the rasterized width of both aliased and antialiased lines. Using a line width other than 1 has different effects, depending on whether line antialiasing is enabled. To enable and disable line antialiasing, call `glEnable` and `glDisable` with argument `GL_LINE_SMOOTH`. Line antialiasing is initially disabled.

If line antialiasing is disabled, the actual width is determined by rounding the supplied width to the nearest integer. (If the rounding results in the value 0, it is as if the line width were 1.) If (Δx)>=(Δy), i pixels are filled in each column that is rasterized, where i is the rounded value of `width`. Otherwise, i pixels are filled in each row that is rasterized.

If antialiasing is enabled, line rasterization produces a fragment for each pixel square that intersects the region lying within the rectangle having width equal to the current line width, length equal to the actual length of the line, and centered on the mathematical line segment. The coverage value for each fragment is the window coordinate area of the intersection of the rectangular region with the corresponding pixel square. This value is saved and used in the final rasterization step.

Not all widths can be supported when line antialiasing is enabled. If an unsupported width is requested, the nearest supported width is used. Only width 1 is guaranteed to be supported; others depend on the implementation. Likewise, there is a range for aliased line widths as well. To query the range of supported widths and the size difference between supported widths within the range, call `glGet` with arguments `GL_ALIASED_LINE_WIDTH_RANGE`, `GL_SMOOTH_LINE_WIDTH_RANGE`, and `GL_SMOOTH_LINE_WIDTH_GRANULARITY`.

## 注意 / Notes

查询 `GL_LINE_WIDTH` 时，总是返回 `glLineWidth` 所指定的值。针对别名线和抗锯齿线的钳制与舍入对所指定的值没有影响。

非抗锯齿线的线宽可能被钳制到一个依赖于实现的最大值。调用 `glGet` 并使用 `GL_ALIASED_LINE_WIDTH_RANGE` 可以确定最大宽度。

在 OpenGL 1.2 中，标记 `GL_LINE_WIDTH_RANGE` 和 `GL_LINE_WIDTH_GRANULARITY` 被 `GL_ALIASED_LINE_WIDTH_RANGE`、`GL_SMOOTH_LINE_WIDTH_RANGE` 和 `GL_SMOOTH_LINE_WIDTH_GRANULARITY` 所取代。旧名称出于向后兼容而保留，但不应在新代码中使用。

**English original**

The line width specified by `glLineWidth` is always returned when `GL_LINE_WIDTH` is queried. Clamping and rounding for aliased and antialiased lines have no effect on the specified value.

Nonantialiased line width may be clamped to an implementation-dependent maximum. Call `glGet` with `GL_ALIASED_LINE_WIDTH_RANGE` to determine the maximum width.

In OpenGL 1.2, the tokens `GL_LINE_WIDTH_RANGE` and `GL_LINE_WIDTH_GRANULARITY` were replaced by `GL_ALIASED_LINE_WIDTH_RANGE`, `GL_SMOOTH_LINE_WIDTH_RANGE`, and `GL_SMOOTH_LINE_WIDTH_GRANULARITY`. The old names are retained for backward compatibility, but should not be used in new code.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `width` is less than or equal to 0.

## 关联查询 / Associated Gets

`glGet` with argument `GL_LINE_WIDTH`

`glGet` with argument `GL_ALIASED_LINE_WIDTH_RANGE`

`glGet` with argument `GL_SMOOTH_LINE_WIDTH_RANGE`

`glGet` with argument `GL_SMOOTH_LINE_WIDTH_GRANULARITY`

`glIsEnabled` with argument `GL_LINE_SMOOTH`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glLineWidth`](./glLineWidth.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glEnable`](../gl-api/glEnable.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
