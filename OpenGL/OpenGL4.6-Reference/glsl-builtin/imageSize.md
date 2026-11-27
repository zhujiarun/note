# imageSize

> **用途 / Purpose**
>
> **中文**：
> 获取图像的尺寸
>
> **EN**：
> retrieve the dimensions of an image

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/imageSize.xml`)

## 声明 / C Specification

```c
int imageSize(gimage1D image);
ivec2 imageSize(gimage2D image);
ivec3 imageSize(gimage3D image);
ivec2 imageSize(gimageCube image);
ivec3 imageSize(gimageCubeArray image);
ivec2 imageSize(gimageRect image);
ivec2 imageSize(gimage1DArray image);
ivec3 imageSize(gimage2DArray image);
int imageSize(gimageBuffer image);
ivec2 imageSize(gimage2DMS image);
ivec3 imageSize(gimage2DMSArray image);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `image` | `gimage1D` | Specifies the image to which the texture whose dimensions to retrieve is bound. |

## 说明 / Description

`imageSize` 返回绑定到 `image` 的图像的尺寸。返回值中的各分量依次填入图像的宽度、高度和深度。对于数组形式，返回值的最后一个分量是纹理数组中的层数。

**English original**

`imageSize` returns the dimensions of the image bound to `image`. The components in the return value are filled in, in order, with the width, height and depth of the image. For the array forms, the last component of the return value is the number of layers in the texture array.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`imageSize`](./imageSize.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`textureSize`](../glsl-builtin/textureSize.md), [`imageLoad`](../glsl-builtin/imageLoad.md), [`imageStore`](../glsl-builtin/imageStore.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
