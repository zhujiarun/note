# glCullFace

> **用途 / Purpose**
>
> **中文**：
> 指定是否剔除正面或背面的面片
>
> **EN**：
> specify whether front- or back-facing facets can be culled

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glCullFace.xml`)

## 声明 / C Specification

```c
void glCullFace(GLenum mode);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `mode` | `GLenum` | Specifies whether front- or back-facing facets are candidates for culling. Symbolic constants `GL_FRONT`, `GL_BACK`, and `GL_FRONT_AND_BACK` are accepted. The initial value is `GL_BACK`. |

## 说明 / Description

在启用面片剔除时，`glCullFace` 指定是否剔除正面或背面的面片（由 mode 指定）。面片剔除初始处于禁用状态。要启用和禁用面片剔除，请以参数 `GL_CULL_FACE` 调用 `glEnable` 和 `glDisable` 命令。面片包括三角形、四边形、多边形和矩形。

`glFrontFace` 指定顺时针和逆时针面片中哪些属于正面、哪些属于背面。参见 `glFrontFace`。

**English original**

`glCullFace` specifies whether front- or back-facing facets are culled (as specified by mode) when facet culling is enabled. Facet culling is initially disabled. To enable and disable facet culling, call the `glEnable` and `glDisable` commands with the argument `GL_CULL_FACE`. Facets include triangles, quadrilaterals, polygons, and rectangles.

`glFrontFace` specifies which of the clockwise and counterclockwise facets are front-facing and back-facing. See `glFrontFace`.

## 注意 / Notes

若 `mode` 为 `GL_FRONT_AND_BACK`，则不绘制任何面片，但点、线等其他图元仍会被绘制。

**English original**

If `mode` is `GL_FRONT_AND_BACK`, no facets are drawn, but other primitives such as points and lines are drawn.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `mode` is not an accepted value.

## 关联查询 / Associated Gets

`glIsEnabled` with argument `GL_CULL_FACE`

`glGet` with argument `GL_CULL_FACE_MODE`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glCullFace`](./glCullFace.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glEnable`](../gl-api/glEnable.md), [`glFrontFace`](../gl-api/glFrontFace.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
