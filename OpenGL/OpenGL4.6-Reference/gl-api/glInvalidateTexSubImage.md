# glInvalidateTexSubImage

> **用途 / Purpose**
>
> **中文**：
> 使纹理图像的某个区域失效
>
> **EN**：
> invalidate a region of a texture image

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glInvalidateTexSubImage.xml`)

## 声明 / C Specification

```c
void glInvalidateTexSubImage(GLuint texture, GLint level, GLint xoffset, GLint yoffset, GLint zoffset, GLsizei width, GLsizei height, GLsizei depth);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | The name of a texture object a subregion of which to invalidate. |
| `level` | `GLint` | The level of detail of the texture object within which the region resides. |
| `xoffset` | `GLint` | The X offset of the region to be invalidated. |
| `yoffset` | `GLint` | The Y offset of the region to be invalidated. |
| `zoffset` | `GLint` | The Z offset of the region to be invalidated. |
| `width` | `GLsizei` | The width of the region to be invalidated. |
| `height` | `GLsizei` | The height of the region to be invalidated. |
| `depth` | `GLsizei` | The depth of the region to be invalidated. |

## 说明 / Description

`glInvalidateTexSubImage` 使纹理图像的全部或一部分失效。`texture` 和 `level` 指明要失效的是哪个纹理图像。在该命令之后，该子区域中的数据具有未定义的值。`xoffset`、`yoffset`、`zoffset`、`width`、`height` 和 `depth` 的解释方式与在 `glTexSubImage3D` 中相同。对于不具有某些维度的纹理目标，该命令把这些维度的尺寸视为 1。例如，要使一个二维纹理的某一部分失效，应用程序应使用等于零的 `zoffset` 和等于一的 `depth`。立方体贴图纹理被视为 z 维度上六个切片的数组，其中 `zoffset` 的值被解释为指定面 `GL_TEXTURE_CUBE_MAP_POSITIVE_X` + `zoffset`。

`level` 必须大于或等于零，并且小于最大纹理宽度、高度或深度的以 2 为底的对数。`xoffset`、`yoffset` 和 `zoffset` 必须大于或等于零，并且分别小于图像的宽度、高度或深度。此外，`xoffset` + `width`、`yoffset` + `height` 和 `zoffset` + `depth` 必须分别小于或等于图像的宽度、高度或深度。

对于目标为 `GL_TEXTURE_RECTANGLE`、`GL_TEXTURE_BUFFER`、`GL_TEXTURE_2D_MULTISAMPLE` 或 `GL_TEXTURE_2D_MULTISAMPLE_ARRAY` 的纹理，level 必须为零。

**English original**

`glInvalidateTexSubImage` invalidates all or part of a texture image. `texture` and `level` indicated which texture image is being invalidated. After this command, data in that subregion have undefined values. `xoffset`, `yoffset`, `zoffset`, `width`, `height`, and `depth` are interpreted as they are in `glTexSubImage3D`. For texture targets that don't have certain dimensions, this command treats those dimensions as having a size of 1. For example, to invalidate a portion of a two- dimensional texture, the application would use `zoffset` equal to zero and `depth` equal to one. Cube map textures are treated as an array of six slices in the z-dimension, where a value of `zoffset` is interpreted as specifying face `GL_TEXTURE_CUBE_MAP_POSITIVE_X` + `zoffset`.

`level` must be greater than or equal to zero and be less than the base 2 logarithm of the maximum texture width, height, or depth. `xoffset`, `yoffset` and `zoffset` must be greater than or equal to zero and be less than the width, height or depth of the image, respectively. Furthermore, `xoffset` + `width`, `yoffset` + `height`, and `zoffset` + `depth` must be less than or equal to the width, height or depth of the image, respectively.

For textures of targets `GL_TEXTURE_RECTANGLE`, `GL_TEXTURE_BUFFER`, `GL_TEXTURE_2D_MULTISAMPLE`, or `GL_TEXTURE_2D_MULTISAMPLE_ARRAY`, level must be zero.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `xoffset`, `yoffset` or `zoffset` is less than zero, or if any of them is greater than the size of the image in the corresponding dimension.

`GL_INVALID_VALUE` is generated if `level` is less than zero or if it is greater or equal to the base 2 logarithm of the maximum texture width, height, or depth.

`GL_INVALID_VALUE` is generated if the target of `texture` is any of `GL_TEXTURE_RECTANGLE`, `GL_TEXTURE_BUFFER`, `GL_TEXTURE_2D_MULTISAMPLE`, or `GL_TEXTURE_2D_MULTISAMPLE_ARRAY` and `level` is not zero.

`GL_INVALID_VALUE` is generated if `texture` is not the name of an existing texture object.

## 关联查询 / Associated Gets

`glGet` with argument `GL_MAX_TEXTURE_SIZE`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glInvalidateTexSubImage`](./glInvalidateTexSubImage.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glInvalidateTexImage`](../gl-api/glInvalidateTexImage.md),, [`glInvalidateBufferSubData`](../gl-api/glInvalidateBufferSubData.md), [`glInvalidateBufferData`](../gl-api/glInvalidateBufferData.md), [`glInvalidateFramebuffer`](../gl-api/glInvalidateFramebuffer.md), [`glInvalidateSubFramebuffer`](../gl-api/glInvalidateSubFramebuffer.md).

---

*Copyright 2013-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
