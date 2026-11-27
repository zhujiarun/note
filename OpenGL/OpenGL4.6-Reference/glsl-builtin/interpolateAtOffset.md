# interpolateAtOffset

> **用途 / Purpose**
>
> **中文**：
> 在距像素中心指定偏移处对 varying 进行采样
>
> **EN**：
> sample a varying at specified offset from the center of a pixel

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/interpolateAtOffset.xml`)

## 声明 / C Specification

```c
float interpolateAtOffset(float interpolant, vec2 offset);
vec2 interpolateAtOffset(vec2 interpolant, vec2 offset);
vec3 interpolateAtOffset(vec3 interpolant, vec2 offset);
vec4 interpolateAtOffset(vec4 interpolant, vec2 offset);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `interpolant` | `float` | Specifies the interpolant to be sampled at the specified offset. |
| `offset` | `vec2` | Specifies the offset from the center of the pixel at which to sample `interpolant`. |

## 说明 / Description

`interpolateAtOffset` 返回输入 varying `interpolant` 在由 `offset` 指定的距像素中心的偏移处采样的值。`offset` 的两个浮点分量分别给出相对于像素中心在 x 和 y 方向上以像素为单位的偏移量。偏移量为 (0, 0) 表示像素中心。此函数所支持的偏移量的范围和粒度是实现相关的。

**English original**

`interpolateAtOffset` returns the value of the input varying `interpolant` sampled at an offset from the center of the pixel specified by `offset`. The two floating-point components of `offset` give the offset in pixels in the x and y directions from the center of the pixel, respectively. An offset of (0, 0) identifies the center of the pixel. The range and granularity of offsets supported by this function is implementation-dependent.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `interpolateAtoOffset` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`interpolateAtCentroid`](../glsl-builtin/interpolateAtCentroid.md), [`interpolateAtSample`](../glsl-builtin/interpolateAtSample.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
