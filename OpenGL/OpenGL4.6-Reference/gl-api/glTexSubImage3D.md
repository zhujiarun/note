# glTexSubImage3D

> **用途 / Purpose**
>
> **中文**：
> 指定三维纹理的子图像
>
> **EN**：
> specify a three-dimensional texture subimage

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glTexSubImage3D.xml`)

## 声明 / C Specification

```c
void glTexSubImage3D(GLenum target, GLint level, GLint xoffset, GLint yoffset, GLint zoffset, GLsizei width, GLsizei height, GLsizei depth, GLenum format, GLenum type, const void * pixels);
```

```c
void glTextureSubImage3D(GLuint texture, GLint level, GLint xoffset, GLint yoffset, GLint zoffset, GLsizei width, GLsizei height, GLsizei depth, GLenum format, GLenum type, const void *pixels);
```

## 参数 / Parameters

### glTexSubImage3D

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the texture is bound for `glTexSubImage3D`. Must be `GL_TEXTURE_3D` or `GL_TEXTURE_2D_ARRAY`. |
| `level` | `GLint` | Specifies the level-of-detail number. Level 0 is the base image level. Level n is the nth mipmap reduction image. |
| `xoffset` | `GLint` | Specifies a texel offset in the x direction within the texture array. |
| `yoffset` | `GLint` | Specifies a texel offset in the y direction within the texture array. |
| `zoffset` | `GLint` | Specifies a texel offset in the z direction within the texture array. |
| `width` | `GLsizei` | Specifies the width of the texture subimage. |
| `height` | `GLsizei` | Specifies the height of the texture subimage. |
| `depth` | `GLsizei` | Specifies the depth of the texture subimage. |
| `format` | `GLenum` | Specifies the format of the pixel data. The following symbolic values are accepted: `GL_RED`, `GL_RG`, `GL_RGB`, `GL_BGR`, `GL_RGBA`, `GL_DEPTH_COMPONENT`, and `GL_STENCIL_INDEX`. |
| `type` | `GLenum` | Specifies the data type of the pixel data. The following symbolic values are accepted: `GL_UNSIGNED_BYTE`, `GL_BYTE`, `GL_UNSIGNED_SHORT`, `GL_SHORT`, `GL_UNSIGNED_INT`, `GL_INT`, `GL_FLOAT`, `GL_UNSIGNED_BYTE_3_3_2`, `GL_UNSIGNED_BYTE_2_3_3_REV`, `GL_UNSIGNED_SHORT_5_6_5`, `GL_UNSIGNED_SHORT_5_6_5_REV`, `GL_UNSIGNED_SHORT_4_4_4_4`, `GL_UNSIGNED_SHORT_4_4_4_4_REV`, `GL_UNSIGNED_SHORT_5_5_5_1`, `GL_UNSIGNED_SHORT_1_5_5_5_REV`, `GL_UNSIGNED_INT_8_8_8_8`, `GL_UNSIGNED_INT_8_8_8_8_REV`, `GL_UNSIGNED_INT_10_10_10_2`, and `GL_UNSIGNED_INT_2_10_10_10_REV`. |
| `pixels` | `const void *` | Specifies a pointer to the image data in memory. |

### glTextureSubImage3D

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the texture object name for `glTextureSubImage3D`. The effective target of `texture` must be one of the valid `target` values above. |
| `level` | `GLint` | Specifies the level-of-detail number. Level 0 is the base image level. Level n is the nth mipmap reduction image. |
| `xoffset` | `GLint` | Specifies a texel offset in the x direction within the texture array. |
| `yoffset` | `GLint` | Specifies a texel offset in the y direction within the texture array. |
| `zoffset` | `GLint` | Specifies a texel offset in the z direction within the texture array. |
| `width` | `GLsizei` | Specifies the width of the texture subimage. |
| `height` | `GLsizei` | Specifies the height of the texture subimage. |
| `depth` | `GLsizei` | Specifies the depth of the texture subimage. |
| `format` | `GLenum` | Specifies the format of the pixel data. The following symbolic values are accepted: `GL_RED`, `GL_RG`, `GL_RGB`, `GL_BGR`, `GL_RGBA`, `GL_DEPTH_COMPONENT`, and `GL_STENCIL_INDEX`. |
| `type` | `GLenum` | Specifies the data type of the pixel data. The following symbolic values are accepted: `GL_UNSIGNED_BYTE`, `GL_BYTE`, `GL_UNSIGNED_SHORT`, `GL_SHORT`, `GL_UNSIGNED_INT`, `GL_INT`, `GL_FLOAT`, `GL_UNSIGNED_BYTE_3_3_2`, `GL_UNSIGNED_BYTE_2_3_3_REV`, `GL_UNSIGNED_SHORT_5_6_5`, `GL_UNSIGNED_SHORT_5_6_5_REV`, `GL_UNSIGNED_SHORT_4_4_4_4`, `GL_UNSIGNED_SHORT_4_4_4_4_REV`, `GL_UNSIGNED_SHORT_5_5_5_1`, `GL_UNSIGNED_SHORT_1_5_5_5_REV`, `GL_UNSIGNED_INT_8_8_8_8`, `GL_UNSIGNED_INT_8_8_8_8_REV`, `GL_UNSIGNED_INT_10_10_10_2`, and `GL_UNSIGNED_INT_2_10_10_10_REV`. |
| `*pixels` | `const void` | — |

## 说明 / Description

纹理映射把指定纹理图像的一部分映射到每一个启用了纹理的图元上。

`glTexSubImage3D` 和 `glTextureSubImage3D` 重新定义现有的三维或二维数组纹理图像的一个连续子区域。由 `pixels` 引用的纹素替换现有纹理数组中 x 索引为 `xoffset` 到 xoffset+width-1（含两端）、y 索引为 `yoffset` 到 yoffset+height-1（含两端）、z 索引为 `zoffset` 到 zoffset+depth-1（含两端）的那一部分。对于三维纹理，z 索引指的是第三个维度。对于二维数组纹理，z 索引指的是切片索引。该区域不得包含超出纹理数组最初指定范围的任何纹素。指定宽度、高度或深度为零的子纹理并非错误，但这样的指定没有效果。

如果在指定纹理图像时，一个非零的命名缓冲区对象被绑定到 `GL_PIXEL_UNPACK_BUFFER` 目标（参见 `glBindBuffer`），那么 `pixels` 被视为该缓冲区对象数据存储中的字节偏移量。

**English original**

Texturing maps a portion of a specified texture image onto each graphical primitive for which texturing is enabled.

`glTexSubImage3D` and `glTextureSubImage3D` redefine a contiguous subregion of an existing three-dimensional or two-dimensioanl array texture image. The texels referenced by `pixels` replace the portion of the existing texture array with x indices `xoffset` and xoffset+width-1, inclusive, y indices `yoffset` and yoffset+height-1, inclusive, and z indices `zoffset` and zoffset+depth-1, inclusive. For three-dimensional textures, the z index refers to the third dimension. For two-dimensional array textures, the z index refers to the slice index. This region may not include any texels outside the range of the texture array as it was originally specified. It is not an error to specify a subtexture with zero width, height, or depth but such a specification has no effect.

If a non-zero named buffer object is bound to the `GL_PIXEL_UNPACK_BUFFER` target (see `glBindBuffer`) while a texture image is specified, `pixels` is treated as a byte offset into the buffer object's data store.

## 注意 / Notes

`glPixelStore` 的模式会影响纹理图像。

`glTexSubImage3D` 和 `glTextureSubImage3D` 为当前纹理单元指定三维或二维数组子图像，该纹理单元由 `glActiveTexture` 指定。

只有当 GL 版本为 4.4 或更高时，`GL_STENCIL_INDEX` 才可作为 `format` 被接受。

**English original**

The `glPixelStore` modes affect texture images.

`glTexSubImage3D` and `glTextureSubImage3D` specify a three-dimensional or two-dimensional array subtexture for the current texture unit, specified with `glActiveTexture`.

`GL_STENCIL_INDEX` is accepted for `format` only if the GL version is 4.4 or higher.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `target` or the effective target of `texture` is not `GL_TEXTURE_3D`, `GL_TEXTURE_2D_ARRAY` or `GL_TEXTURE_CUBE_MAP_ARRAY`.

`GL_INVALID_OPERATION` is generated by `glTextureSubImage3D` if `texture` is not the name of an existing texture object.

`GL_INVALID_ENUM` is generated if `format` is not an accepted format constant.

`GL_INVALID_ENUM` is generated if `type` is not a type constant.

`GL_INVALID_VALUE` is generated if `level` is less than 0.

`GL_INVALID_VALUE` may be generated if `level` is greater than log_2 max, where max is the returned value of `GL_MAX_TEXTURE_SIZE`.

`GL_INVALID_VALUE` is generated if xoffset<-b, (xoffset+width)>(w-b), yoffset<-b, or (yoffset+height)>(h-b), or zoffset<-b, or (zoffset+depth)>(d-b), where w is the `GL_TEXTURE_WIDTH`, h is the `GL_TEXTURE_HEIGHT`, d is the `GL_TEXTURE_DEPTH` and b is the border width of the texture image being modified. Note that w, h, and d include twice the border width.

`GL_INVALID_VALUE` is generated if `width`, `height`, or `depth` is less than 0.

`GL_INVALID_OPERATION` is generated if the texture array has not been defined by a previous `glTexImage3D` or `glTexStorage3D` operation.

`GL_INVALID_OPERATION` is generated if `type` is one of `GL_UNSIGNED_BYTE_3_3_2`, `GL_UNSIGNED_BYTE_2_3_3_REV`, `GL_UNSIGNED_SHORT_5_6_5`, or `GL_UNSIGNED_SHORT_5_6_5_REV` and `format` is not `GL_RGB`.

`GL_INVALID_OPERATION` is generated if `type` is one of `GL_UNSIGNED_SHORT_4_4_4_4`, `GL_UNSIGNED_SHORT_4_4_4_4_REV`, `GL_UNSIGNED_SHORT_5_5_5_1`, `GL_UNSIGNED_SHORT_1_5_5_5_REV`, `GL_UNSIGNED_INT_8_8_8_8`, `GL_UNSIGNED_INT_8_8_8_8_REV`, `GL_UNSIGNED_INT_10_10_10_2`, or `GL_UNSIGNED_INT_2_10_10_10_REV` and `format` is neither `GL_RGBA` nor `GL_BGRA`.

`GL_INVALID_OPERATION` is generated if `format` is `GL_STENCIL_INDEX` and the base internal format is not `GL_STENCIL_INDEX`.

`GL_INVALID_OPERATION` is generated if a non-zero buffer object name is bound to the `GL_PIXEL_UNPACK_BUFFER` target and the buffer object's data store is currently mapped.

`GL_INVALID_OPERATION` is generated if a non-zero buffer object name is bound to the `GL_PIXEL_UNPACK_BUFFER` target and the data would be unpacked from the buffer object such that the memory reads required would exceed the data store size.

`GL_INVALID_OPERATION` is generated if a non-zero buffer object name is bound to the `GL_PIXEL_UNPACK_BUFFER` target and `pixels` is not evenly divisible into the number of bytes needed to store in memory a datum indicated by `type`.

## 关联查询 / Associated Gets

`glGetTexImage`

`glGet` with argument `GL_PIXEL_UNPACK_BUFFER_BINDING`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glTexSubImage3D`](./glTexSubImage3D.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glTextureSubImage3D` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glActiveTexture`](../gl-api/glActiveTexture.md), [`glCopyTexImage1D`](../gl-api/glCopyTexImage1D.md), [`glCopyTexImage2D`](../gl-api/glCopyTexImage2D.md), [`glCopyTexSubImage1D`](../gl-api/glCopyTexSubImage1D.md), [`glCopyTexSubImage2D`](../gl-api/glCopyTexSubImage2D.md), [`glCopyTexSubImage3D`](../gl-api/glCopyTexSubImage3D.md), [`glPixelStore`](../gl-api/glPixelStore.md), [`glTexImage1D`](../gl-api/glTexImage1D.md), [`glTexImage2D`](../gl-api/glTexImage2D.md), [`glTexImage3D`](../gl-api/glTexImage3D.md), [`glTexSubImage1D`](../gl-api/glTexSubImage1D.md), [`glTexSubImage2D`](../gl-api/glTexSubImage2D.md), [`glTexParameter`](../gl-api/glTexParameter.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
