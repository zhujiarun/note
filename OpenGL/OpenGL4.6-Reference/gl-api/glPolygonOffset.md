# glPolygonOffset

> **用途 / Purpose**
>
> **中文**：
> 设置用于计算深度值的比例和单位数
>
> **EN**：
> set the scale and units used to calculate depth values

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glPolygonOffset.xml`)

## 声明 / C Specification

```c
void glPolygonOffset(GLfloat factor, GLfloat units);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `factor` | `GLfloat` | Specifies a scale factor that is used to create a variable depth offset for each polygon. The initial value is 0. |
| `units` | `GLfloat` | Is multiplied by an implementation-specific value to create a constant depth offset. The initial value is 0. |

## 说明 / Description

当 `GL_POLYGON_OFFSET_FILL`、`GL_POLYGON_OFFSET_LINE` 或 `GL_POLYGON_OFFSET_POINT` 被启用时，每个片元的深度值在从相应顶点的深度值插值得到之后将被施加偏移。偏移量的值为 factor×DZ+r×units，其中 DZ 是相对于多边形屏幕面积的深度变化量的度量，r 是保证对给定实现产生可分辨偏移的最小值。该偏移量在执行深度测试之前以及在把该值写入深度缓冲区之前被加上。

`glPolygonOffset` 对于渲染隐藏线图像、将贴花应用到表面以及渲染带有高亮边缘的实体都很有用。

**English original**

When `GL_POLYGON_OFFSET_FILL`, `GL_POLYGON_OFFSET_LINE`, or `GL_POLYGON_OFFSET_POINT` is enabled, each fragment's depth value will be offset after it is interpolated from the depth values of the appropriate vertices. The value of the offset is factor×DZ+r×units, where DZ is a measurement of the change in depth relative to the screen area of the polygon, and r is the smallest value that is guaranteed to produce a resolvable offset for a given implementation. The offset is added before the depth test is performed and before the value is written into the depth buffer.

`glPolygonOffset` is useful for rendering hidden-line images, for applying decals to surfaces, and for rendering solids with highlighted edges.

## 关联查询 / Associated Gets

`glIsEnabled` with argument `GL_POLYGON_OFFSET_FILL`, `GL_POLYGON_OFFSET_LINE`, or `GL_POLYGON_OFFSET_POINT`.

`glGet` with argument `GL_POLYGON_OFFSET_FACTOR` or `GL_POLYGON_OFFSET_UNITS`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glPolygonOffset`](./glPolygonOffset.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glPolygonOffsetClamp`](../gl-api/glPolygonOffsetClamp.md), [`glDepthFunc`](../gl-api/glDepthFunc.md), [`glEnable`](../gl-api/glEnable.md), [`glGet`](../gl-api/glGet.md), [`glIsEnabled`](../gl-api/glIsEnabled.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
