# glTextureView

> **用途 / Purpose**
>
> **中文**：
> 将一个纹理初始化为另一个纹理数据存储的别名
>
> **EN**：
> initialize a texture as a data alias of another texture's data store

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glTextureView.xml`)

## 声明 / C Specification

```c
void glTextureView(GLuint texture, GLenum target, GLuint origtexture, GLenum internalformat, GLuint minlevel, GLuint numlevels, GLuint minlayer, GLuint numlayers);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the texture object to be initialized as a view. |
| `target` | `GLenum` | Specifies the target to be used for the newly initialized texture. |
| `origtexture` | `GLuint` | Specifies the name of a texture object of which to make a view. |
| `internalformat` | `GLenum` | Specifies the internal format for the newly created view. |
| `minlevel` | `GLuint` | Specifies lowest level of detail of the view. |
| `numlevels` | `GLuint` | Specifies the number of levels of detail to include in the view. |
| `minlayer` | `GLuint` | Specifies the index of the first layer to include in the view. |
| `numlayers` | `GLuint` | Specifies the number of layers to include in the view. |

## 说明 / Description

`glTextureView` 将一个纹理对象初始化为另一个纹理对象的别名（即视图），使被初始化的纹理与父纹理共享父纹理数据存储的一部分或全部。`texture` 指定一个先前由成功的 `glGenTextures` 调用保留、但尚未绑定或指定目标的名称。`target` 指定新初始化纹理的目标，并且必须与下表中给出的、由 `origtexture` 指定的父纹理目标相兼容：

| 原有目标 | 兼容的新目标 |
|---|---|
| `GL_TEXTURE_1D` | `GL_TEXTURE_1D`, `GL_TEXTURE_1D_ARRAY` |
| `GL_TEXTURE_2D` | `GL_TEXTURE_2D`, `GL_TEXTURE_2D_ARRAY` |
| `GL_TEXTURE_3D` | `GL_TEXTURE_3D` |
| `GL_TEXTURE_CUBE_MAP` | `GL_TEXTURE_CUBE_MAP`, `GL_TEXTURE_2D`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_CUBE_MAP_ARRAY` |
| `GL_TEXTURE_RECTANGLE` | `GL_TEXTURE_RECTANGLE` |
| `GL_TEXTURE_BUFFER` | 无 |
| `GL_TEXTURE_1D_ARRAY` | `GL_TEXTURE_1D`, `GL_TEXTURE_1D_ARRAY` |
| `GL_TEXTURE_2D_ARRAY` | `GL_TEXTURE_2D`, `GL_TEXTURE_2D_ARRAY` |
| `GL_TEXTURE_CUBE_MAP_ARRAY` | `GL_TEXTURE_CUBE_MAP`, `GL_TEXTURE_2D`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_CUBE_MAP_ARRAY` |
| `GL_TEXTURE_2D_MULTISAMPLE` | `GL_TEXTURE_2D_MULTISAMPLE`, `GL_TEXTURE_MULTISAMPLE_ARRAY` |
| `GL_TEXTURE_2D_MULTISAMPLE_ARRAY` | `GL_TEXTURE_2D_MULTISAMPLE`, `GL_TEXTURE_MULTISAMPLE_ARRAY` |

`origtexture` 的 `GL_TEXTURE_IMMUTABLE_FORMAT` 值必须为 `GL_TRUE`。初始化之后，`texture` 继承父纹理 `origtexture` 的数据存储，并可作为目标为 `target` 的普通纹理对象使用。共享存储中的数据按 `internalformat` 指定的新内部格式重新解释。`internalformat` 必须与下表中规定的父纹理内部格式相兼容：

| 类别 | 内部格式 |
|---|---|
| 128 位 | `GL_RGBA32F`, `GL_RGBA32UI`, `GL_RGBA32I` |
| 96 位 | `GL_RGB32F`, `GL_RGB32UI`, `GL_RGB32I` |
| 64 位 | `GL_RGBA16F`, `GL_RG32F`, `GL_RGBA16UI`, `GL_RG32UI`, `GL_RGBA16I`, `GL_RG32I`, `GL_RGBA16`, `GL_RGBA16_SNORM` |
| 48 位 | `GL_RGB16`, `GL_RGB16_SNORM`, `GL_RGB16F`, `GL_RGB16UI`, `GL_RGB16I` |
| 32 位 | `GL_RG16F`, `GL_R11F_G11F_B10F`, `GL_R32F`, `GL_RGB10_A2UI`, `GL_RGBA8UI`, `GL_RG16UI`, `GL_R32UI`, `GL_RGBA8I`, `GL_RG16I`, `GL_R32I`, `GL_RGB10_A2`, `GL_RGBA8`, `GL_RG16`, `GL_RGBA8_SNORM`, `GL_RG16_SNORM`, `GL_SRGB8_ALPHA8`, `GL_RGB9_E5` |
| 24 位 | `GL_RGB8`, `GL_RGB8_SNORM`, `GL_SRGB8`, `GL_RGB8UI`, `GL_RGB8I` |
| 16 位 | `GL_R16F`, `GL_RG8UI`, `GL_R16UI`, `GL_RG8I`, `GL_R16I`, `GL_RG8`, `GL_R16`, `GL_RG8_SNORM`, `GL_R16_SNORM` |
| 8 位 | `GL_R8UI`, `GL_R8I`, `GL_R8`, `GL_R8_SNORM` |
| `GL_RGTC1_RED` | `GL_COMPRESSED_RED_RGTC1`, `GL_COMPRESSED_SIGNED_RED_RGTC1` |
| `GL_RGTC2_RG` | `GL_COMPRESSED_RG_RGTC2`, `GL_COMPRESSED_SIGNED_RG_RGTC2` |
| `GL_BPTC_UNORM` | `GL_COMPRESSED_RGBA_BPTC_UNORM`, `GL_COMPRESSED_SRGB_ALPHA_BPTC_UNORM` |
| `GL_BPTC_FLOAT` | `GL_COMPRESSED_RGB_BPTC_SIGNED_FLOAT`, `GL_COMPRESSED_RGB_BPTC_UNSIGNED_FLOAT` |

如果原有纹理是数组纹理或具有多个 mipmap 细节级，则参数 `minlayer`、`numlayers`、`minlevel` 和 `numlevels` 控制其中哪些切片和细节级被视为该纹理的一部分。`minlevel` 和 `minlayer` 参数相对于原有纹理的视图而言。如果 `numlayers` 或 `numlevels` 超出了原有纹理的范围，则它们会被限制为原有纹理的最大范围。

如果新纹理的目标是 `GL_TEXTURE_CUBE_MAP`，则限制后的 `numlayers` 必须等于 6。如果新纹理的目标是 `GL_TEXTURE_CUBE_MAP_ARRAY`，则 `numlayers` 计数的是层-面而非层，且限制后的 `numlayers` 必须是 6 的倍数。如果新纹理的目标是 `GL_TEXTURE_CUBE_MAP` 或 `GL_TEXTURE_CUBE_MAP_ARRAY`，则原有纹理各细节级的宽度和高度必须相等。

当原有纹理的目标是 `GL_TEXTURE_CUBE_MAP` 时，层参数的解释顺序与将其视为含 6 个层-面的 `GL_TEXTURE_CUBE_MAP_ARRAY` 时相同。

如果 `target` 是 `GL_TEXTURE_1D`、`GL_TEXTURE_2D`、`GL_TEXTURE_3D`、`GL_TEXTURE_RECTANGLE` 或 `GL_TEXTURE_2D_MULTISAMPLE`，则 `numlayers` 必须等于 1。

原有纹理的各维度必须小于或等于新目标所支持的最大维度。例如，如果原有纹理的目标是 `GL_TEXTURE_2D_ARRAY` 且其宽度大于 `GL_MAX_CUBE_MAP_TEXTURE_SIZE`，则调用 `glTextureView` 创建 `GL_TEXTURE_CUBE_MAP` 视图时将产生错误。

带有 `level` 或 `layer` 参数的纹理命令（例如 `glTexSubImage2D`）会将该参数解释为相对于该纹理的视图而言。即，通过 `glTexSubImage2D` 更新的数据存储的 mipmap 细节级将是 `level` 与 `GL_TEXTURE_VIEW_MIN_LEVEL` 值之和。

**English original**

`glTextureView` initializes a texture object as an alias, or view of another texture object, sharing some or all of the parent texture's data store with the initialized texture. `texture` specifies a name previously reserved by a successful call to `glGenTextures` but that has not yet been bound or given a target. `target` specifies the target for the newly initialized texture and must be compatible with the target of the parent texture, given in `origtexture` as specified in the following table:

| Original Target | Compatible New Targets |
|---|---|
| `GL_TEXTURE_1D` | `GL_TEXTURE_1D`, `GL_TEXTURE_1D_ARRAY` |
| `GL_TEXTURE_2D` | `GL_TEXTURE_2D`, `GL_TEXTURE_2D_ARRAY` |
| `GL_TEXTURE_3D` | `GL_TEXTURE_3D` |
| `GL_TEXTURE_CUBE_MAP` | `GL_TEXTURE_CUBE_MAP`, `GL_TEXTURE_2D`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_CUBE_MAP_ARRAY` |
| `GL_TEXTURE_RECTANGLE` | `GL_TEXTURE_RECTANGLE` |
| `GL_TEXTURE_BUFFER` | none |
| `GL_TEXTURE_1D_ARRAY` | `GL_TEXTURE_1D`, `GL_TEXTURE_1D_ARRAY` |
| `GL_TEXTURE_2D_ARRAY` | `GL_TEXTURE_2D`, `GL_TEXTURE_2D_ARRAY` |
| `GL_TEXTURE_CUBE_MAP_ARRAY` | `GL_TEXTURE_CUBE_MAP`, `GL_TEXTURE_2D`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_CUBE_MAP_ARRAY` |
| `GL_TEXTURE_2D_MULTISAMPLE` | `GL_TEXTURE_2D_MULTISAMPLE`, `GL_TEXTURE_MULTISAMPLE_ARRAY` |
| `GL_TEXTURE_2D_MULTISAMPLE_ARRAY` | `GL_TEXTURE_2D_MULTISAMPLE`, `GL_TEXTURE_MULTISAMPLE_ARRAY` |

The value of `GL_TEXTURE_IMMUTABLE_FORMAT` for `origtexture` must be `GL_TRUE`. After initialization, `texture` inherits the data store of the parent texture, `origtexture` and is usable as a normal texture object with target `target`. Data in the shared store is reinterpreted with the new internal format specified by `internalformat`. `internalformat` must be compatible with the internal format of the parent texture as specified in the following table:

| Class | Internal Formats |
|---|---|
| 128-bit | `GL_RGBA32F`, `GL_RGBA32UI`, `GL_RGBA32I` |
| 96-bit | `GL_RGB32F`, `GL_RGB32UI`, `GL_RGB32I` |
| 64-bit | `GL_RGBA16F`, `GL_RG32F`, `GL_RGBA16UI`, `GL_RG32UI`, `GL_RGBA16I`, `GL_RG32I`, `GL_RGBA16`, `GL_RGBA16_SNORM` |
| 48-bit | `GL_RGB16`, `GL_RGB16_SNORM`, `GL_RGB16F`, `GL_RGB16UI`, `GL_RGB16I` |
| 32-bit | `GL_RG16F`, `GL_R11F_G11F_B10F`, `GL_R32F`, `GL_RGB10_A2UI`, `GL_RGBA8UI`, `GL_RG16UI`, `GL_R32UI`, `GL_RGBA8I`, `GL_RG16I`, `GL_R32I`, `GL_RGB10_A2`, `GL_RGBA8`, `GL_RG16`, `GL_RGBA8_SNORM`, `GL_RG16_SNORM`, `GL_SRGB8_ALPHA8`, `GL_RGB9_E5` |
| 24-bit | `GL_RGB8`, `GL_RGB8_SNORM`, `GL_SRGB8`, `GL_RGB8UI`, `GL_RGB8I` |
| 16-bit | `GL_R16F`, `GL_RG8UI`, `GL_R16UI`, `GL_RG8I`, `GL_R16I`, `GL_RG8`, `GL_R16`, `GL_RG8_SNORM`, `GL_R16_SNORM` |
| 8-bit | `GL_R8UI`, `GL_R8I`, `GL_R8`, `GL_R8_SNORM` |
| `GL_RGTC1_RED` | `GL_COMPRESSED_RED_RGTC1`, `GL_COMPRESSED_SIGNED_RED_RGTC1` |
| `GL_RGTC2_RG` | `GL_COMPRESSED_RG_RGTC2`, `GL_COMPRESSED_SIGNED_RG_RGTC2` |
| `GL_BPTC_UNORM` | `GL_COMPRESSED_RGBA_BPTC_UNORM`, `GL_COMPRESSED_SRGB_ALPHA_BPTC_UNORM` |
| `GL_BPTC_FLOAT` | `GL_COMPRESSED_RGB_BPTC_SIGNED_FLOAT`, `GL_COMPRESSED_RGB_BPTC_UNSIGNED_FLOAT` |

If the original texture is an array or has multiple mipmap levels, the parameters `minlayer`, `numlayers`, `minlevel`, and `numlevels` control which of those slices and levels are considered part of the texture. The `minlevel` and `minlayer` parameters are relative to the view of the original texture. If `numlayers` or `numlevels` extend beyond the original texture, they are clamped to the max extent of the original texture.

If the new texture's target is `GL_TEXTURE_CUBE_MAP`, the clamped `numlayers` must be equal to 6. If the new texture's target is `GL_TEXTURE_CUBE_MAP_ARRAY`, then `numlayers` counts layer-faces rather than layers, and the clamped `numlayers` must be a multiple of 6. If the new texture's target is `GL_TEXTURE_CUBE_MAP` or `GL_TEXTURE_CUBE_MAP_ARRAY`, the width and height of the original texture's levels must be equal.

When the original texture's target is `GL_TEXTURE_CUBE_MAP`, the layer parameters are interpreted in the same order as if it were a `GL_TEXTURE_CUBE_MAP_ARRAY` with 6 layer-faces.

If `target` is `GL_TEXTURE_1D`, `GL_TEXTURE_2D`, `GL_TEXTURE_3D`, `GL_TEXTURE_RECTANGLE`, or `GL_TEXTURE_2D_MULTISAMPLE`, `numlayers` must equal 1.

The dimensions of the original texture must be less than or equal to the maximum supported dimensions of the new target. For example, if the original texture has a `GL_TEXTURE_2D_ARRAY` target and its width is greater than `GL_MAX_CUBE_MAP_TEXTURE_SIZE`, an error will be generated if `glTextureView` is called to create a `GL_TEXTURE_CUBE_MAP` view.

Texture commands that take a `level` or `layer` parameter, such as `glTexSubImage2D`, interpret that parameter to be relative to the view of the texture. i.e. the mipmap level of the data store that would be updated via `glTexSubImage2D` would be the sum of `level` and the value of `GL_TEXTURE_VIEW_MIN_LEVEL`.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `minlayer` or `minlevel` are larger than the greatest layer or level of `origtexture`.

`GL_INVALID_OPERATION` is generated if `target` is not compatible with the target of `origtexture`.

`GL_INVALID_OPERATION` is generated if the dimensions of `origtexture` are greater than the maximum supported dimensions for `target`.

`GL_INVALID_OPERATION` is generated if `internalformat` is not compatible with the internal format of `origtexture`.

`GL_INVALID_OPERATION` is generated if `texture` has already been bound or otherwise given a target.

`GL_INVALID_OPERATION` is generated if the value of `GL_TEXTURE_IMMUTABLE_FORMAT` for `origtexture` is not `GL_TRUE`.

`GL_INVALID_OPERATION` is generated if `origtexture` is not the name of an existing texture object.

`GL_INVALID_VALUE` is generaged if `target` is `GL_TEXTURE_CUBE_MAP` and `numlayers` is not 6, or if `target` is `GL_TEXTURE_CUBE_MAP_ARRAY` and `numlayers` is not an integer multiple of 6.

`GL_INVALID_VALUE` is generated if `target` is `GL_TEXTURE_1D`, `GL_TEXTURE_2D`, `GL_TEXTURE_3D`, `GL_TEXTURE_RECTANGLE`, or `GL_TEXTURE_2D_MULTISAMPLE` and `numlayers` does not equal 1.

`GL_INVALID_VALUE` is generated if `texture` zero or is not the name of a texture previously returned from a successful call to `glGenTextures`.

## 关联查询 / Associated Gets

`glTexParameter` with arguments `GL_TEXTURE_VIEW_MIN_LEVEL`, `GL_TEXTURE_VIEW_NUM_LEVELS`, `GL_TEXTURE_VIEW_MIN_LAYER`, `GL_TEXTURE_VIEW_NUM_LAYERS`, or `GL_TEXTURE_IMMUTABLE_LEVELS`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glTextureView`](./glTextureView.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glTexStorage1D`](../gl-api/glTexStorage1D.md), [`glTexStorage2D`](../gl-api/glTexStorage2D.md), [`glTexStorage3D`](../gl-api/glTexStorage3D.md), [`glGetTexParameter`](../gl-api/glGetTexParameter.md).

---

*Copyright 2013-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
