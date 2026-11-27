# imageAtomicCompSwap

> **用途 / Purpose**
>
> **中文**：
> 以原子方式将提供的数据与内存中的数据进行比较，并有条件地将其存入内存
>
> **EN**：
> atomically compares supplied data with that in memory and conditionally stores it to memory

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/imageAtomicCompSwap.xml`)

## 声明 / C Specification

```c
uint imageAtomicCompSwap(gimage1D image, int P, uint compare, uint data);
uint imageAtomicCompSwap(gimage2D image, ivec2 P, uint compare, uint data);
uint imageAtomicCompSwap(gimage3D image, ivec3 P, uint compare, uint data);
uint imageAtomicCompSwap(gimage2DRect image, ivec2 P, uint compare, uint data);
uint imageAtomicCompSwap(gimageCube image, ivec3 P, uint compare, uint data);
uint imageAtomicCompSwap(gbufferImage image, int P, uint compare, uint data);
uint imageAtomicCompSwap(gimage1DArray image, ivec2 P, uint compare, uint data);
uint imageAtomicCompSwap(gimage2DArray image, ivec3 P, uint compare, uint data);
uint imageAtomicCompSwap(gimageCubeArray image, ivec3 P, uint compare, uint data);
uint imageAtomicCompSwap(gimage2DMS image, ivec2 P, int sample, uint compare, uint data);
uint imageAtomicCompSwap(gimage2DMSArray image, ivec3 P, int sample, uint compare, uint data);
int imageAtomicCompSwap(gimage1D image, int P, int compare, int data);
int imageAtomicCompSwap(gimage2D image, ivec2 P, int compare, int data);
int imageAtomicCompSwap(gimage3D image, ivec3 P, int compare, int data);
int imageAtomicCompSwap(gimage2DRect image, ivec2 P, int compare, int data);
int imageAtomicCompSwap(gimageCube image, ivec3 P, int compare, int data);
int imageAtomicCompSwap(gbufferImage image, int P, int compare, int data);
int imageAtomicCompSwap(gimage1DArray image, ivec2 P, int compare, int data);
int imageAtomicCompSwap(gimage2DArray image, ivec3 P, int compare, int data);
int imageAtomicCompSwap(gimageCubeArray image, ivec3 P, int compare, int data);
int imageAtomicCompSwap(gimage2DMS image, ivec2 P, int sample, int compare, int data);
int imageAtomicCompSwap(gimage2DMSArray image, ivec3 P, int sample, int compare, int data);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `image` | `gimage1D` | Specify the image unit into which to compare and conditionally store `data`. |
| `P` | `int` | Specify the coordinate at which to compare and conditionally store the data. |
| `compare` | `uint` | Specifies the value to compare with the content of the image. |
| `data` | `uint` | Specifies the value to store in the image if `compare` is equal to the existing image content. |
| `sample` | `int` | When present, specifies the sample within the image to compare and conditionally store into. |

## 说明 / Description

`imageAtomicCompSwap` 以原子方式将 `compare` 的值与绑定到 uint `image` 的图像中坐标 `P` 和 `sample`（对于多重采样形式）处的纹素值进行比较。如果两个值相等，则将 `data` 存入该纹素，否则将其丢弃。无论比较操作的结果如何，它都返回该纹素的原有值。

**English original**

`imageAtomicCompSwap` atomically compares the value of `compare` with that of the texel at coordinate `P` and `sample` (for multisampled forms) in the image bound to uint `image`. If the values are equal, `data` is stored into the texel, otherwise it is discarded. It returns the original value of the texel regardless of the result of the comparison operation.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`imageAtomicCompSwap`](./imageAtomicCompSwap.md) | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`imageLoad`](../glsl-builtin/imageLoad.md), [`imageStore`](../glsl-builtin/imageStore.md), [`imageAtomicAdd`](../glsl-builtin/imageAtomicAdd.md), [`imageAtomicMin`](../glsl-builtin/imageAtomicMin.md), [`imageAtomicMax`](../glsl-builtin/imageAtomicMax.md), [`imageAtomicXor`](../glsl-builtin/imageAtomicXor.md), [`imageAtomicOr`](../glsl-builtin/imageAtomicOr.md), [`imageAtomicAnd`](../glsl-builtin/imageAtomicAnd.md), [`imageAtomicCompSwap`](./imageAtomicCompSwap.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
