# glDepthRangeIndexed

> **用途 / Purpose**
>
> **中文**：
> 为指定的视口指定从归一化设备坐标到窗口坐标的深度值映射
>
> **EN**：
> specify mapping of depth values from normalized device coordinates to window coordinates for a specified viewport

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glDepthRangeIndexed.xml`)

## 声明 / C Specification

```c
void glDepthRangeIndexed(GLuint index, GLdouble nearVal, GLdouble farVal);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the viewport whose depth range to update. |
| `nearVal` | `GLdouble` | Specifies the mapping of the near clipping plane to window coordinates. The initial value is 0. |
| `farVal` | `GLdouble` | Specifies the mapping of the far clipping plane to window coordinates. The initial value is 1. |

## 说明 / Description

在裁剪并除以 w 之后，深度坐标的范围为 -1 到 1，分别对应近裁剪平面和远裁剪平面。每个视口都有一个独立的深度范围，它被定义为将这一范围内的归一化深度坐标线性映射到窗口深度坐标。无论深度缓冲的实际实现如何，窗口坐标下的深度值都被视为范围从 0 到 1（与颜色分量类似）。`glDepthRangeIndexed` 为指定的视口指定了将这一范围内的归一化深度坐标线性映射到窗口深度坐标的映射关系。因此，`glDepthRangeIndexed` 所接受的数值在被接受之前都会被钳制到该范围内。

`index` 参数指定要修改其深度范围的第一个视口的索引，且必须小于 `GL_MAX_VIEWPORTS` 的值。`nearVal` 和 `farVal` 分别指定指定视口的深度范围的近值和远值。

设置为 (0,1) 时，近平面映射到 0，远平面映射到 1。采用该映射时，深度缓冲的范围被完全利用。

**English original**

After clipping and division by w, depth coordinates range from -1 to 1, corresponding to the near and far clipping planes. Each viewport has an independent depth range specified as a linear mapping of the normalized depth coordinates in this range to window depth coordinates. Regardless of the actual depth buffer implementation, window coordinate depth values are treated as though they range from 0 through 1 (like color components). `glDepthRangeIndexed` specifies a linear mapping of the normalized depth coordinates in this range to window depth coordinates for a specified viewport. Thus, the values accepted by `glDepthRangeIndexed` are both clamped to this range before they are accepted.

The `index` parameter specifies the index of first viewport whose depth range to modify and must be less than the value of `GL_MAX_VIEWPORTS`. `nearVal` and `farVal` specify near and far values of the depth range for the specified viewport, respectively.

The setting of (0,1) maps the near plane to 0 and the far plane to 1. With this mapping, the depth buffer range is fully utilized.

## 注意 / Notes

近平面距离不必小于远平面距离。诸如 nearVal=1、farVal=0 这样的反向映射也是可接受的。

`nearVal` 和 `farVal` 参数的类型已从 GLclampd 改为 GLdouble。该更改对用户代码透明，并在 `removedTypes` 页面上有详细说明。

**English original**

It is not necessary that the near plane distance be less than the far plane distance. Reverse mappings such as nearVal=1, and farVal=0 are acceptable.

The type of the `nearVal` and `farVal` parameters was changed from GLclampd to GLdouble. This change is transparent to user code and is described in detail on the `removedTypes` page.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `index` is greater than or equal to the value of `GL_MAX_VIEWPORTS`.

## 关联查询 / Associated Gets

`glGet` with argument `GL_DEPTH_RANGE`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glDepthRangeIndexed`](./glDepthRangeIndexed.md) | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDepthFunc`](../gl-api/glDepthFunc.md), [`glDepthRange`](../gl-api/glDepthRange.md), [`glDepthRangeArray`](../gl-api/glDepthRangeArray.md), [`glPolygonOffset`](../gl-api/glPolygonOffset.md), [`glViewportArray`](../gl-api/glViewportArray.md), [`glViewport`](../gl-api/glViewport.md), [`removedTypes`](../glsl-builtin/removedTypes.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
