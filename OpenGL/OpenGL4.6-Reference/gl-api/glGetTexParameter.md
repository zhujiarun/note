# glGetTexParameter

> **用途 / Purpose**
>
> **中文**：
> 返回纹理参数值
>
> **EN**：
> return texture parameter values

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetTexParameter.xml`)

## 声明 / C Specification

```c
void glGetTexParameterfv(GLenum target, GLenum pname, GLfloat * params);
```

```c
void glGetTexParameteriv(GLenum target, GLenum pname, GLint * params);
```

```c
void glGetTexParameterIiv(GLenum target, GLenum pname, GLint * params);
```

```c
void glGetTexParameterIuiv(GLenum target, GLenum pname, GLuint * params);
```

```c
void glGetTextureParameterfv(GLuint texture, GLenum pname, GLfloat *params);
```

```c
void glGetTextureParameteriv(GLuint texture, GLenum pname, GLint *params);
```

```c
void glGetTextureParameterIiv(GLuint texture, GLenum pname, GLint *params);
```

```c
void glGetTextureParameterIuiv(GLuint texture, GLenum pname, GLuint *params);
```

## 参数 / Parameters

### glGetTexParameterfv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the texture is bound for `glGetTexParameterfv`, `glGetTexParameteriv`, `glGetTexParameterIiv`, and `glGetTexParameterIuiv` functions. `GL_TEXTURE_1D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_2D_MULTISAMPLE`, `GL_TEXTURE_2D_MULTISAMPLE_ARRAY`, `GL_TEXTURE_3D`, `GL_TEXTURE_CUBE_MAP`, `GL_TEXTURE_RECTANGLE`, and `GL_TEXTURE_CUBE_MAP_ARRAY` are accepted. |
| `pname` | `GLenum` | Specifies the symbolic name of a texture parameter. `GL_DEPTH_STENCIL_TEXTURE_MODE`, `GL_IMAGE_FORMAT_COMPATIBILITY_TYPE`, `GL_TEXTURE_BASE_LEVEL`, `GL_TEXTURE_BORDER_COLOR`, `GL_TEXTURE_COMPARE_MODE`, `GL_TEXTURE_COMPARE_FUNC`, `GL_TEXTURE_IMMUTABLE_FORMAT`, `GL_TEXTURE_IMMUTABLE_LEVELS`, `GL_TEXTURE_LOD_BIAS`, `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_MAX_LEVEL`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_SWIZZLE_R`, `GL_TEXTURE_SWIZZLE_G`, `GL_TEXTURE_SWIZZLE_B`, `GL_TEXTURE_SWIZZLE_A`, `GL_TEXTURE_SWIZZLE_RGBA`, `GL_TEXTURE_TARGET`, `GL_TEXTURE_VIEW_MIN_LAYER`, `GL_TEXTURE_VIEW_MIN_LEVEL`, `GL_TEXTURE_VIEW_NUM_LAYERS`, `GL_TEXTURE_VIEW_NUM_LEVELS`, `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, and `GL_TEXTURE_WRAP_R` are accepted. |
| `params` | `GLfloat *` | Returns the texture parameters. |

### glGetTexParameteriv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the texture is bound for `glGetTexParameterfv`, `glGetTexParameteriv`, `glGetTexParameterIiv`, and `glGetTexParameterIuiv` functions. `GL_TEXTURE_1D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_2D_MULTISAMPLE`, `GL_TEXTURE_2D_MULTISAMPLE_ARRAY`, `GL_TEXTURE_3D`, `GL_TEXTURE_CUBE_MAP`, `GL_TEXTURE_RECTANGLE`, and `GL_TEXTURE_CUBE_MAP_ARRAY` are accepted. |
| `pname` | `GLenum` | Specifies the symbolic name of a texture parameter. `GL_DEPTH_STENCIL_TEXTURE_MODE`, `GL_IMAGE_FORMAT_COMPATIBILITY_TYPE`, `GL_TEXTURE_BASE_LEVEL`, `GL_TEXTURE_BORDER_COLOR`, `GL_TEXTURE_COMPARE_MODE`, `GL_TEXTURE_COMPARE_FUNC`, `GL_TEXTURE_IMMUTABLE_FORMAT`, `GL_TEXTURE_IMMUTABLE_LEVELS`, `GL_TEXTURE_LOD_BIAS`, `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_MAX_LEVEL`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_SWIZZLE_R`, `GL_TEXTURE_SWIZZLE_G`, `GL_TEXTURE_SWIZZLE_B`, `GL_TEXTURE_SWIZZLE_A`, `GL_TEXTURE_SWIZZLE_RGBA`, `GL_TEXTURE_TARGET`, `GL_TEXTURE_VIEW_MIN_LAYER`, `GL_TEXTURE_VIEW_MIN_LEVEL`, `GL_TEXTURE_VIEW_NUM_LAYERS`, `GL_TEXTURE_VIEW_NUM_LEVELS`, `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, and `GL_TEXTURE_WRAP_R` are accepted. |
| `params` | `GLint *` | Returns the texture parameters. |

### glGetTexParameterIiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the texture is bound for `glGetTexParameterfv`, `glGetTexParameteriv`, `glGetTexParameterIiv`, and `glGetTexParameterIuiv` functions. `GL_TEXTURE_1D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_2D_MULTISAMPLE`, `GL_TEXTURE_2D_MULTISAMPLE_ARRAY`, `GL_TEXTURE_3D`, `GL_TEXTURE_CUBE_MAP`, `GL_TEXTURE_RECTANGLE`, and `GL_TEXTURE_CUBE_MAP_ARRAY` are accepted. |
| `pname` | `GLenum` | Specifies the symbolic name of a texture parameter. `GL_DEPTH_STENCIL_TEXTURE_MODE`, `GL_IMAGE_FORMAT_COMPATIBILITY_TYPE`, `GL_TEXTURE_BASE_LEVEL`, `GL_TEXTURE_BORDER_COLOR`, `GL_TEXTURE_COMPARE_MODE`, `GL_TEXTURE_COMPARE_FUNC`, `GL_TEXTURE_IMMUTABLE_FORMAT`, `GL_TEXTURE_IMMUTABLE_LEVELS`, `GL_TEXTURE_LOD_BIAS`, `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_MAX_LEVEL`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_SWIZZLE_R`, `GL_TEXTURE_SWIZZLE_G`, `GL_TEXTURE_SWIZZLE_B`, `GL_TEXTURE_SWIZZLE_A`, `GL_TEXTURE_SWIZZLE_RGBA`, `GL_TEXTURE_TARGET`, `GL_TEXTURE_VIEW_MIN_LAYER`, `GL_TEXTURE_VIEW_MIN_LEVEL`, `GL_TEXTURE_VIEW_NUM_LAYERS`, `GL_TEXTURE_VIEW_NUM_LEVELS`, `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, and `GL_TEXTURE_WRAP_R` are accepted. |
| `params` | `GLint *` | Returns the texture parameters. |

### glGetTexParameterIuiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the texture is bound for `glGetTexParameterfv`, `glGetTexParameteriv`, `glGetTexParameterIiv`, and `glGetTexParameterIuiv` functions. `GL_TEXTURE_1D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_2D_MULTISAMPLE`, `GL_TEXTURE_2D_MULTISAMPLE_ARRAY`, `GL_TEXTURE_3D`, `GL_TEXTURE_CUBE_MAP`, `GL_TEXTURE_RECTANGLE`, and `GL_TEXTURE_CUBE_MAP_ARRAY` are accepted. |
| `pname` | `GLenum` | Specifies the symbolic name of a texture parameter. `GL_DEPTH_STENCIL_TEXTURE_MODE`, `GL_IMAGE_FORMAT_COMPATIBILITY_TYPE`, `GL_TEXTURE_BASE_LEVEL`, `GL_TEXTURE_BORDER_COLOR`, `GL_TEXTURE_COMPARE_MODE`, `GL_TEXTURE_COMPARE_FUNC`, `GL_TEXTURE_IMMUTABLE_FORMAT`, `GL_TEXTURE_IMMUTABLE_LEVELS`, `GL_TEXTURE_LOD_BIAS`, `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_MAX_LEVEL`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_SWIZZLE_R`, `GL_TEXTURE_SWIZZLE_G`, `GL_TEXTURE_SWIZZLE_B`, `GL_TEXTURE_SWIZZLE_A`, `GL_TEXTURE_SWIZZLE_RGBA`, `GL_TEXTURE_TARGET`, `GL_TEXTURE_VIEW_MIN_LAYER`, `GL_TEXTURE_VIEW_MIN_LEVEL`, `GL_TEXTURE_VIEW_NUM_LAYERS`, `GL_TEXTURE_VIEW_NUM_LEVELS`, `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, and `GL_TEXTURE_WRAP_R` are accepted. |
| `params` | `GLuint *` | Returns the texture parameters. |

### glGetTextureParameterfv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the texture object name for `glGetTextureParameterfv`, `glGetTextureParameteriv`, `glGetTextureParameterIiv`, and `glGetTextureParameterIuiv` functions. |
| `pname` | `GLenum` | Specifies the symbolic name of a texture parameter. `GL_DEPTH_STENCIL_TEXTURE_MODE`, `GL_IMAGE_FORMAT_COMPATIBILITY_TYPE`, `GL_TEXTURE_BASE_LEVEL`, `GL_TEXTURE_BORDER_COLOR`, `GL_TEXTURE_COMPARE_MODE`, `GL_TEXTURE_COMPARE_FUNC`, `GL_TEXTURE_IMMUTABLE_FORMAT`, `GL_TEXTURE_IMMUTABLE_LEVELS`, `GL_TEXTURE_LOD_BIAS`, `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_MAX_LEVEL`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_SWIZZLE_R`, `GL_TEXTURE_SWIZZLE_G`, `GL_TEXTURE_SWIZZLE_B`, `GL_TEXTURE_SWIZZLE_A`, `GL_TEXTURE_SWIZZLE_RGBA`, `GL_TEXTURE_TARGET`, `GL_TEXTURE_VIEW_MIN_LAYER`, `GL_TEXTURE_VIEW_MIN_LEVEL`, `GL_TEXTURE_VIEW_NUM_LAYERS`, `GL_TEXTURE_VIEW_NUM_LEVELS`, `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, and `GL_TEXTURE_WRAP_R` are accepted. |
| `*params` | `GLfloat` | — |

### glGetTextureParameteriv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the texture object name for `glGetTextureParameterfv`, `glGetTextureParameteriv`, `glGetTextureParameterIiv`, and `glGetTextureParameterIuiv` functions. |
| `pname` | `GLenum` | Specifies the symbolic name of a texture parameter. `GL_DEPTH_STENCIL_TEXTURE_MODE`, `GL_IMAGE_FORMAT_COMPATIBILITY_TYPE`, `GL_TEXTURE_BASE_LEVEL`, `GL_TEXTURE_BORDER_COLOR`, `GL_TEXTURE_COMPARE_MODE`, `GL_TEXTURE_COMPARE_FUNC`, `GL_TEXTURE_IMMUTABLE_FORMAT`, `GL_TEXTURE_IMMUTABLE_LEVELS`, `GL_TEXTURE_LOD_BIAS`, `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_MAX_LEVEL`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_SWIZZLE_R`, `GL_TEXTURE_SWIZZLE_G`, `GL_TEXTURE_SWIZZLE_B`, `GL_TEXTURE_SWIZZLE_A`, `GL_TEXTURE_SWIZZLE_RGBA`, `GL_TEXTURE_TARGET`, `GL_TEXTURE_VIEW_MIN_LAYER`, `GL_TEXTURE_VIEW_MIN_LEVEL`, `GL_TEXTURE_VIEW_NUM_LAYERS`, `GL_TEXTURE_VIEW_NUM_LEVELS`, `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, and `GL_TEXTURE_WRAP_R` are accepted. |
| `*params` | `GLint` | — |

### glGetTextureParameterIiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the texture object name for `glGetTextureParameterfv`, `glGetTextureParameteriv`, `glGetTextureParameterIiv`, and `glGetTextureParameterIuiv` functions. |
| `pname` | `GLenum` | Specifies the symbolic name of a texture parameter. `GL_DEPTH_STENCIL_TEXTURE_MODE`, `GL_IMAGE_FORMAT_COMPATIBILITY_TYPE`, `GL_TEXTURE_BASE_LEVEL`, `GL_TEXTURE_BORDER_COLOR`, `GL_TEXTURE_COMPARE_MODE`, `GL_TEXTURE_COMPARE_FUNC`, `GL_TEXTURE_IMMUTABLE_FORMAT`, `GL_TEXTURE_IMMUTABLE_LEVELS`, `GL_TEXTURE_LOD_BIAS`, `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_MAX_LEVEL`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_SWIZZLE_R`, `GL_TEXTURE_SWIZZLE_G`, `GL_TEXTURE_SWIZZLE_B`, `GL_TEXTURE_SWIZZLE_A`, `GL_TEXTURE_SWIZZLE_RGBA`, `GL_TEXTURE_TARGET`, `GL_TEXTURE_VIEW_MIN_LAYER`, `GL_TEXTURE_VIEW_MIN_LEVEL`, `GL_TEXTURE_VIEW_NUM_LAYERS`, `GL_TEXTURE_VIEW_NUM_LEVELS`, `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, and `GL_TEXTURE_WRAP_R` are accepted. |
| `*params` | `GLint` | — |

### glGetTextureParameterIuiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the texture object name for `glGetTextureParameterfv`, `glGetTextureParameteriv`, `glGetTextureParameterIiv`, and `glGetTextureParameterIuiv` functions. |
| `pname` | `GLenum` | Specifies the symbolic name of a texture parameter. `GL_DEPTH_STENCIL_TEXTURE_MODE`, `GL_IMAGE_FORMAT_COMPATIBILITY_TYPE`, `GL_TEXTURE_BASE_LEVEL`, `GL_TEXTURE_BORDER_COLOR`, `GL_TEXTURE_COMPARE_MODE`, `GL_TEXTURE_COMPARE_FUNC`, `GL_TEXTURE_IMMUTABLE_FORMAT`, `GL_TEXTURE_IMMUTABLE_LEVELS`, `GL_TEXTURE_LOD_BIAS`, `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_MAX_LEVEL`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_SWIZZLE_R`, `GL_TEXTURE_SWIZZLE_G`, `GL_TEXTURE_SWIZZLE_B`, `GL_TEXTURE_SWIZZLE_A`, `GL_TEXTURE_SWIZZLE_RGBA`, `GL_TEXTURE_TARGET`, `GL_TEXTURE_VIEW_MIN_LAYER`, `GL_TEXTURE_VIEW_MIN_LEVEL`, `GL_TEXTURE_VIEW_NUM_LAYERS`, `GL_TEXTURE_VIEW_NUM_LEVELS`, `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, and `GL_TEXTURE_WRAP_R` are accepted. |
| `*params` | `GLuint` | — |

## 说明 / Description

`glGetTexParameter` 和 `glGetTextureParameter` 在 `params` 中返回由 `pname` 指定的纹理参数的值或多个值。`target` 定义目标纹理。`GL_TEXTURE_1D`、`GL_TEXTURE_2D`、`GL_TEXTURE_3D`、`GL_TEXTURE_1D_ARRAY`、`GL_TEXTURE_2D_ARRAY`、`GL_TEXTURE_RECTANGLE`、`GL_TEXTURE_CUBE_MAP`、`GL_TEXTURE_CUBE_MAP_ARRAY`、`GL_TEXTURE_2D_MULTISAMPLE` 或 `GL_TEXTURE_2D_MULTISAMPLE_ARRAY` 分别指定一维、二维或三维贴图，一维数组、二维数组、矩形、立方体映射或立方体映射数组、二维多重采样或二维多重采样数组贴图。`pname` 接受与 `glTexParameter` 相同的符号，其解释也相同：

**GL_DEPTH_STENCIL_TEXTURE_MODE** — 返回单值的深度模板纹理模式，一个符号常量。初始值为 `GL_DEPTH_COMPONENT`。

**GL_TEXTURE_MAG_FILTER** — 返回单值的纹理放大过滤器，一个符号常量。初始值为 `GL_LINEAR`。

**GL_TEXTURE_MIN_FILTER** — 返回单值的纹理缩小过滤器，一个符号常量。初始值为 `GL_NEAREST_MIPMAP_LINEAR`。

**GL_TEXTURE_MIN_LOD** — 返回单值的纹理最小明细级别值。初始值为 -1000 。

**GL_TEXTURE_MAX_LOD** — 返回单值的纹理最大明细级别值。初始值为 1000。

**GL_TEXTURE_BASE_LEVEL** — 返回单值的基础纹理 mipmap 级别。初始值为 0。

**GL_TEXTURE_MAX_LEVEL** — 返回单值的最大纹理 mipmap 数组级别。初始值为 1000。

**GL_TEXTURE_SWIZZLE_R** — 返回红色分量重排。初始值为 `GL_RED`。

**GL_TEXTURE_SWIZZLE_G** — 返回绿色分量重排。初始值为 `GL_GREEN`。

**GL_TEXTURE_SWIZZLE_B** — 返回蓝色分量重排。初始值为 `GL_BLUE`。

**GL_TEXTURE_SWIZZLE_A** — 返回 alpha 分量重排。初始值为 `GL_ALPHA`。

**GL_TEXTURE_SWIZZLE_RGBA** — 在一次查询中返回所有通道的分量重排。

**GL_TEXTURE_WRAP_S** — 返回纹理坐标 s 的单值环绕函数，一个符号常量。初始值为 `GL_REPEAT`。

**GL_TEXTURE_WRAP_T** — 返回纹理坐标 t 的单值环绕函数，一个符号常量。初始值为 `GL_REPEAT`。

**GL_TEXTURE_WRAP_R** — 返回纹理坐标 r 的单值环绕函数，一个符号常量。初始值为 `GL_REPEAT`。

**GL_TEXTURE_BORDER_COLOR** — 返回构成纹理边框 RGBA 颜色的四个整数或浮点数。浮点值在 (0, 1) 范围内返回。整数值按内部浮点表示的线性映射返回，使得 1.0 映射到可表示的最大正整数，-1.0 映射到可表示的最大负整数。初始值为 (0, 0, 0, 0)。

**GL_TEXTURE_COMPARE_MODE** — 返回单值的纹理比较模式，一个符号常量。初始值为 `GL_NONE`。参见 `glTexParameter`。

**GL_TEXTURE_COMPARE_FUNC** — 返回单值的纹理比较函数，一个符号常量。初始值为 `GL_LEQUAL`。参见 `glTexParameter`。

**GL_TEXTURE_VIEW_MIN_LEVEL** — 返回相对于其父级纹理视图的单值基础级别。初始值为 0。参见 `glTextureView`。

**GL_TEXTURE_VIEW_NUM_LEVELS** — 返回纹理视图明细级别数的单值。参见 `glTextureView`。

**GL_TEXTURE_VIEW_MIN_LAYER** — 返回相对于其父级的纹理数组视图的单值第一层。参见 `glTextureView`。

**GL_TEXTURE_VIEW_NUM_LAYERS** — 返回纹理数组视图中层数的单值。参见 `glTextureView`。

**GL_TEXTURE_IMMUTABLE_LEVELS** — 返回纹理视图中不可变纹理级别数的单值。参见 `glTextureView`。

除可用 `glTexParameter` 设置的参数之外，`glGetTexParameter` 和 `glGetTextureParameter` 还接受以下只读参数：

**GL_IMAGE_FORMAT_COMPATIBILITY_TYPE** — 返回该纹理用作图像纹理时所使用的匹配标准。可以返回 `GL_IMAGE_FORMAT_COMPATIBILITY_BY_SIZE`、`GL_IMAGE_FORMAT_COMPATIBILITY_BY_CLASS` 或 `GL_NONE`。

**GL_TEXTURE_IMMUTABLE_FORMAT** — 如果该纹理具有不可变格式，则返回非零值。当使用 `glTexStorage1D`、`glTexStorage2D` 或 `glTexStorage3D` 指定其存储时，纹理变为不可变。初始值为 `GL_FALSE`。

**GL_TEXTURE_TARGET** — 返回纹理对象的有效目标。对于 `glGetTex*Parameter` 系列函数，这就是 target 参数。对于 `glGetTextureParameter*`，则是纹理创建时最初绑定到的目标，或创建该纹理的 `glCreateTextures` 调用中 target 参数的值。

**English original**

`glGetTexParameter` and `glGetTextureParameter` return in `params` the value or values of the texture parameter specified as `pname`. `target` defines the target texture. `GL_TEXTURE_1D`, `GL_TEXTURE_2D`, `GL_TEXTURE_3D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_RECTANGLE`, `GL_TEXTURE_CUBE_MAP`, `GL_TEXTURE_CUBE_MAP_ARRAY`, `GL_TEXTURE_2D_MULTISAMPLE`, or `GL_TEXTURE_2D_MULTISAMPLE_ARRAY` specify one-, two-, or three-dimensional, one-dimensional array, two-dimensional array, rectangle, cube-mapped or cube-mapped array, two-dimensional multisample, or two-dimensional multisample array texturing, respectively. `pname` accepts the same symbols as `glTexParameter`, with the same interpretations:

**GL_DEPTH_STENCIL_TEXTURE_MODE** — Returns the single-value depth stencil texture mode, a symbolic constant. The initial value is `GL_DEPTH_COMPONENT`.

**GL_TEXTURE_MAG_FILTER** — Returns the single-valued texture magnification filter, a symbolic constant. The initial value is `GL_LINEAR`.

**GL_TEXTURE_MIN_FILTER** — Returns the single-valued texture minification filter, a symbolic constant. The initial value is `GL_NEAREST_MIPMAP_LINEAR`.

**GL_TEXTURE_MIN_LOD** — Returns the single-valued texture minimum level-of-detail value. The initial value is -1000 .

**GL_TEXTURE_MAX_LOD** — Returns the single-valued texture maximum level-of-detail value. The initial value is 1000.

**GL_TEXTURE_BASE_LEVEL** — Returns the single-valued base texture mipmap level. The initial value is 0.

**GL_TEXTURE_MAX_LEVEL** — Returns the single-valued maximum texture mipmap array level. The initial value is 1000.

**GL_TEXTURE_SWIZZLE_R** — Returns the red component swizzle. The initial value is `GL_RED`.

**GL_TEXTURE_SWIZZLE_G** — Returns the green component swizzle. The initial value is `GL_GREEN`.

**GL_TEXTURE_SWIZZLE_B** — Returns the blue component swizzle. The initial value is `GL_BLUE`.

**GL_TEXTURE_SWIZZLE_A** — Returns the alpha component swizzle. The initial value is `GL_ALPHA`.

**GL_TEXTURE_SWIZZLE_RGBA** — Returns the component swizzle for all channels in a single query.

**GL_TEXTURE_WRAP_S** — Returns the single-valued wrapping function for texture coordinate s, a symbolic constant. The initial value is `GL_REPEAT`.

**GL_TEXTURE_WRAP_T** — Returns the single-valued wrapping function for texture coordinate t, a symbolic constant. The initial value is `GL_REPEAT`.

**GL_TEXTURE_WRAP_R** — Returns the single-valued wrapping function for texture coordinate r, a symbolic constant. The initial value is `GL_REPEAT`.

**GL_TEXTURE_BORDER_COLOR** — Returns four integer or floating-point numbers that comprise the RGBA color of the texture border. Floating-point values are returned in the range (0, 1). Integer values are returned as a linear mapping of the internal floating-point representation such that 1.0 maps to the most positive representable integer and -1.0 maps to the most negative representable integer. The initial value is (0, 0, 0, 0).

**GL_TEXTURE_COMPARE_MODE** — Returns a single-valued texture comparison mode, a symbolic constant. The initial value is `GL_NONE`. See `glTexParameter`.

**GL_TEXTURE_COMPARE_FUNC** — Returns a single-valued texture comparison function, a symbolic constant. The initial value is `GL_LEQUAL`. See `glTexParameter`.

**GL_TEXTURE_VIEW_MIN_LEVEL** — Returns a single-valued base level of a texture view relative to its parent. The initial value is 0. See `glTextureView`.

**GL_TEXTURE_VIEW_NUM_LEVELS** — Returns a single-valued number of levels of detail of a texture view. See `glTextureView`.

**GL_TEXTURE_VIEW_MIN_LAYER** — Returns a single-valued first level of a texture array view relative to its parent. See `glTextureView`.

**GL_TEXTURE_VIEW_NUM_LAYERS** — Returns a single-valued number of layers in a texture array view. See `glTextureView`.

**GL_TEXTURE_IMMUTABLE_LEVELS** — Returns a single-valued number of immutable texture levels in a texture view. See `glTextureView`.

In addition to the parameters that may be set with `glTexParameter`, `glGetTexParameter` and `glGetTextureParameter` accept the following read-only parameters:

**GL_IMAGE_FORMAT_COMPATIBILITY_TYPE** — Returns the matching criteria use for the texture when used as an image texture. Can return `GL_IMAGE_FORMAT_COMPATIBILITY_BY_SIZE`, `GL_IMAGE_FORMAT_COMPATIBILITY_BY_CLASS` or `GL_NONE`.

**GL_TEXTURE_IMMUTABLE_FORMAT** — Returns non-zero if the texture has an immutable format. Textures become immutable if their storage is specified with `glTexStorage1D`, `glTexStorage2D` or `glTexStorage3D`. The initial value is `GL_FALSE`.

**GL_TEXTURE_TARGET** — Returns the effective target of the texture object. For `glGetTex*Parameter` functions, this is the target parameter. For `glGetTextureParameter*`, it is the target to which the texture was initially bound when it was created, or the value of the target parameter to the call to `glCreateTextures` which created the texture.

## 注意 / Notes

如果产生错误，`params` 的内容不会发生任何改变。

`GL_IMAGE_FORMAT_COMPATIBILITY_TYPE` 仅在 GL 版本为 4.2 或更高时可用。

`GL_DEPTH_STENCIL_TEXTURE_MODE`、`GL_TEXTURE_VIEW_MIN_LEVEL`、`GL_TEXTURE_VIEW_NUM_LEVELS`、`GL_TEXTURE_VIEW_MIN_LAYER`、`GL_TEXTURE_VIEW_NUM_LAYERS` 和 `GL_TEXTURE_IMMUTABLE_LEVELS` 仅在 GL 版本为 4.3 或更高时可用。

`GL_TEXTURE_TARGET` 仅在 GL 版本为 4.5 或更高时可用。

**English original**

If an error is generated, no change is made to the contents of `params`.

`GL_IMAGE_FORMAT_COMPATIBILITY_TYPE` is available only if the GL version is 4.2 or greater.

`GL_DEPTH_STENCIL_TEXTURE_MODE`, `GL_TEXTURE_VIEW_MIN_LEVEL`, `GL_TEXTURE_VIEW_NUM_LEVELS`, `GL_TEXTURE_VIEW_MIN_LAYER`, `GL_TEXTURE_VIEW_NUM_LAYERS` and `GL_TEXTURE_IMMUTABLE_LEVELS` are available only if the GL version is 4.3 or greater.

`GL_TEXTURE_TARGET` are available only if the GL version is 4.5 or greater.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `pname` is not an accepted value.

`GL_INVALID_ENUM` error is generated by `glGetTexParameter` if the effective `target` is not one of the accepted texture targets.

`GL_INVALID_OPERATION` is generated by `glGetTextureParameter*` if `texture` is not the name of an existing texture object.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetTexParameterIiv` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetTexParameterIuiv` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetTexParameterfv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetTexParameteriv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetTextureParameterIiv` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetTextureParameterIuiv` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetTextureParameterfv` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetTextureParameteriv` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glTexParameter`](../gl-api/glTexParameter.md), `glTextureParameter`, [`glTexStorage1D`](../gl-api/glTexStorage1D.md), [`glTexStorage2D`](../gl-api/glTexStorage2D.md), [`glTexStorage3D`](../gl-api/glTexStorage3D.md), `glTextureStorage1D`, `glTextureStorage2D`, `glTextureStorage3D`, [`glTextureView`](../gl-api/glTextureView.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
