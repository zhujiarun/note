# glGetInternalformat

> **用途 / Purpose**
>
> **中文**：
> 查询关于内部格式的实现相关支持信息
>
> **EN**：
> retrieve information about implementation-dependent support for internal formats

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetInternalformat.xml`)

## 声明 / C Specification

```c
void glGetInternalformativ(GLenum target, GLenum internalformat, GLenum pname, GLsizei bufSize, GLint *params);
```

```c
void glGetInternalformati64v(GLenum target, GLenum internalformat, GLenum pname, GLsizei bufSize, GLint64 *params);
```

## 参数 / Parameters

### glGetInternalformativ

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Indicates the usage of the internal format. `target` must be `GL_TEXTURE_1D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_3D`, `GL_TEXTURE_CUBE_MAP`, `GL_TEXTURE_CUBE_MAP_ARRAY`, `GL_TEXTURE_RECTANGLE`, `GL_TEXTURE_BUFFER`, `GL_RENDERBUFFER`, `GL_TEXTURE_2D_MULTISAMPLE` or `GL_TEXTURE_2D_MULTISAMPLE_ARRAY`. |
| `internalformat` | `GLenum` | Specifies the internal format about which to retrieve information. |
| `pname` | `GLenum` | Specifies the type of information to query. |
| `bufSize` | `GLsizei` | Specifies the maximum number of integers of the specified width that may be written to `params` by the function. |
| `*params` | `GLint` | — |

### glGetInternalformati64v

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Indicates the usage of the internal format. `target` must be `GL_TEXTURE_1D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_3D`, `GL_TEXTURE_CUBE_MAP`, `GL_TEXTURE_CUBE_MAP_ARRAY`, `GL_TEXTURE_RECTANGLE`, `GL_TEXTURE_BUFFER`, `GL_RENDERBUFFER`, `GL_TEXTURE_2D_MULTISAMPLE` or `GL_TEXTURE_2D_MULTISAMPLE_ARRAY`. |
| `internalformat` | `GLenum` | Specifies the internal format about which to retrieve information. |
| `pname` | `GLenum` | Specifies the type of information to query. |
| `bufSize` | `GLsizei` | Specifies the maximum number of integers of the specified width that may be written to `params` by the function. |
| `*params` | `GLint64` | — |

## 说明 / Description

`glGetInternalformativ` 和 `glGetInternalformati64v` 查询关于内部格式的实现相关支持信息。`target` 表示内部格式将要配合使用的目标，必须是 `GL_RENDERBUFFER`、`GL_TEXTURE_2D_MULTISAMPLE` 或 `GL_TEXTURE_2D_MULTISAMPLE_ARRAY` 之一，分别对应用作渲染缓冲、二维多重采样纹理或二维多重采样数组纹理。

`internalformat` 指定要查询信息的内部格式，必须是可进行颜色渲染、可进行深度渲染或可进行模板渲染的格式。

查询到的信息将被写入 `params` 所指定指针所指向的内存。写入这块内存的整数不会超过 `bufSize` 个。

若 `pname` 为 `GL_NUM_SAMPLE_COUNTS`，则 `params` 中返回查询 `GL_SAMPLES` 时将会返回的采样点数量。

若 `pname` 为 `GL_SAMPLES`，则 `internalformat` 与 `target` 所支持的采样点数按数值降序写入 `params`。只返回正值。以 `bufSize` 为 1 查询 `GL_SAMPLES` 将只返回该格式所支持的最大采样点数。`GL_SAMPLES` 中的最大值保证至少为下列各项中的最小值：当 `internalformat` 是有符号或无符号整数格式时为 `GL_MAX_INTEGER_SAMPLES` 的值；当 `internalformat` 是可进行深度渲染或模板渲染的格式且 `target` 为 `GL_TEXTURE_2D_MULTISAMPLE`、`GL_TEXTURE_2D_MULTISAMPLE_ARRAY` 时为 `GL_MAX_DEPTH_TEXTURE_SAMPLES` 的值；当 `internalformat` 是可进行颜色渲染的格式且 `target` 为 `GL_TEXTURE_2D_MULTISAMPLE` 或 `GL_TEXTURE_2D_MULTISAMPLE_ARRAY` 时为 `GL_MAX_COLOR_TEXTURE_SAMPLES` 的值；以及 `GL_MAX_SAMPLES` 的值。

若 `pname` 为 `GL_INTERNALFORMAT_SUPPORTED`，当 `internalformat` 是 `target` 所支持的内部格式时 `params` 被置为 `GL_TRUE`，否则置为 `GL_FALSE`。

若 `pname` 为 `GL_INTERNALFORMAT_PREFERRED`，当 `internalformat` 是实现为 `target` 所偏好的格式时 `params` 被置为 `GL_TRUE`，否则置为 `GL_FALSE`。

若 `pname` 为 `GL_INTERNALFORMAT_RED_SIZE`、`GL_INTERNALFORMAT_GREEN_SIZE`、`GL_INTERNALFORMAT_BLUE_SIZE`、`GL_INTERNALFORMAT_ALPHA_SIZE`、`GL_INTERNALFORMAT_DEPTH_SIZE`、`GL_INTERNALFORMAT_STENCIL_SIZE` 或 `GL_INTERNALFORMAT_SHARED_SIZE`，则 `params` 被设置为该资源的红色、绿色、蓝色、alpha、深度、模板和共享各通道存储图像数组分量时实际使用的分辨率。如果 `internalformat` 是压缩内部格式，则 `params` 被设置为某种未压缩内部格式的分量分辨率，该格式产生的图像质量与压缩算法大致相当。如果内部格式不受支持，或者该格式中不存在某个特定分量，则向 `params` 写入 0。

若 `pname` 为 `GL_INTERNALFORMAT_RED_TYPE`、`GL_INTERNALFORMAT_GREEN_TYPE`、`GL_INTERNALFORMAT_BLUE_TYPE`、`GL_INTERNALFORMAT_ALPHA_TYPE`、`GL_INTERNALFORMAT_DEPTH_TYPE` 或 `GL_INTERNALFORMAT_STENCIL_TYPE`，则 `params` 被设置为标识存储相应分量所用数据类型的标记。如果 `internalformat` 表示压缩内部格式，则返回的类型指明各分量在解压之后如何解释。

若 `pname` 为 `GL_MAX_WIDTH`、`GL_MAX_HEIGHT`、`GL_MAX_DEPTH` 或 `GL_MAX_LAYERS`，则 `pname` 分别被填入内部格式为 `internalformat` 的纹理的最大宽度、高度、深度或层数。若 `pname` 为 `GL_MAX_COMBINED_DIMENSIONS`，则 `pname` 被填入指定内部格式的纹理的最大组合尺寸。

若 `pname` 为 `GL_COLOR_COMPONENTS`，则当内部格式包含任意颜色分量（即红、绿、蓝或 alpha）时 `params` 被设置为值 `GL_TRUE`，否则置为 `GL_FALSE`。若 `pname` 为 `GL_DEPTH_COMPONENTS` 或 `GL_STENCIL_COMPONENTS`，则当内部格式分别包含深度分量或模板分量时 `params` 被设置为 `GL_TRUE`，否则置为 `GL_FALSE`。

若 `pname` 为 `GL_COLOR_RENDERABLE`、`GL_DEPTH_RENDERABLE` 或 `GL_STENCIL_RENDERABLE`，则当指定的内部格式分别可进行颜色、深度或模板渲染时 `params` 被设置为 `GL_TRUE`，否则置为 `GL_FALSE`。

若 `pname` 为 `GL_FRAMEBUFFER_RENDERABLE` 或 `GL_FRAMEBUFFER_RENDERABLE_LAYERED`，则 `params` 被设置为 `GL_FULL_SUPPORT`、`GL_CAVEAT_SUPPORT` 或 `GL_NONE` 之一，用以指明使用该内部格式的帧缓冲附件（对于 `GL_FRAMEBUFFER_RENDERABLE_LAYERED` 而言是分层附件）是可无条件渲染、存在某些限制地渲染，还是完全不可渲染。

若 `pname` 为 `GL_FRAMEBUFFER_BLEND`，则 `params` 被设置为 `GL_TRUE`，表示该内部格式在附加到帧缓冲时支持混合操作，否则置为 `GL_FALSE`。

若 `pname` 为 `GL_READ_PIXELS`，则 `params` 被设置为 `GL_FULL_SUPPORT`、`GL_CAVEAT_SUPPORT` 或 `GL_NONE`，用以指明以指定内部格式从帧缓冲附件读取像素是得到完全支持、有限支持，还是完全不支持。

若 `pname` 为 `GL_READ_PIXELS_FORMAT` 或 `GL_READ_PIXELS_TYPE`，则 `params` 分别被填入为获得最高图像质量和性能所最推荐的格式或类型。对于 `GL_READ_PIXELS_FORMAT`，`params` 中返回的值是可为 `glReadPixels` 的 `format` 参数所接受的标记。对于 `GL_READ_PIXELS_TYPE`，`params` 中返回的值是可为 `glReadPixels` 的 `type` 参数所接受的标记。

若 `pname` 为 `GL_TEXTURE_IMAGE_FORMAT` 或 `GL_TEXTURE_IMAGE_TYPE`，则 `params` 被填入在调用 `glTexImage2D` 及其他类似函数时所用的实现推荐的格式或类型。对于 `GL_TEXTURE_IMAGE_FORMAT`，`params` 被填入可用作 `glTexImage2D` 的 `format` 参数的标记。对于 `GL_TEXTURE_IMAGE_TYPE`，`params` 被填入可用作 `glTexImage2D` 的 `type` 参数的标记。

若 `pname` 为 `GL_GET_TEXTURE_IMAGE_FORMAT` 或 `GL_GET_TEXTURE_IMAGE_TYPE`，则 `params` 被填入在调用 `glGetTexImage` 及其他类似函数时所用的实现推荐的格式或类型。对于 `GL_GET_TEXTURE_IMAGE_FORMAT`，`params` 被填入可用作 `glGetTexImage` 的 `format` 参数的标记。对于 `GL_GET_TEXTURE_IMAGE_TYPE`，`params` 被填入可用作 `glGetTexImage` 的 `type` 参数的标记。

若 `pname` 为 `GL_MIPMAP`，则 `pname` 被设置为 `GL_TRUE`，表示指定的内部格式支持 mipmap，否则置为 `GL_FALSE`。

若 `pname` 为 `GL_MANUAL_GENERATE_MIPMAP` 或 `GL_AUTO_GENERATE_MIPMAP`，则 `params` 分别指示指定内部格式对手动或自动 mipmap 生成的支持程度。返回值可能是 `GL_FULL_SUPPORT`、`GL_CAVEAT_SUPPORT` 和 `GL_NONE` 之一，用以表示完全支持、有限支持或完全不支持。

若 `pname` 为 `GL_COLOR_ENCODING`，则该资源的颜色编码在 `params` 中返回。颜色缓冲的可用值为 `GL_LINEAR` 或 `GL_SRGB`，分别表示线性或 sRGB 编码的颜色分量。对于非颜色格式（如深度或模板），或对于不受支持的资源，返回值 `GL_NONE`。

若 `pname` 为 `GL_SRGB_READ` 或 `GL_SRGB_WRITE`，则 `params` 分别指示对读取和写入 sRGB 编码图像的支持程度。对于 `GL_SRGB_READ`，`params` 中返回的是读取操作时从 sRGB 色彩空间进行转换的支持程度；对于 `GL_SRGB_WRITE`，`params` 中返回的是向该资源写入操作时转换到 sRGB 色彩空间的支持程度。`params` 可被设置为 `GL_FULL_SUPPORT`、`GL_CAVEAT_SUPPORT` 或 `GL_NONE`，用以分别表示完全支持、有限支持或完全不支持。

若 `pname` 为 `GL_FILTER`，则 `params` 被设置为 `GL_TRUE` 或 `GL_FALSE`，用以表示指定内部格式对 `GL_NEAREST` 或 `GL_NEAREST_MIPMAP` 之外的过滤模式是否支持。

若 `pname` 为 `GL_VERTEX_TEXTURE`、`GL_TESS_CONTROL_TEXTURE`、`GL_TESS_EVALUATION_TEXTURE`、`GL_GEOMETRY_TEXTURE`、`GL_FRAGMENT_TEXTURE` 或 `GL_COMPUTE_TEXTURE`，则写入 `params` 的值分别表示该资源在顶点、曲面细分控制、曲面细分求值、几何、片元和计算着色器阶段中用作纹理源的支持程度。`params` 可被设置为 `GL_FULL_SUPPORT`、`GL_CAVEAT_SUPPORT` 或 `GL_NONE`，用以分别表示完全支持、有限支持或完全不支持。

若 `pname` 为 `GL_TEXTURE_SHADOW`、`GL_TEXTURE_GATHER` 或 `GL_TEXTURE_GATHER_SHADOW`，则写入 `params` 的值分别表示该资源与阴影采样器一起使用、在聚集操作中使用，或在聚集操作中作为阴影采样器使用的支持程度。返回值可能是 `GL_FULL_SUPPORT`、`GL_CAVEAT_SUPPORT` 或 `GL_NONE`，用以分别表示完全支持、有限支持或完全不支持。

若 `pname` 为 `GL_SHADER_IMAGE_LOAD`、`GL_SHADER_IMAGE_STORE` 或 `GL_SHADER_IMAGE_ATOMIC`，则 `params` 中返回的值表示指定内部格式的资源在图像加载、存储和原子操作方面的支持程度。返回值可能是 `GL_FULL_SUPPORT`、`GL_CAVEAT_SUPPORT` 或 `GL_NONE`，用以分别表示完全支持、有限支持或完全不支持。

若 `pname` 为 `GL_IMAGE_TEXEL_SIZE`，则该资源用作图像纹理时的纹素大小在 `params` 中返回。如果该资源不支持用作图像纹理，则返回 0。

若 `pname` 为 `GL_IMAGE_COMPATIBILITY_CLASS`，则该资源用作图像纹理时的兼容类在 `params` 中返回。可能返回的值为 `GL_IMAGE_CLASS_4_X_32`、`GL_IMAGE_CLASS_2_X_32`、`GL_IMAGE_CLASS_1_X_32`、`GL_IMAGE_CLASS_4_X_16`、`GL_IMAGE_CLASS_2_X_16`、`GL_IMAGE_CLASS_1_X_16`、`GL_IMAGE_CLASS_4_X_8`、`GL_IMAGE_CLASS_2_X_8`、`GL_IMAGE_CLASS_1_X_8`、`GL_IMAGE_CLASS_11_11_10` 和 `GL_IMAGE_CLASS_10_10_10_2`，分别对应 4x32、2x32、1x32、4x16、2x16、1x16、4x8、2x8、1x8、类 (a) 11/11/10 打包浮点格式以及类 (b) 10/10/10/2 打包格式。如果该资源不支持用作图像纹理，则返回 `GL_NONE`。

若 `pname` 为 `GL_IMAGE_PIXEL_FORMAT` 或 `GL_IMAGE_PIXEL_TYPE`，则该资源用作图像纹理时的像素格式或类型分别在 `params` 中返回。在这两种情况下，如果该资源不支持用作图像纹理，则返回 `GL_NONE`。

若 `pname` 为 `GL_IMAGE_FORMAT_COMPATIBILITY_TYPE`，则该资源用作图像纹理时所采用的匹配标准在 `params` 中返回。`params` 中可能返回的值为 `GL_IMAGE_FORMAT_COMPATIBILITY_BY_SIZE` 或 `GL_IMAGE_FORMAT_COMPATIBILITY_BY_CLASS`。如果该资源不支持用作图像纹理，则返回 `GL_NONE`。

若 `pname` 为 `GL_SIMULTANEOUS_TEXTURE_AND_DEPTH_TEST` 或 `GL_SIMULTANEOUS_TEXTURE_AND_STENCIL_TEST`，则将该资源在绑定为深度或模板测试缓冲区的同时又用作纹理采样源的支持程度写入 `params`。可能返回的值为 `GL_FULL_SUPPORT`、`GL_CAVEAT_SUPPORT` 或 `GL_NONE`，用以表示完全支持、有限支持或完全不支持。如果该资源或该操作不受支持，则返回 `GL_NONE`。

若 `pname` 为 `GL_SIMULTANEOUS_TEXTURE_AND_DEPTH_WRITE` 或 `GL_SIMULTANEOUS_TEXTURE_AND_STENCIL_WRITE`，则将该资源在对其执行深度或模板写入的同时又用作纹理采样源的支持程度写入 `params`。可能返回的值为 `GL_FULL_SUPPORT`、`GL_CAVEAT_SUPPORT` 或 `GL_NONE`，用以表示完全支持、有限支持或完全不支持。如果该资源或该操作不受支持，则返回 `GL_NONE`。

若 `pname` 为 `GL_TEXTURE_COMPRESSED`，则当 `internalformat` 是压缩内部格式时在 `params` 中返回 `GL_TRUE`，否则在 `params` 中返回 `GL_FALSE`。

若 `pname` 为 `GL_TEXTURE_COMPRESSED_BLOCK_WIDTH`、`GL_TEXTURE_COMPRESSED_BLOCK_HEIGHT` 或 `GL_TEXTURE_COMPRESSED_BLOCK_SIZE`，则一个块的宽度、高度或总大小（以基本机器单位计）分别返回在 `params` 中。如果该内部格式不是压缩格式，或者该资源不受支持，则返回 0。

若 `pname` 为 `GL_CLEAR_BUFFER`，则该资源与 `glClearBufferData` 和 `glClearBufferSubData` 一起使用的支持程度返回在 `params` 中。可能返回的值为 `GL_FULL_SUPPORT`、`GL_CAVEAT_SUPPORT` 或 `GL_NONE`，用以分别表示完全支持、有限支持或完全不支持。如果该资源或该操作不受支持，则返回 `GL_NONE`。

若 `pname` 为 `GL_TEXTURE_VIEW`，则该资源与 `glTextureView` 命令一起使用的支持程度返回在 `params` 中。可能返回的值为 `GL_FULL_SUPPORT`、`GL_CAVEAT_SUPPORT` 或 `GL_NONE`，用以分别表示完全支持、有限支持或完全不支持。如果该资源或该操作不受支持，则返回 `GL_NONE`。

若 `pname` 为 `GL_VIEW_COMPATIBILITY_CLASS`，则该资源用作纹理视图时的兼容类在 `params` 中返回。可能返回的值为 `GL_VIEW_CLASS_128_BITS`、`GL_VIEW_CLASS_96_BITS`、`GL_VIEW_CLASS_64_BITS`、`GL_VIEW_CLASS_48_BITS`、`GL_VIEW_CLASS_32_BITS`、`GL_VIEW_CLASS_24_BITS`、`GL_VIEW_CLASS_16_BITS`、`GL_VIEW_CLASS_8_BITS`、`GL_VIEW_CLASS_S3TC_DXT1_RGB`、`GL_VIEW_CLASS_S3TC_DXT1_RGBA`、`GL_VIEW_CLASS_S3TC_DXT3_RGBA`、`GL_VIEW_CLASS_S3TC_DXT5_RGBA`、`GL_VIEW_CLASS_RGTC1_RED`、`GL_VIEW_CLASS_RGTC2_RG`、`GL_VIEW_CLASS_BPTC_UNORM` 和 `GL_VIEW_CLASS_BPTC_FLOAT`。

若 `pname` 为 `GL_CLEAR_TEXTURE`，则该资源与 `glClearTexImage` 和 `glClearTexSubImage` 命令一起使用的支持情况写入 `params`。可能写入的值为 `GL_FULL_SUPPORT`、`GL_CAVEAT_SUPPORT` 或 `GL_NONE`，用以分别表示完全支持、有限支持或完全不支持。如果该资源或该操作不受支持，则返回 `GL_NONE`。

**English original**

`glGetInternalformativ` and `glGetInternalformati64v` retrieve information about implementation-dependent support for internal formats. `target` indicates the target with which the internal format will be used and must be one of `GL_RENDERBUFFER`, `GL_TEXTURE_2D_MULTISAMPLE`, or `GL_TEXTURE_2D_MULTISAMPLE_ARRAY`, corresponding to usage as a renderbuffer, two-dimensional multisample texture or two-dimensional multisample array texture, respectively.

`internalformat` specifies the internal format about which to retrieve information and must be a color-renderable, depth-renderable or stencil-renderable format.

The information retrieved will be written to memory addressed by the pointer specified in `params`. No more than `bufSize` integers will be written to this memory.

If `pname` is `GL_NUM_SAMPLE_COUNTS`, the number of sample counts that would be returned by querying `GL_SAMPLES` will be returned in `params`.

If `pname` is `GL_SAMPLES`, the sample counts supported for `internalformat` and `target` are written into `params` in descending numeric order. Only positive values are returned. Querying `GL_SAMPLES` with `bufSize` of one will return just the maximum supported number of samples for this format. The maximum value in `GL_SAMPLES` is guaranteed to be at least the lowest of the following: The value of `GL_MAX_INTEGER_SAMPLES` if `internalformat` is a signed or unsigned integer format. The value of `GL_MAX_DEPTH_TEXTURE_SAMPLES` if `internalformat` is a depth- or stencil-renderable format and `target` is `GL_TEXTURE_2D_MULTISAMPLE`, `GL_TEXTURE_2D_MULTISAMPLE_ARRAY`. The value of `GL_MAX_COLOR_TEXTURE_SAMPLES` if `internalformat` is a color-renderable format and `target` is `GL_TEXTURE_2D_MULTISAMPLE` or `GL_TEXTURE_2D_MULTISAMPLE_ARRAY`. The value of `GL_MAX_SAMPLES`.

If `pname` is `GL_INTERNALFORMAT_SUPPORTED`, `params` is set to `GL_TRUE` if `internalformat` is a supported internal format for `target` and to `GL_FALSE` otherwise.

If `pname` is `GL_INTERNALFORMAT_PREFERRED`, `params` is set to `GL_TRUE` if `internalformat` is an format for `target` that is preferred by the implementation and to `GL_FALSE` otherwise.

If `pname` is `GL_INTERNALFORMAT_RED_SIZE`, `GL_INTERNALFORMAT_GREEN_SIZE`, `GL_INTERNALFORMAT_BLUE_SIZE`, `GL_INTERNALFORMAT_ALPHA_SIZE`, `GL_INTERNALFORMAT_DEPTH_SIZE`, `GL_INTERNALFORMAT_STENCIL_SIZE`, or `GL_INTERNALFORMAT_SHARED_SIZE` then `params` is set to the actual resolutions that would be used for storing image array components for the resource for the red, green, blue, alpha, depth, stencil and shared channels respectively. If `internalformat` is a compressed internal format, then `params` is set to the component resolution of an uncompressed internal format that produces an image of roughly the same quality as the compressed algorithm. If the internal format is unsupported, or if a particular component is not present in the format, 0 is written to `params`.

If `pname` is `GL_INTERNALFORMAT_RED_TYPE`, `GL_INTERNALFORMAT_GREEN_TYPE`, `GL_INTERNALFORMAT_BLUE_TYPE`, `GL_INTERNALFORMAT_ALPHA_TYPE`, `GL_INTERNALFORMAT_DEPTH_TYPE`, or `GL_INTERNALFORMAT_STENCIL_TYPE` then `params` is set to a token identifying the data type used to store the respective component. If the `internalformat` represents a compressed internal format then the types returned specify how components are interpreted after decompression.

If `pname` is `GL_MAX_WIDTH`, `GL_MAX_HEIGHT`, `GL_MAX_DEPTH`, or `GL_MAX_LAYERS` then `pname` is filled with the maximum width, height, depth or layer count for textures with internal format `internalformat`, respectively. If `pname` is `GL_MAX_COMBINED_DIMENSIONS` then `pname` is filled with the maximum combined dimensions of a texture of the specified internal format.

If `pname` is `GL_COLOR_COMPONENTS` then `params` is set to the value `GL_TRUE` if the internal format contains any color component (i.e., red, green, blue or alpha) and to `GL_FALSE` otherwise. If `pname` is `GL_DEPTH_COMPONENTS` or `GL_STENCIL_COMPONENTS` then `params` is set to `GL_TRUE` if the internal format contains a depth or stencil component, respectively, and to `GL_FALSE` otherwise.

If `pname` is `GL_COLOR_RENDERABLE`, `GL_DEPTH_RENDERABLE` or `GL_STENCIL_RENDERABLE` then `params` is set to `GL_TRUE` if the specified internal format is color, depth or stencil renderable, respectively, and to `GL_FALSE` otherwise.

If `pname` is `GL_FRAMEBUFFER_RENDERABLE` or `GL_FRAMEBUFFER_RENDERABLE_LAYERED` then `params` is set to one of `GL_FULL_SUPPORT`, `GL_CAVEAT_SUPPORT` or `GL_NONE` to indicate that framebuffer attachments (layered attachments in the case of `GL_FRAMEBUFFER_RENDERABLE_LAYERED`) with that internal format are either renderable with no restrictions, renderable with some restrictions or not renderable at all.

If `pname` is `GL_FRAMEBUFFER_BLEND`, `params` is set to `GL_TRUE` to indicate that the internal format is supported for blending operations when attached to a framebuffer, and to `GL_FALSE` otherwise.

If `pname` is `GL_READ_PIXELS` then `params` is set to `GL_FULL_SUPPORT`, `GL_CAVEAT_SUPPORT` or `GL_NONE` to that either full support, limited support or no support at all is supplied for reading pixels from framebuffer attachments in the specified internal format.

If `pname` is `GL_READ_PIXELS_FORMAT` or `GL_READ_PIXELS_TYPE` then `params` is filled with the format or type, respectively, most recommended to obtain the highest image quality and performance. For `GL_READ_PIXELS_FORMAT`, the value returned in `params` is a token that is accepted for the `format` argument to `glReadPixels`. For `GL_READ_PIXELS_TYPE`, the value returned in `params` is a token that is accepted for the `type` argument to `glReadPixels`.

If `pname` is `GL_TEXTURE_IMAGE_FORMAT` or `GL_TEXTURE_IMAGE_TYPE` then `params` is filled with the implementation-recommended format or type to be used in calls to `glTexImage2D` and other similar functions. For `GL_TEXTURE_IMAGE_FORMAT`, `params` is filled with a token suitable for use as the `format` argument to `glTexImage2D`. For `GL_TEXTURE_IMAGE_TYPE`, `params` is filled with a token suitable for use as the `type` argument to `glTexImage2D`.

If `pname` is `GL_GET_TEXTURE_IMAGE_FORMAT` or `GL_GET_TEXTURE_IMAGE_TYPE` then `params` is filled with the implementation-recommended format or type to be used in calls to `glGetTexImage` and other similar functions. For `GL_GET_TEXTURE_IMAGE_FORMAT`, `params` is filled with a token suitable for use as the `format` argument to `glGetTexImage`. For `GL_GET_TEXTURE_IMAGE_TYPE`, `params` is filled with a token suitable for use as the `type` argument to `glGetTexImage`.

If `pname` is `GL_MIPMAP` then `pname` is set to `GL_TRUE` to indicate that the specified internal format supports mipmaps and to `GL_FALSE` otherwise.

If `pname` is `GL_MANUAL_GENERATE_MIPMAP` or `GL_AUTO_GENERATE_MIPMAP` then `params` is indicates the level of support for manual or automatic mipmap generation for the specified internal format, respectively. Returned values may be one of `GL_FULL_SUPPORT`, `GL_CAVEAT_SUPPORT` and `GL_NONE` to indicate either full support, limited support or no support at all.

If `pname` is `GL_COLOR_ENCODING` then the color encoding for the resource is returned in `params`. Possible values for color buffers are `GL_LINEAR` or `GL_SRGB`, for linear or sRGB-encoded color components, respectively. For non-color formats (such as depth or stencil), or for unsupported resources, the value `GL_NONE` is returned.

If `pname` is `GL_SRGB_READ`, or `GL_SRGB_WRITE` then `params` indicates the level of support for reading and writing to sRGB encoded images, respectively. For `GL_SRGB_READ`, support for converting from sRGB colorspace on read operations is returned in `params` and for `GL_SRGB_WRITE`, support for converting to sRGB colorspace on write operations to the resource is returned in `params`. `params` may be set to `GL_FULL_SUPPORT`, `GL_CAVEAT_SUPPORT`, or `GL_NONE` to indicate full support, limited support or no support at all, respecitively.

If `pname` is `GL_FILTER` the `params` is set to either `GL_TRUE` or `GL_FALSE` to indicate support or lack thereof for filter modes other than `GL_NEAREST` or `GL_NEAREST_MIPMAP` for the specified internal format.

If `pname` is `GL_VERTEX_TEXTURE`, `GL_TESS_CONTROL_TEXTURE`, `GL_TESS_EVALUATION_TEXTURE`, `GL_GEOMETRY_TEXTURE`, `GL_FRAGMENT_TEXTURE`, or `GL_COMPUTE_TEXTURE`, then the value written to `params` indicates support for use of the resource as a source of texturing in the vertex, tessellation control, tessellation evaluation, geometry, fragment and compute shader stages, respectively. `params` may be set to `GL_FULL_SUPPORT`, `GL_CAVEAT_SUPPORT` or `GL_NONE` to indicate full support, limited support or no support at all, respectively.

If `pname` is `GL_TEXTURE_SHADOW`, `GL_TEXTURE_GATHER` or `GL_TEXTURE_GATHER_SHADOW` then the value written to `params` indicates the level of support for using the resource with a shadow sampler, in gather operations or as a shadow sampler in gather operations, respectively. Returned values may be `GL_FULL_SUPPORT`, `GL_CAVEAT_SUPPORT` or `GL_NONE` to indicate full support, limited support or no support at all, respectively.

If `pname` is `GL_SHADER_IMAGE_LOAD`, `GL_SHADER_IMAGE_STORE` or `GL_SHADER_IMAGE_ATOMIC` then the value returned in `params` indicates the level of support for image loads, stores and atomics for resources of the specified internal format. Returned values may be `GL_FULL_SUPPORT`, `GL_CAVEAT_SUPPORT` or `GL_NONE` to indicate full support, limited support or no support at all, respectively.

If `pname` is `GL_IMAGE_TEXEL_SIZE` then the size of a texel when the resource when used as an image texture is returned in `params`. If the resource is not supported for image textures zero is returned.

If `pname` is `GL_IMAGE_COMPATIBILITY_CLASS` then the compatibility class of the resource when used as an image texture is returned in `params`. The possible values returned are `GL_IMAGE_CLASS_4_X_32`, `GL_IMAGE_CLASS_2_X_32`, `GL_IMAGE_CLASS_1_X_32`, `GL_IMAGE_CLASS_4_X_16`, `GL_IMAGE_CLASS_2_X_16`, `GL_IMAGE_CLASS_1_X_16`, `GL_IMAGE_CLASS_4_X_8`, `GL_IMAGE_CLASS_2_X_8`, `GL_IMAGE_CLASS_1_X_8`, `GL_IMAGE_CLASS_11_11_10`, and `GL_IMAGE_CLASS_10_10_10_2`, which correspond to the 4x32, 2x32, 1x32, 4x16, 2x16, 1x16, 4x8, 2x8, 1x8, the class (a) 11/11/10 packed floating-point format, and the class (b) 10/10/10/2 packed formats, respectively. If the resource is not supported for image textures, `GL_NONE` is returned.

If `pname` is `GL_IMAGE_PIXEL_FORMAT` or `GL_IMAGE_PIXEL_TYPE` then the pixel format or type of the resource when used as an image texture is returned in `params`, respectively. In either case, the resource is not supported for image textures `GL_NONE` is returned.

If `pname` is `GL_IMAGE_FORMAT_COMPATIBILITY_TYPE`, the matching criteria use for the resource when used as an image textures is returned in `params`. Possible values returned in `params` are `GL_IMAGE_FORMAT_COMPATIBILITY_BY_SIZE` or `GL_IMAGE_FORMAT_COMPATIBILITY_BY_CLASS`. If the resource is not supported for image textures, `GL_NONE` is returned.

If `pname` is `GL_SIMULTANEOUS_TEXTURE_AND_DEPTH_TEST` or `GL_SIMULTANEOUS_TEXTURE_AND_STENCIL_TEST`, support for using the resource both as a source for texture sampling while it is bound as a buffer for depth or stencil test, respectively, is written to `params`. Possible values returned are `GL_FULL_SUPPORT`, `GL_CAVEAT_SUPPORT`, or `GL_NONE` to indicate full support, limited support or no support at all. If the resource or operation is not supported, `GL_NONE` is returned.

If `pname` is `GL_SIMULTANEOUS_TEXTURE_AND_DEPTH_WRITE` or `GL_SIMULTANEOUS_TEXTURE_AND_STENCIL_WRITE`, support for using the resource both as a source for texture sampling while performing depth or stencil writes to the resources, respectively, is written to `params`. Possible values returned are `GL_FULL_SUPPORT`, `GL_CAVEAT_SUPPORT`, or `GL_NONE` to indicate full support, limited support or no support at all. If the resource or operation is not supported, `GL_NONE` is returned.

If `pname` is `GL_TEXTURE_COMPRESSED` then `GL_TRUE` is returned in `params` if `internalformat` is a compressed internal format. `GL_FALSE` is returned in `params` otherwise.

If `pname` is `GL_TEXTURE_COMPRESSED_BLOCK_WIDTH`, `GL_TEXTURE_COMPRESSED_BLOCK_HEIGHT` or `GL_TEXTURE_COMPRESSED_BLOCK_SIZE` then the width, height or total size, respectively of a block (in basic machine units) is returned in `params`. If the internal format is not compressed, or the resource is not supported, 0 is returned.

If `pname` is `GL_CLEAR_BUFFER`, the level of support for using the resource with `glClearBufferData` and `glClearBufferSubData` is returned in `params`. Possible values returned are `GL_FULL_SUPPORT`, `GL_CAVEAT_SUPPORT`, or `GL_NONE` to indicate full support, limited support or no support at all, respectively. If the resource or operation is not supported, `GL_NONE` is returned.

If `pname` is `GL_TEXTURE_VIEW`, the level of support for using the resource with the `glTextureView` command is returned in `params`. Possible values returned are `GL_FULL_SUPPORT`, `GL_CAVEAT_SUPPORT`, or `GL_NONE` to indicate full support, limited support or no support at all, respectively. If the resource or operation is not supported, `GL_NONE` is returned.

If `pname` is `GL_VIEW_COMPATIBILITY_CLASS` then the compatibility class of the resource when used as a texture view is returned in `params`. The possible values returned are `GL_VIEW_CLASS_128_BITS`, `GL_VIEW_CLASS_96_BITS`, `GL_VIEW_CLASS_64_BITS`, `GL_VIEW_CLASS_48_BITS`, `GL_VIEW_CLASS_32_BITS`, `GL_VIEW_CLASS_24_BITS`, `GL_VIEW_CLASS_16_BITS`, `GL_VIEW_CLASS_8_BITS`, `GL_VIEW_CLASS_S3TC_DXT1_RGB`, `GL_VIEW_CLASS_S3TC_DXT1_RGBA`, `GL_VIEW_CLASS_S3TC_DXT3_RGBA`, `GL_VIEW_CLASS_S3TC_DXT5_RGBA`, `GL_VIEW_CLASS_RGTC1_RED`, `GL_VIEW_CLASS_RGTC2_RG`, `GL_VIEW_CLASS_BPTC_UNORM`, and `GL_VIEW_CLASS_BPTC_FLOAT`.

If `pname` is `GL_CLEAR_TEXTURE` then the presence of support for using the `glClearTexImage` and `glClearTexSubImage` commands with the resource is written to `params`. Possible values written are `GL_FULL_SUPPORT`, `GL_CAVEAT_SUPPORT`, or `GL_NONE` to indicate full support, limited support or no support at all, respectively. If the resource or operation is not supported, `GL_NONE` is returned.

## 注意 / Notes

`glGetInternalformativ` 仅在 GL 版本为 4.2 或更高时可用。

标记 `GL_INTERNALFORMAT_SUPPORTED`、`GL_INTERNALFORMAT_PREFERRED`、`GL_INTERNALFORMAT_RED_SIZE`、`GL_INTERNALFORMAT_GREEN_SIZE`、`GL_INTERNALFORMAT_BLUE_SIZE`、`GL_INTERNALFORMAT_ALPHA_SIZE`、`GL_INTERNALFORMAT_DEPTH_SIZE`、`GL_INTERNALFORMAT_STENCIL_SIZE`、`GL_INTERNALFORMAT_SHARED_SIZE`、`GL_INTERNALFORMAT_RED_TYPE`、`GL_INTERNALFORMAT_GREEN_TYPE`、`GL_INTERNALFORMAT_BLUE_TYPE`、`GL_INTERNALFORMAT_ALPHA_TYPE`、`GL_INTERNALFORMAT_DEPTH_TYPE`、`GL_INTERNALFORMAT_STENCIL_TYPE`、`GL_MAX_WIDTH`、`GL_MAX_HEIGHT`、`GL_MAX_DEPTH`、`GL_MAX_LAYERS`、`GL_MAX_COMBINED_DIMENSIONS`、`GL_COLOR_COMPONENTS`、`GL_DEPTH_COMPONENTS`、`GL_STENCIL_COMPONENTS`、`GL_COLOR_RENDERABLE`、`GL_DEPTH_RENDERABLE`、`GL_STENCIL_RENDERABLE`、`GL_FRAMEBUFFER_RENDERABLE`、`GL_FRAMEBUFFER_RENDERABLE_LAYERED`、`GL_FRAMEBUFFER_BLEND`、`GL_READ_PIXELS`、`GL_READ_PIXELS_FORMAT`、`GL_READ_PIXELS_TYPE`、`GL_TEXTURE_IMAGE_FORMAT`、`GL_TEXTURE_IMAGE_TYPE`、`GL_GET_TEXTURE_IMAGE_FORMAT`、`GL_GET_TEXTURE_IMAGE_TYPE`、`GL_MIPMAP`、`GL_GENERATE_MIPMAP`、`GL_AUTO_GENERATE_MIPMAP`、`GL_COLOR_ENCODING`、`GL_SRGB_READ`、`GL_SRGB_WRITE`、`GL_SRGB_DECODE_ARB`、`GL_FILTER`、`GL_VERTEX_TEXTURE`、`GL_TESS_CONTROL_TEXTURE`、`GL_TESS_EVALUATION_TEXTURE`、`GL_GEOMETRY_TEXTURE`、`GL_FRAGMENT_TEXTURE`、`GL_COMPUTE_TEXTURE`、`GL_TEXTURE_SHADOW`、`GL_TEXTURE_GATHER`、`GL_TEXTURE_GATHER_SHADOW`、`GL_SHADER_IMAGE_LOAD`、`GL_SHADER_IMAGE_STORE`、`GL_SHADER_IMAGE_ATOMIC`、`GL_IMAGE_TEXEL_SIZE`、`GL_IMAGE_COMPATIBILITY_CLASS`、`GL_IMAGE_PIXEL_FORMAT`、`GL_IMAGE_PIXEL_TYPE`、`GL_IMAGE_FORMAT_COMPATIBILITY_TYPE`、`GL_SIMULTANEOUS_TEXTURE_AND_DEPTH_TEST`、`GL_SIMULTANEOUS_TEXTURE_AND_STENCIL_TEST`、`GL_SIMULTANEOUS_TEXTURE_AND_DEPTH_WRITE`、`GL_SIMULTANEOUS_TEXTURE_AND_STENCIL_WRITE`、`GL_TEXTURE_COMPRESSED`、`GL_TEXTURE_COMPRESSED_BLOCK_WIDTH`、`GL_TEXTURE_COMPRESSED_BLOCK_HEIGHT`、`GL_TEXTURE_COMPRESSED_BLOCK_SIZE`、`GL_CLEAR_BUFFER`、`GL_TEXTURE_VIEW` 和 `GL_VIEW_COMPATIBILITY_CLASS` 仅在 GL 版本为 4.3 或更高时才被支持。

仅当 GL 版本为 4.4 或更高时，`GL_CLEAR_TEXTURE` 标记才被接受用作 `pname`。

**English original**

`glGetInternalformativ` is available only if the GL version is 4.2 or higher.

The tokens `GL_INTERNALFORMAT_SUPPORTED`, `GL_INTERNALFORMAT_PREFERRED`, `GL_INTERNALFORMAT_RED_SIZE`, `GL_INTERNALFORMAT_GREEN_SIZE`, `GL_INTERNALFORMAT_BLUE_SIZE`, `GL_INTERNALFORMAT_ALPHA_SIZE`, `GL_INTERNALFORMAT_DEPTH_SIZE`, `GL_INTERNALFORMAT_STENCIL_SIZE`, `GL_INTERNALFORMAT_SHARED_SIZE`, `GL_INTERNALFORMAT_RED_TYPE`, `GL_INTERNALFORMAT_GREEN_TYPE`, `GL_INTERNALFORMAT_BLUE_TYPE`, `GL_INTERNALFORMAT_ALPHA_TYPE`, `GL_INTERNALFORMAT_DEPTH_TYPE`, `GL_INTERNALFORMAT_STENCIL_TYPE`, `GL_MAX_WIDTH`, `GL_MAX_HEIGHT`, `GL_MAX_DEPTH`, `GL_MAX_LAYERS`, `GL_MAX_COMBINED_DIMENSIONS`, `GL_COLOR_COMPONENTS`, `GL_DEPTH_COMPONENTS`, `GL_STENCIL_COMPONENTS`, `GL_COLOR_RENDERABLE`, `GL_DEPTH_RENDERABLE`, `GL_STENCIL_RENDERABLE`, `GL_FRAMEBUFFER_RENDERABLE`, `GL_FRAMEBUFFER_RENDERABLE_LAYERED`, `GL_FRAMEBUFFER_BLEND`, `GL_READ_PIXELS`, `GL_READ_PIXELS_FORMAT`, `GL_READ_PIXELS_TYPE`, `GL_TEXTURE_IMAGE_FORMAT`, `GL_TEXTURE_IMAGE_TYPE`, `GL_GET_TEXTURE_IMAGE_FORMAT`, `GL_GET_TEXTURE_IMAGE_TYPE`, `GL_MIPMAP`, `GL_GENERATE_MIPMAP`, `GL_AUTO_GENERATE_MIPMAP`, `GL_COLOR_ENCODING`, `GL_SRGB_READ`, `GL_SRGB_WRITE`, `GL_SRGB_DECODE_ARB`, `GL_FILTER`, `GL_VERTEX_TEXTURE`, `GL_TESS_CONTROL_TEXTURE`, `GL_TESS_EVALUATION_TEXTURE`, `GL_GEOMETRY_TEXTURE`, `GL_FRAGMENT_TEXTURE`, `GL_COMPUTE_TEXTURE`, `GL_TEXTURE_SHADOW`, `GL_TEXTURE_GATHER`, `GL_TEXTURE_GATHER_SHADOW`, `GL_SHADER_IMAGE_LOAD`, `GL_SHADER_IMAGE_STORE`, `GL_SHADER_IMAGE_ATOMIC`, `GL_IMAGE_TEXEL_SIZE`, `GL_IMAGE_COMPATIBILITY_CLASS`, `GL_IMAGE_PIXEL_FORMAT`, `GL_IMAGE_PIXEL_TYPE`, `GL_IMAGE_FORMAT_COMPATIBILITY_TYPE`, `GL_SIMULTANEOUS_TEXTURE_AND_DEPTH_TEST`, `GL_SIMULTANEOUS_TEXTURE_AND_STENCIL_TEST`, `GL_SIMULTANEOUS_TEXTURE_AND_DEPTH_WRITE`, `GL_SIMULTANEOUS_TEXTURE_AND_STENCIL_WRITE`, `GL_TEXTURE_COMPRESSED`, `GL_TEXTURE_COMPRESSED_BLOCK_WIDTH`, `GL_TEXTURE_COMPRESSED_BLOCK_HEIGHT`, `GL_TEXTURE_COMPRESSED_BLOCK_SIZE`, `GL_CLEAR_BUFFER`, `GL_TEXTURE_VIEW`, and `GL_VIEW_COMPATIBILITY_CLASS` are supported only if the GL version is 4.3 or higher.

The `GL_CLEAR_TEXTURE` token is accepted for `pname` only if the GL version is 4.4 or higher.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `bufSize` is negative.

`GL_INVALID_ENUM` is generated if `pname` is not `GL_SAMPLES` or `GL_NUM_SAMPLE_COUNTS`.

`GL_INVALID_ENUM` is generated if `internalformat` is not color-, depth-, or stencil-renderable.

`GL_INVALID_ENUM` is generated if `target` is not one of `GL_TEXTURE_2D_MULTISAMPLE`, `GL_TEXTURE_2D_MULTISAMPLE_ARRAY` or `GL_RENDERBUFFER`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetInternalformati64v` | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetInternalformativ` | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGet`](../gl-api/glGet.md)

---

*Copyright 2011-2018 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
