# glCopyTexSubImage2D

> **用途 / Purpose**
>
> **中文**：
> 复制二维纹理子图像
>
> **EN**：
> copy a two-dimensional texture subimage

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glCopyTexSubImage2D.xml`)

## 声明 / C Specification

```c
void glCopyTexSubImage2D(GLenum target, GLint level, GLint xoffset, GLint yoffset, GLint x, GLint y, GLsizei width, GLsizei height);
```

```c
void glCopyTextureSubImage2D(GLuint texture, GLint level, GLint xoffset, GLint yoffset, GLint x, GLint y, GLsizei width, GLsizei height);
```

## 参数 / Parameters

### glCopyTexSubImage2D

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the texture object is bound for `glCopyTexSubImage2D` function. Must be `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D`, `GL_TEXTURE_CUBE_MAP_POSITIVE_X`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_X`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Y`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_Y`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Z`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_Z`, or `GL_TEXTURE_RECTANGLE`. |
| `level` | `GLint` | Specifies the level-of-detail number. Level 0 is the base image level. Level n is the nth mipmap reduction image. |
| `xoffset` | `GLint` | Specifies a texel offset in the x direction within the texture array. |
| `yoffset` | `GLint` | Specifies a texel offset in the y direction within the texture array. |
| `x` | `GLint` | Specify the window coordinates of the lower left corner of the rectangular region of pixels to be copied. |
| `y` | `GLint` | — |
| `width` | `GLsizei` | Specifies the width of the texture subimage. |
| `height` | `GLsizei` | Specifies the height of the texture subimage. |

### glCopyTextureSubImage2D

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the texture object name for `glCopyTextureSubImage2D` function. |
| `level` | `GLint` | Specifies the level-of-detail number. Level 0 is the base image level. Level n is the nth mipmap reduction image. |
| `xoffset` | `GLint` | Specifies a texel offset in the x direction within the texture array. |
| `yoffset` | `GLint` | Specifies a texel offset in the y direction within the texture array. |
| `x` | `GLint` | Specify the window coordinates of the lower left corner of the rectangular region of pixels to be copied. |
| `y` | `GLint` | — |
| `width` | `GLsizei` | Specifies the width of the texture subimage. |
| `height` | `GLsizei` | Specifies the height of the texture subimage. |

## 说明 / Description

`glCopyTexSubImage2D` 和 `glCopyTextureSubImage2D` 用来自当前 `GL_READ_BUFFER` 的像素（而非像 `glTexSubImage2D` 那样来自主存），替换二维纹理图像、立方体贴图纹理图像、矩形图像，或一维数组纹理若干切片的一段线性部分。

左下角位于 (x, y)、宽度为 `width`、高度为 `height` 的屏幕对齐像素矩形，替换纹理数组中 x 索引从 `xoffset` 到 xoffset+width-1（含）以及 y 索引从 `yoffset` 到 yoffset+height-1（含）的部分，所在 mipmap 层级由 `level` 指定。

矩形中的像素处理方式与调用 `glReadPixels` 完全相同，但处理在最终转换之前停止。此时，所有像素分量值都被钳制到 $[0,1]$ 范围内，然后转换为该纹理的内部格式，存储到纹素数组中。

纹理数组中的目标矩形不得包含最初指定时纹理数组之外的任何纹素。指定宽度或高度为零的子纹理不是错误，但这种指定没有效果。

当 `target` 为 `GL_TEXTURE_1D_ARRAY` 时，y 坐标和高度分别被视为要修改的起始切片和切片数量。

如果当前 `GL_READ_BUFFER` 的指定矩形内的任何像素位于与当前渲染上下文关联的读取窗口之外，则为这些像素所获得的值是未定义的。

不会对所指定纹理数组的 internalformat、width 或 height 参数作任何更改，也不会对指定子区域之外的纹素值作任何更改。

**English original**

`glCopyTexSubImage2D` and `glCopyTextureSubImage2D` replace a rectangular portion of a two-dimensional texture image, cube-map texture image, rectangular image, or a linear portion of a number of slices of a one-dimensional array texture with pixels from the current `GL_READ_BUFFER` (rather than from main memory, as is the case for `glTexSubImage2D`).

The screen-aligned pixel rectangle with lower left corner at (x, y) and with width `width` and height `height` replaces the portion of the texture array with x indices `xoffset` through xoffset+width-1, inclusive, and y indices `yoffset` through yoffset+height-1, inclusive, at the mipmap level specified by `level`.

The pixels in the rectangle are processed exactly as if `glReadPixels` had been called, but the process stops just before final conversion. At this point, all pixel component values are clamped to the range $[0,1]$ and then converted to the texture's internal format for storage in the texel array.

The destination rectangle in the texture array may not include any texels outside the texture array as it was originally specified. It is not an error to specify a subtexture with zero width or height, but such a specification has no effect.

When `target` is `GL_TEXTURE_1D_ARRAY` then the y coordinate and height are treated as the start slice and number of slices to modify, respectively.

If any of the pixels within the specified rectangle of the current `GL_READ_BUFFER` are outside the read window associated with the current rendering context, then the values obtained for those pixels are undefined.

No change is made to the internalformat, width or height parameters of the specified texture array, or to texel values outside the specified subregion.

## 注意 / Notes

`glPixelStore` 模式会影响纹理图像。

**English original**

`glPixelStore` modes affect texture images.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `target` is not `GL_TEXTURE_2D`, `GL_TEXTURE_CUBE_MAP_POSITIVE_X`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_X`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Y`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_Y`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Z`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_Z`, `GL_TEXTURE_1D_ARRAY` or `GL_RECTANGLE`.

`GL_INVALID_FRAMEBUFFER_OPERATION` is generated if the object bound to `GL_READ_FRAMEBUFFER_BINDING` is not framebuffer complete.

`GL_INVALID_OPERATION` is generated if the texture array has not been defined by a previous `glTexImage2D`, `glTexStorage2D` or `glCopyTexImage2D` operation.

`GL_INVALID_OPERATION` is generated by `glCopyTextureSubImage2D` if `texture` is not the name of an existing texture object.

`GL_INVALID_OPERATION` is generated by `glCopyTextureSubImage2D` if the effective target of texture does not correspond to one of the texture targets supported by the function.

`GL_INVALID_VALUE` is generated if `level` is less than 0.

`GL_INVALID_VALUE` is generated if the effective target is `GL_TEXTURE_RECTANGLE` and `level` is not zero.

`GL_INVALID_VALUE` may be generated if level>log_2⁡(max), where max is the returned value of `GL_MAX_TEXTURE_SIZE`.

`GL_INVALID_VALUE` is generated if xoffset<0, (xoffset+width)>w, yoffset<0, or (yoffset+height)>h, where w is the `GL_TEXTURE_WIDTH` and h is the `GL_TEXTURE_HEIGHT` of the texture image being modified.

`GL_INVALID_OPERATION` is generated if:

the read buffer is `GL_NONE`, or the value of `GL_READ_FRAMEBUFFER_BINDING` is non-zero, and: the read buffer selects an attachment that has no image attached, or the effective value of `GL_SAMPLE_BUFFERS` for the read framebuffer is one.

## 关联查询 / Associated Gets

`glGetTexImage`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glCopyTexSubImage2D`](./glCopyTexSubImage2D.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glCopyTextureSubImage2D` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glCopyTexImage1D`](../gl-api/glCopyTexImage1D.md), [`glCopyTexImage2D`](../gl-api/glCopyTexImage2D.md), [`glCopyTexSubImage1D`](../gl-api/glCopyTexSubImage1D.md), [`glCopyTexSubImage3D`](../gl-api/glCopyTexSubImage3D.md), [`glPixelStore`](../gl-api/glPixelStore.md), [`glReadBuffer`](../gl-api/glReadBuffer.md), [`glTexImage1D`](../gl-api/glTexImage1D.md), [`glTexImage2D`](../gl-api/glTexImage2D.md), [`glTexImage3D`](../gl-api/glTexImage3D.md), [`glTexParameter`](../gl-api/glTexParameter.md), [`glTexSubImage1D`](../gl-api/glTexSubImage1D.md), [`glTexSubImage2D`](../gl-api/glTexSubImage2D.md), [`glTexSubImage3D`](../gl-api/glTexSubImage3D.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2012-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
