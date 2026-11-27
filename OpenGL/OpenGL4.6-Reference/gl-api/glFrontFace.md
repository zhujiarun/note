# glFrontFace

> **用途 / Purpose**
>
> **中文**：
> 定义正面和背面朝向的多边形
>
> **EN**：
> define front- and back-facing polygons

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glFrontFace.xml`)

## 声明 / C Specification

```c
void glFrontFace(GLenum mode);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `mode` | `GLenum` | Specifies the orientation of front-facing polygons. `GL_CW` and `GL_CCW` are accepted. The initial value is `GL_CCW`. |

## 说明 / Description

在完全由不透明闭合表面构成的场景中，背面朝向的多边形永远不可见。消除这些不可见的多边形显然有利于加快图像的渲染。要启用和禁用背面朝向多边形的消除，请以参数 `GL_CULL_FACE` 调用 `glEnable` 和 `glDisable`。

如果一个假想物体沿着从多边形的第一个顶点到第二个顶点、依此类推到最后一个顶点、最后又回到第一个顶点的路径行进时，绕多边形内部顺时针移动，则称该多边形投影到窗口坐标后具有顺时针缠绕。如果该假想物体沿同一路径行进时绕多边形内部逆时针移动，则称该多边形具有逆时针缠绕。`glFrontFace` 指定在窗口坐标中具有顺时针缠绕的多边形、还是具有逆时针缠绕的多边形被视为正面朝向。向 `mode` 传入 `GL_CCW` 选择逆时针多边形为正面朝向；`GL_CW` 选择顺时针多边形为正面朝向。默认情况下，逆时针多边形被视为正面朝向。

**English original**

In a scene composed entirely of opaque closed surfaces, back-facing polygons are never visible. Eliminating these invisible polygons has the obvious benefit of speeding up the rendering of the image. To enable and disable elimination of back-facing polygons, call `glEnable` and `glDisable` with argument `GL_CULL_FACE`.

The projection of a polygon to window coordinates is said to have clockwise winding if an imaginary object following the path from its first vertex, its second vertex, and so on, to its last vertex, and finally back to its first vertex, moves in a clockwise direction about the interior of the polygon. The polygon's winding is said to be counterclockwise if the imaginary object following the same path moves in a counterclockwise direction about the interior of the polygon. `glFrontFace` specifies whether polygons with clockwise winding in window coordinates, or counterclockwise winding in window coordinates, are taken to be front-facing. Passing `GL_CCW` to `mode` selects counterclockwise polygons as front-facing; `GL_CW` selects clockwise polygons as front-facing. By default, counterclockwise polygons are taken to be front-facing.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `mode` is not an accepted value.

## 关联查询 / Associated Gets

`glGet` with argument `GL_FRONT_FACE`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glFrontFace`](./glFrontFace.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glCullFace`](../gl-api/glCullFace.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
