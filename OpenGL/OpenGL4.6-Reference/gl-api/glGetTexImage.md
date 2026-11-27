# glGetTexImage

> **用途 / Purpose**
>
> **中文**：
> 返回纹理图像
>
> **EN**：
> return a texture image

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetTexImage.xml`)

## 声明 / C Specification

```c
void glGetTexImage(GLenum target, GLint level, GLenum format, GLenum type, void * pixels);
```

```c
void glGetnTexImage(GLenum target, GLint level, GLenum format, GLenum type, GLsizei bufSize, void *pixels);
```

```c
void glGetTextureImage(GLuint texture, GLint level, GLenum format, GLenum type, GLsizei bufSize, void *pixels);
```

## 参数 / Parameters

### glGetTexImage

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the texture is bound for `glGetTexImage` and `glGetnTexImage` functions. `GL_TEXTURE_1D`, `GL_TEXTURE_2D`, `GL_TEXTURE_3D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_RECTANGLE`, `GL_TEXTURE_CUBE_MAP_POSITIVE_X`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_X`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Y`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_Y`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Z`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_Z`, and `GL_TEXTURE_CUBE_MAP_ARRAY` are acceptable. |
| `level` | `GLint` | Specifies the level-of-detail number of the desired image. Level 0 is the base image level. Level n is the nth mipmap reduction image. |
| `format` | `GLenum` | Specifies a pixel format for the returned data. The supported formats are `GL_STENCIL_INDEX`, `GL_DEPTH_COMPONENT`, `GL_DEPTH_STENCIL`, `GL_RED`, `GL_GREEN`, `GL_BLUE`, `GL_RG`, `GL_RGB`, `GL_RGBA`, `GL_BGR`, `GL_BGRA`, `GL_RED_INTEGER`, `GL_GREEN_INTEGER`, `GL_BLUE_INTEGER`, `GL_RG_INTEGER`, `GL_RGB_INTEGER`, `GL_RGBA_INTEGER`, `GL_BGR_INTEGER`, `GL_BGRA_INTEGER`. |
| `type` | `GLenum` | Specifies a pixel type for the returned data. The supported types are `GL_UNSIGNED_BYTE`, `GL_BYTE`, `GL_UNSIGNED_SHORT`, `GL_SHORT`, `GL_UNSIGNED_INT`, `GL_INT`, `GL_HALF_FLOAT`, `GL_FLOAT`, `GL_UNSIGNED_BYTE_3_3_2`, `GL_UNSIGNED_BYTE_2_3_3_REV`, `GL_UNSIGNED_SHORT_5_6_5`, `GL_UNSIGNED_SHORT_5_6_5_REV`, `GL_UNSIGNED_SHORT_4_4_4_4`, `GL_UNSIGNED_SHORT_4_4_4_4_REV`, `GL_UNSIGNED_SHORT_5_5_5_1`, `GL_UNSIGNED_SHORT_1_5_5_5_REV`, `GL_UNSIGNED_INT_8_8_8_8`, `GL_UNSIGNED_INT_8_8_8_8_REV`, `GL_UNSIGNED_INT_10_10_10_2`, `GL_UNSIGNED_INT_2_10_10_10_REV`, `GL_UNSIGNED_INT_24_8`, `GL_UNSIGNED_INT_10F_11F_11F_REV`, `GL_UNSIGNED_INT_5_9_9_9_REV`, and `GL_FLOAT_32_UNSIGNED_INT_24_8_REV`. |
| `pixels` | `void *` | Returns the texture image. Should be a pointer to an array of the type specified by `type`. |

### glGetnTexImage

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the texture is bound for `glGetTexImage` and `glGetnTexImage` functions. `GL_TEXTURE_1D`, `GL_TEXTURE_2D`, `GL_TEXTURE_3D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_RECTANGLE`, `GL_TEXTURE_CUBE_MAP_POSITIVE_X`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_X`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Y`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_Y`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Z`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_Z`, and `GL_TEXTURE_CUBE_MAP_ARRAY` are acceptable. |
| `level` | `GLint` | Specifies the level-of-detail number of the desired image. Level 0 is the base image level. Level n is the nth mipmap reduction image. |
| `format` | `GLenum` | Specifies a pixel format for the returned data. The supported formats are `GL_STENCIL_INDEX`, `GL_DEPTH_COMPONENT`, `GL_DEPTH_STENCIL`, `GL_RED`, `GL_GREEN`, `GL_BLUE`, `GL_RG`, `GL_RGB`, `GL_RGBA`, `GL_BGR`, `GL_BGRA`, `GL_RED_INTEGER`, `GL_GREEN_INTEGER`, `GL_BLUE_INTEGER`, `GL_RG_INTEGER`, `GL_RGB_INTEGER`, `GL_RGBA_INTEGER`, `GL_BGR_INTEGER`, `GL_BGRA_INTEGER`. |
| `type` | `GLenum` | Specifies a pixel type for the returned data. The supported types are `GL_UNSIGNED_BYTE`, `GL_BYTE`, `GL_UNSIGNED_SHORT`, `GL_SHORT`, `GL_UNSIGNED_INT`, `GL_INT`, `GL_HALF_FLOAT`, `GL_FLOAT`, `GL_UNSIGNED_BYTE_3_3_2`, `GL_UNSIGNED_BYTE_2_3_3_REV`, `GL_UNSIGNED_SHORT_5_6_5`, `GL_UNSIGNED_SHORT_5_6_5_REV`, `GL_UNSIGNED_SHORT_4_4_4_4`, `GL_UNSIGNED_SHORT_4_4_4_4_REV`, `GL_UNSIGNED_SHORT_5_5_5_1`, `GL_UNSIGNED_SHORT_1_5_5_5_REV`, `GL_UNSIGNED_INT_8_8_8_8`, `GL_UNSIGNED_INT_8_8_8_8_REV`, `GL_UNSIGNED_INT_10_10_10_2`, `GL_UNSIGNED_INT_2_10_10_10_REV`, `GL_UNSIGNED_INT_24_8`, `GL_UNSIGNED_INT_10F_11F_11F_REV`, `GL_UNSIGNED_INT_5_9_9_9_REV`, and `GL_FLOAT_32_UNSIGNED_INT_24_8_REV`. |
| `bufSize` | `GLsizei` | Specifies the size of the buffer `pixels` for `glGetnTexImage` and `glGetTextureImage` functions. |
| `*pixels` | `void` | — |

### glGetTextureImage

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the texture object name. |
| `level` | `GLint` | Specifies the level-of-detail number of the desired image. Level 0 is the base image level. Level n is the nth mipmap reduction image. |
| `format` | `GLenum` | Specifies a pixel format for the returned data. The supported formats are `GL_STENCIL_INDEX`, `GL_DEPTH_COMPONENT`, `GL_DEPTH_STENCIL`, `GL_RED`, `GL_GREEN`, `GL_BLUE`, `GL_RG`, `GL_RGB`, `GL_RGBA`, `GL_BGR`, `GL_BGRA`, `GL_RED_INTEGER`, `GL_GREEN_INTEGER`, `GL_BLUE_INTEGER`, `GL_RG_INTEGER`, `GL_RGB_INTEGER`, `GL_RGBA_INTEGER`, `GL_BGR_INTEGER`, `GL_BGRA_INTEGER`. |
| `type` | `GLenum` | Specifies a pixel type for the returned data. The supported types are `GL_UNSIGNED_BYTE`, `GL_BYTE`, `GL_UNSIGNED_SHORT`, `GL_SHORT`, `GL_UNSIGNED_INT`, `GL_INT`, `GL_HALF_FLOAT`, `GL_FLOAT`, `GL_UNSIGNED_BYTE_3_3_2`, `GL_UNSIGNED_BYTE_2_3_3_REV`, `GL_UNSIGNED_SHORT_5_6_5`, `GL_UNSIGNED_SHORT_5_6_5_REV`, `GL_UNSIGNED_SHORT_4_4_4_4`, `GL_UNSIGNED_SHORT_4_4_4_4_REV`, `GL_UNSIGNED_SHORT_5_5_5_1`, `GL_UNSIGNED_SHORT_1_5_5_5_REV`, `GL_UNSIGNED_INT_8_8_8_8`, `GL_UNSIGNED_INT_8_8_8_8_REV`, `GL_UNSIGNED_INT_10_10_10_2`, `GL_UNSIGNED_INT_2_10_10_10_REV`, `GL_UNSIGNED_INT_24_8`, `GL_UNSIGNED_INT_10F_11F_11F_REV`, `GL_UNSIGNED_INT_5_9_9_9_REV`, and `GL_FLOAT_32_UNSIGNED_INT_24_8_REV`. |
| `bufSize` | `GLsizei` | Specifies the size of the buffer `pixels` for `glGetnTexImage` and `glGetTextureImage` functions. |
| `*pixels` | `void` | — |

## 说明 / Description

`glGetTexImage`、`glGetnTexImage` 和 `glGetTextureImage` 函数将纹理图像返回到 `pixels` 中。对于 `glGetTexImage` 和 `glGetnTexImage`，`target` 指定所需的纹理图像是由 `glTexImage1D` 指定的（`GL_TEXTURE_1D`）、由 `glTexImage2D` 指定的（`GL_TEXTURE_1D_ARRAY`、`GL_TEXTURE_RECTANGLE`、`GL_TEXTURE_2D` 或任意 `GL_TEXTURE_CUBE_MAP_*`），还是由 `glTexImage3D` 指定的（`GL_TEXTURE_2D_ARRAY`、`GL_TEXTURE_3D`、`GL_TEXTURE_CUBE_MAP_ARRAY`）。对于 `glGetTextureImage`，`texture` 指定纹理对象名称。除了 `glGetTexImage` 和 `glGetnTexImage` 所接受的纹理类型之外，该函数还接受立方体映射纹理对象（有效目标为 `GL_TEXTURE_CUBE_MAP`）。`level` 指定所需图像的明细级别编号。`format` 和 `type` 指定所需图像数组的格式和类型。有关 `format` 和 `type` 参数各自可接受值的说明，请参见 `glTexImage1D` 的参考页。对于 glGetnTexImage 和 glGetTextureImage 函数，bufSize 指明用于接收所检索像素数据的缓冲区大小。`glGetnTexImage` 和 `glGetTextureImage` 不会向 `pixels` 写入超过 `bufSize` 字节的数据。

如果在请求纹理图像时，一个非零的具名缓冲区对象被绑定到 `GL_PIXEL_PACK_BUFFER` 目标（参见 `glBindBuffer`），则 `pixels` 被视为该缓冲区对象数据存储中的字节偏移量。

为理解 `glGetTexImage` 的操作，可以将所选的四分量内部纹理图像视为一个大小与该图像相同的 RGBA 颜色缓冲。那么 `glGetTexImage` 的语义就与 `glReadPixels` 相同，唯一例外是不执行任何像素传输操作，并且以相同的 `format` 和 `type` 调用，x 和 y 设为 0，width 设为纹理图像的宽度，height 对 1D 图像设为 1，对 2D 图像设为纹理图像的高度。

如果所选纹理图像不包含四个分量，则应用以下映射。单分量纹理被视为 RGBA 缓冲，其中红色设为单分量值，绿色设为 0，蓝色设为 0，alpha 设为 1。双分量纹理被视为 RGBA 缓冲，其中红色设为分量零的值，alpha 设为分量一的值，绿色和蓝色设为 0。最后，三分量纹理被视为 RGBA 缓冲，其中红色设为分量零，绿色设为分量一，蓝色设为分量二，alpha 设为 1。

为确定 `pixels` 所需的大小，使用 `glGetTexLevelParameter` 确定内部纹理图像的尺寸，然后依据 `format` 和 `type`，按每个像素所需的存储量缩放所需的像素数。务必考虑像素存储参数，尤其是 `GL_PACK_ALIGNMENT`。

如果针对立方体映射纹理对象使用 `glGetTextureImage`，则该纹理被视为深度为 6 的三维图像，其中立方体映射的各面按以下表中的顺序排列为图像层：

| 层编号 | 立方体映射面 |
|---|---|
| 0 | GL_TEXTURE_CUBE_MAP_POSITIVE_X |
| 1 | GL_TEXTURE_CUBE_MAP_NEGATIVE_X |
| 2 | GL_TEXTURE_CUBE_MAP_POSITIVE_Y |
| 3 | GL_TEXTURE_CUBE_MAP_NEGATIVE_Y |
| 4 | GL_TEXTURE_CUBE_MAP_POSITIVE_Z |
| 5 | GL_TEXTURE_CUBE_MAP_NEGATIVE_Z |

**English original**

`glGetTexImage`, `glGetnTexImage` and `glGetTextureImage` functions return a texture image into `pixels`. For `glGetTexImage` and `glGetnTexImage`, `target` specifies whether the desired texture image is one specified by `glTexImage1D` (`GL_TEXTURE_1D`), `glTexImage2D` (`GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_RECTANGLE`, `GL_TEXTURE_2D` or any of `GL_TEXTURE_CUBE_MAP_*`), or `glTexImage3D` (`GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_3D`, `GL_TEXTURE_CUBE_MAP_ARRAY`). For `glGetTextureImage`, `texture` specifies the texture object name. In addition to types of textures accepted by `glGetTexImage` and `glGetnTexImage`, the function also accepts cube map texture objects (with effective target `GL_TEXTURE_CUBE_MAP`). `level` specifies the level-of-detail number of the desired image. `format` and `type` specify the format and type of the desired image array. See the reference page for `glTexImage1D` for a description of the acceptable values for the `format` and `type` parameters, respectively. For glGetnTexImage and glGetTextureImage functions, bufSize tells the size of the buffer to receive the retrieved pixel data. `glGetnTexImage` and `glGetTextureImage` do not write more than `bufSize` bytes into `pixels`.

If a non-zero named buffer object is bound to the `GL_PIXEL_PACK_BUFFER` target (see `glBindBuffer`) while a texture image is requested, `pixels` is treated as a byte offset into the buffer object's data store.

To understand the operation of `glGetTexImage`, consider the selected internal four-component texture image to be an RGBA color buffer the size of the image. The semantics of `glGetTexImage` are then identical to those of `glReadPixels`, with the exception that no pixel transfer operations are performed, when called with the same `format` and `type`, with x and y set to 0, width set to the width of the texture image and height set to 1 for 1D images, or to the height of the texture image for 2D images.

If the selected texture image does not contain four components, the following mappings are applied. Single-component textures are treated as RGBA buffers with red set to the single-component value, green set to 0, blue set to 0, and alpha set to 1. Two-component textures are treated as RGBA buffers with red set to the value of component zero, alpha set to the value of component one, and green and blue set to 0. Finally, three-component textures are treated as RGBA buffers with red set to component zero, green set to component one, blue set to component two, and alpha set to 1.

To determine the required size of `pixels`, use `glGetTexLevelParameter` to determine the dimensions of the internal texture image, then scale the required number of pixels by the storage required for each pixel, based on `format` and `type`. Be sure to take the pixel storage parameters into account, especially `GL_PACK_ALIGNMENT`.

If `glGetTextureImage` is used against a cube map texture object, the texture is treated as a three-dimensional image of a depth of 6, where the cube map faces are ordered as image layers, in an order presented in the table below:

| Layer number | Cube Map Face |
|---|---|
| 0 | GL_TEXTURE_CUBE_MAP_POSITIVE_X |
| 1 | GL_TEXTURE_CUBE_MAP_NEGATIVE_X |
| 2 | GL_TEXTURE_CUBE_MAP_POSITIVE_Y |
| 3 | GL_TEXTURE_CUBE_MAP_NEGATIVE_Y |
| 4 | GL_TEXTURE_CUBE_MAP_POSITIVE_Z |
| 5 | GL_TEXTURE_CUBE_MAP_NEGATIVE_Z |

## 注意 / Notes

如果产生错误，`pixels` 的内容不会发生任何改变。

`glGetTexImage` 和 `glGetnTexImage` 返回活动纹理单元的纹理图像。

只有当 GL 版本为 4.4 或更高时，`GL_STENCIL_INDEX` 才会被 `format` 接受。

**English original**

If an error is generated, no change is made to the contents of `pixels`.

`glGetTexImage` and `glGetnTexImage` return the texture image for the active texture unit.

`GL_STENCIL_INDEX` is accepted for `format` only if the GL version is 4.4 or greater.

## 错误 / Errors

`GL_INVALID_ENUM` is generated by `glGetTexImage` and `glGetnTexImage` functions if `target` is not an accepted value. These include:

`GL_TEXTURE_1D`, `GL_TEXTURE_2D`, `GL_TEXTURE_3D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_CUBE_MAP_ARRAY`, `GL_TEXTURE_RECTANGLE`, `GL_TEXTURE_CUBE_MAP_POSITIVE_X`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_X`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Y`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_Y`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Z`, and `GL_TEXTURE_CUBE_MAP_NEGATIVE_Z` for `glGetTexImage` and `glGetnTexImage` functions. `GL_TEXTURE_1D`, `GL_TEXTURE_2D`, `GL_TEXTURE_3D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_CUBE_MAP_ARRAY`, `GL_TEXTURE_RECTANGLE`, and `GL_TEXTURE_CUBE_MAP` for `glGetTextureImage` function.

`GL_INVALID_OPERATION` is generated by `glGetTextureImage` if `texture` is not the name of an existing texture object.

`GL_INVALID_ENUM` is generated if `format`, or `type` is not an accepted value.

`GL_INVALID_VALUE` is generated if `level` is less than 0.

`GL_INVALID_VALUE` may be generated if `level` is greater than log_2⁡(max) , where max is the returned value of `GL_MAX_TEXTURE_SIZE`.

`GL_INVALID_VALUE` is generated if `level` is non-zero and the effective target is `GL_TEXTURE_RECTANGLE`.

`GL_INVALID_OPERATION` is generated if `type` is one of `GL_UNSIGNED_BYTE_3_3_2`, `GL_UNSIGNED_BYTE_2_3_3_REV`, `GL_UNSIGNED_SHORT_5_6_5`, `GL_UNSIGNED_SHORT_5_6_5_REV`, or `GL_UNSIGNED_INT_10F_11F_11F_REV` and `format` is not `GL_RGB`.

`GL_INVALID_OPERATION` is generated if `type` is one of `GL_UNSIGNED_SHORT_4_4_4_4`, `GL_UNSIGNED_SHORT_4_4_4_4_REV`, `GL_UNSIGNED_SHORT_5_5_5_1`, `GL_UNSIGNED_SHORT_1_5_5_5_REV`, `GL_UNSIGNED_INT_8_8_8_8`, `GL_UNSIGNED_INT_8_8_8_8_REV`, `GL_UNSIGNED_INT_10_10_10_2`, `GL_UNSIGNED_INT_2_10_10_10_REV`, or `GL_UNSIGNED_INT_5_9_9_9_REV` and `format` is neither `GL_RGBA` or `GL_BGRA`.

`GL_INVALID_OPERATION` is generated if `format` is `GL_STENCIL_INDEX` and the base internal format is not `GL_STENCIL_INDEX` or `GL_DEPTH_STENCIL`.

`GL_INVALID_OPERATION` is generated if a non-zero buffer object name is bound to the `GL_PIXEL_PACK_BUFFER` target and the buffer object's data store is currently mapped.

`GL_INVALID_OPERATION` is generated if a non-zero buffer object name is bound to the `GL_PIXEL_PACK_BUFFER` target and the data would be packed to the buffer object such that the memory writes required would exceed the data store size.

`GL_INVALID_OPERATION` is generated if a non-zero buffer object name is bound to the `GL_PIXEL_PACK_BUFFER` target and `pixels` is not evenly divisible into the number of bytes needed to store in memory a datum indicated by `type`.

`GL_INVALID_OPERATION` is generated by `glGetTextureImage` and `glGetnTexImage` if the buffer size required to store the requested data is greater than `bufSize`.

## 关联查询 / Associated Gets

`glGetTexLevelParameter` with argument `GL_TEXTURE_WIDTH`

`glGetTexLevelParameter` with argument `GL_TEXTURE_HEIGHT`

`glGetTexLevelParameter` with argument `GL_TEXTURE_INTERNAL_FORMAT`

`glGet` with arguments `GL_PACK_ALIGNMENT` and others

`glGet` with argument `GL_PIXEL_PACK_BUFFER_BINDING`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetTexImage`](./glGetTexImage.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetTextureImage` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetnTexImage` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glActiveTexture`](../gl-api/glActiveTexture.md), [`glReadPixels`](../gl-api/glReadPixels.md), [`glTexImage1D`](../gl-api/glTexImage1D.md), [`glTexImage2D`](../gl-api/glTexImage2D.md), [`glTexImage3D`](../gl-api/glTexImage3D.md), [`glTexSubImage1D`](../gl-api/glTexSubImage1D.md), [`glTexSubImage2D`](../gl-api/glTexSubImage2D.md), [`glTexSubImage3D`](../gl-api/glTexSubImage3D.md), [`glTexParameter`](../gl-api/glTexParameter.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
