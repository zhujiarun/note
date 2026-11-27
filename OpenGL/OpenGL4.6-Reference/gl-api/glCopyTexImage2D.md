# glCopyTexImage2D

> **用途 / Purpose**
>
> **中文**：
> 将像素复制到二维纹理图像中
>
> **EN**：
> copy pixels into a 2D texture image

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glCopyTexImage2D.xml`)

## 声明 / C Specification

```c
void glCopyTexImage2D(GLenum target, GLint level, GLenum internalformat, GLint x, GLint y, GLsizei width, GLsizei height, GLint border);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target texture. Must be `GL_TEXTURE_2D`, `GL_TEXTURE_CUBE_MAP_POSITIVE_X`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_X`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Y`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_Y`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Z`, or `GL_TEXTURE_CUBE_MAP_NEGATIVE_Z`. |
| `level` | `GLint` | Specifies the level-of-detail number. Level 0 is the base image level. Level n is the nth mipmap reduction image. |
| `internalformat` | `GLenum` | Specifies the internal format of the texture. Must be one of the following symbolic constants: `GL_COMPRESSED_RED`, `GL_COMPRESSED_RG`, `GL_COMPRESSED_RGB`, `GL_COMPRESSED_RGBA`. `GL_COMPRESSED_SRGB`, `GL_COMPRESSED_SRGB_ALPHA`. `GL_DEPTH_COMPONENT`, `GL_DEPTH_COMPONENT16`, `GL_DEPTH_COMPONENT24`, `GL_DEPTH_COMPONENT32`, `GL_STENCIL_INDEX8`, `GL_RED`, `GL_RG`, `GL_RGB`, `GL_R3_G3_B2`, `GL_RGB4`, `GL_RGB5`, `GL_RGB8`, `GL_RGB10`, `GL_RGB12`, `GL_RGB16`, `GL_RGBA`, `GL_RGBA2`, `GL_RGBA4`, `GL_RGB5_A1`, `GL_RGBA8`, `GL_RGB10_A2`, `GL_RGBA12`, `GL_RGBA16`, `GL_SRGB`, `GL_SRGB8`, `GL_SRGB_ALPHA`, or `GL_SRGB8_ALPHA8`. |
| `x` | `GLint` | Specify the window coordinates of the lower left corner of the rectangular region of pixels to be copied. |
| `y` | `GLint` | — |
| `width` | `GLsizei` | Specifies the width of the texture image. |
| `height` | `GLsizei` | Specifies the height of the texture image. |
| `border` | `GLint` | Must be 0. |

## 说明 / Description

`glCopyTexImage2D` 使用当前 `GL_READ_BUFFER` 中的像素定义一个二维纹理图像，或一个立方体贴图纹理图像。

屏幕对齐的像素矩形，其左下角位于 (`x`, `y`)、宽度为 width、高度为 height，该矩形定义了由 `level` 指定的 mipmap 层级上的纹理数组。`internalformat` 指定该纹理数组的内部格式。

矩形中的像素所经历的处理与调用 `glReadPixels` 完全相同，但该过程在最终转换之前就停止。此时所有像素分量值都被钳制到 (0, 1) 范围，然后被转换为纹理的内部格式，以存储在纹素数组中。

像素的顺序安排为：较小的屏幕 x、y 坐标对应较小的纹理 s、t 坐标。

如果当前 `GL_READ_BUFFER` 的指定矩形内有任何像素位于与当前渲染上下文关联的窗口之外，那么这些像素所获得的值是未定义的。

当 `internalformat` 为 sRGB 类型之一时，GL 不会自动将源像素转换到 sRGB 颜色空间。这种情况下，可以使用 `glPixelMap` 函数来完成该转换。

**English original**

`glCopyTexImage2D` defines a two-dimensional texture image, or cube-map texture image with pixels from the current `GL_READ_BUFFER`.

The screen-aligned pixel rectangle with lower left corner at (`x`, `y`) and with a width of width and a height of height defines the texture array at the mipmap level specified by `level`. `internalformat` specifies the internal format of the texture array.

The pixels in the rectangle are processed exactly as if `glReadPixels` had been called, but the process stops just before final conversion. At this point all pixel component values are clamped to the range (0, 1) and then converted to the texture's internal format for storage in the texel array.

Pixel ordering is such that lower x and y screen coordinates correspond to lower s and t texture coordinates.

If any of the pixels within the specified rectangle of the current `GL_READ_BUFFER` are outside the window associated with the current rendering context, then the values obtained for those pixels are undefined.

When `internalformat` is one of the sRGB types, the GL does not automatically convert the source pixels to the sRGB color space. In this case, the `glPixelMap` function can be used to accomplish the conversion.

## 注意 / Notes

1、2、3 和 4 不是 `internalformat` 的可接受值。

高度或宽度为 0 的图像表示 NULL 纹理。

只有当 GL 版本为 4.4 或更高时，`GL_STENCIL_INDEX8` 才可作为 `internalformat` 被接受。

**English original**

1, 2, 3, and 4 are not accepted values for `internalformat`.

An image with height or width of 0 indicates a NULL texture.

`GL_STENCIL_INDEX8` is accepted for `internalformat` only if the GL version is 4.4 or higher.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `target` is not `GL_TEXTURE_2D`, `GL_TEXTURE_CUBE_MAP_POSITIVE_X`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_X`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Y`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_Y`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Z`, or `GL_TEXTURE_CUBE_MAP_NEGATIVE_Z`.

`GL_INVALID_VALUE` is generated if `level` is less than 0.

`GL_INVALID_VALUE` may be generated if `level` is greater than log_2⁢max, where max is the returned value of `GL_MAX_TEXTURE_SIZE`.

`GL_INVALID_VALUE` is generated if `width` is less than 0 or greater than `GL_MAX_TEXTURE_SIZE`.

`GL_INVALID_VALUE` is generated if `border` is not 0.

`GL_INVALID_VALUE` is generated if `internalformat` is not an accepted format.

`GL_INVALID_OPERATION` is generated if `internalformat` is `GL_DEPTH_COMPONENT`, `GL_DEPTH_COMPONENT16`, `GL_DEPTH_COMPONENT24`, or `GL_DEPTH_COMPONENT32` and there is no depth buffer.

## 关联查询 / Associated Gets

`glGetTexImage`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glCopyTexImage2D`](./glCopyTexImage2D.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glCopyTexImage1D`](../gl-api/glCopyTexImage1D.md), [`glCopyTexSubImage1D`](../gl-api/glCopyTexSubImage1D.md), [`glCopyTexSubImage2D`](../gl-api/glCopyTexSubImage2D.md), [`glPixelStore`](../gl-api/glPixelStore.md), [`glTexImage1D`](../gl-api/glTexImage1D.md), [`glTexImage2D`](../gl-api/glTexImage2D.md), [`glTexSubImage1D`](../gl-api/glTexSubImage1D.md), [`glTexSubImage2D`](../gl-api/glTexSubImage2D.md), [`glTexParameter`](../gl-api/glTexParameter.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2012-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
