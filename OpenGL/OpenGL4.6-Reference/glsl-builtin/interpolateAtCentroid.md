# interpolateAtCentroid

> **用途 / Purpose**
>
> **中文**：
> 在像素的形心处对 varying 进行采样
>
> **EN**：
> sample a varying at the centroid of a pixel

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/interpolateAtCentroid.xml`)

## 声明 / C Specification

```c
float interpolateAtCentroid(float interpolant);
vec2 interpolateAtCentroid(vec2 interpolant);
vec3 interpolateAtCentroid(vec3 interpolant);
vec4 interpolateAtCentroid(vec4 interpolant);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `interpolant` | `float` | Specifies the interpolant to be sampled at the pixel centroid. |

## 说明 / Description

`interpolateAtCentroid` 返回输入 varying `interpolant` 在同时位于像素内部和正在处理的图元内部的位置处采样的值。所得到的值就是该输入变量在使用形心限定符声明时所赋的值。

**English original**

`interpolateAtCentroid` returns the value of the input varying `interpolant` sampled at a location inside both the pixel and the primitive being processed. The value obtained would be the value assigned to the input variable if declared with the centroid qualifier.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`interpolateAtCentroid`](./interpolateAtCentroid.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`interpolateAtSample`](../glsl-builtin/interpolateAtSample.md), [`interpolateAtOffset`](../glsl-builtin/interpolateAtOffset.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
