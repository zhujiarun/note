# glBindImageTexture

> **用途 / Purpose**
>
> **中文**：
> 把纹理的某个层级绑定到图像单元
>
> **EN**：
> bind a level of a texture to an image unit

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glBindImageTexture.xml`)

## 声明 / C Specification

```c
void glBindImageTexture(GLuint unit, GLuint texture, GLint level, GLboolean layered, GLint layer, GLenum access, GLenum format);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `unit` | `GLuint` | Specifies the index of the image unit to which to bind the texture |
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the name of the texture to bind to the image unit. |
| `level` | `GLint` | Specifies the level of the texture that is to be bound. |
| `layered` | `GLboolean` | Specifies whether a layered texture binding is to be established. |
| `layer` | `GLint` | If `layered` is `GL_FALSE`, specifies the layer of `texture` to be bound to the image unit. Ignored otherwise. |
| `access` | `GLenum` | Specifies a token indicating the type of access that will be performed on the image. |
| `format` | `GLenum` | Specifies the format that the elements of the image will be treated as for the purposes of formatted stores. |

## 说明 / Description

`glBindImageTexture` 把纹理的单个层级绑定到一个图像单元，以便从着色器中对其进行读写。`unit` 指定要绑定该纹理层级的图像单元的基于零的索引。`texture` 指定要绑定到图像单元的现有纹理对象的名称。如果 `texture` 为零，则对图像单元的已有绑定被解除。`level` 指定要绑定到图像单元的纹理层级。

如果 `texture` 是一维、二维或三维数组纹理、立方体贴图或立方体贴图数组纹理，或者二维多重采样数组纹理的名称，那么既可以把整个数组绑定到图像单元，也可以只把数组的单个层绑定到图像单元。在这种情况下，如果 `layered` 是 `GL_TRUE`，则整个数组被附加到图像单元，`layer` 被忽略。但如果 `layered` 是 `GL_FALSE`，则 `layer` 指定要附加到图像单元的数组层。

`access` 指定着色器所要执行的访问类型，可以设为 `GL_READ_ONLY`、`GL_WRITE_ONLY` 或 `GL_READ_WRITE`，分别表示只读、只写或读写访问。违反 `access` 中所指定的访问类型（例如，着色器写入一个 `access` 设为 `GL_READ_ONLY` 的绑定图像）将导致未定义的结果，可能包括程序终止。

`format` 指定从着色器对图像执行格式化存储时所使用的格式。`format` 必须与纹理的内部格式兼容，并且必须是下表所列格式之一。

内部图像格式 **图像单元格式** **格式限定符** `GL_RGBA32F` rgba32f `GL_RGBA16F` rgba16f `GL_RG32F` rg32f `GL_RG16F` rg16f `GL_R11F_G11F_B10F` r11f_g11f_b10f `GL_R32F` r32f `GL_R16F` r16f `GL_RGBA32UI` rgba32ui `GL_RGBA16UI` rgba16ui `GL_RGB10_A2UI` rgb10_a2ui `GL_RGBA8UI` rgba8ui `GL_RG32UI` rg32ui `GL_RG16UI` rg16ui `GL_RG8UI` rg8ui `GL_R32UI` r32ui `GL_R16UI` r16ui `GL_R8UI` r8ui `GL_RGBA32I` rgba32i `GL_RGBA16I` rgba16i `GL_RGBA8I` rgba8i `GL_RG32I` rg32i `GL_RG16I` rg16i `GL_RG8I` rg8i `GL_R32I` r32i `GL_R16I` r16i `GL_R8I` r8i `GL_RGBA16` rgba16 `GL_RGB10_A2` rgb10_a2 `GL_RGBA8` rgba8 `GL_RG16` rg16 `GL_RG8` rg8 `GL_R16` r16 `GL_R8` r8 `GL_RGBA16_SNORM` rgba16_snorm `GL_RGBA8_SNORM` rgba8_snorm `GL_RG16_SNORM` rg16_snorm `GL_RG8_SNORM` rg8_snorm `GL_R16_SNORM` r16_snorm `GL_R8_SNORM` r8_snorm

当纹理被绑定到图像单元时，图像单元的 `format` 参数不必与纹理内部格式完全一致，只要这些格式按 OpenGL 规范中的定义被视为兼容即可。用于给定纹理的匹配准则，可以通过调用 `glGetTexParameter` 并把 `value` 设为 `GL_IMAGE_FORMAT_COMPATIBILITY_TYPE` 来确定，其返回值 `GL_IMAGE_FORMAT_COMPATIBILITY_BY_SIZE` 和 `GL_IMAGE_FORMAT_COMPATIBILITY_BY_CLASS` 分别指定按大小和按类别进行匹配。

**English original**

`glBindImageTexture` binds a single level of a texture to an image unit for the purpose of reading and writing it from shaders. `unit` specifies the zero-based index of the image unit to which to bind the texture level. `texture` specifies the name of an existing texture object to bind to the image unit. If `texture` is zero, then any existing binding to the image unit is broken. `level` specifies the level of the texture to bind to the image unit.

If `texture` is the name of a one-, two-, or three-dimensional array texture, a cube map or cube map array texture, or a two-dimensional multisample array texture, then it is possible to bind either the entire array, or only a single layer of the array to the image unit. In such cases, if `layered` is `GL_TRUE`, the entire array is attached to the image unit and `layer` is ignored. However, if `layered` is `GL_FALSE` then `layer` specifies the layer of the array to attach to the image unit.

`access` specifies the access types to be performed by shaders and may be set to `GL_READ_ONLY`, `GL_WRITE_ONLY`, or `GL_READ_WRITE` to indicate read-only, write-only or read-write access, respectively. Violation of the access type specified in `access` (for example, if a shader writes to an image bound with `access` set to `GL_READ_ONLY`) will lead to undefined results, possibly including program termination.

`format` specifies the format that is to be used when performing formatted stores into the image from shaders. `format` must be compatible with the texture's internal format and must be one of the formats listed in the following table.

Internal Image Formats **Image Unit Format** **Format Qualifier** `GL_RGBA32F` rgba32f `GL_RGBA16F` rgba16f `GL_RG32F` rg32f `GL_RG16F` rg16f `GL_R11F_G11F_B10F` r11f_g11f_b10f `GL_R32F` r32f `GL_R16F` r16f `GL_RGBA32UI` rgba32ui `GL_RGBA16UI` rgba16ui `GL_RGB10_A2UI` rgb10_a2ui `GL_RGBA8UI` rgba8ui `GL_RG32UI` rg32ui `GL_RG16UI` rg16ui `GL_RG8UI` rg8ui `GL_R32UI` r32ui `GL_R16UI` r16ui `GL_R8UI` r8ui `GL_RGBA32I` rgba32i `GL_RGBA16I` rgba16i `GL_RGBA8I` rgba8i `GL_RG32I` rg32i `GL_RG16I` rg16i `GL_RG8I` rg8i `GL_R32I` r32i `GL_R16I` r16i `GL_R8I` r8i `GL_RGBA16` rgba16 `GL_RGB10_A2` rgb10_a2 `GL_RGBA8` rgba8 `GL_RG16` rg16 `GL_RG8` rg8 `GL_R16` r16 `GL_R8` r8 `GL_RGBA16_SNORM` rgba16_snorm `GL_RGBA8_SNORM` rgba8_snorm `GL_RG16_SNORM` rg16_snorm `GL_RG8_SNORM` rg8_snorm `GL_R16_SNORM` r16_snorm `GL_R8_SNORM` r8_snorm

When a texture is bound to an image unit, the `format` parameter for the image unit need not exactly match the texture internal format as long as the formats are considered compatible as defined in the OpenGL Specification. The matching criterion used for a given texture may be determined by calling `glGetTexParameter` with `value` set to `GL_IMAGE_FORMAT_COMPATIBILITY_TYPE`, with return values of `GL_IMAGE_FORMAT_COMPATIBILITY_BY_SIZE` and `GL_IMAGE_FORMAT_COMPATIBILITY_BY_CLASS`, specifying matches by size and class, respectively.

## 注意 / Notes

`glBindImageTexture` 仅在 GL 版本为 4.2 或更高时才可用。

**English original**

The `glBindImageTexture` is available only if the GL version is 4.2 or greater.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `unit` greater than or equal to the value of `GL_MAX_IMAGE_UNITS`.

`GL_INVALID_VALUE` is generated if `texture` is not the name of an existing texture object.

`GL_INVALID_VALUE` is generated if `level` or `layer` is less than zero.

`GL_INVALID_ENUM` is generated if `access` or `format` is not one of the supported tokens.

## 关联查询 / Associated Gets

`glGet` with argument `GL_IMAGE_BINDING_NAME`.

`glGet` with argument `GL_IMAGE_BINDING_LEVEL`.

`glGet` with argument `GL_IMAGE_BINDING_LAYERED`.

`glGet` with argument `GL_IMAGE_BINDING_LAYER`.

`glGet` with argument `GL_IMAGE_BINDING_ACCESS`.

`glGet` with argument `GL_IMAGE_BINDING_FORMAT`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glBindImageTexture`](./glBindImageTexture.md) | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenTextures`](../gl-api/glGenTextures.md), [`glTexImage1D`](../gl-api/glTexImage1D.md), [`glTexImage2D`](../gl-api/glTexImage2D.md), [`glTexImage3D`](../gl-api/glTexImage3D.md), [`glTexStorage1D`](../gl-api/glTexStorage1D.md), [`glTexStorage2D`](../gl-api/glTexStorage2D.md), [`glTexStorage3D`](../gl-api/glTexStorage3D.md), [`glBindTexture`](../gl-api/glBindTexture.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
