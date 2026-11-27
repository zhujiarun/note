# imageAtomicAdd

> **用途 / Purpose**
>
> **中文**：
> 以原子方式将一个值加到内存中的现有值上并返回原值
>
> **EN**：
> atomically add a value to an existing value in memory and return the original value

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/imageAtomicAdd.xml`)

## 声明 / C Specification

```c
uint imageAtomicAdd(gimage1D image, int P, uint data);
uint imageAtomicAdd(gimage2D image, ivec2 P, uint data);
uint imageAtomicAdd(gimage3D image, ivec3 P, uint data);
uint imageAtomicAdd(gimage2DRect image, ivec2 P, uint data);
uint imageAtomicAdd(gimageCube image, ivec3 P, uint data);
uint imageAtomicAdd(gbufferImage image, int P, uint data);
uint imageAtomicAdd(gimage1DArray image, ivec2 P, uint data);
uint imageAtomicAdd(gimage2DArray image, ivec3 P, uint data);
uint imageAtomicAdd(gimageCubeArray image, ivec3 P, uint data);
uint imageAtomicAdd(gimage2DMS image, ivec2 P, int sample, uint data);
uint imageAtomicAdd(gimage2DMSArray image, ivec3 P, int sample, uint data);
int imageAtomicAdd(gimage1D image, int P, int data);
int imageAtomicAdd(gimage2D image, ivec2 P, int data);
int imageAtomicAdd(gimage3D image, ivec3 P, int data);
int imageAtomicAdd(gimage2DRect image, ivec2 P, int data);
int imageAtomicAdd(gimageCube image, ivec3 P, int data);
int imageAtomicAdd(gbufferImage image, int P, int data);
int imageAtomicAdd(gimage1DArray image, ivec2 P, int data);
int imageAtomicAdd(gimage2DArray image, ivec3 P, int data);
int imageAtomicAdd(gimageCubeArray image, ivec3 P, int data);
int imageAtomicAdd(gimage2DMS image, ivec2 P, int sample, int data);
int imageAtomicAdd(gimage2DMSArray image, ivec3 P, int sample, int data);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `image` | `gimage1D` | Specify the image unit into which to add `data`. |
| `P` | `int` | Specify the coordinate at which to add the data. |
| `data` | `uint` | Specifies the data to add into the image. |
| `sample` | `int` | When present, specifies the sample within the image to add into. |

## 说明 / Description

`imageAtomicAdd` 以原子方式计算一个新值，方法是把 `data` 的值加到绑定到 uint `image` 的图像中坐标 `P` 与 `sample` 处纹素的内容上，把该值存入图像，并返回原值。

**English original**

`imageAtomicAdd` atomically computes a new value by adding the value of `data` to the contents of the texel at coordinate `P` and `sample` in the image bound to uint `image`, stores that value into the image and returns the original value.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`imageAtomicAdd`](./imageAtomicAdd.md) | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`imageLoad`](../glsl-builtin/imageLoad.md), [`imageStore`](../glsl-builtin/imageStore.md), [`imageAtomicMin`](../glsl-builtin/imageAtomicMin.md), [`imageAtomicMax`](../glsl-builtin/imageAtomicMax.md), [`imageAtomicAnd`](../glsl-builtin/imageAtomicAnd.md), [`imageAtomicOr`](../glsl-builtin/imageAtomicOr.md), [`imageAtomicXor`](../glsl-builtin/imageAtomicXor.md), [`imageAtomicExchange`](../glsl-builtin/imageAtomicExchange.md), [`imageAtomicCompSwap`](../glsl-builtin/imageAtomicCompSwap.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
