# noise

> **用途 / Purpose**
>
> **中文**：
> 用伪随机噪声函数生成数值
>
> **EN**：
> generate values with a pseudo-random noise function

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/noise.xml`)

## 声明 / C Specification

```c
float noise1(genType x);
```

```c
vec2 noise2(genType x);
```

```c
vec3 noise3(genType x);
```

```c
vec4 noise4(genType x);
```

## 参数 / Parameters

### noise1

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specifies the value to be used to seed the noise function. |

### noise2

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specifies the value to be used to seed the noise function. |

### noise3

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specifies the value to be used to seed the noise function. |

### noise4

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specifies the value to be used to seed the noise function. |

## 说明 / Description

`noise1`、`noise2`、`noise3` 和 `noise4` 根据输入值 `x` 返回噪声值（向量或标量）。噪声函数是一种随机函数，可用于增加视觉复杂度。噪声函数返回的值呈现出随机性外观，但并非真正随机。它们被定义为具有以下特性：

返回值始终位于 [-1.0,1.0] 范围内，并至少覆盖 [-0.6, 0.6] 范围，且呈类高斯分布。返回值的总体平均值为 0.0。它们是可重复的，即某个特定输入值总是产生相同的返回值。它们在旋转下保持统计不变性（即无论定义域如何旋转，都具有相同的统计特征）。它们在平移下保持统计不变性（即无论定义域如何平移，都具有相同的统计特征）。它们在平移下通常给出不同的结果。其空间频率高度集中，中心位于 0.5 到 1.0 之间的某处。它们处处是 C1 连续的（即一阶导数连续）。

**English original**

`noise1`, `noise2`, `noise3` and `noise4` return noise values (vector or scalar) based on the input value `x`. The noise function is a stochastic function that can be used to increase visual complexity. Values returned by the noise functions give the appearance of randomness, but are not truly random. They are defined to have the following characteristics:

The return value(s) are always in the range [-1.0,1.0], and cover at least the range [-0.6, 0.6], with a Gaussian-like distribution. The return value(s) have an overall average of 0.0. They are repeatable, in that a particular input value will always produce the same return value. They are statistically invariant under rotation (i.e., no matter how the domain is rotated, it has the same statistical character). They have a statistical invariance under translation (i.e., no matter how the domain is translated, it has the same statistical character). They typically give different results under translation. The spatial frequency is narrowly concentrated, centered somewhere between 0.5 to 1.0. They are C1 continuous everywhere (i.e., the first derivative is continuous).

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
