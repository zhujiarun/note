# glClearTexImage

> **用途 / Purpose**
>
> **中文**：
> 用常量值填充整幅纹理图像
>
> **EN**：
> fills all a texture image with a constant value

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glClearTexImage.xml`)

## 声明 / C Specification

```c
void glClearTexImage(GLuint texture, GLint level, GLenum format, GLenum type, const void * data);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | The name of an existing texture object containing the image to be cleared. |
| `level` | `GLint` | The level of `texture` containing the region to be cleared. |
| `format` | `GLenum` | The format of the data whose address in memory is given by `data`. |
| `type` | `GLenum` | The type of the data whose address in memory is given by `data`. |
| `data` | `const void *` | The address in memory of the data to be used to clear the specified region. |

## 说明 / Description

`glClearTexImage` 用应用提供的值填充纹理中包含的所有图像。`texture` 必须是已存在纹理的名称。此外，`texture` 不能是缓冲纹理的名称，其内部格式也不能是压缩格式。

`format` 和 `type` 指定源数据的格式和类型，其解释方式与 `glTexImage3D` 中相同。基本内部格式为 `GL_DEPTH_COMPONENT`、`GL_STENCIL_INDEX` 或 `GL_DEPTH_STENCIL` 的纹理分别要求深度分量、模板或深度-模板分量数据。基本内部格式为其他值的纹理要求 RGBA 格式。具有整数内部格式的纹理要求整数数据。

`data` 是指向包含一到四个纹素分量数据的数组的指针，该数据将作为常量填充值的来源。data 的各个元素由 GL 转换为纹理图像的内部格式（该格式是在由 `glTexImage*`、`glTexStorage*` 或 `glCopyTexImage*` 命令定义该级别时指定的），然后用于填充目标纹理级别的指定范围。如果 `data` 为 `NULL`，则该指针被忽略，纹理图像的该子范围被填充为零。如果 texture 是多重采样纹理，则纹素中的所有采样都被清除为 data 指定的值。

**English original**

`glClearTexImage` fills all an image contained in a texture with an application supplied value. `texture` must be the name of an existing texture. Further, `texture` may not be the name of a buffer texture, nor may its internal format be compressed.

`format` and `type` specify the format and type of the source data and are interpreted as they are for `glTexImage3D`. Textures with a base internal format of `GL_DEPTH_COMPONENT`, `GL_STENCIL_INDEX`, or `GL_DEPTH_STENCIL` require depth component, stencil, or depth-stencil component data respectively. Textures with other base internal formats require RGBA formats. Textures with integer internal formats require integer data.

`data` is a pointer to an array of between one and four components of texel data that will be used as the source for the constant fill value. The elements of data are converted by the GL into the internal format of the texture image (that was specified when the level was defined by any of the `glTexImage*`, `glTexStorage*` or `glCopyTexImage*` commands), and then used to fill the specified range of the destination texture level. If `data` is `NULL`, then the pointer is ignored and the sub-range of the texture image is filled with zeros. If texture is a multisample texture, all the samples in a texel are cleared to the value specified by data.

## 注意 / Notes

`glClearTexImage` 仅在 GL 版本为 4.4 或更高时可用。

**English original**

`glClearTexImage` is available only if the GL version is 4.4 or greater.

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

`GL_INVALID_OPERATION` is generated if the image array identified by `level` has not previously been defined by a call to `glTexImage*` or `glTexStorage*`.

## 关联查询 / Associated Gets

`glGetTexImage`, `glGetInternalformat`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glClearTexImage`](./glClearTexImage.md) | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glClearTexSubImage`](../gl-api/glClearTexSubImage.md), [`glTexStorage1D`](../gl-api/glTexStorage1D.md), [`glTexStorage2D`](../gl-api/glTexStorage2D.md), [`glTexStorage3D`](../gl-api/glTexStorage3D.md), [`glTexImage1D`](../gl-api/glTexImage1D.md), [`glTexImage2D`](../gl-api/glTexImage2D.md), [`glTexImage3D`](../gl-api/glTexImage3D.md)

---

*Copyright 2013-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
