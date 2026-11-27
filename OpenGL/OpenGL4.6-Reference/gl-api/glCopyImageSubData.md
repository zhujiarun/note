# glCopyImageSubData

> **用途 / Purpose**
>
> **中文**：
> 在两个图像之间执行原始数据复制
>
> **EN**：
> perform a raw data copy between two images

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glCopyImageSubData.xml`)

## 声明 / C Specification

```c
void glCopyImageSubData(GLuint srcName, GLenum srcTarget, GLint srcLevel, GLint srcX, GLint srcY, GLint srcZ, GLuint dstName, GLenum dstTarget, GLint dstLevel, GLint dstX, GLint dstY, GLint dstZ, GLsizei srcWidth, GLsizei srcHeight, GLsizei srcDepth);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `srcName` | `GLuint` | The name of a texture or renderbuffer object from which to copy. |
| `srcTarget` | `GLenum` | The target representing the namespace of the source name `srcName`. |
| `srcLevel` | `GLint` | The mipmap level to read from the source. |
| `srcX` | `GLint` | The X coordinate of the left edge of the souce region to copy. |
| `srcY` | `GLint` | The Y coordinate of the top edge of the souce region to copy. |
| `srcZ` | `GLint` | The Z coordinate of the near edge of the souce region to copy. |
| `dstName` | `GLuint` | The name of a texture or renderbuffer object to which to copy. |
| `dstTarget` | `GLenum` | The target representing the namespace of the destination name `dstName`. |
| `dstLevel` | `GLint` | — |
| `dstX` | `GLint` | The X coordinate of the left edge of the destination region. |
| `dstY` | `GLint` | The Y coordinate of the top edge of the destination region. |
| `dstZ` | `GLint` | The Z coordinate of the near edge of the destination region. |
| `srcWidth` | `GLsizei` | The width of the region to be copied. |
| `srcHeight` | `GLsizei` | The height of the region to be copied. |
| `srcDepth` | `GLsizei` | The depth of the region to be copied. |

## 说明 / Description

`glCopyImageSubData` 可用于将数据从一个图像（即纹理或渲染缓冲对象）复制到另一个图像。`glCopyImageSubData` 不执行诸如缩放、调整尺寸、混合、色彩空间转换或格式转换等通用转换。应当认为它的操作方式类似于 CPU 上的 memcpy。只要格式兼容，CopyImageSubData 就可以在内部格式不同的图像之间进行复制。

`glCopyImageSubData` 还允许在某些类型的压缩内部格式与非压缩内部格式之间进行复制。这种复制不会执行即时压缩或解压。当从非压缩内部格式复制到压缩内部格式时，非压缩数据的每个纹素都变成一个压缩数据块。当从压缩内部格式复制到非压缩内部格式时，一个压缩数据块变成一个非压缩纹素。非压缩格式的纹素大小必须与压缩格式的块大小相同。因此，允许在 128 位非压缩格式与使用 8 位 4x4 块的压缩格式之间复制，或在 64 位非压缩格式与使用 4 位 4x4 块的压缩格式之间复制。

源对象由 `srcName` 和 `srcTarget` 标识，目标对象由 `dstName` 和 `dstTarget` 标识。名称的解释取决于相应的 `target` 参数的值。如果 `target` 是 `GL_RENDERBUFFER`，则该名称被解释为渲染缓冲对象的名称。如果 target 参数是纹理目标，则该名称被解释为纹理对象。除 `GL_TEXTURE_BUFFER` 和立方体贴图面选择器之外，所有非代理纹理目标都被接受。

`srcLevel` 和 `dstLevel` 标识源和目标的细节级。对于纹理，这必须是纹理对象中有效的细节级。对于渲染缓冲对象，该值必须为零。

`srcX`、`srcY` 和 `srcZ` 指定源纹素数组中一个宽 `srcWidth`、高 `srcHeight`、深 `srcDepth` 的矩形子区域的左下角纹素坐标。类似地，`dstX`、`dstY` 和 `dstZ` 指定目标纹素数组中某子区域的坐标。源和目标子区域必须完全包含在相应图像对象的指定细节级之内。

尺寸始终以纹素为单位指定，即使对于压缩纹理格式也是如此。但需要注意，如果源纹理和目标纹理中只有一个是压缩的，那么在压缩图像中所触及的纹素数量将比在非压缩图像中大一个块大小的倍数。

`GL_TEXTURE_1D_ARRAY`、`GL_TEXTURE_2D_ARRAY`、`GL_TEXTURE_CUBE_MAP_ARRAY` `GL_TEXTURE_3D` 的切片以及 `GL_TEXTURE_CUBE_MAP` 的各个面，只要它们共享兼容的内部格式，就是彼此兼容的；通过指定起始切片 `srcZ` 和 `dstZ` 以及要复制的切片数量 `srcDepth`，可以用一次调用在这些对象之间复制多个切片或面。立方体贴图纹理总是有六个面，通过从零开始的面索引来选择。

就 CopyImageSubData 而言，如果满足以下任一条件，则认为两个内部格式是兼容的：两个格式相同；或者按照纹理视图所使用的兼容性规则（见第 3.9.X 节）认为两个格式兼容。特别地，如果两个内部格式都列在表 3.X.2 的同一个条目中，则认为它们兼容；或者一个格式是压缩的而另一个是非压缩的，并且表 4.X.1 将这两个格式列在同一行中。如果格式不兼容，则产生 INVALID_OPERATION 错误。

| **纹素 / 块大小** | **非压缩内部格式** | **压缩内部格式** |
|---|---|---|
| 64 位 | `GL_RGBA32UI`, `GL_RGBA32I`, `GL_RGBA32F` | `GL_COMPRESSED_RGBA_S3TC_DXT3_EXT`, `GL_COMPRESSED_SRGB_ALPHA_S3TC_DXT3_EXT`, `GL_COMPRESSED_RGBA_S3TC_DXT5_EXT`, `GL_COMPRESSED_SRGB_ALPHA_S3TC_DXT5_EXT`, `GL_COMPRESSED_RG_RGTC2`, `GL_COMPRESSED_SIGNED_RG_RGTC2`, `GL_COMPRESSED_RGBA_BPTC_UNORM`, `GL_COMPRESSED_SRGB_ALPHA_BPTC_UNORM`, `GL_COMPRESSED_RGB_BPTC_SIGNED_FLOAT`, `GL_COMPRESSED_RGB_BPTC_UNSIGNED_FLOAT` |
| 128 位 | `GL_RGBA16UI`, `GL_RGBA16I`, `GL_RGBA16F`, `GL_RG32F`, `GL_RG32UI`, `GL_RG32I`, `GL_RGBA16`, `GL_RGBA16_SNORM` | `GL_COMPRESSED_RGB_S3TC_DXT1_EXT`, `GL_COMPRESSED_SRGB_S3TC_DXT1_EXT`, `GL_COMPRESSED_RGBA_S3TC_DXT1_EXT`, `GL_COMPRESSED_SRGB_ALPHA_S3TC_DXT1_EXT`, `GL_COMPRESSED_RED_RGTC1`, `GL_COMPRESSED_SIGNED_RED_RGTC1` |

**English original**

`glCopyImageSubData` may be used to copy data from one image (i.e. texture or renderbuffer) to another. `glCopyImageSubData` does not perform general-purpose conversions such as scaling, resizing, blending, color-space, or format conversions. It should be considered to operate in a manner similar to a CPU memcpy. CopyImageSubData can copy between images with different internal formats, provided the formats are compatible.

`glCopyImageSubData` also allows copying between certain types of compressed and uncompressed internal formats. This copy does not perform on-the-fly compression or decompression. When copying from an uncompressed internal format to a compressed internal format, each texel of uncompressed data becomes a single block of compressed data. When copying from a compressed internal format to an uncompressed internal format, a block of compressed data becomes a single texel of uncompressed data. The texel size of the uncompressed format must be the same size the block size of the compressed formats. Thus it is permitted to copy between a 128-bit uncompressed format and a compressed format which uses 8-bit 4x4 blocks, or between a 64-bit uncompressed format and a compressed format which uses 4-bit 4x4 blocks.

The source object is identified by `srcName` and `srcTarget` and the destination object is identified by `dstName` and `dstTarget`. The interpretation of the name depends on the value of the corresponding `target` parameter. If `target` is `GL_RENDERBUFFER`, the name is interpreted as the name of a renderbuffer object. If the target parameter is a texture target, the name is interpreted as a texture object. All non-proxy texture targets are accepted, with the exception of `GL_TEXTURE_BUFFER` and the cubemap face selectors.

`srcLevel` and `dstLevel` identify the source and destination level of detail. For textures, this must be a valid level of detail in the texture object. For renderbuffers, this value must be zero.

`srcX`, `srcY`, and `srcZ` specify the lower left texel coordinates of a `srcWidth`-wide by `srcHeight`-high by `srcDepth`-deep rectangular subregion of the source texel array. Similarly, `dstX`, `dstY` and `dstZ` specify the coordinates of a subregion of the destination texel array. The source and destination subregions must be contained entirely within the specified level of the corresponding image objects.

The dimensions are always specified in texels, even for compressed texture formats. However, it should be noted that if only one of the source and destination textures is compressed then the number of texels touched in the compressed image will be a factor of the block size larger than in the uncompressed image.

Slices of a `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_CUBE_MAP_ARRAY` `GL_TEXTURE_3D` and faces of `GL_TEXTURE_CUBE_MAP` are all compatible provided they share a compatible internal format, and multiple slices or faces may be copied between these objects with a single call by specifying the starting slice with `srcZ` and `dstZ`, and the number of slices to be copied with `srcDepth`. Cubemap textures always have six faces which are selected by a zero-based face index.

For the purposes of CopyImageSubData, two internal formats are considered compatible if any of the following conditions are met: the formats are the same, the formats are considered compatible according to the compatibility rules used for texture views as defined in section 3.9.X. In particular, if both internal formats are listed in the same entry of Table 3.X.2, they are considered compatible, or one format is compressed and the other is uncompressed and Table 4.X.1 lists the two formats in the same row. If the formats are not compatible, an INVALID_OPERATION error is generated.

| **Texel / Block Size** | **Uncompressed Internal Format** | **Compressed Internal Format(s)** |
|---|---|---|
| 64-bit | `GL_RGBA32UI`, `GL_RGBA32I`, `GL_RGBA32F` | `GL_COMPRESSED_RGBA_S3TC_DXT3_EXT`, `GL_COMPRESSED_SRGB_ALPHA_S3TC_DXT3_EXT`, `GL_COMPRESSED_RGBA_S3TC_DXT5_EXT`, `GL_COMPRESSED_SRGB_ALPHA_S3TC_DXT5_EXT`, `GL_COMPRESSED_RG_RGTC2`, `GL_COMPRESSED_SIGNED_RG_RGTC2`, `GL_COMPRESSED_RGBA_BPTC_UNORM`, `GL_COMPRESSED_SRGB_ALPHA_BPTC_UNORM`, `GL_COMPRESSED_RGB_BPTC_SIGNED_FLOAT`, `GL_COMPRESSED_RGB_BPTC_UNSIGNED_FLOAT` |
| 128-bit | `GL_RGBA16UI`, `GL_RGBA16I`, `GL_RGBA16F`, `GL_RG32F`, `GL_RG32UI`, `GL_RG32I`, `GL_RGBA16`, `GL_RGBA16_SNORM` | `GL_COMPRESSED_RGB_S3TC_DXT1_EXT`, `GL_COMPRESSED_SRGB_S3TC_DXT1_EXT`, `GL_COMPRESSED_RGBA_S3TC_DXT1_EXT`, `GL_COMPRESSED_SRGB_ALPHA_S3TC_DXT1_EXT`, `GL_COMPRESSED_RED_RGTC1`, `GL_COMPRESSED_SIGNED_RED_RGTC1` |

## 错误 / Errors

`GL_INVALID_OPERATION` is generated if the texel size of the uncompressed image is not equal to the block size of the compressed image.

`GL_INVALID_ENUM` is generated if either target parameter is not `GL_RENDERBUFFER`, a valid non-proxy texture target other than `GL_TEXTURE_BUFFER`, or is one of the cubemap face selectors.

`GL_INVALID_ENUM` is generated if `target` does not match the type of the object.

`GL_INVALID_OPERATION` is generated if either object is a texture and the texture is not complete.

`GL_INVALID_OPERATION` is generated if the source and destination internal formats are not compatible, or if the number of samples do not match.

`GL_INVALID_VALUE` is generated if either name does not correspond to a valid renderbuffer or texture object according to the corresponding target parameter.

`GL_INVALID_VALUE` is generated if the specified level of either the source or destination is not a valid level for the corresponding image.

`GL_INVALID_VALUE` is generated if the dimensions of the either subregion exceeds the boundaries of the corresponding image object, or if the image format is compressed and the dimensions of the subregion fail to meet the alignment constraints of the format.

## 关联查询 / Associated Gets

`glGet` with argument `GL_MAX_COMPUTE_WORK_GROUP_COUNT`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glCopyImageSubData`](./glCopyImageSubData.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDispatchComputeIndirect`](../gl-api/glDispatchComputeIndirect.md).

---

*Copyright 2013-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
