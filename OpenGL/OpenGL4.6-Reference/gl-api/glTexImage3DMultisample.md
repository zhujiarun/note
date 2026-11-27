# glTexImage3DMultisample

> **用途 / Purpose**
>
> **中文**：
> 确定多重采样纹理图像的数据存储、格式、尺寸和采样点数量
>
> **EN**：
> establish the data storage, format, dimensions, and number of samples of a multisample texture's image

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glTexImage3DMultisample.xml`)

## 声明 / C Specification

```c
void glTexImage3DMultisample(GLenum target, GLsizei samples, GLenum internalformat, GLsizei width, GLsizei height, GLsizei depth, GLboolean fixedsamplelocations);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target of the operation. `target` must be `GL_TEXTURE_2D_MULTISAMPLE_ARRAY` or `GL_PROXY_TEXTURE_2D_MULTISAMPLE_ARRAY`. |
| `samples` | `GLsizei` | The number of samples in the multisample texture's image. |
| `internalformat` | `GLenum` | The internal format to be used to store the multisample texture's image. `internalformat` must specify a color-renderable, depth-renderable, or stencil-renderable format. |
| `width` | `GLsizei` | The width of the multisample texture's image, in texels. |
| `height` | `GLsizei` | The height of the multisample texture's image, in texels. |
| `depth` | `GLsizei` | — |
| `fixedsamplelocations` | `GLboolean` | Specifies whether the image will use identical sample locations and the same number of samples for all texels in the image, and the sample locations will not depend on the internal format or size of the image. |

## 说明 / Description

`glTexImage3DMultisample` 确定多重采样纹理图像的数据存储、格式、尺寸和采样点数量。

`target` 必须为 `GL_TEXTURE_2D_MULTISAMPLE_ARRAY` 或 `GL_PROXY_TEXTURE_2D_MULTISAMPLE_ARRAY`。`width` 和 `height`是纹理以纹素为单位的尺寸，取值范围必须在零到 `GL_MAX_TEXTURE_SIZE` 的值减一之间。`depth` 是数组纹理图像中的数组切片数量。`samples` 指定图像中的采样点数量，取值范围必须在零到 `GL_MAX_SAMPLES` 的值减一之间。

`internalformat` 必须是可颜色渲染、可深度渲染或可模板渲染的格式。

如果 `fixedsamplelocations` 为 `GL_TRUE`，则图像中所有纹素都将使用相同的采样点位置和相同的采样点数量，并且采样点位置不依赖于内部格式或图像尺寸。

在着色器中访问多重采样纹理时，该访问需要取一个描述要获取哪个纹素的整数向量，以及一个描述在该纹素内要获取哪个采样点的样点编号整数。多重采样纹理目标上不允许使用任何标准采样指令。

**English original**

`glTexImage3DMultisample` establishes the data storage, format, dimensions and number of samples of a multisample texture's image.

`target` must be `GL_TEXTURE_2D_MULTISAMPLE_ARRAY` or `GL_PROXY_TEXTURE_2D_MULTISAMPLE_ARRAY`. `width` and `height`are the dimensions in texels of the texture, and must be in the range zero to the value of `GL_MAX_TEXTURE_SIZE` minus one. `depth` is the number of array slices in the array texture's image. `samples` specifies the number of samples in the image and must be in the range zero to the value of `GL_MAX_SAMPLES` minus one.

`internalformat` must be a color-renderable, depth-renderable, or stencil-renderable format.

If `fixedsamplelocations` is `GL_TRUE`, the image will use identical sample locations and the same number of samples for all texels in the image, and the sample locations will not depend on the internal format or size of the image.

When a multisample texture is accessed in a shader, the access takes one vector of integers describing which texel to fetch and an integer corresponding to the sample numbers describing which sample within the texel to fetch. No standard sampling instructions are allowed on the multisample texture targets.

## 注意 / Notes

`glTexImage2DMultisample` 仅在 GL 版本为 3.2 或更高时才可用。

**English original**

`glTexImage2DMultisample` is available only if the GL version is 3.2 or greater.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated if `internalformat` is a depth- or stencil-renderable format and `samples` is greater than the value of `GL_MAX_DEPTH_TEXTURE_SAMPLES`.

`GL_INVALID_OPERATION` is generated if `internalformat` is a color-renderable format and `samples` is greater than the value of `GL_MAX_COLOR_TEXTURE_SAMPLES`.

`GL_INVALID_OPERATION` is generated if `internalformat` is a signed or unsigned integer format and `samples` is greater than the value of `GL_MAX_INTEGER_SAMPLES`.

`GL_INVALID_VALUE` is generated if either `width` or `height` negative or is greater than `GL_MAX_TEXTURE_SIZE`.

`GL_INVALID_VALUE` is generated if `depth` is negative or is greater than `GL_MAX_ARRAY_TEXTURE_LAYERS`.

`GL_INVALID_VALUE` is generated if `samples` is zero.

`GL_INVALID_OPERATION` is generated if `samples` is greater than the maximum number of samples supported for this `target` and `internalformat`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glTexImage3DMultisample`](./glTexImage3DMultisample.md) | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glTexImage3D`](../gl-api/glTexImage3D.md), [`glTexImage2DMultisample`](../gl-api/glTexImage2DMultisample.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
