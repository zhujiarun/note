# glCompressedTexImage2D

> **用途 / Purpose**
>
> **中文**：
> 以压缩格式指定二维纹理图像
>
> **EN**：
> specify a two-dimensional texture image in a compressed format

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glCompressedTexImage2D.xml`)

## 声明 / C Specification

```c
void glCompressedTexImage2D(GLenum target, GLint level, GLenum internalformat, GLsizei width, GLsizei height, GLint border, GLsizei imageSize, const void * data);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target texture. Must be `GL_TEXTURE_2D`, `GL_PROXY_TEXTURE_2D`, `GL_TEXTURE_1D_ARRAY`, `GL_PROXY_TEXTURE_1D_ARRAY`, `GL_TEXTURE_CUBE_MAP_POSITIVE_X`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_X`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Y`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_Y`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Z`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_Z`, or `GL_PROXY_TEXTURE_CUBE_MAP`. |
| `level` | `GLint` | Specifies the level-of-detail number. Level 0 is the base image level. Level n is the nth mipmap reduction image. |
| `internalformat` | `GLenum` | Specifies the format of the compressed image data stored at address `data`. |
| `width` | `GLsizei` | Specifies the width of the texture image. All implementations support 2D texture and cube map texture images that are at least 16384 texels wide. |
| `height` | `GLsizei` | Specifies the height of the texture image. All implementations support 2D texture and cube map texture images that are at least 16384 texels high. |
| `border` | `GLint` | This value must be 0. |
| [`imageSize`](../glsl-builtin/imageSize.md) | `GLsizei` | Specifies the number of unsigned bytes of image data starting at the address specified by `data`. |
| `data` | `const void *` | Specifies a pointer to the compressed image data in memory. |

## 说明 / Description

纹理映射使着色器能够读取图像数组的元素。

如果 `target` 是 `GL_TEXTURE_2D`，或者某个立方体贴图面（例如 `GL_TEXTURE_CUBE_MAP_POSITIVE_X`），`glCompressedTexImage2D` 加载先前已定义并取回的压缩二维纹理图像。（参见 `glTexImage2D`）。

如果 `target` 是 `GL_TEXTURE_1D_ARRAY`，则 `data` 被视为压缩 1D 纹理的数组。

如果 `target` 是 `GL_PROXY_TEXTURE_2D`、`GL_PROXY_TEXTURE_1D_ARRAY` 或 `GL_PROXY_TEXTURE_CUBE_MAP`，则不会从 `data` 读取任何数据，但所有纹理图像状态都会被重新计算、检查其一致性，并对照实现的能力进行检查。如果实现无法处理所请求尺寸的纹理，它会把所有图像状态设为 0，但不会产生错误（参见 `glGetError`）。若要查询整个 mipmap 纹理链，请使用大于或等于 1 的图像数组层级。

`internalformat` 必须是已知的压缩图像格式（例如 `GL_RGTC`），或者由扩展指定的压缩纹理格式。当使用通用压缩纹理格式（例如 `GL_COMPRESSED_RGB`）通过 `glTexImage2D` 加载纹理时，GL 会从其支持压缩纹理的扩展中选取一个。为了使用 `glCompressedTexImage2D` 加载压缩纹理图像，请使用 `glGetTexLevelParameter` 查询压缩纹理图像的尺寸和格式。

在指定纹理图像的同时，如果有一个非零的命名缓冲区对象绑定到 `GL_PIXEL_UNPACK_BUFFER` 目标（参见 `glBindBuffer`），则 `data` 被视为该缓冲区对象数据存储中的字节偏移。

如果压缩数据被安排成固定大小的纹素块，则可以使用像素存储模式从较大的包含矩形中选取一个子矩形。这些像素存储模式的作用方式与用于 `glTexImage2D` 时相同。在下面的描述中，分别用 b_s 、 b_w 、 b_h 、 b_d 表示像素存储模式 `GL_UNPACK_COMPRESSED_BLOCK_SIZE`、`GL_UNPACK_COMPRESSED_BLOCK_WIDTH`、`GL_UNPACK_COMPRESSED_BLOCK_HEIGHT` 和 `GL_UNPACK_COMPRESSED_BLOCK_DEPTH` 的值。b_s 是以字节为单位的压缩块大小；b_w 、 b_h 、 b_d 是以像素为单位的压缩块宽度、高度和深度。

默认情况下，像素存储模式 `GL_UNPACK_ROW_LENGTH`、`GL_UNPACK_SKIP_ROWS`、`GL_UNPACK_SKIP_PIXELS`、`GL_UNPACK_IMAGE_HEIGHT` 和 `GL_UNPACK_SKIP_IMAGES` 对压缩图像会被忽略。要启用 `GL_UNPACK_SKIP_PIXELS` 和 `GL_UNPACK_ROW_LENGTH`，b_s 和 b_w 必须同时为非零。要同时启用 `GL_UNPACK_SKIP_ROWS` 和 `GL_UNPACK_IMAGE_HEIGHT`，b_h 必须为非零。要同时启用 `GL_UNPACK_SKIP_IMAGES`，b_d 必须为非零。所有参数都必须与压缩格式相一致，才能得到期望的结果。

从压缩图像中选取子矩形时：`GL_UNPACK_SKIP_PIXELS` 的值必须是 b_w 的整数倍；`GL_UNPACK_SKIP_ROWS` 的值必须是 b_w 的整数倍。

`imageSize` 必须等于：

b_s×(width/b_w)×(height/b_h)

**English original**

Texturing allows elements of an image array to be read by shaders.

`glCompressedTexImage2D` loads a previously defined, and retrieved, compressed two-dimensional texture image if `target` is `GL_TEXTURE_2D`, or one of the cube map faces such as `GL_TEXTURE_CUBE_MAP_POSITIVE_X`. (see `glTexImage2D`).

If `target` is `GL_TEXTURE_1D_ARRAY`, `data` is treated as an array of compressed 1D textures.

If `target` is `GL_PROXY_TEXTURE_2D`, `GL_PROXY_TEXTURE_1D_ARRAY` or `GL_PROXY_TEXTURE_CUBE_MAP`, no data is read from `data`, but all of the texture image state is recalculated, checked for consistency, and checked against the implementation's capabilities. If the implementation cannot handle a texture of the requested texture size, it sets all of the image state to 0, but does not generate an error (see `glGetError`). To query for an entire mipmap array, use an image array level greater than or equal to 1.

`internalformat` must be a known compressed image format (such as `GL_RGTC`) or an extension-specified compressed-texture format. When a texture is loaded with `glTexImage2D` using a generic compressed texture format (e.g., `GL_COMPRESSED_RGB`), the GL selects from one of its extensions supporting compressed textures. In order to load the compressed texture image using `glCompressedTexImage2D`, query the compressed texture image's size and format using `glGetTexLevelParameter`.

If a non-zero named buffer object is bound to the `GL_PIXEL_UNPACK_BUFFER` target (see `glBindBuffer`) while a texture image is specified, `data` is treated as a byte offset into the buffer object's data store.

If the compressed data are arranged into fixed-size blocks of texels, the pixel storage modes can be used to select a sub-rectangle from a larger containing rectangle. These pixel storage modes operate in the same way as they do for `glTexImage2D`. In the following description, denote by b_s , b_w , b_h , and b_d , the values of pixel storage modes `GL_UNPACK_COMPRESSED_BLOCK_SIZE`, `GL_UNPACK_COMPRESSED_BLOCK_WIDTH`, `GL_UNPACK_COMPRESSED_BLOCK_HEIGHT`, and `GL_UNPACK_COMPRESSED_BLOCK_DEPTH`, respectively. b_s is the compressed block size in bytes; b_w , b_h , and b_d are the compressed block width, height, and depth in pixels.

By default the pixel storage modes `GL_UNPACK_ROW_LENGTH`, `GL_UNPACK_SKIP_ROWS`, `GL_UNPACK_SKIP_PIXELS`, `GL_UNPACK_IMAGE_HEIGHT` and `GL_UNPACK_SKIP_IMAGES` are ignored for compressed images. To enable `GL_UNPACK_SKIP_PIXELS` and `GL_UNPACK_ROW_LENGTH`, b_s and b_w must both be non-zero. To also enable `GL_UNPACK_SKIP_ROWS` and `GL_UNPACK_IMAGE_HEIGHT`, b_h must be non-zero. To also enable `GL_UNPACK_SKIP_IMAGES`, b_d must be non-zero. All parameters must be consistent with the compressed format to produce the desired results.

When selecting a sub-rectangle from a compressed image: The value of `GL_UNPACK_SKIP_PIXELS` must be a multiple of b_w ; the value of `GL_UNPACK_SKIP_ROWS` must be a multiple of b_w .

`imageSize` must be equal to:

b_s×(width/b_w)×(height/b_h)

## 注意 / Notes

特定的压缩内部格式 `GL_COMPRESSED_RGB8_ETC2`、`GL_COMPRESSED_SRGB8_ETC2`、`GL_COMPRESSED_RGB8_PUNCHTHROUGH_ALPHA1_ETC2`、`GL_COMPRESSED_SRGB8_PUNCHTHROUGH_ALPHA1_ETC2`、`GL_COMPRESSED_RGBA8_ETC2_EAC`、`GL_COMPRESSED_SRGB8_ALPHA8_ETC2_EAC`、`GL_COMPRESSED_R11_EAC`、`GL_COMPRESSED_SIGNED_R11_EAC`、`GL_COMPRESSED_RG11_EAC` 和 `GL_COMPRESSED_SIGNED_RG11_EAC` 仅在 GL 版本为 4.3 或更高时才可用。

**English original**

The specific compressed internal formats `GL_COMPRESSED_RGB8_ETC2`, `GL_COMPRESSED_SRGB8_ETC2`, `GL_COMPRESSED_RGB8_PUNCHTHROUGH_ALPHA1_ETC2`, `GL_COMPRESSED_SRGB8_PUNCHTHROUGH_ALPHA1_ETC2`, `GL_COMPRESSED_RGBA8_ETC2_EAC`, `GL_COMPRESSED_SRGB8_ALPHA8_ETC2_EAC`, `GL_COMPRESSED_R11_EAC`, `GL_COMPRESSED_SIGNED_R11_EAC`, `GL_COMPRESSED_RG11_EAC`, and `GL_COMPRESSED_SIGNED_RG11_EAC` are available only if the GL version is 4.3 or higher.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `internalformat` is not one of the specific compressed internal formats: `GL_COMPRESSED_RED_RGTC1`, `GL_COMPRESSED_SIGNED_RED_RGTC1`, `GL_COMPRESSED_RG_RGTC2`, `GL_COMPRESSED_SIGNED_RG_RGTC2`. `GL_COMPRESSED_RGBA_BPTC_UNORM`, `GL_COMPRESSED_SRGB_ALPHA_BPTC_UNORM`, `GL_COMPRESSED_RGB_BPTC_SIGNED_FLOAT`, `GL_COMPRESSED_RGB_BPTC_UNSIGNED_FLOAT`, `GL_COMPRESSED_RGB8_ETC2`, `GL_COMPRESSED_SRGB8_ETC2`, `GL_COMPRESSED_RGB8_PUNCHTHROUGH_ALPHA1_ETC2`, `GL_COMPRESSED_SRGB8_PUNCHTHROUGH_ALPHA1_ETC2`, `GL_COMPRESSED_RGBA8_ETC2_EAC`, `GL_COMPRESSED_SRGB8_ALPHA8_ETC2_EAC`, `GL_COMPRESSED_R11_EAC`, `GL_COMPRESSED_SIGNED_R11_EAC`, `GL_COMPRESSED_RG11_EAC`, or `GL_COMPRESSED_SIGNED_RG11_EAC`.

`GL_INVALID_VALUE` is generated if `imageSize` is not consistent with the format, dimensions, and contents of the specified compressed image data.

`GL_INVALID_VALUE` is generated if `border` is not 0.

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
| [`glCompressedTexImage2D`](./glCompressedTexImage2D.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glActiveTexture`](../gl-api/glActiveTexture.md), [`glCompressedTexImage1D`](../gl-api/glCompressedTexImage1D.md), [`glCompressedTexImage3D`](../gl-api/glCompressedTexImage3D.md), [`glCompressedTexSubImage1D`](../gl-api/glCompressedTexSubImage1D.md), [`glCompressedTexSubImage2D`](../gl-api/glCompressedTexSubImage2D.md), [`glCompressedTexSubImage3D`](../gl-api/glCompressedTexSubImage3D.md), [`glCopyTexImage1D`](../gl-api/glCopyTexImage1D.md), [`glCopyTexSubImage1D`](../gl-api/glCopyTexSubImage1D.md), [`glCopyTexSubImage2D`](../gl-api/glCopyTexSubImage2D.md), [`glCopyTexSubImage3D`](../gl-api/glCopyTexSubImage3D.md), [`glPixelStore`](../gl-api/glPixelStore.md), [`glTexImage2D`](../gl-api/glTexImage2D.md), [`glTexImage3D`](../gl-api/glTexImage3D.md), [`glTexSubImage1D`](../gl-api/glTexSubImage1D.md), [`glTexSubImage2D`](../gl-api/glTexSubImage2D.md), [`glTexSubImage3D`](../gl-api/glTexSubImage3D.md), [`glTexParameter`](../gl-api/glTexParameter.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2011-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
