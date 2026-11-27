# imageLoad

> **用途 / Purpose**
>
> **中文**：
> 从图像中加载单个纹素
>
> **EN**：
> load a single texel from an image

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/imageLoad.xml`)

## 声明 / C Specification

```c
gvec4 imageLoad(gimage1D image, int P);
gvec4 imageLoad(gimage2D image, ivec2 P);
gvec4 imageLoad(gimage3D image, ivec3 P);
gvec4 imageLoad(gimage2DRect image, ivec2 P);
gvec4 imageLoad(gimageCube image, ivec3 P);
gvec4 imageLoad(gimageBuffer image, int P);
gvec4 imageLoad(gimage1DArray image, ivec2 P);
gvec4 imageLoad(gimage2DArray image, ivec3 P);
gvec4 imageLoad(gimageCubeArray image, ivec3 P);
gvec4 imageLoad(gimage2DMS image, ivec2 P, int sample);
gvec4 imageLoad(gimage2DMSArray image, ivec3 P, int sample);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `image` | `gimage1D` | Specify the image unit from which to load a texel. |
| `P` | `int` | Specify the coordinate from which to load the texel. |
| `sample` | `int` | When present, specifies the sample within the image to load |

## 说明 / Description

`imageLoad` 从图像单元 `image` 中加载坐标 `P` 处的纹素。对于多重采样加载，采样号由 `sample` 给出。当 `image`、`P`、`sample` 确定了一个有效纹素时，用于在内存中表示所选纹素的位将按 OpenGL 规范中所描述的方式转换为 vec4、ivec4 或 uvec4 并返回。

**English original**

`imageLoad` loads the texel at the coordinate `P` from the image unit `image`. For multi-sample loads, the sample number is given by `sample`. When `image`, `P`, `sample` identify a valid texel, the bits used to represent the selected texel in memory are converted to a vec4, ivec4, or uvec4 in the manner described in the OpenGL Specification and returned.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`imageLoad`](./imageLoad.md) | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`imageStore`](../glsl-builtin/imageStore.md), [`imageAtomicAdd`](../glsl-builtin/imageAtomicAdd.md), [`imageAtomicMin`](../glsl-builtin/imageAtomicMin.md), [`imageAtomicMax`](../glsl-builtin/imageAtomicMax.md), [`imageAtomicAnd`](../glsl-builtin/imageAtomicAnd.md), [`imageAtomicOr`](../glsl-builtin/imageAtomicOr.md), [`imageAtomicXor`](../glsl-builtin/imageAtomicXor.md), [`imageAtomicExchange`](../glsl-builtin/imageAtomicExchange.md), [`imageAtomicCompSwap`](../glsl-builtin/imageAtomicCompSwap.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
