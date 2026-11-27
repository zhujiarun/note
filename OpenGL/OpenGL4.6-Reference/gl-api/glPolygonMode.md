# glPolygonMode

> **用途 / Purpose**
>
> **中文**：
> 选择一种多边形光栅化模式
>
> **EN**：
> select a polygon rasterization mode

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glPolygonMode.xml`)

## 声明 / C Specification

```c
void glPolygonMode(GLenum face, GLenum mode);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `face` | `GLenum` | Specifies the polygons that `mode` applies to. Must be `GL_FRONT_AND_BACK` for front- and back-facing polygons. |
| `mode` | `GLenum` | Specifies how polygons will be rasterized. Accepted values are `GL_POINT`, `GL_LINE`, and `GL_FILL`. The initial value is `GL_FILL` for both front- and back-facing polygons. |

## 说明 / Description

`glPolygonMode` 控制多边形在光栅化时如何解释。`face` 描述 `mode` 适用于哪些多边形：正面和背面多边形（`GL_FRONT_AND_BACK`）。多边形模式只影响多边形的最终光栅化。特别地，在应用这些模式之前，多边形的顶点已完成光照，多边形也已被裁剪并可能被剔除。

定义了三种模式，可在 `mode` 中指定：

**GL_POINT** — 被标记为边界边起点的多边形顶点以点绘制。诸如 `GL_POINT_SIZE` 和 `GL_POINT_SMOOTH` 之类的点属性控制点的光栅化。除 `GL_POLYGON_MODE` 之外的其他多边形光栅化属性不起作用。

**GL_LINE** — 多边形的边界边以线段绘制。诸如 `GL_LINE_WIDTH` 和 `GL_LINE_SMOOTH` 之类的线属性控制线的光栅化。除 `GL_POLYGON_MODE` 之外的其他多边形光栅化属性不起作用。

**GL_FILL** — 多边形的内部被填充。诸如 `GL_POLYGON_SMOOTH` 之类的多边形属性控制多边形的光栅化。

**English original**

`glPolygonMode` controls the interpretation of polygons for rasterization. `face` describes which polygons `mode` applies to: both front and back-facing polygons (`GL_FRONT_AND_BACK`). The polygon mode affects only the final rasterization of polygons. In particular, a polygon's vertices are lit and the polygon is clipped and possibly culled before these modes are applied.

Three modes are defined and can be specified in `mode`:

**GL_POINT** — Polygon vertices that are marked as the start of a boundary edge are drawn as points. Point attributes such as `GL_POINT_SIZE` and `GL_POINT_SMOOTH` control the rasterization of the points. Polygon rasterization attributes other than `GL_POLYGON_MODE` have no effect.

**GL_LINE** — Boundary edges of the polygon are drawn as line segments. Line attributes such as `GL_LINE_WIDTH` and `GL_LINE_SMOOTH` control the rasterization of the lines. Polygon rasterization attributes other than `GL_POLYGON_MODE` have no effect.

**GL_FILL** — The interior of the polygon is filled. Polygon attributes such as `GL_POLYGON_SMOOTH` control the rasterization of the polygon.

## 示例 / Examples

To draw a surface with outlined polygons, call glPolygonMode(`GL_FRONT_AND_BACK`, `GL_LINE`);

## 注意 / Notes

顶点通过边缘标记来标识为边界或非边界。当 GL 分解三角形带和三角形扇时，会在内部生成边缘标记。

**English original**

Vertices are marked as boundary or nonboundary with an edge flag. Edge flags are generated internally by the GL when it decomposes triangle stips and fans.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if either `face` or `mode` is not an accepted value.

## 关联查询 / Associated Gets

`glGet` with argument `GL_POLYGON_MODE`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glPolygonMode`](./glPolygonMode.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glLineWidth`](../gl-api/glLineWidth.md), [`glPointSize`](../gl-api/glPointSize.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
