# glTexSubImage1D

> **用途 / Purpose**
>
> **中文**：
> 指定一维纹理子图像
>
> **EN**：
> specify a one-dimensional texture subimage

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glTexSubImage1D.xml`)

## 声明 / C Specification

```c
void glTexSubImage1D(GLenum target, GLint level, GLint xoffset, GLsizei width, GLenum format, GLenum type, const void * pixels);
```

```c
void glTextureSubImage1D(GLuint texture, GLint level, GLint xoffset, GLsizei width, GLenum format, GLenum type, const void *pixels);
```

## 参数 / Parameters

### glTexSubImage1D

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the texture is bound for `glTexSubImage1D`. Must be `GL_TEXTURE_1D`. |
| `level` | `GLint` | Specifies the level-of-detail number. Level 0 is the base image level. Level n is the nth mipmap reduction image. |
| `xoffset` | `GLint` | Specifies a texel offset in the x direction within the texture array. |
| `width` | `GLsizei` | Specifies the width of the texture subimage. |
| `format` | `GLenum` | Specifies the format of the pixel data. The following symbolic values are accepted: `GL_RED`, `GL_RG`, `GL_RGB`, `GL_BGR`, `GL_RGBA`, `GL_DEPTH_COMPONENT`, and `GL_STENCIL_INDEX`. |
| `type` | `GLenum` | Specifies the data type of the pixel data. The following symbolic values are accepted: `GL_UNSIGNED_BYTE`, `GL_BYTE`, `GL_UNSIGNED_SHORT`, `GL_SHORT`, `GL_UNSIGNED_INT`, `GL_INT`, `GL_FLOAT`, `GL_UNSIGNED_BYTE_3_3_2`, `GL_UNSIGNED_BYTE_2_3_3_REV`, `GL_UNSIGNED_SHORT_5_6_5`, `GL_UNSIGNED_SHORT_5_6_5_REV`, `GL_UNSIGNED_SHORT_4_4_4_4`, `GL_UNSIGNED_SHORT_4_4_4_4_REV`, `GL_UNSIGNED_SHORT_5_5_5_1`, `GL_UNSIGNED_SHORT_1_5_5_5_REV`, `GL_UNSIGNED_INT_8_8_8_8`, `GL_UNSIGNED_INT_8_8_8_8_REV`, `GL_UNSIGNED_INT_10_10_10_2`, and `GL_UNSIGNED_INT_2_10_10_10_REV`. |
| `pixels` | `const void *` | Specifies a pointer to the image data in memory. |

### glTextureSubImage1D

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the texture object name for `glTextureSubImage1D`. The effective target of `texture` must be one of the valid `target` values above. |
| `level` | `GLint` | Specifies the level-of-detail number. Level 0 is the base image level. Level n is the nth mipmap reduction image. |
| `xoffset` | `GLint` | Specifies a texel offset in the x direction within the texture array. |
| `width` | `GLsizei` | Specifies the width of the texture subimage. |
| `format` | `GLenum` | Specifies the format of the pixel data. The following symbolic values are accepted: `GL_RED`, `GL_RG`, `GL_RGB`, `GL_BGR`, `GL_RGBA`, `GL_DEPTH_COMPONENT`, and `GL_STENCIL_INDEX`. |
| `type` | `GLenum` | Specifies the data type of the pixel data. The following symbolic values are accepted: `GL_UNSIGNED_BYTE`, `GL_BYTE`, `GL_UNSIGNED_SHORT`, `GL_SHORT`, `GL_UNSIGNED_INT`, `GL_INT`, `GL_FLOAT`, `GL_UNSIGNED_BYTE_3_3_2`, `GL_UNSIGNED_BYTE_2_3_3_REV`, `GL_UNSIGNED_SHORT_5_6_5`, `GL_UNSIGNED_SHORT_5_6_5_REV`, `GL_UNSIGNED_SHORT_4_4_4_4`, `GL_UNSIGNED_SHORT_4_4_4_4_REV`, `GL_UNSIGNED_SHORT_5_5_5_1`, `GL_UNSIGNED_SHORT_1_5_5_5_REV`, `GL_UNSIGNED_INT_8_8_8_8`, `GL_UNSIGNED_INT_8_8_8_8_REV`, `GL_UNSIGNED_INT_10_10_10_2`, and `GL_UNSIGNED_INT_2_10_10_10_REV`. |
| `*pixels` | `const void` | — |

## 说明 / Description

纹理映射把指定纹理图像的一部分映射到每个启用了纹理的图元上。要启用或禁用一维纹理，请调用 `glEnable` 和 `glDisable`，参数为 `GL_TEXTURE_1D`。

`glTexSubImage1D` 和 `glTextureSubImage1D` 重新定义现有的一维纹理图像的一个连续子区域。`pixels` 所引用的纹素替换现有纹理数组中 x 索引从 `xoffset` 到 xoffset+width-1（含两端）的部分。该区域不得包含最初指定时纹理数组范围之外的任何纹素。指定宽度为 0 的子纹理不构成错误，但这样的指定没有效果。

如果在指定纹理图像时，一个非零的命名缓冲区对象被绑定到 `GL_PIXEL_UNPACK_BUFFER` 目标（参见 `glBindBuffer`），则 `pixels` 被视为该缓冲区对象数据存储中的字节偏移量。

**English original**

Texturing maps a portion of a specified texture image onto each graphical primitive for which texturing is enabled. To enable or disable one-dimensional texturing, call `glEnable` and `glDisable` with argument `GL_TEXTURE_1D`.

`glTexSubImage1D` and `glTextureSubImage1D` redefine a contiguous subregion of an existing one-dimensional texture image. The texels referenced by `pixels` replace the portion of the existing texture array with x indices `xoffset` and xoffset+width-1, inclusive. This region may not include any texels outside the range of the texture array as it was originally specified. It is not an error to specify a subtexture with width of 0, but such a specification has no effect.

If a non-zero named buffer object is bound to the `GL_PIXEL_UNPACK_BUFFER` target (see `glBindBuffer`) while a texture image is specified, `pixels` is treated as a byte offset into the buffer object's data store.

## 注意 / Notes

`glPixelStore` 模式会影响纹理图像。

`glTexSubImage1D` 和 `glTextureSubImage1D` 为当前纹理单元指定一个一维子纹理，该纹理单元由 `glActiveTexture` 指定。

仅当 GL 版本为 4.4 或更高时，`format` 才接受 `GL_STENCIL_INDEX`。

**English original**

`glPixelStore` modes affect texture images.

`glTexSubImage1D` and `glTextureSubImage1D` specify a one-dimensional subtexture for the current texture unit, specified with `glActiveTexture`.

`GL_STENCIL_INDEX` is accepted for `format` only if the GL version is 4.4 or higher.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `target` or the effective target of `texture` is not one of the allowable values.

`GL_INVALID_OPERATION` is generated by `glTextureSubImage1D` if `texture` is not the name of an existing texture object.

`GL_INVALID_ENUM` is generated if `format` is not an accepted format constant.

`GL_INVALID_ENUM` is generated if `type` is not a type constant.

`GL_INVALID_VALUE` is generated if `level` is less than 0.

`GL_INVALID_VALUE` may be generated if `level` is greater than log_2 max, where max is the returned value of `GL_MAX_TEXTURE_SIZE`.

`GL_INVALID_VALUE` is generated if xoffset<-b, or if (xoffset+width)>(w-b), where w is the `GL_TEXTURE_WIDTH`, and b is the width of the `GL_TEXTURE_BORDER` of the texture image being modified. Note that w includes twice the border width.

`GL_INVALID_VALUE` is generated if `width` is less than 0.

`GL_INVALID_OPERATION` is generated if the texture array has not been defined by a previous `glTexImage1D` operation.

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
| [`glTexSubImage1D`](./glTexSubImage1D.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glTextureSubImage1D` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glActiveTexture`](../gl-api/glActiveTexture.md), [`glCopyTexImage1D`](../gl-api/glCopyTexImage1D.md), [`glCopyTexImage2D`](../gl-api/glCopyTexImage2D.md), [`glCopyTexSubImage1D`](../gl-api/glCopyTexSubImage1D.md), [`glCopyTexSubImage2D`](../gl-api/glCopyTexSubImage2D.md), [`glCopyTexSubImage3D`](../gl-api/glCopyTexSubImage3D.md), [`glPixelStore`](../gl-api/glPixelStore.md), [`glTexImage1D`](../gl-api/glTexImage1D.md), [`glTexImage2D`](../gl-api/glTexImage2D.md), [`glTexImage3D`](../gl-api/glTexImage3D.md), [`glTexParameter`](../gl-api/glTexParameter.md), [`glTexSubImage2D`](../gl-api/glTexSubImage2D.md), [`glTexSubImage3D`](../gl-api/glTexSubImage3D.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
