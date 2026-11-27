# glGetTexLevelParameter

> **用途 / Purpose**
>
> **中文**：
> 返回特定明细级别的纹理参数值
>
> **EN**：
> return texture parameter values for a specific level of detail

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetTexLevelParameter.xml`)

## 声明 / C Specification

```c
void glGetTexLevelParameterfv(GLenum target, GLint level, GLenum pname, GLfloat * params);
```

```c
void glGetTexLevelParameteriv(GLenum target, GLint level, GLenum pname, GLint * params);
```

```c
void glGetTextureLevelParameterfv(GLuint texture, GLint level, GLenum pname, GLfloat *params);
```

```c
void glGetTextureLevelParameteriv(GLuint texture, GLint level, GLenum pname, GLint *params);
```

## 参数 / Parameters

### glGetTexLevelParameterfv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the texture is bound for `glGetTexLevelParameterfv` and `glGetTexLevelParameteriv` functions. Must be one of the following values: `GL_TEXTURE_1D`, `GL_TEXTURE_2D`, `GL_TEXTURE_3D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_RECTANGLE`, `GL_TEXTURE_2D_MULTISAMPLE`, `GL_TEXTURE_2D_MULTISAMPLE_ARRAY`, `GL_TEXTURE_CUBE_MAP_POSITIVE_X`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_X`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Y`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_Y`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Z`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_Z`, `GL_PROXY_TEXTURE_1D`, `GL_PROXY_TEXTURE_2D`, `GL_PROXY_TEXTURE_3D`, `GL_PROXY_TEXTURE_1D_ARRAY`, `GL_PROXY_TEXTURE_2D_ARRAY`, `GL_PROXY_TEXTURE_RECTANGLE`, `GL_PROXY_TEXTURE_2D_MULTISAMPLE`, `GL_PROXY_TEXTURE_2D_MULTISAMPLE_ARRAY`, `GL_PROXY_TEXTURE_CUBE_MAP`, or `GL_TEXTURE_BUFFER`. |
| `level` | `GLint` | Specifies the level-of-detail number of the desired image. Level 0 is the base image level. Level n is the nth mipmap reduction image. |
| `pname` | `GLenum` | Specifies the symbolic name of a texture parameter. `GL_TEXTURE_WIDTH`, `GL_TEXTURE_HEIGHT`, `GL_TEXTURE_DEPTH`, `GL_TEXTURE_INTERNAL_FORMAT`, `GL_TEXTURE_RED_SIZE`, `GL_TEXTURE_GREEN_SIZE`, `GL_TEXTURE_BLUE_SIZE`, `GL_TEXTURE_ALPHA_SIZE`, `GL_TEXTURE_DEPTH_SIZE`, `GL_TEXTURE_COMPRESSED`, `GL_TEXTURE_COMPRESSED_IMAGE_SIZE`, and `GL_TEXTURE_BUFFER_OFFSET` are accepted. |
| `params` | `GLfloat *` | Returns the requested data. |

### glGetTexLevelParameteriv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the texture is bound for `glGetTexLevelParameterfv` and `glGetTexLevelParameteriv` functions. Must be one of the following values: `GL_TEXTURE_1D`, `GL_TEXTURE_2D`, `GL_TEXTURE_3D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_RECTANGLE`, `GL_TEXTURE_2D_MULTISAMPLE`, `GL_TEXTURE_2D_MULTISAMPLE_ARRAY`, `GL_TEXTURE_CUBE_MAP_POSITIVE_X`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_X`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Y`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_Y`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Z`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_Z`, `GL_PROXY_TEXTURE_1D`, `GL_PROXY_TEXTURE_2D`, `GL_PROXY_TEXTURE_3D`, `GL_PROXY_TEXTURE_1D_ARRAY`, `GL_PROXY_TEXTURE_2D_ARRAY`, `GL_PROXY_TEXTURE_RECTANGLE`, `GL_PROXY_TEXTURE_2D_MULTISAMPLE`, `GL_PROXY_TEXTURE_2D_MULTISAMPLE_ARRAY`, `GL_PROXY_TEXTURE_CUBE_MAP`, or `GL_TEXTURE_BUFFER`. |
| `level` | `GLint` | Specifies the level-of-detail number of the desired image. Level 0 is the base image level. Level n is the nth mipmap reduction image. |
| `pname` | `GLenum` | Specifies the symbolic name of a texture parameter. `GL_TEXTURE_WIDTH`, `GL_TEXTURE_HEIGHT`, `GL_TEXTURE_DEPTH`, `GL_TEXTURE_INTERNAL_FORMAT`, `GL_TEXTURE_RED_SIZE`, `GL_TEXTURE_GREEN_SIZE`, `GL_TEXTURE_BLUE_SIZE`, `GL_TEXTURE_ALPHA_SIZE`, `GL_TEXTURE_DEPTH_SIZE`, `GL_TEXTURE_COMPRESSED`, `GL_TEXTURE_COMPRESSED_IMAGE_SIZE`, and `GL_TEXTURE_BUFFER_OFFSET` are accepted. |
| `params` | `GLint *` | Returns the requested data. |

### glGetTextureLevelParameterfv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the texture object name for `glGetTextureLevelParameterfv` and `glGetTextureLevelParameteriv` functions. |
| `level` | `GLint` | Specifies the level-of-detail number of the desired image. Level 0 is the base image level. Level n is the nth mipmap reduction image. |
| `pname` | `GLenum` | Specifies the symbolic name of a texture parameter. `GL_TEXTURE_WIDTH`, `GL_TEXTURE_HEIGHT`, `GL_TEXTURE_DEPTH`, `GL_TEXTURE_INTERNAL_FORMAT`, `GL_TEXTURE_RED_SIZE`, `GL_TEXTURE_GREEN_SIZE`, `GL_TEXTURE_BLUE_SIZE`, `GL_TEXTURE_ALPHA_SIZE`, `GL_TEXTURE_DEPTH_SIZE`, `GL_TEXTURE_COMPRESSED`, `GL_TEXTURE_COMPRESSED_IMAGE_SIZE`, and `GL_TEXTURE_BUFFER_OFFSET` are accepted. |
| `*params` | `GLfloat` | — |

### glGetTextureLevelParameteriv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the texture object name for `glGetTextureLevelParameterfv` and `glGetTextureLevelParameteriv` functions. |
| `level` | `GLint` | Specifies the level-of-detail number of the desired image. Level 0 is the base image level. Level n is the nth mipmap reduction image. |
| `pname` | `GLenum` | Specifies the symbolic name of a texture parameter. `GL_TEXTURE_WIDTH`, `GL_TEXTURE_HEIGHT`, `GL_TEXTURE_DEPTH`, `GL_TEXTURE_INTERNAL_FORMAT`, `GL_TEXTURE_RED_SIZE`, `GL_TEXTURE_GREEN_SIZE`, `GL_TEXTURE_BLUE_SIZE`, `GL_TEXTURE_ALPHA_SIZE`, `GL_TEXTURE_DEPTH_SIZE`, `GL_TEXTURE_COMPRESSED`, `GL_TEXTURE_COMPRESSED_IMAGE_SIZE`, and `GL_TEXTURE_BUFFER_OFFSET` are accepted. |
| `*params` | `GLint` | — |

## 说明 / Description

`glGetTexLevelParameterfv`、`glGetTexLevelParameteriv`、`glGetTextureLevelParameterfv` 和 `glGetTextureLevelParameteriv` 在 `params` 中返回由 `level` 指定的某个特定明细级别值的纹理参数值。对于前两个函数，`target` 定义目标纹理，可以是 `GL_TEXTURE_1D`、`GL_TEXTURE_2D`、`GL_TEXTURE_3D`、`GL_PROXY_TEXTURE_1D`、`GL_PROXY_TEXTURE_2D`、`GL_PROXY_TEXTURE_3D`、`GL_TEXTURE_CUBE_MAP_POSITIVE_X`、`GL_TEXTURE_CUBE_MAP_NEGATIVE_X`、`GL_TEXTURE_CUBE_MAP_POSITIVE_Y`、`GL_TEXTURE_CUBE_MAP_NEGATIVE_Y`、`GL_TEXTURE_CUBE_MAP_POSITIVE_Z`、`GL_TEXTURE_CUBE_MAP_NEGATIVE_Z` 或 `GL_PROXY_TEXTURE_CUBE_MAP`。另外两个函数接受一个 `texture` 参数，该参数指定纹理对象的名称。

`GL_MAX_TEXTURE_SIZE` 和 `GL_MAX_3D_TEXTURE_SIZE` 并不真正具有足够描述性。它必须报告能够容纳（带 mipmap 的）最大正方形纹理图像，但细长的纹理或没有 mipmap 的纹理可能很容易就装入纹理内存。代理目标允许用户更准确地查询 GL 是否能够容纳给定配置的纹理。如果无法容纳该纹理，则可用 `glGetTexLevelParameter` 和 `glGetTextureLevelParameter` 查询的纹理状态变量将被设置为 0。如果能够容纳该纹理，则纹理状态值将按照非代理目标下的方式设置。

`pname` 指定要返回其值或多个值的纹理参数。

可接受的参数名称如下：

**GL_TEXTURE_WIDTH** — `params` 返回单个值，即纹理图像的宽度。初始值为 0。

**GL_TEXTURE_HEIGHT** — `params` 返回单个值，即纹理图像的高度。初始值为 0。

**GL_TEXTURE_DEPTH** — `params` 返回单个值，即纹理图像的深度。初始值为 0。

**GL_TEXTURE_INTERNAL_FORMAT** — `params` 返回单个值，即纹理图像的内部格式。

**GL_TEXTURE_RED_TYPE, GL_TEXTURE_GREEN_TYPE, GL_TEXTURE_BLUE_TYPE, GL_TEXTURE_ALPHA_TYPE, GL_TEXTURE_DEPTH_TYPE** — 用于存储该分量的数据类型。可以返回类型 `GL_NONE`、`GL_SIGNED_NORMALIZED`、`GL_UNSIGNED_NORMALIZED`、`GL_FLOAT`、`GL_INT` 和 `GL_UNSIGNED_INT`，分别表示有符号归一化定点、无符号归一化定点、浮点、整数非归一化和无符号整数非归一化分量。

**GL_TEXTURE_RED_SIZE, GL_TEXTURE_GREEN_SIZE, GL_TEXTURE_BLUE_SIZE, GL_TEXTURE_ALPHA_SIZE, GL_TEXTURE_DEPTH_SIZE** — 单个分量的内部存储分辨率。GL 所选择的分辨率将是与用户通过 `glTexImage1D`、`glTexImage2D`、`glTexImage3D`、`glCopyTexImage1D` 和 `glCopyTexImage2D` 的分量参数所请求分辨率的紧密匹配。初始值为 0。

**GL_TEXTURE_COMPRESSED** — `params` 返回单个布尔值，指示纹理图像是否以压缩的内部格式存储。初始值为 `GL_FALSE`。

**GL_TEXTURE_COMPRESSED_IMAGE_SIZE** — `params` 返回单个整数值，即从 `glGetCompressedTexImage` 返回的压缩纹理图像的未签名字节数。

**GL_TEXTURE_BUFFER_OFFSET** — `params` 返回单个整数值，即绑定到缓冲纹理的缓冲区在其数据存储中的偏移量。`glTexBufferRange`。

**GL_TEXTURE_BUFFER_SIZE** — `params` 返回单个整数值，即绑定到缓冲纹理的缓冲区其数据存储中范围的大小。`glTexBufferRange`。

**English original**

`glGetTexLevelParameterfv`, `glGetTexLevelParameteriv`, `glGetTextureLevelParameterfv` and `glGetTextureLevelParameteriv` return in `params` texture parameter values for a specific level-of-detail value, specified as `level`. For the first two functions, `target` defines the target texture, either `GL_TEXTURE_1D`, `GL_TEXTURE_2D`, `GL_TEXTURE_3D`, `GL_PROXY_TEXTURE_1D`, `GL_PROXY_TEXTURE_2D`, `GL_PROXY_TEXTURE_3D`, `GL_TEXTURE_CUBE_MAP_POSITIVE_X`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_X`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Y`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_Y`, `GL_TEXTURE_CUBE_MAP_POSITIVE_Z`, `GL_TEXTURE_CUBE_MAP_NEGATIVE_Z`, or `GL_PROXY_TEXTURE_CUBE_MAP`. The remaining two take a `texture` argument which specifies the name of the texture object.

`GL_MAX_TEXTURE_SIZE`, and `GL_MAX_3D_TEXTURE_SIZE` are not really descriptive enough. It has to report the largest square texture image that can be accommodated with mipmaps but a long skinny texture, or a texture without mipmaps may easily fit in texture memory. The proxy targets allow the user to more accurately query whether the GL can accommodate a texture of a given configuration. If the texture cannot be accommodated, the texture state variables, which may be queried with `glGetTexLevelParameter` and `glGetTextureLevelParameter`, are set to 0. If the texture can be accommodated, the texture state values will be set as they would be set for a non-proxy target.

`pname` specifies the texture parameter whose value or values will be returned.

The accepted parameter names are as follows:

**GL_TEXTURE_WIDTH** — `params` returns a single value, the width of the texture image. The initial value is 0.

**GL_TEXTURE_HEIGHT** — `params` returns a single value, the height of the texture image. The initial value is 0.

**GL_TEXTURE_DEPTH** — `params` returns a single value, the depth of the texture image. The initial value is 0.

**GL_TEXTURE_INTERNAL_FORMAT** — `params` returns a single value, the internal format of the texture image.

**GL_TEXTURE_RED_TYPE, GL_TEXTURE_GREEN_TYPE, GL_TEXTURE_BLUE_TYPE, GL_TEXTURE_ALPHA_TYPE, GL_TEXTURE_DEPTH_TYPE** — The data type used to store the component. The types `GL_NONE`, `GL_SIGNED_NORMALIZED`, `GL_UNSIGNED_NORMALIZED`, `GL_FLOAT`, `GL_INT`, and `GL_UNSIGNED_INT` may be returned to indicate signed normalized fixed-point, unsigned normalized fixed-point, floating-point, integer unnormalized, and unsigned integer unnormalized components, respectively.

**GL_TEXTURE_RED_SIZE, GL_TEXTURE_GREEN_SIZE, GL_TEXTURE_BLUE_SIZE, GL_TEXTURE_ALPHA_SIZE, GL_TEXTURE_DEPTH_SIZE** — The internal storage resolution of an individual component. The resolution chosen by the GL will be a close match for the resolution requested by the user with the component argument of `glTexImage1D`, `glTexImage2D`, `glTexImage3D`, `glCopyTexImage1D`, and `glCopyTexImage2D`. The initial value is 0.

**GL_TEXTURE_COMPRESSED** — `params` returns a single boolean value indicating if the texture image is stored in a compressed internal format. The initiali value is `GL_FALSE`.

**GL_TEXTURE_COMPRESSED_IMAGE_SIZE** — `params` returns a single integer value, the number of unsigned bytes of the compressed texture image that would be returned from `glGetCompressedTexImage`.

**GL_TEXTURE_BUFFER_OFFSET** — `params` returns a single integer value, the offset into the data store of the buffer bound to a buffer texture. `glTexBufferRange`.

**GL_TEXTURE_BUFFER_SIZE** — `params` returns a single integer value, the size of the range of a data store of the buffer bound to a buffer texture. `glTexBufferRange`.

## 注意 / Notes

如果产生错误，`params` 的内容不会发生任何改变。

`glGetTexLevelParameter` 返回活动纹理单元的纹理级别参数。

`GL_TEXTURE_BUFFER_OFFSET` 和 `GL_TEXTURE_BUFFER_SIZE` 仅在 GL 版本为 4.3 或更高时可用。

**English original**

If an error is generated, no change is made to the contents of `params`.

`glGetTexLevelParameter` returns the texture level parameters for the active texture unit.

`GL_TEXTURE_BUFFER_OFFSET` and `GL_TEXTURE_BUFFER_SIZE` are available only if the GL version is 4.3 or greater.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated by `glGetTextureLevelParameterfv` and `glGetTextureLevelParameteriv` functions if `texture` is not the name of an existing texture object.

`GL_INVALID_ENUM` is generated by `glGetTexLevelParameterfv` and `glGetTexLevelParameteriv` functions if `target` or `pname` is not an accepted value.

`GL_INVALID_VALUE` is generated if `level` is less than 0.

`GL_INVALID_VALUE` may be generated if `level` is greater than log_2 max, where max is the returned value of `GL_MAX_TEXTURE_SIZE`.

`GL_INVALID_VALUE` is generated if `target` is `GL_TEXTURE_BUFFER` and `level` is not zero.

`GL_INVALID_OPERATION` is generated if `GL_TEXTURE_COMPRESSED_IMAGE_SIZE` is queried on texture images with an uncompressed internal format or on proxy targets.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetTexLevelParameterfv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetTexLevelParameteriv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetTextureLevelParameterfv` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetTextureLevelParameteriv` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glActiveTexture`](../gl-api/glActiveTexture.md), [`glGetTexParameter`](../gl-api/glGetTexParameter.md), [`glCopyTexImage1D`](../gl-api/glCopyTexImage1D.md), [`glCopyTexImage2D`](../gl-api/glCopyTexImage2D.md), [`glCopyTexSubImage1D`](../gl-api/glCopyTexSubImage1D.md), [`glCopyTexSubImage2D`](../gl-api/glCopyTexSubImage2D.md), [`glCopyTexSubImage3D`](../gl-api/glCopyTexSubImage3D.md), [`glTexImage1D`](../gl-api/glTexImage1D.md), [`glTexImage2D`](../gl-api/glTexImage2D.md), [`glTexImage3D`](../gl-api/glTexImage3D.md), [`glTexSubImage1D`](../gl-api/glTexSubImage1D.md), [`glTexSubImage2D`](../gl-api/glTexSubImage2D.md), [`glTexSubImage3D`](../gl-api/glTexSubImage3D.md), [`glTexParameter`](../gl-api/glTexParameter.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
