# imageSamples

> **用途 / Purpose**
>
> **中文**：
> 返回图像的采样数
>
> **EN**：
> return the number of samples of an image

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/imageSamples.xml`)

## 声明 / C Specification

```c
int imageSamples(gimage2DMS image);
int imageSamples(gimage2DMSArray image);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `image` | `gimage2DMS` | Specifies the image to which the texture is bound. |

## 说明 / Description

`imageSamples` 返回绑定到 `image` 的图像每个纹素的采样数。

**English original**

`imageSamples` returns the number of samples per texel of the image bound to `image`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`imageSamples`](./imageSamples.md) | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`imageLoad`](../glsl-builtin/imageLoad.md), [`imageStore`](../glsl-builtin/imageStore.md), [`textureSamples`](../glsl-builtin/textureSamples.md)

---

*Copyright 2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
