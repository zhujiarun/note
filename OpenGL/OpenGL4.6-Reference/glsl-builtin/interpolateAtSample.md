# interpolateAtSample

> **用途 / Purpose**
>
> **中文**：
> 在指定采样的位置对 varying 进行采样
>
> **EN**：
> sample a varying at the location of a specified sample

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/interpolateAtSample.xml`)

## 声明 / C Specification

```c
float interpolateAtSample(float interpolant, int sample);
vec2 interpolateAtSample(vec2 interpolant, int sample);
vec3 interpolateAtSample(vec3 interpolant, int sample);
vec4 interpolateAtSample(vec4 interpolant, int sample);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `interpolant` | `float` | Specifies the interpolant to be sampled at the location of sample `sample`. |
| `sample` | `int` | Specifies the index of the sample whose location will be used to sample `interpolant`. |

## 说明 / Description

`interpolateAtSample` 返回输入 varying `interpolant` 在采样号 `sample` 处采样的值。如果多采样缓冲区不可用，则输入 varying 将在像素中心处求值。如果采样 `sample` 不存在，则用于对输入 varying 进行插值的位置是未定义的。

**English original**

`interpolateAtSample` returns the value of the input varying `interpolant` sampled at the location of sample number `sample`. If multisample buffers are not available, the input varying will be evaluated at the center of the pixel. If sample `sample` does not exist, the position used to interpolate the input varying is undefined.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`interpolateAtSample`](./interpolateAtSample.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`interpolateAtCentroid`](../glsl-builtin/interpolateAtCentroid.md), [`interpolateAtOffset`](../glsl-builtin/interpolateAtOffset.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
