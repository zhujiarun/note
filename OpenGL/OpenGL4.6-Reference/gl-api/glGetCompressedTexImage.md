# glGetCompressedTexImage

> **用途 / Purpose**
>
> **中文**：
> 返回压缩的纹理图像
>
> **EN**：
> return a compressed texture image

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetCompressedTexImage.xml`)

## 声明 / C Specification

```c
void glGetCompressedTexImage(GLenum target, GLint level, void * pixels);
```

```c
void glGetnCompressedTexImage(GLenum target, GLint level, GLsizei bufSize, void *pixels);
```

```c
void glGetCompressedTextureImage(GLuint texture, GLint level, GLsizei bufSize, void *pixels);
```

## 参数 / Parameters

### glGetCompressedTexImage

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the texture is bound for `glGetCompressedTexImage` and `glGetnCompressedTexImage` functions. `GL_TEXTURE_1D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_3D`, `GL_TEXTURE_CUBE_MAP_ARRAY`, `GL_TEXTURE_CUBE_MAP_POSITIVE_X`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_X`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Y`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_Y`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Z`, and `GL_TEXTURE_CUBE_MAP_NEGATIVE_Z`, `GL_TEXTURE_RECTANGLE` are accepted. |
| `level` | `GLint` | Specifies the level-of-detail number of the desired image. Level 0 is the base image level. Level $n$ is the $n$-th mipmap reduction image. |
| `pixels` | `void *` | Returns the compressed texture image. |

### glGetnCompressedTexImage

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the texture is bound for `glGetCompressedTexImage` and `glGetnCompressedTexImage` functions. `GL_TEXTURE_1D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_3D`, `GL_TEXTURE_CUBE_MAP_ARRAY`, `GL_TEXTURE_CUBE_MAP_POSITIVE_X`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_X`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Y`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_Y`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Z`, and `GL_TEXTURE_CUBE_MAP_NEGATIVE_Z`, `GL_TEXTURE_RECTANGLE` are accepted. |
| `level` | `GLint` | Specifies the level-of-detail number of the desired image. Level 0 is the base image level. Level $n$ is the $n$-th mipmap reduction image. |
| `bufSize` | `GLsizei` | Specifies the size of the buffer `pixels` for `glGetCompressedTextureImage` and `glGetnCompressedTexImage` functions. |
| `*pixels` | `void` | — |

### glGetCompressedTextureImage

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the texture object name for `glGetCompressedTextureImage` function. |
| `level` | `GLint` | Specifies the level-of-detail number of the desired image. Level 0 is the base image level. Level $n$ is the $n$-th mipmap reduction image. |
| `bufSize` | `GLsizei` | Specifies the size of the buffer `pixels` for `glGetCompressedTextureImage` and `glGetnCompressedTexImage` functions. |
| `*pixels` | `void` | — |

## 说明 / Description

`glGetCompressedTexImage` 和 `glGetnCompressedTexImage` 把与 `target` 和 `lod` 关联的压缩纹理图像返回到 `pixels` 中。`glGetCompressedTextureImage` 用途相同，但它不接收纹理目标，而是接收纹理对象的 ID。对于 `glGetnCompresedTexImage` 和 `glGetCompressedTextureImage` 函数，`pixels` 应为 `bufSize` 字节的数组；对于 `glGetCompressedTexImage`，则应为 `GL_TEXTURE_COMPRESSED_IMAGE_SIZE` 字节的数组。如果实际数据所占空间小于 `bufSize`，则其余字节不会被改动。`target` 指定纹理目标，函数应从中提取数据的纹理被绑定到该目标上。`lod` 指定所需图像的细节级编号。

如果在请求纹理图像时有非零的具名缓冲对象绑定到 `GL_PIXEL_PACK_BUFFER` 目标（参见 `glBindBuffer`），则 `pixels` 被视为到该缓冲对象数据存储的字节偏移。

为尽量减少错误，可先以参数 `GL_TEXTURE_COMPRESSED` 调用 `glGetTexLevelParameter` 来验证纹理是否已被压缩。如果纹理已被压缩，可以通过以参数 `GL_TEXTURE_COMPRESSED_IMAGE_SIZE` 调用 `glGetTexLevelParameter` 来确定存储压缩纹理所需的内存量。最后，通过以参数 `GL_TEXTURE_INTERNAL_FORMAT` 调用 `glGetTexLevelParameter` 获取纹理的内部格式。若要把纹理保存起来以供日后使用，应将该内部格式和大小与取回的纹理图像关联起来。这些数据可被用于加载 `target` 纹理的相应纹理或子纹理加载例程。

**English original**

`glGetCompressedTexImage` and `glGetnCompressedTexImage` return the compressed texture image associated with `target` and `lod` into `pixels`. `glGetCompressedTextureImage` serves the same purpose, but instead of taking a texture target, it takes the ID of the texture object. `pixels` should be an array of `bufSize` bytes for `glGetnCompresedTexImage` and `glGetCompressedTextureImage` functions, and of `GL_TEXTURE_COMPRESSED_IMAGE_SIZE` bytes in case of `glGetCompressedTexImage`. If the actual data takes less space than `bufSize`, the remaining bytes will not be touched. `target` specifies the texture target, to which the texture the data the function should extract the data from is bound to. `lod` specifies the level-of-detail number of the desired image.

If a non-zero named buffer object is bound to the `GL_PIXEL_PACK_BUFFER` target (see `glBindBuffer`) while a texture image is requested, `pixels` is treated as a byte offset into the buffer object's data store.

To minimize errors, first verify that the texture is compressed by calling `glGetTexLevelParameter` with argument `GL_TEXTURE_COMPRESSED`. If the texture is compressed, you can determine the amount of memory required to store the compressed texture by calling `glGetTexLevelParameter` with argument `GL_TEXTURE_COMPRESSED_IMAGE_SIZE`. Finally, retrieve the internal format of the texture by calling `glGetTexLevelParameter` with argument `GL_TEXTURE_INTERNAL_FORMAT`. To store the texture for later use, associate the internal format and size with the retrieved texture image. These data can be used by the respective texture or subtexture loading routine used for loading `target` textures.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated by `glGetCompressedTextureImage` if `texture` is not the name of an existing texture object.

`GL_INVALID_VALUE` is generated if `level` is less than zero or greater than the maximum number of LODs permitted by the implementation.

`GL_INVALID_OPERATION` is generated if `glGetCompressedTexImage`, `glGetnCompressedTexImage`, and `glGetCompressedTextureImage` is used to retrieve a texture that is in an uncompressed internal format.

`GL_INVALID_OPERATION` is generated if a non-zero buffer object name is bound to the `GL_PIXEL_PACK_BUFFER` target, the buffer storage was not initialized with `glBufferStorage` using `GL_MAP_PERSISTENT_BIT` flag, and the buffer object's data store is currently mapped.

`GL_INVALID_OPERATION` is generated if a non-zero buffer object name is bound to the `GL_PIXEL_PACK_BUFFER` target and the data would be packed to the buffer object such that the memory writes required would exceed the data store size.

## 关联查询 / Associated Gets

`glGetTexLevelParameter` with argument `GL_TEXTURE_COMPRESSED`

`glGetTexLevelParameter` with argument `GL_TEXTURE_COMPRESSED_IMAGE_SIZE`

`glGetTexLevelParameter` with argument `GL_TEXTURE_INTERNAL_FORMAT`

`glGet` with argument `GL_PIXEL_PACK_BUFFER_BINDING`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetCompressedTexImage`](./glGetCompressedTexImage.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetCompressedTextureImage` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetnCompressedTexImage` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glActiveTexture`](../gl-api/glActiveTexture.md), [`glCompressedTexImage1D`](../gl-api/glCompressedTexImage1D.md), [`glCompressedTexImage2D`](../gl-api/glCompressedTexImage2D.md), [`glCompressedTexImage3D`](../gl-api/glCompressedTexImage3D.md), [`glCompressedTexSubImage1D`](../gl-api/glCompressedTexSubImage1D.md), [`glCompressedTexSubImage2D`](../gl-api/glCompressedTexSubImage2D.md), [`glCompressedTexSubImage3D`](../gl-api/glCompressedTexSubImage3D.md), [`glReadPixels`](../gl-api/glReadPixels.md), [`glTexImage1D`](../gl-api/glTexImage1D.md), [`glTexImage2D`](../gl-api/glTexImage2D.md), [`glTexImage3D`](../gl-api/glTexImage3D.md), [`glTexParameter`](../gl-api/glTexParameter.md), [`glTexSubImage1D`](../gl-api/glTexSubImage1D.md), [`glTexSubImage2D`](../gl-api/glTexSubImage2D.md), [`glTexSubImage3D`](../gl-api/glTexSubImage3D.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
