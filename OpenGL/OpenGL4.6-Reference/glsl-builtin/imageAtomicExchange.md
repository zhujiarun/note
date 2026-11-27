# imageAtomicExchange

> **用途 / Purpose**
>
> **中文**：
> 以原子方式将提供的数据存入内存，并返回内存中的原值
>
> **EN**：
> atomically store supplied data into memory and return the original value from memory

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/imageAtomicExchange.xml`)

## 声明 / C Specification

```c
uint imageAtomicExchange(gimage1D image, int P, uint data);
uint imageAtomicExchange(gimage2D image, ivec2 P, uint data);
uint imageAtomicExchange(gimage3D image, ivec3 P, uint data);
uint imageAtomicExchange(gimage2DRect image, ivec2 P, uint data);
uint imageAtomicExchange(gimageCube image, ivec3 P, uint data);
uint imageAtomicExchange(gbufferImage image, int P, uint data);
uint imageAtomicExchange(gimage1DArray image, ivec2 P, uint data);
uint imageAtomicExchange(gimage2DArray image, ivec3 P, uint data);
uint imageAtomicExchange(gimageCubeArray image, ivec3 P, uint data);
uint imageAtomicExchange(gimage2DMS image, ivec2 P, int sample, uint data);
uint imageAtomicExchange(gimage2DMSArray image, ivec3 P, int sample, uint data);
int imageAtomicExchange(gimage1D image, int P, int data);
int imageAtomicExchange(gimage2D image, ivec2 P, int data);
int imageAtomicExchange(gimage3D image, ivec3 P, int data);
int imageAtomicExchange(gimage2DRect image, ivec2 P, int data);
int imageAtomicExchange(gimageCube image, ivec3 P, int data);
int imageAtomicExchange(gbufferImage image, int P, int data);
int imageAtomicExchange(gimage1DArray image, ivec2 P, int data);
int imageAtomicExchange(gimage2DArray image, ivec3 P, int data);
int imageAtomicExchange(gimageCubeArray image, ivec3 P, int data);
int imageAtomicExchange(gimage2DMS image, ivec2 P, int sample, int data);
int imageAtomicExchange(gimage2DMSArray image, ivec3 P, int sample, int data);
int imageAtomicExchange(gimage1D image, int P, float data);
int imageAtomicExchange(gimage2D image, ivec2 P, float data);
int imageAtomicExchange(gimage3D image, ivec3 P, float data);
int imageAtomicExchange(gimage2DRect image, ivec2 P, float data);
int imageAtomicExchange(gimageCube image, ivec3 P, float data);
int imageAtomicExchange(gbufferImage image, int P, float data);
int imageAtomicExchange(gimage1DArray image, ivec2 P, float data);
int imageAtomicExchange(gimage2DArray image, ivec3 P, float data);
int imageAtomicExchange(gimageCubeArray image, ivec3 P, float data);
int imageAtomicExchange(gimage2DMS image, ivec2 P, int sample, float data);
int imageAtomicExchange(gimage2DMSArray image, ivec3 P, int sample, float data);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `image` | `gimage1D` | Specify the image unit into which to store `data`. |
| `P` | `int` | Specify the coordinate at which to store the data. |
| `data` | `uint` | Specifies the data to exchange with that stored in the image. |
| `sample` | `int` | When present, specifies the sample within the image to store into. |

## 说明 / Description

`imageAtomicExchange` 以原子方式将 `data` 的值存入绑定到单元 `image` 的图像中坐标 `P` 和 `sample` 处的纹素，并返回该纹素的原有值。

**English original**

`imageAtomicExchange` atomically stores the value of `data` into the texel at coordinate `P` and `sample` in the image bound to unit `image`, and returns the original value of the texel.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `imageAtomicExchange (uint and int data)` | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `imageAtomicExchange (float data)` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`imageLoad`](../glsl-builtin/imageLoad.md), [`imageStore`](../glsl-builtin/imageStore.md), [`imageAtomicAdd`](../glsl-builtin/imageAtomicAdd.md), [`imageAtomicMin`](../glsl-builtin/imageAtomicMin.md), [`imageAtomicMax`](../glsl-builtin/imageAtomicMax.md), [`imageAtomicXor`](../glsl-builtin/imageAtomicXor.md), [`imageAtomicOr`](../glsl-builtin/imageAtomicOr.md), [`imageAtomicAnd`](../glsl-builtin/imageAtomicAnd.md), [`imageAtomicCompSwap`](../glsl-builtin/imageAtomicCompSwap.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
