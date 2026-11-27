# glPointSize

> **用途 / Purpose**
>
> **中文**：
> 指定光栅化点的直径
>
> **EN**：
> specify the diameter of rasterized points

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glPointSize.xml`)

## 声明 / C Specification

```c
void glPointSize(GLfloat size);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `size` | `GLfloat` | Specifies the diameter of rasterized points. The initial value is 1. |

## 说明 / Description

`glPointSize` 指定点的光栅化直径。如果点大小模式被禁用（参见带参数 `GL_PROGRAM_POINT_SIZE` 的 `glEnable`），则使用该值来光栅化点。否则，将使用写入着色语言内建变量 gl_PointSize 的值。

**English original**

`glPointSize` specifies the rasterized diameter of points. If point size mode is disabled (see `glEnable` with parameter `GL_PROGRAM_POINT_SIZE`), this value will be used to rasterize points. Otherwise, the value written to the shading language built-in variable gl_PointSize will be used.

## 注意 / Notes

查询 `GL_POINT_SIZE` 时始终返回 `glPointSize` 所指定的值。针对点的钳制与舍入对该指定值没有影响。

**English original**

The point size specified by `glPointSize` is always returned when `GL_POINT_SIZE` is queried. Clamping and rounding for points have no effect on the specified value.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `size` is less than or equal to 0.

## 关联查询 / Associated Gets

`glGet` with argument `GL_POINT_SIZE_RANGE`

`glGet` with argument `GL_POINT_SIZE_GRANULARITY`

`glGet` with argument `GL_POINT_SIZE`

`glGet` with argument `GL_POINT_FADE_THRESHOLD_SIZE`

`glIsEnabled` with argument `GL_PROGRAM_POINT_SIZE`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glPointSize`](./glPointSize.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glEnable`](../gl-api/glEnable.md), [`glPointParameter`](../gl-api/glPointParameter.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
