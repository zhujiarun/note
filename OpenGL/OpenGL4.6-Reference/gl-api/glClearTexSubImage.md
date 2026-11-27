# glClearTexSubImage

> **用途 / Purpose**
>
> **中文**：
> 用常数值填充纹理图像的全部或一部分
>
> **EN**：
> fills all or part of a texture image with a constant value

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glClearTexSubImage.xml`)

## 声明 / C Specification

```c
void glClearTexSubImage(GLuint texture, GLint level, GLint xoffset, GLint yoffset, GLint zoffset, GLsizei width, GLsizei height, GLsizei depth, GLenum format, GLenum type, const void * data);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | The name of an existing texture object containing the image to be cleared. |
| `level` | `GLint` | The level of `texture` containing the region to be cleared. |
| `xoffset` | `GLint` | The coordinate of the left edge of the region to be cleared. |
| `yoffset` | `GLint` | The coordinate of the lower edge of the region to be cleared. |
| `zoffset` | `GLint` | The coordinate of the front of the region to be cleared. |
| `width` | `GLsizei` | The width of the region to be cleared. |
| `height` | `GLsizei` | The height of the region to be cleared. |
| `depth` | `GLsizei` | The depth of the region to be cleared. |
| `format` | `GLenum` | The format of the data whose address in memory is given by `data`. |
| `type` | `GLenum` | The type of the data whose address in memory is given by `data`. |
| `data` | `const void *` | The address in memory of the data to be used to clear the specified region. |

## 说明 / Description

`glClearTexSubImage` 用应用程序提供的值填充纹理中包含的图像的全部或一部分。`texture` 必须是现有纹理的名称。此外，`texture` 不能是缓冲纹理的名称，其内部格式也不能是压缩格式。

参数 `xoffset`、`yoffset` 和 `zoffset` 指定纹素数组中一个宽为 width、高为 height、深为 depth 的矩形子区域的左下角纹素坐标。

对于一维数组纹理，`yoffset` 被解释为要清除的第一层，`height` 是要清除的层数。对于二维数组纹理，`zoffset` 被解释为要清除的第一层，`depth` 是要清除的层数。立方体映射纹理被视为 z 维度上六个切片的数组，其中 `zoffset` 的值被解释为指定对应层的立方体映射面，`depth` 是要清除的面数。对于立方体映射数组纹理，`zoffset` 是要清除的第一个层面（layer-face），`depth` 是要清除的层面数。每个 layer-face 都按 OpenGL 规范所述转换为数组层和立方体映射面。

`xoffset`、`yoffset` 和 `zoffset` 的负值对应于边界纹素的坐标。取 ws 、 hs 、 ds 、 wb 、 hb 、 和 db 为所指定的 `width`、`height`、`depth` 以及纹素数组的边框宽度、边框高度和边框深度，取 x 、 y 、 z 、 w 、 h 、 和 d 为 `xoffset`、`yoffset`、`zoffset`、`width`、`height` 和 `depth` 参数值，以下任一关系都会产生 `GL_INVALID_OPERATION` 错误：x<w_b x+w>w_s-w_b y<-h_b y+h>h_s-h_b z<-d_b z+d>d_s-d_b

对于不具备某些维度的纹理类型，此命令将这些维度的尺寸视为 1。例如，要清除二维纹理的一部分，使用等于零的 `zoffset` 和等于一的 `depth`。

`format` 和 `type` 指定源数据的格式和类型，其解释方式与 `glTexImage3D` 相同。基本内部格式为 `GL_DEPTH_COMPONENT`、`GL_STENCIL_INDEX` 或 `GL_DEPTH_STENCIL` 的纹理，分别要求提供深度分量、模板或深度模板分量数据。基本内部格式为其他值的纹理要求提供 RGBA 格式。内部格式为整数格式的纹理要求提供整数数据。

`data` 是指向由一个到四个纹素数据分量组成的数组的指针，该数组将作为常数值填充的源。data 的各元素由 GL 转换为纹理图像的内部格式（该格式在通过任意 `glTexImage*`、`glTexStorage*` 或 `glCopyTexImage*` 命令定义该级别时指定），然后用于填充目标纹理级别的指定范围。如果 `data` 为 `NULL`，则该指针被忽略，纹理图像的子范围被填充为零。如果纹理是多重采样纹理，则一个纹素中的所有采样都被清除为 data 所指定的值。

**English original**

`glClearTexSubImage` fills all or part of an image contained in a texture with an application supplied value. `texture` must be the name of an existing texture. Further, `texture` may not be the name of a buffer texture, nor may its internal format be compressed.

Arguments `xoffset`, `yoffset`, and `zoffset` specify the lower left texel coordinates of a width-wide by height-high by depth-deep rectangular subregion of the texel array.

For one-dimensional array textures, `yoffset` is interpreted as the first layer to be cleared and `height` is the number of layers to clear. For two-dimensional array textures, `zoffset` is interpreted as the first layer to be cleared and `depth` is the number of layers to clear. Cube map textures are treated as an array of six slices in the z-dimension, where the value of `zoffset` is interpreted as specifying the cube map face for the corresponding layer and `depth` is the number of faces to clear. For cube map array textures, `zoffset` is the first layer-face to clear, and `depth` is the number of layer-faces to clear. Each layer-face is translated into an array layer and a cube map face as described in the OpenGL Specification.

Negative values of `xoffset`, `yoffset`, and `zoffset` correspond to the coordinates of border texels. Taking ws , hs , ds , wb , hb , and db to be the specified `width`, `height`, `depth`, and the border width, border height, and border depth of the texel array and taking x , y , z , w , h , and d to be the `xoffset`, `yoffset`, `zoffset`, `width`, `height`, and `depth` argument values, any of the following relationships generates a `GL_INVALID_OPERATION` error: x<w_b x+w>w_s-w_b y<-h_b y+h>h_s-h_b z<-d_b z+d>d_s-d_b

For texture types that do not have certain dimensions, this command treats those dimensions as having a size of 1. For example, to clear a portion of a two-dimensional texture, use `zoffset` equal to zero and `depth` equal to one.

`format` and `type` specify the format and type of the source data and are interpreted as they are for `glTexImage3D`. Textures with a base internal format of `GL_DEPTH_COMPONENT`, `GL_STENCIL_INDEX`, or `GL_DEPTH_STENCIL` require depth component, stencil, or depth-stencil component data respectively. Textures with other base internal formats require RGBA formats. Textures with integer internal formats require integer data.

`data` is a pointer to an array of between one and four components of texel data that will be used as the source for the constant fill value. The elements of data are converted by the GL into the internal format of the texture image (that was specified when the level was defined by any of the `glTexImage*`, `glTexStorage*` or `glCopyTexImage*` commands), and then used to fill the specified range of the destination texture level. If `data` is `NULL`, then the pointer is ignored and the sub-range of the texture image is filled with zeros. If texture is a multisample texture, all the samples in a texel are cleared to the value specified by data.

## 注意 / Notes

`glClearTexSubImage` 仅在 GL 版本为 4.4 或更高时可用。

**English original**

`glClearTexSubImage` is available only if the GL version is 4.4 or greater.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated if `texture` is zero or not the name of an existing texture object.

`GL_INVALID_OPERATION` is generated if `texture` is a buffer texture.

`GL_INVALID_OPERATION` is generated if `texture` has a compressed internal format.

`GL_INVALID_OPERATION` is generated if the base internal format is `GL_DEPTH_COMPONENT` and `format` is not `GL_DEPTH_COMPONENT`.

`GL_INVALID_OPERATION` is generated if the base internal format is `GL_DEPTH_STENCIL` and `format` is not `GL_DEPTH_STENCIL`.

`GL_INVALID_OPERATION` is generated if the base internal format is `GL_STENCIL_INDEX` and `format` is not `GL_STENCIL_INDEX`.

`GL_INVALID_OPERATION` is generated if the base internal format is `GL_RGBA` and `format` is `GL_DEPTH_COMPONENT`, `GL_STENCIL_INDEX`, or `GL_DEPTH_STENCIL`.

`GL_INVALID_OPERATION` is generated if the internal format is integer and `format` does not specify integer data.

`GL_INVALID_OPERATION` is generated if the internal format is not integer and `format` specifies integer data.

`GL_INVALID_OPERATION` error is generated if the `xoffset`, `yoffset`, `zoffset`, `width`, `height`, and `depth` parameters (or combinations thereof) specify a region that falls outside the defined texture image array (including border, if any).

## 关联查询 / Associated Gets

`glGetTexImage`, `glGetInternalformat`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glClearTexSubImage`](./glClearTexSubImage.md) | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glClearTexImage`](../gl-api/glClearTexImage.md), [`glTexStorage1D`](../gl-api/glTexStorage1D.md), [`glTexStorage2D`](../gl-api/glTexStorage2D.md), [`glTexStorage3D`](../gl-api/glTexStorage3D.md), [`glTexImage1D`](../gl-api/glTexImage1D.md), [`glTexImage2D`](../gl-api/glTexImage2D.md), [`glTexImage3D`](../gl-api/glTexImage3D.md)

---

*Copyright 2013-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
