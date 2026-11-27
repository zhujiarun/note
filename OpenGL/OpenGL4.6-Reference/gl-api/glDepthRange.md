# glDepthRange

> **用途 / Purpose**
>
> **中文**：
> 指定从归一化设备坐标到窗口坐标的深度值映射
>
> **EN**：
> specify mapping of depth values from normalized device coordinates to window coordinates

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glDepthRange.xml`)

## 声明 / C Specification

```c
void glDepthRange(GLdouble nearVal, GLdouble farVal);
```

```c
void glDepthRangef(GLfloat nearVal, GLfloat farVal);
```

## 参数 / Parameters

### glDepthRange

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `nearVal` | `GLdouble` | Specifies the mapping of the near clipping plane to window coordinates. The initial value is 0. |
| `farVal` | `GLdouble` | Specifies the mapping of the far clipping plane to window coordinates. The initial value is 1. |

### glDepthRangef

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `nearVal` | `GLfloat` | Specifies the mapping of the near clipping plane to window coordinates. The initial value is 0. |
| `farVal` | `GLfloat` | Specifies the mapping of the far clipping plane to window coordinates. The initial value is 1. |

## 说明 / Description

在裁剪并除以 w 之后，深度坐标的范围为 -1 到 1，分别对应近裁剪平面和远裁剪平面。`glDepthRange` 指定将该范围内的归一化深度坐标线性映射到窗口深度坐标。无论实际的深度缓冲实现如何，窗口坐标下的深度值都被视为范围从 0 到 1（与颜色分量相同）。因此，`glDepthRange` 所接受的值在被接受之前都会先被限制到该范围内。

设置为 (0,1) 时将近平面映射到 0、远平面映射到 1。采用这种映射时，深度缓冲的范围得到充分利用。

**English original**

After clipping and division by w, depth coordinates range from -1 to 1, corresponding to the near and far clipping planes. `glDepthRange` specifies a linear mapping of the normalized depth coordinates in this range to window depth coordinates. Regardless of the actual depth buffer implementation, window coordinate depth values are treated as though they range from 0 through 1 (like color components). Thus, the values accepted by `glDepthRange` are both clamped to this range before they are accepted.

The setting of (0,1) maps the near plane to 0 and the far plane to 1. With this mapping, the depth buffer range is fully utilized.

## 注意 / Notes

并不要求 `nearVal` 小于 `farVal`。反向映射（例如 nearVal=1 且 farVal=0）也是可以接受的。

`nearVal` 和 `farVal` 参数的类型，对于 `glDepthRangef` 已从 GLclampf 改为 GLfloat，对于 `glDepthRange` 已从 GLclampd 改为 GLdouble。该改动对用户代码是透明的，并在 `removedTypes` 页面上有详细说明。

**English original**

It is not necessary that `nearVal` be less than `farVal`. Reverse mappings such as nearVal=1, and farVal=0 are acceptable.

The type of the `nearVal` and `farVal` parameters was changed from GLclampf to GLfloat for `glDepthRangef` and from GLclampd to GLdouble for `glDepthRange`. This change is transparent to user code and is described in detail on the `removedTypes` page.

## 关联查询 / Associated Gets

`glGet` with argument `GL_DEPTH_RANGE`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glDepthRange`](./glDepthRange.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glDepthRangef` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDepthFunc`](../gl-api/glDepthFunc.md), [`glPolygonOffset`](../gl-api/glPolygonOffset.md), [`glViewport`](../gl-api/glViewport.md), [`removedTypes`](../glsl-builtin/removedTypes.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
