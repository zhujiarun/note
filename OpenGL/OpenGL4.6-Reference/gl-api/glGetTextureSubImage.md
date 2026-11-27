# glGetTextureSubImage

> **用途 / Purpose**
>
> **中文**：
> 从纹理对象中取回纹理图像的一个子区域
>
> **EN**：
> retrieve a sub-region of a texture image from a texture object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetTextureSubImage.xml`)

## 声明 / C Specification

```c
void glGetTextureSubImage(GLuint texture, GLint level, GLint xoffset, GLint yoffset, GLint zoffset, GLsizei width, GLsizei height, GLsizei depth, GLenum format, GLenum type, GLsizei bufSize, void *pixels);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the name of the source texture object. Must be `GL_TEXTURE_1D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_3D`, `GL_TEXTURE_CUBE_MAP`, `GL_TEXTURE_CUBE_MAP_ARRAY` or `GL_TEXTURE_RECTANGLE`. In specific, buffer and multisample textures are not permitted. |
| `level` | `GLint` | Specifies the level-of-detail number. Level 0 is the base image level. Level $n$ is the $n$th mipmap reduction image. |
| `xoffset` | `GLint` | Specifies a texel offset in the x direction within the texture array. |
| `yoffset` | `GLint` | Specifies a texel offset in the y direction within the texture array. |
| `zoffset` | `GLint` | Specifies a texel offset in the z direction within the texture array. |
| `width` | `GLsizei` | Specifies the width of the texture subimage. |
| `height` | `GLsizei` | Specifies the height of the texture subimage. |
| `depth` | `GLsizei` | Specifies the depth of the texture subimage. |
| `format` | `GLenum` | Specifies the format of the pixel data. The following symbolic values are accepted: `GL_RED`, `GL_RG`, `GL_RGB`, `GL_BGR`, `GL_RGBA`, `GL_BGRA`, `GL_DEPTH_COMPONENT` and `GL_STENCIL_INDEX`. |
| `type` | `GLenum` | Specifies the data type of the pixel data. The following symbolic values are accepted: `GL_UNSIGNED_BYTE`, `GL_BYTE`, `GL_UNSIGNED_SHORT`, `GL_SHORT`, `GL_UNSIGNED_INT`, `GL_INT`, `GL_FLOAT`, `GL_UNSIGNED_BYTE_3_3_2`, `GL_UNSIGNED_BYTE_2_3_3_REV`, `GL_UNSIGNED_SHORT_5_6_5`, `GL_UNSIGNED_SHORT_5_6_5_REV`, `GL_UNSIGNED_SHORT_4_4_4_4`, `GL_UNSIGNED_SHORT_4_4_4_4_REV`, `GL_UNSIGNED_SHORT_5_5_5_1`, `GL_UNSIGNED_SHORT_1_5_5_5_REV`, `GL_UNSIGNED_INT_8_8_8_8`, `GL_UNSIGNED_INT_8_8_8_8_REV`, `GL_UNSIGNED_INT_10_10_10_2`, and `GL_UNSIGNED_INT_2_10_10_10_REV`. |
| `bufSize` | `GLsizei` | Specifies the size of the buffer to receive the retrieved pixel data. |
| `*pixels` | `void` | — |

## 说明 / Description

`glGetTextureSubImage` 将一个纹理子图像取回到 `pixels` 中。

`texture` 是源纹理对象的名称，且不能是缓冲区纹理或多重采样纹理。生效的 `target` 参数是该纹理所对应的 `GL_TEXTURE_TARGET` 值。`Level`、`format`、`type` 和 `pixels` 的含义与 `glGetTexImage` 相同。`bufSize` 是用于接收所取回像素数据的缓冲区大小。

对于立方体贴图纹理，其行为如同调用了 `GetTextureImage`，但只返回所请求立方体贴图各面（由 `zoffset` 和 `depth` 选择，如下文所述）中的纹素。

`xoffset`、`yoffset` 和 `zoffset` 的值指示要返回的子区域的位置。`width`、`height` 和 `depth` 指示要返回区域的大小。这些参数的含义与 `glTexSubImage3D` 相同，但对于一维和二维纹理还存在额外的限制，详见下面的错误一节。

对于一维数组纹理，`yoffset` 解释为要访问的第一层，`height` 为要访问的层数。

对于二维数组纹理，`zoffset` 解释为要访问的第一层，`depth` 为要访问的层数。

立方体贴图纹理被视为 z 维度上由六个切片组成的数组，其中 `zoffset` 的值解释为指定相应层所对应的立方体贴图面（如下表所示），而 `depth` 为要访问的面数：

层编号 立方体贴图面 0 GL_TEXTURE_CUBE_MAP_POSITIVE_X 1 GL_TEXTURE_CUBE_MAP_NEGATIVE_X 2 GL_TEXTURE_CUBE_MAP_POSITIVE_Y 3 GL_TEXTURE_CUBE_MAP_NEGATIVE_Y 4 GL_TEXTURE_CUBE_MAP_POSITIVE_Z 5 GL_TEXTURE_CUBE_MAP_NEGATIVE_Z

对于立方体贴图数组纹理，`zoffset` 是要访问的第一个层-面，`depth` 是要访问的层-面数量。由 $k$ 描述的层-面按照 $$ layer = \left\lfloor { layer \over 6 } \right\rfloor$$ 和 $$ face = k \bmod 6. $$ 转换为数组层和面。

来自指定子区域的分量组按 `glGetTextureImage` 所述的方式打包并放入内存，起始位置为（`xoffset`，`yoffset`，`zoffset`）处的纹素。

**English original**

`glGetTextureSubImage` returns a texture subimage into pixels.

`texture` is the name of the source texture object and must not be a buffer or multisample texture. The effective `target` parameter is the value of `GL_TEXTURE_TARGET` for texture. `Level`, `format`, `type` and `pixels` have the same meaning as for `glGetTexImage`. `bufSize` is the size of the buffer to receive the retrieved pixel data.

For cube map textures, the behavior is as though `GetTextureImage` were called, but only texels from the requested cube map faces (selected by `zoffset` and `depth`, as described below) were returned.

`xoffset`, `yoffset` and `zoffset` values indicate the position of the subregion to return. `width`, `height` and `depth` indicate the size of the region to return. These parameters have the same meaning as for `glTexSubImage3D`, though for one- and two-dimensional textures there are extra restrictions, described in the errors section below.

For one-dimensional array textures, `yoffset` is interpreted as the first layer to access and `height` is the number of layers to access.

For two-dimensional array textures, `zoffset` is interpreted as the first layer to access and `depth` is the number of layers to access.

Cube map textures are treated as an array of six slices in the z-dimension, where the value of `zoffset` is interpreted as specifying the cube map face for the corresponding layer (as presented in the table below) and `depth` is the number of faces to access:

Layer number Cube Map Face 0 GL_TEXTURE_CUBE_MAP_POSITIVE_X 1 GL_TEXTURE_CUBE_MAP_NEGATIVE_X 2 GL_TEXTURE_CUBE_MAP_POSITIVE_Y 3 GL_TEXTURE_CUBE_MAP_NEGATIVE_Y 4 GL_TEXTURE_CUBE_MAP_POSITIVE_Z 5 GL_TEXTURE_CUBE_MAP_NEGATIVE_Z

For cube map array textures, `zoffset` is the first layer-face to access, and `depth` is the number of layer-faces to access. A layer-face described by $k$ is translated into an array layer and face according to $$ layer = \left\lfloor { layer \over 6 } \right\rfloor$$ and $$ face = k \bmod 6. $$

Component groups from the specified sub-region are packed and placed into memory as described for `glGetTextureImage`, starting with the texel at (`xoffset`, `yoffset`, `zoffset`).

## 错误 / Errors

`GL_INVALID_VALUE` error is generated if `texture` is not the name of an existing texture object.

`GL_INVALID_OPERATION` error is generated if `texture` is the name of a buffer or multisample texture.

`GL_INVALID_VALUE` is generated if `xoffset`, `yoffset` or `zoffset` are negative.

`GL_INVALID_VALUE` is generated if `xoffset` + `width` is greater than the texture's width, `yoffset` + `height` is greater than the texture's height, or `zoffset` + `depth` is greater than the texture's depth.

`GL_INVALID_VALUE` error is generated if the effective target is `GL_TEXTURE_1D` and either `yoffset` is not zero, or `height` is not one.

`GL_INVALID_VALUE` error is generated if the effective target is `GL_TEXTURE_1D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D` or `GL_TEXTURE_RECTANGLE` and either `zoffset` is not zero, or `depth` is not one.

`GL_INVALID_OPERATION` error is generated if the buffer size required to store the requested data is greater than `bufSize`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetTextureSubImage`](./glGetTextureSubImage.md) | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glGetTexImage`](../gl-api/glGetTexImage.md), `glGetTextureImage`, [`glReadPixels`](../gl-api/glReadPixels.md), [`glTexImage1D`](../gl-api/glTexImage1D.md), [`glTexImage2D`](../gl-api/glTexImage2D.md), [`glTexImage3D`](../gl-api/glTexImage3D.md), [`glTexSubImage1D`](../gl-api/glTexSubImage1D.md), [`glTexSubImage2D`](../gl-api/glTexSubImage2D.md), [`glTexSubImage3D`](../gl-api/glTexSubImage3D.md)

---

*Copyright 2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
