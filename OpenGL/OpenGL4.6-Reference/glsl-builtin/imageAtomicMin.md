# imageAtomicMin

> **用途 / Purpose**
>
> **中文**：
> 原子地计算一个值与内存中已有值的最小值，存储该值并返回原始值
>
> **EN**：
> atomically compute the minimum of a value with an existing value in memory, store that value and return the original value

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/imageAtomicMin.xml`)

## 声明 / C Specification

```c
uint imageAtomicMin(gimage1D image, int P, uint data);
uint imageAtomicMin(gimage2D image, ivec2 P, uint data);
uint imageAtomicMin(gimage3D image, ivec3 P, uint data);
uint imageAtomicMin(gimage2DRect image, ivec2 P, uint data);
uint imageAtomicMin(gimageCube image, ivec3 P, uint data);
uint imageAtomicMin(gbufferImage image, int P, uint data);
uint imageAtomicMin(gimage1DArray image, ivec2 P, uint data);
uint imageAtomicMin(gimage2DArray image, ivec3 P, uint data);
uint imageAtomicMin(gimageCubeArray image, ivec3 P, uint data);
uint imageAtomicMin(gimage2DMS image, ivec2 P, int sample, uint data);
uint imageAtomicMin(gimage2DMSArray image, ivec3 P, int sample, uint data);
int imageAtomicMin(gimage1D image, int P, int data);
int imageAtomicMin(gimage2D image, ivec2 P, int data);
int imageAtomicMin(gimage3D image, ivec3 P, int data);
int imageAtomicMin(gimage2DRect image, ivec2 P, int data);
int imageAtomicMin(gimageCube image, ivec3 P, int data);
int imageAtomicMin(gbufferImage image, int P, int data);
int imageAtomicMin(gimage1DArray image, ivec2 P, int data);
int imageAtomicMin(gimage2DArray image, ivec3 P, int data);
int imageAtomicMin(gimageCubeArray image, ivec3 P, int data);
int imageAtomicMin(gimage2DMS image, ivec2 P, int sample, int data);
int imageAtomicMin(gimage2DMSArray image, ivec3 P, int sample, int data);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `image` | `gimage1D` | Specify the image unit into which to store `data`. |
| `P` | `int` | Specify the coordinate at which to store the data. |
| `data` | `uint` | Specifies the data of which to take the minimum with that stored in the image. |
| `sample` | `int` | When present, specifies the sample within the image to store into. |

## 说明 / Description

`imageAtomicMin` 通过求 `data` 的值与绑定到 uint `image` 的图像中坐标 `P` 和 `sample` 处纹素内容两者的最小值，原子地计算出一个新值，将该值存入图像并返回原始值。

**English original**

`imageAtomicMin` atomically computes a new value by finding the minimum of the value of `data` and the contents of the texel at coordinate `P` and `sample` in the image bound to uint `image`, stores that value into the image and returns the original value.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`imageAtomicMin`](./imageAtomicMin.md) | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`imageLoad`](../glsl-builtin/imageLoad.md), [`imageStore`](../glsl-builtin/imageStore.md), [`imageAtomicAdd`](../glsl-builtin/imageAtomicAdd.md), [`imageAtomicMax`](../glsl-builtin/imageAtomicMax.md), [`imageAtomicXor`](../glsl-builtin/imageAtomicXor.md), [`imageAtomicOr`](../glsl-builtin/imageAtomicOr.md), [`imageAtomicAnd`](../glsl-builtin/imageAtomicAnd.md), [`imageAtomicExchange`](../glsl-builtin/imageAtomicExchange.md), [`imageAtomicCompSwap`](../glsl-builtin/imageAtomicCompSwap.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
