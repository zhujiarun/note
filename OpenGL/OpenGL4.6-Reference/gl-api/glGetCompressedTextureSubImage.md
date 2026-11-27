# glGetCompressedTextureSubImage

> **用途 / Purpose**
>
> **中文**：
> 从压缩纹理对象中取回压缩纹理图像的一个子区域
>
> **EN**：
> retrieve a sub-region of a compressed texture image from a compressed texture object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetCompressedTextureSubImage.xml`)

## 声明 / C Specification

```c
void glGetCompressedTextureSubImage(GLuint texture, GLint level, GLint xoffset, GLint yoffset, GLint zoffset, GLsizei width, GLsizei height, GLsizei depth, GLsizei bufSize, void *pixels);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the name of the source texture object. Must be `GL_TEXTURE_1D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_3D`, `GL_TEXTURE_CUBE_MAP`, `GL_TEXTURE_CUBE_MAP_ARRAY` or `GL_TEXTURE_RECTANGLE`. In specific, buffer and multisample textures are not permitted. |
| `level` | `GLint` | Specifies the level-of-detail number. Level 0 is the base image level. Level $n$ is the $n$th mipmap reduction image. |
| `xoffset` | `GLint` | Specifies a texel offset in the x direction within the texture array. |
| `yoffset` | `GLint` | Specifies a texel offset in the y direction within the texture array. |
| `zoffset` | `GLint` | Specifies a texel offset in the z direction within the texture array. |
| `width` | `GLsizei` | Specifies the width of the texture subimage. Must be a multiple of the compressed block's width, unless the `offset` is zero and the size equals the texture image size. |
| `height` | `GLsizei` | Specifies the height of the texture subimage. Must be a multiple of the compressed block's height, unless the `offset` is zero and the size equals the texture image size. |
| `depth` | `GLsizei` | Specifies the depth of the texture subimage. Must be a multiple of the compressed block's depth, unless the `offset` is zero and the size equals the texture image size. |
| `bufSize` | `GLsizei` | Specifies the size of the buffer to receive the retrieved pixel data. |
| `*pixels` | `void` | — |

## 说明 / Description

`glGetCompressedTextureSubImage` 可用于获取压缩纹理图像的一个子区域而非整个图像，前提是压缩数据按固定大小的纹素块排列。`texture` 是纹理对象的名称，且不能是缓冲区纹理或多重采样纹理。生效的 `target` 是该纹理所对应的 `GL_TEXTURE_TARGET` 值。`level` 和 `pixels` 的含义与 `glCompressedTexSubImage3D` 的对应参数相同。`bufSize` 指示用于接收所取回像素数据的缓冲区大小。

对于立方体贴图纹理，其行为如同针对每个所请求的面（由 `zoffset` 和 `depth` 选择，如下文所述）以对应于所请求纹理立方体贴图面的 target（如下表所示）分别调用了一次 `glGetCompressedTexImage`。对于每一幅后续的图像，`pixels` 会相应地偏移。

| 层编号 | 立方体贴图面 |
|---|---|
| 0 | `GL_TEXTURE_CUBE_MAP_POSITIVE_X` |
| 1 | `GL_TEXTURE_CUBE_MAP_NEGATIVE_X` |
| 2 | `GL_TEXTURE_CUBE_MAP_POSITIVE_Y` |
| 3 | `GL_TEXTURE_CUBE_MAP_NEGATIVE_Y` |
| 4 | `GL_TEXTURE_CUBE_MAP_POSITIVE_Z` |
| 5 | `GL_TEXTURE_CUBE_MAP_NEGATIVE_Z` |

`xoffset`、`yoffset` 和 `zoffset` 指示要返回的子区域的位置。`width`、`height` 和 `depth` 指示要返回区域的大小。这些参数的含义与 `glCompressedTexSubImage3D` 相同，不过还存在额外的限制，详见下面的错误一节。

`xoffset`、`yoffset`、`zoffset` 参数以及 `width`、`height`、`depth` 大小与立方体贴图、数组和立方体贴图数组纹理的面、层和层-面之间的映射关系，与 `glGetTextureSubImage` 相同。

`xoffset`、`yoffset`、`zoffset` 偏移量以及 `width`、`height` 和 `depth` 大小必须分别是 `GL_PACK_COMPRESSED_BLOCK_WIDTH`、`GL_PACK_COMPRESSED_BLOCK_HEIGHT` 和 `GL_PACK_COMPRESSED_BLOCK_DEPTH` 值的整数倍，除非 `offset` 为零且相应的 `size` 与该维度上的纹理大小相同。

像素存储模式与 `glGetCompressedTexSubImage` 中的处理方式相同。位于（`xoffset`，`yoffset`，`zoffset`）处的纹素将按照当前像素打包参数所指示的位置存储到 `pixels` 处。

**English original**

`glGetCompressedTextureSubImage` can be used to obtain a sub-region of a compressed texture image instead of the whole image, as long as the compressed data are arranged into fixed-size blocks of texels. `texture` is the name of the texture object, and must not be a buffer or multisample texture. The effective `target` is the value of `GL_TEXTURE_TARGET` for texture. `level` and `pixels` have the same meaning as the corresponding arguments of `glCompressedTexSubImage3D`. `bufSize` indicates the size of the buffer to receive the retrieved pixel data.

For cube map textures, the behavior is as though `glGetCompressedTexImage` were called once for each requested face (selected by `zoffset` and `depth`, as described below) with target corresponding to the requested texture cube map face as indicated by the table presented below. `pixels` is offset appropriately for each successive image.

| Layer number | Cube Map Face |
|---|---|
| 0 | `GL_TEXTURE_CUBE_MAP_POSITIVE_X` |
| 1 | `GL_TEXTURE_CUBE_MAP_NEGATIVE_X` |
| 2 | `GL_TEXTURE_CUBE_MAP_POSITIVE_Y` |
| 3 | `GL_TEXTURE_CUBE_MAP_NEGATIVE_Y` |
| 4 | `GL_TEXTURE_CUBE_MAP_POSITIVE_Z` |
| 5 | `GL_TEXTURE_CUBE_MAP_NEGATIVE_Z` |

`xoffset`, `yoffset` and `zoffset` indicate the position of the subregion to return. `width`, `height` and `depth` indicate the size of the region to return. These arguments have the same meaning as for `glCompressedTexSubImage3D`, though there are extra restrictions, described in the errors section below.

The mapping between the `xoffset`, `yoffset`, `zoffset`, `width`, `height` and `depth` parameters and the faces, layers, and layer-faces for cube map, array, and cube map array textures is the same as for glGetTextureSubImage.

The `xoffset`, `yoffset`, `zoffset` offsets and `width`, `height` and `depth` sizes must be multiples of the values of `GL_PACK_COMPRESSED_BLOCK_WIDTH`, `GL_PACK_COMPRESSED_BLOCK_HEIGHT`, and `GL_PACK_COMPRESSED_BLOCK_DEPTH` respectively, unless `offset` is zero and the corresponding `size` is the same as the texture size in that dimension.

Pixel storage modes are treated as for `glGetCompressedTexSubImage`. The texel at (`xoffset`, `yoffset`, `zoffset`) will be stored at the location indicated by `pixels` and the current pixel packing parameters.

## 错误 / Errors

`GL_INVALID_OPERATION` error is generated if `texture` is the name of a buffer or multisample texture.

`GL_INVALID_OPERATION` error is generated if the buffer size required to store the requested data is greater than `bufSize`.

`GL_INVALID_OPERATION` error is generated if the texture compression format is not based on fixed-size blocks.

`GL_INVALID_VALUE` error is generated if `texture` is not the name of an existing texture object.

`GL_INVALID_VALUE` is generated if `xoffset`, `yoffset` or `zoffset` are negative.

`GL_INVALID_VALUE` is generated if `xoffset` + `width` is greater than the texture's width, `yoffset` + `height` is greater than the texture's height, or `zoffset` + `depth` is greater than the texture's depth.

`GL_INVALID_VALUE` error is generated if the effective target is `GL_TEXTURE_1D` and either `yoffset` is not zero, or `height` is not one.

`GL_INVALID_VALUE` error is generated if the effective target is `GL_TEXTURE_1D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D` or `GL_TEXTURE_RECTANGLE` and either `zoffset` is not zero, or `depth` is not one.

`GL_INVALID_VALUE` error is generated if `xoffset`, `yoffset` or `zoffset` is not a multiple of the compressed block width, height or depth respectively.

`GL_INVALID_VALUE` error is generated if `width`, `height` or `depth` is not a multiple of the compressed block width, height or depth respectively, unless the `offset` is zero and the `size` equals the texture image size.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetCompressedTextureSubImage`](./glGetCompressedTextureSubImage.md) | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glCompressedTexImage1D`](../gl-api/glCompressedTexImage1D.md), [`glCompressedTexImage2D`](../gl-api/glCompressedTexImage2D.md), [`glCompressedTexImage3D`](../gl-api/glCompressedTexImage3D.md), [`glCompressedTexSubImage1D`](../gl-api/glCompressedTexSubImage1D.md), [`glCompressedTexSubImage2D`](../gl-api/glCompressedTexSubImage2D.md), [`glCompressedTexSubImage3D`](../gl-api/glCompressedTexSubImage3D.md), [`glGetCompressedTexImage`](../gl-api/glGetCompressedTexImage.md), `glGetCompressedTextureImage`, [`glReadPixels`](../gl-api/glReadPixels.md)

---

*Copyright 2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
