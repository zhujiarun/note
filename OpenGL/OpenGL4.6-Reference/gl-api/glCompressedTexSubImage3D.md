# glCompressedTexSubImage3D

> **用途 / Purpose**
>
> **中文**：
> 以压缩格式指定三维纹理的子图像
>
> **EN**：
> specify a three-dimensional texture subimage in a compressed format

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glCompressedTexSubImage3D.xml`)

## 声明 / C Specification

```c
void glCompressedTexSubImage3D(GLenum target, GLint level, GLint xoffset, GLint yoffset, GLint zoffset, GLsizei width, GLsizei height, GLsizei depth, GLenum format, GLsizei imageSize, const void * data);
```

```c
void glCompressedTextureSubImage3D(GLuint texture, GLint level, GLint xoffset, GLint yoffset, GLint zoffset, GLsizei width, GLsizei height, GLsizei depth, GLenum format, GLsizei imageSize, const void *data);
```

## 参数 / Parameters

### glCompressedTexSubImage3D

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the texture is bound for `glCompressedTexSubImage3D` function. Must be `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_3D`, or `GL_TEXTURE_CUBE_MAP_ARRAY`. |
| `level` | `GLint` | Specifies the level-of-detail number. Level 0 is the base image level. Level n is the nth mipmap reduction image. |
| `xoffset` | `GLint` | Specifies a texel offset in the x direction within the texture array. |
| `yoffset` | `GLint` | Specifies a texel offset in the y direction within the texture array. |
| `zoffset` | `GLint` | Specifies a texel offset in the z direction within the texture array. |
| `width` | `GLsizei` | Specifies the width of the texture subimage. |
| `height` | `GLsizei` | Specifies the height of the texture subimage. |
| `depth` | `GLsizei` | Specifies the depth of the texture subimage. |
| `format` | `GLenum` | Specifies the format of the compressed image data stored at address `data`. |
| [`imageSize`](../glsl-builtin/imageSize.md) | `GLsizei` | Specifies the number of unsigned bytes of image data starting at the address specified by `data`. |
| `data` | `const void *` | Specifies a pointer to the compressed image data in memory. |

### glCompressedTextureSubImage3D

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the texture object name for `glCompressedTextureSubImage3D` function. |
| `level` | `GLint` | Specifies the level-of-detail number. Level 0 is the base image level. Level n is the nth mipmap reduction image. |
| `xoffset` | `GLint` | Specifies a texel offset in the x direction within the texture array. |
| `yoffset` | `GLint` | Specifies a texel offset in the y direction within the texture array. |
| `zoffset` | `GLint` | Specifies a texel offset in the z direction within the texture array. |
| `width` | `GLsizei` | Specifies the width of the texture subimage. |
| `height` | `GLsizei` | Specifies the height of the texture subimage. |
| `depth` | `GLsizei` | Specifies the depth of the texture subimage. |
| `format` | `GLenum` | Specifies the format of the compressed image data stored at address `data`. |
| [`imageSize`](../glsl-builtin/imageSize.md) | `GLsizei` | Specifies the number of unsigned bytes of image data starting at the address specified by `data`. |
| `*data` | `const void` | — |

## 说明 / Description

纹理映射允许着色器读取图像数组中的元素。

`glCompressedTexSubImage3D` 和 `glCompressedTextureSubImage3D` 重新定义现有三维纹理图像的一个连续子区域。由 `data` 引用的纹素替换现有纹理数组中 x 索引为 `xoffset` 到 xoffset+width-1、y 索引为 `yoffset` 到 yoffset+height-1、z 索引为 `zoffset` 到 zoffset+depth-1（含两端）的那一部分。该区域不得包含超出纹理数组最初指定范围的任何纹素。指定宽度为 0 的子纹理并非错误，但这样的指定没有效果。

`internalformat` 必须是一个已知的压缩图像格式（如 `GL_RGTC`）或由扩展指定的压缩纹理格式。压缩纹理图像的 `format` 由对其进行压缩的 GL 实现选定（参见 `glTexImage3D`），并且应当在纹理被压缩时通过 `glGetTexLevelParameter` 查询。

如果在指定纹理图像时，一个非零的命名缓冲区对象被绑定到 `GL_PIXEL_UNPACK_BUFFER` 目标（参见 `glBindBuffer`），那么 `data` 被视为该缓冲区对象数据存储中的字节偏移量。

**English original**

Texturing allows elements of an image array to be read by shaders.

`glCompressedTexSubImage3D` and `glCompressedTextureSubImage3D` redefine a contiguous subregion of an existing three-dimensional texture image. The texels referenced by `data` replace the portion of the existing texture array with x indices `xoffset` and xoffset+width-1, and the y indices `yoffset` and yoffset+height-1, and the z indices `zoffset` and zoffset+depth-1, inclusive. This region may not include any texels outside the range of the texture array as it was originally specified. It is not an error to specify a subtexture with width of 0, but such a specification has no effect.

`internalformat` must be a known compressed image format (such as `GL_RGTC`) or an extension-specified compressed-texture format. The `format` of the compressed texture image is selected by the GL implementation that compressed it (see `glTexImage3D`) and should be queried at the time the texture was compressed with `glGetTexLevelParameter`.

If a non-zero named buffer object is bound to the `GL_PIXEL_UNPACK_BUFFER` target (see `glBindBuffer`) while a texture image is specified, `data` is treated as a byte offset into the buffer object's data store.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `internalformat` is one of the generic compressed internal formats: `GL_COMPRESSED_RED`, `GL_COMPRESSED_RG`, `GL_COMPRESSED_RGB`, `GL_COMPRESSED_RGBA`. `GL_COMPRESSED_SRGB`, or `GL_COMPRESSED_SRGB_ALPHA`.

`GL_INVALID_ENUM` is generated by `glCompressedTexSubImage3D` if `target` is not `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_3D`, or `GL_TEXTURE_CUBE_MAP_ARRAY`.

`GL_INVALID_OPERATION` is generated by `glCompressedTextureSubImage3D` if `texture` is not the name of an existing texture object.

`GL_INVALID_VALUE` is generated if `imageSize` is not consistent with the format, dimensions, and contents of the specified compressed image data.

`GL_INVALID_OPERATION` is generated if parameter combinations are not supported by the specific compressed internal format as specified in the specific texture compression extension.

`GL_INVALID_OPERATION` is generated if a non-zero buffer object name is bound to the `GL_PIXEL_UNPACK_BUFFER` target and the buffer object's data store is currently mapped.

`GL_INVALID_OPERATION` is generated if a non-zero buffer object name is bound to the `GL_PIXEL_UNPACK_BUFFER` target and the data would be unpacked from the buffer object such that the memory reads required would exceed the data store size.

Undefined results, including abnormal program termination, are generated if `data` is not encoded in a manner consistent with the extension specification defining the internal compression format.

## 关联查询 / Associated Gets

`glGetCompressedTexImage`

`glGet` with argument `GL_TEXTURE_COMPRESSED`

`glGet` with argument `GL_PIXEL_UNPACK_BUFFER_BINDING`

`glGetTexLevelParameter` with arguments `GL_TEXTURE_INTERNAL_FORMAT` and `GL_TEXTURE_COMPRESSED_IMAGE_SIZE`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glCompressedTexSubImage3D`](./glCompressedTexSubImage3D.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glCompressedTextureSubImage3D` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glActiveTexture`](../gl-api/glActiveTexture.md), [`glCompressedTexImage1D`](../gl-api/glCompressedTexImage1D.md), [`glCompressedTexImage2D`](../gl-api/glCompressedTexImage2D.md), [`glCompressedTexImage3D`](../gl-api/glCompressedTexImage3D.md), [`glCompressedTexSubImage1D`](../gl-api/glCompressedTexSubImage1D.md), [`glCompressedTexSubImage2D`](../gl-api/glCompressedTexSubImage2D.md), [`glCopyTexImage1D`](../gl-api/glCopyTexImage1D.md), [`glCopyTexImage2D`](../gl-api/glCopyTexImage2D.md), [`glCopyTexSubImage1D`](../gl-api/glCopyTexSubImage1D.md), [`glCopyTexSubImage2D`](../gl-api/glCopyTexSubImage2D.md), [`glCopyTexSubImage3D`](../gl-api/glCopyTexSubImage3D.md), [`glPixelStore`](../gl-api/glPixelStore.md), [`glTexImage2D`](../gl-api/glTexImage2D.md), [`glTexImage3D`](../gl-api/glTexImage3D.md), [`glTexSubImage1D`](../gl-api/glTexSubImage1D.md), [`glTexSubImage2D`](../gl-api/glTexSubImage2D.md), [`glTexSubImage3D`](../gl-api/glTexSubImage3D.md), [`glTexParameter`](../gl-api/glTexParameter.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
