# imageStore

> **用途 / Purpose**
>
> **中文**：
> 将单个纹素写入图像
>
> **EN**：
> write a single texel into an image

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/imageStore.xml`)

## 声明 / C Specification

```c
void imageStore(gimage1D image, int P, gvec4 data);
void imageStore(gimage2D image, ivec2 P, gvec4 data);
void imageStore(gimage3D image, ivec3 P, gvec4 data);
void imageStore(gimage2DRect image, ivec2 P, gvec4 data);
void imageStore(gimageCube image, ivec3 P, gvec4 data);
void imageStore(gbufferImage image, int P, gvec4 data);
void imageStore(gimage1DArray image, ivec2 P, gvec4 data);
void imageStore(gimage2DArray image, ivec3 P, gvec4 data);
void imageStore(gimageCubeArray image, ivec3 P, gvec4 data);
void imageStore(gimage2DMS image, ivec2 P, int sample, gvec4 data);
void imageStore(gimage2DMSArray image, ivec3 P, int sample, gvec4 data);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `image` | `gimage1D` | Specify the image unit into which to store a texel. |
| `P` | `int` | Specify the coordinate at which to store the texel. |
| `data` | `gvec4` | Specifies the data to store into the image. |
| `sample` | `int` | When present, specifies the sample within the image to store into. |

## 说明 / Description

`imageStore` 将 `data` 存入由 `image` 指定的图像中坐标 `P` 处的纹素。对于多重采样写入，采样号由 `sample` 给出。当 `image`、`P` 和 `sample` 标识出一个有效纹素时，用于表示数据的比特将按照 OpenGL 规范中所描述的方式转换为图像单元的格式，然后存入所指定的纹素。

**English original**

`imageStore` stores `data` into the texel at the coordinate `P` from the image specified by `image`. For multi-sample stores, the sample number is given by `sample`. When `image`, `P`, and `sample` identify a valid texel, the bits used to represent data are converted to the format of the image unit in the manner described in of the OpenGL Specification and stored to the specified texel.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`imageStore`](./imageStore.md) | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`imageLoad`](../glsl-builtin/imageLoad.md), [`imageAtomicAdd`](../glsl-builtin/imageAtomicAdd.md), [`imageAtomicMin`](../glsl-builtin/imageAtomicMin.md), [`imageAtomicMax`](../glsl-builtin/imageAtomicMax.md), [`imageAtomicAnd`](../glsl-builtin/imageAtomicAnd.md), [`imageAtomicOr`](../glsl-builtin/imageAtomicOr.md), [`imageAtomicXor`](../glsl-builtin/imageAtomicXor.md), [`imageAtomicExchange`](../glsl-builtin/imageAtomicExchange.md), [`imageAtomicCompSwap`](../glsl-builtin/imageAtomicCompSwap.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
