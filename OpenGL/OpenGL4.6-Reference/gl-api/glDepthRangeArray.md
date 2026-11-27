# glDepthRangeArray

> **用途 / Purpose**
>
> **中文**：
> 为指定的一组视口指定从归一化设备坐标到窗口坐标的深度值映射
>
> **EN**：
> specify mapping of depth values from normalized device coordinates to window coordinates for a specified set of viewports

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glDepthRangeArray.xml`)

## 声明 / C Specification

```c
void glDepthRangeArrayv(GLuint first, GLsizei count, const GLdouble *v);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `first` | `GLuint` | Specifies the index of the first viewport whose depth range to update. |
| `count` | `GLsizei` | Specifies the number of viewports whose depth range to update. |
| `*v` | `const GLdouble` | — |

## 说明 / Description

在裁剪并除以 w 之后，深度坐标的范围为 -1 到 1，分别对应近裁剪平面和远裁剪平面。每个视口都有一个独立的深度范围，它被指定为该范围内的归一化深度坐标到窗口深度坐标的线性映射。无论深度缓冲的实际实现如何，窗口坐标的深度值都被视为其范围从 0 到 1（与颜色分量一样）。`glDepthRangeArray` 为范围 [`first`, `first` + `count`) 内的每个视口指定该范围内的归一化深度坐标到窗口深度坐标的线性映射。因此，`glDepthRangeArray` 所接受的值在被接受之前都已被钳制到该范围内。

`first` 参数指定要修改其深度范围的第一个视口的索引，且必须小于 `GL_MAX_VIEWPORTS` 的值。`count` 指定要修改深度范围的视口数量。`first` + `count` 必须小于或等于 `GL_MAX_VIEWPORTS` 的值。`v` 指定一个双精度浮点值对数组的地址，这些对依次表示每个视口深度范围的近值和远值。

设置为 (0,1) 时将近平面映射到 0，将远平面映射到 1。采用这种映射，深度缓冲的范围可被充分利用。

**English original**

After clipping and division by w, depth coordinates range from -1 to 1, corresponding to the near and far clipping planes. Each viewport has an independent depth range specified as a linear mapping of the normalized depth coordinates in this range to window depth coordinates. Regardless of the actual depth buffer implementation, window coordinate depth values are treated as though they range from 0 through 1 (like color components). `glDepthRangeArray` specifies a linear mapping of the normalized depth coordinates in this range to window depth coordinates for each viewport in the range [`first`, `first` + `count`). Thus, the values accepted by `glDepthRangeArray` are both clamped to this range before they are accepted.

The `first` parameter specifies the index of the first viewport whose depth range to modify and must be less than the value of `GL_MAX_VIEWPORTS`. `count` specifies the number of viewports whose depth range to modify. `first` + `count` must be less than or equal to the value of `GL_MAX_VIEWPORTS`. `v` specifies the address of an array of pairs of double precision floating point values representing the near and far values of the depth range for each viewport, in that order.

The setting of (0,1) maps the near plane to 0 and the far plane to 1. With this mapping, the depth buffer range is fully utilized.

## 注意 / Notes

近平面距离不必小于远平面距离。诸如 near=1、far=0 之类的反向映射是可以接受的。

`v` 参数的类型已从 GLclampd 改为 GLdouble。此变更对用户代码是透明的，并在 `removedTypes` 页面上有详细描述。

**English original**

It is not necessary that the near plane distance be less than the far plane distance. Reverse mappings such as near=1, and far=0 are acceptable.

The type of the `v` parameter was changed from GLclampd to GLdouble. This change is transparent to user code and is described in detail on the `removedTypes` page.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `first` is greater than or equal to the value of `GL_MAX_VIEWPORTS`.

`GL_INVALID_VALUE` is generated if `first` + `count` is greater than or equal to the value of `GL_MAX_VIEWPORTS`.

## 关联查询 / Associated Gets

`glGet` with argument `GL_DEPTH_RANGE`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glDepthRangeArrayv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDepthFunc`](../gl-api/glDepthFunc.md), [`glDepthRange`](../gl-api/glDepthRange.md), [`glDepthRangeIndexed`](../gl-api/glDepthRangeIndexed.md), [`glPolygonOffset`](../gl-api/glPolygonOffset.md), [`glViewportArray`](../gl-api/glViewportArray.md), [`glViewport`](../gl-api/glViewport.md), [`removedTypes`](../glsl-builtin/removedTypes.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
