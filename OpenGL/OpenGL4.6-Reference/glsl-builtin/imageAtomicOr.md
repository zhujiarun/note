# imageAtomicOr

> **用途 / Purpose**
>
> **中文**：
> 原子地计算一个值与内存中已有值的逻辑或，存储该值并返回原始值
>
> **EN**：
> atomically compute the logical OR of a value with an existing value in memory, store that value and return the original value

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/imageAtomicOr.xml`)

## 声明 / C Specification

```c
uint imageAtomicOr(gimage1D image, int P, uint data);
uint imageAtomicOr(gimage2D image, ivec2 P, uint data);
uint imageAtomicOr(gimage3D image, ivec3 P, uint data);
uint imageAtomicOr(gimage2DRect image, ivec2 P, uint data);
uint imageAtomicOr(gimageCube image, ivec3 P, uint data);
uint imageAtomicOr(gbufferImage image, int P, uint data);
uint imageAtomicOr(gimage1DArray image, ivec2 P, uint data);
uint imageAtomicOr(gimage2DArray image, ivec3 P, uint data);
uint imageAtomicOr(gimageCubeArray image, ivec3 P, uint data);
uint imageAtomicOr(gimage2DMS image, ivec2 P, int sample, uint data);
uint imageAtomicOr(gimage2DMSArray image, ivec3 P, int sample, uint data);
int imageAtomicOr(gimage1D image, int P, int data);
int imageAtomicOr(gimage2D image, ivec2 P, int data);
int imageAtomicOr(gimage3D image, ivec3 P, int data);
int imageAtomicOr(gimage2DRect image, ivec2 P, int data);
int imageAtomicOr(gimageCube image, ivec3 P, int data);
int imageAtomicOr(gbufferImage image, int P, int data);
int imageAtomicOr(gimage1DArray image, ivec2 P, int data);
int imageAtomicOr(gimage2DArray image, ivec3 P, int data);
int imageAtomicOr(gimageCubeArray image, ivec3 P, int data);
int imageAtomicOr(gimage2DMS image, ivec2 P, int sample, int data);
int imageAtomicOr(gimage2DMSArray image, ivec3 P, int sample, int data);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `image` | `gimage1D` | Specify the image unit into which to store `data`. |
| `P` | `int` | Specify the coordinate at which to store the data. |
| `data` | `uint` | Specifies the data to logically OR into the image. |
| `sample` | `int` | When present, specifies the sample within the image to store into. |

## 说明 / Description

`imageAtomicOr` 通过将 `data` 的值与绑定到 uint `image` 的图像中坐标 `P` 和 `sample` 处纹素的内容进行逻辑或，原子地计算出一个新值，将该值存入图像并返回原始值。

**English original**

`imageAtomicOr` atomically computes a new value by logically ORing the value of `data` to the contents of the texel at coordinate `P` and `sample` in the image bound to uint `image`, stores that value into the image and returns the original value.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`imageAtomicOr`](./imageAtomicOr.md) | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`imageLoad`](../glsl-builtin/imageLoad.md), [`imageStore`](../glsl-builtin/imageStore.md), [`imageAtomicAdd`](../glsl-builtin/imageAtomicAdd.md), [`imageAtomicMin`](../glsl-builtin/imageAtomicMin.md), [`imageAtomicMax`](../glsl-builtin/imageAtomicMax.md), [`imageAtomicAnd`](../glsl-builtin/imageAtomicAnd.md), [`imageAtomicXor`](../glsl-builtin/imageAtomicXor.md), [`imageAtomicExchange`](../glsl-builtin/imageAtomicExchange.md), [`imageAtomicCompSwap`](../glsl-builtin/imageAtomicCompSwap.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
