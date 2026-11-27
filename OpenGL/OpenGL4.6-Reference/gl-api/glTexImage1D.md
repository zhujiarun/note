# glTexImage1D

> **用途 / Purpose**
>
> **中文**：
> 指定一维纹理图像
>
> **EN**：
> specify a one-dimensional texture image

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glTexImage1D.xml`)

## 声明 / C Specification

```c
void glTexImage1D(GLenum target, GLint level, GLint internalformat, GLsizei width, GLint border, GLenum format, GLenum type, const void * data);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target texture. Must be `GL_TEXTURE_1D` or `GL_PROXY_TEXTURE_1D`. |
| `level` | `GLint` | Specifies the level-of-detail number. Level 0 is the base image level. Level n is the nth mipmap reduction image. |
| `internalformat` | `GLint` | Specifies the number of color components in the texture. Must be one of base internal formats given in Table 1, one of the sized internal formats given in Table 2, or one of the compressed internal formats given in Table 3, below. |
| `width` | `GLsizei` | Specifies the width of the texture image. All implementations support texture images that are at least 1024 texels wide. The height of the 1D texture image is 1. |
| `border` | `GLint` | This value must be 0. |
| `format` | `GLenum` | Specifies the format of the pixel data. The following symbolic values are accepted: `GL_RED`, `GL_RG`, `GL_RGB`, `GL_BGR`, `GL_RGBA`, `GL_BGRA`, `GL_RED_INTEGER`, `GL_RG_INTEGER`, `GL_RGB_INTEGER`, `GL_BGR_INTEGER`, `GL_RGBA_INTEGER`, `GL_BGRA_INTEGER`, `GL_STENCIL_INDEX`, `GL_DEPTH_COMPONENT`, `GL_DEPTH_STENCIL`. |
| `type` | `GLenum` | Specifies the data type of the pixel data. The following symbolic values are accepted: `GL_UNSIGNED_BYTE`, `GL_BYTE`, `GL_UNSIGNED_SHORT`, `GL_SHORT`, `GL_UNSIGNED_INT`, `GL_INT`, `GL_HALF_FLOAT`, `GL_FLOAT`, `GL_UNSIGNED_BYTE_3_3_2`, `GL_UNSIGNED_BYTE_2_3_3_REV`, `GL_UNSIGNED_SHORT_5_6_5`, `GL_UNSIGNED_SHORT_5_6_5_REV`, `GL_UNSIGNED_SHORT_4_4_4_4`, `GL_UNSIGNED_SHORT_4_4_4_4_REV`, `GL_UNSIGNED_SHORT_5_5_5_1`, `GL_UNSIGNED_SHORT_1_5_5_5_REV`, `GL_UNSIGNED_INT_8_8_8_8`, `GL_UNSIGNED_INT_8_8_8_8_REV`, `GL_UNSIGNED_INT_10_10_10_2`, and `GL_UNSIGNED_INT_2_10_10_10_REV`. |
| `data` | `const void *` | Specifies a pointer to the image data in memory. |

## 说明 / Description

纹理化把指定纹理图像的一部分映射到每个启用了纹理化的图形图元上。若要启用和禁用一维纹理化，请使用参数 `GL_TEXTURE_1D` 调用 `glEnable` 和 `glDisable`。

纹理图像使用 `glTexImage1D` 定义。各参数描述纹理图像的参数，例如宽度、边界宽度、细节级编号（见 `glTexParameter`），以及用于存储图像的内部分辨率和格式。最后三个参数描述图像在内存中的表示方式。

若 `target` 为 `GL_PROXY_TEXTURE_1D`，则不从 `data` 读取数据，但所有纹理图像状态都会被重新计算、检查其一致性，并与实现的能力进行核对。若实现无法处理所请求纹理尺寸的纹理，它会把所有图像状态设置为 0，但不会产生错误（见 `glGetError`）。若要查询整个 mipmap 数组，请使用大于或等于 1 的图像数组层。

若 `target` 为 `GL_TEXTURE_1D`，则根据 `type`，数据以有符号或无符号字节、短整数、长整数或单精度浮点值的序列形式从 `data` 中读取。这些值根据 `format` 分组成一、二、三或四个值的一组，以构成元素。每个数据字节被视为八个 1 位元素，其位序由 `GL_UNPACK_LSB_FIRST` 决定（见 `glPixelStore`）。

若在指定纹理图像时，一个非零的具名缓冲区对象被绑定到 `GL_PIXEL_UNPACK_BUFFER` 目标（见 `glBindBuffer`），则 `data` 被视为该缓冲区对象数据存储区中的字节偏移量。

第一个元素对应纹理数组的左端。后续元素从纹理数组中其余纹素的最左侧开始自左向右排列。最后一个元素对应纹理数组的右端。

`format` 决定 `data` 中每个元素的组成。它可以是以下符号值之一：

**GL_RED** — 每个元素是单个红色分量。GL 将其转换为浮点数，并通过为绿色和蓝色附加 0、为 alpha 附加 1，将其组装为一个 RGBA 元素。每个分量都被钳制到 [0,1] 范围内。

**GL_RG** — 每个元素是一个单红/绿二元组 GL 将其转换为浮点数，并通过为蓝色附加 0、为 alpha 附加 1，将其组装为一个 RGBA 元素。每个分量都被钳制到 [0,1] 范围内。

**GL_RGB** — 每个元素是一个 RGB 三元组。GL 将其转换为浮点数，并通过为 alpha 附加 1，将其组装为一个 RGBA 元素。每个分量都被钳制到 [0,1] 范围内。

**GL_RGBA** — 每个元素包含全部四个分量。每个分量都被钳制到 [0,1] 范围内。

**GL_DEPTH_COMPONENT** — 每个元素是单个深度值。GL 将其转换为浮点数并钳制到 [0,1] 范围内。

若应用程序希望以某个分辨率或某种格式存储纹理，它可以用 `internalformat` 请求该分辨率和格式。GL 将选择一个与 `internalformat` 所请求的内容近似紧密的内部表示，但可能并不完全匹配。（由 `GL_RED`、`GL_RG`、`GL_RGB` 和 `GL_RGBA` 指定的表示必须完全匹配。）

`internalformat` 可以是下面表 1 中所示的基本内部格式之一

`internalformat` 也可以是下面表 2 中所示的带尺寸内部格式之一

最后，`internalformat` 也可以是下面表 3 中所示的通用或压缩纹理格式之一

若 `internalformat` 参数是通用压缩格式之一，即 `GL_COMPRESSED_RED`、`GL_COMPRESSED_RG`、`GL_COMPRESSED_RGB` 或 `GL_COMPRESSED_RGBA`，则 GL 会把内部格式替换为某个特定内部格式的符号常量，并在存储之前压缩该纹理。若没有对应的内部格式可用，或者 GL 由于任何原因无法压缩该图像，则内部格式改为替换为一个相应的基本内部格式。

若 `internalformat` 参数为 `GL_SRGB`、`GL_SRGB8`、`GL_SRGB_ALPHA`或 `GL_SRGB8_ALPHA8`，则该纹理被视为其红色、绿色或蓝色分量是在 sRGB 色彩空间中编码的。任何 alpha 分量保持不变。从 sRGB 编码的分量 c_s 到线性分量 c_l 的转换为：

c_l={c_s/12.92, ifc_s≤0.04045; (c_s+0.055/1.055)^2.4, ifc_s>0.04045

假定 c_s 是处于 [0,1] 范围内的 sRGB 分量。

使用 `GL_PROXY_TEXTURE_1D` 目标来试用某个分辨率和格式。实现将更新并重新计算它对所请求存储分辨率和格式的最佳匹配。随后若要查询此状态，请调用 `glGetTexLevelParameter`。若无法容纳该纹理，则纹理状态被设置为 0。

单分量纹理图像仅使用从 `data` 中获得的 RGBA 颜色的红色分量。二分量图像使用 R 和 A 值。三分量图像使用 R、G 和 B 值。四分量图像使用全部 RGBA 分量。

可以通过将纹理 r 坐标与深度纹理值进行比较以生成布尔结果，来启用基于图像的阴影。有关纹理比较的细节，参见 `glTexParameter`。

**English original**

Texturing maps a portion of a specified texture image onto each graphical primitive for which texturing is enabled. To enable and disable one-dimensional texturing, call `glEnable` and `glDisable` with argument `GL_TEXTURE_1D`.

Texture images are defined with `glTexImage1D`. The arguments describe the parameters of the texture image, such as width, width of the border, level-of-detail number (see `glTexParameter`), and the internal resolution and format used to store the image. The last three arguments describe how the image is represented in memory.

If `target` is `GL_PROXY_TEXTURE_1D`, no data is read from `data`, but all of the texture image state is recalculated, checked for consistency, and checked against the implementation's capabilities. If the implementation cannot handle a texture of the requested texture size, it sets all of the image state to 0, but does not generate an error (see `glGetError`). To query for an entire mipmap array, use an image array level greater than or equal to 1.

If `target` is `GL_TEXTURE_1D`, data is read from `data` as a sequence of signed or unsigned bytes, shorts, or longs, or single-precision floating-point values, depending on `type`. These values are grouped into sets of one, two, three, or four values, depending on `format`, to form elements. Each data byte is treated as eight 1-bit elements, with bit ordering determined by `GL_UNPACK_LSB_FIRST` (see `glPixelStore`).

If a non-zero named buffer object is bound to the `GL_PIXEL_UNPACK_BUFFER` target (see `glBindBuffer`) while a texture image is specified, `data` is treated as a byte offset into the buffer object's data store.

The first element corresponds to the left end of the texture array. Subsequent elements progress left-to-right through the remaining texels in the texture array. The final element corresponds to the right end of the texture array.

`format` determines the composition of each element in `data`. It can assume one of these symbolic values:

**GL_RED** — Each element is a single red component. The GL converts it to floating point and assembles it into an RGBA element by attaching 0 for green and blue, and 1 for alpha. Each component is clamped to the range [0,1].

**GL_RG** — Each element is a single red/green double The GL converts it to floating point and assembles it into an RGBA element by attaching 0 for blue, and 1 for alpha. Each component is clamped to the range [0,1].

**GL_RGB** — Each element is an RGB triple. The GL converts it to floating point and assembles it into an RGBA element by attaching 1 for alpha. Each component is clamped to the range [0,1].

**GL_RGBA** — Each element contains all four components. Each component clamped to the range [0,1].

**GL_DEPTH_COMPONENT** — Each element is a single depth value. The GL converts it to floating point and clamps to the range [0,1].

If an application wants to store the texture at a certain resolution or in a certain format, it can request the resolution and format with `internalformat`. The GL will choose an internal representation that closely approximates that requested by `internalformat`, but it may not match exactly. (The representations specified by `GL_RED`, `GL_RG`, `GL_RGB` and `GL_RGBA` must match exactly.)

`internalformat` may be one of the base internal formats shown in Table 1, below

`internalformat` may also be one of the sized internal formats shown in Table 2, below

Finally, `internalformat` may also be one of the generic or compressed texture formats shown in Table 3 below

If the `internalformat` parameter is one of the generic compressed formats, `GL_COMPRESSED_RED`, `GL_COMPRESSED_RG`, `GL_COMPRESSED_RGB`, or `GL_COMPRESSED_RGBA`, the GL will replace the internal format with the symbolic constant for a specific internal format and compress the texture before storage. If no corresponding internal format is available, or the GL can not compress that image for any reason, the internal format is instead replaced with a corresponding base internal format.

If the `internalformat` parameter is `GL_SRGB`, `GL_SRGB8`, `GL_SRGB_ALPHA`or `GL_SRGB8_ALPHA8`, the texture is treated as if the red, green, or blue components are encoded in the sRGB color space. Any alpha component is left unchanged. The conversion from the sRGB encoded component c_s to a linear component c_l is:

c_l={c_s/12.92, ifc_s≤0.04045; (c_s+0.055/1.055)^2.4, ifc_s>0.04045

Assume c_s is the sRGB component in the range [0,1].

Use the `GL_PROXY_TEXTURE_1D` target to try out a resolution and format. The implementation will update and recompute its best match for the requested storage resolution and format. To then query this state, call `glGetTexLevelParameter`. If the texture cannot be accommodated, texture state is set to 0.

A one-component texture image uses only the red component of the RGBA color from `data`. A two-component image uses the R and A values. A three-component image uses the R, G, and B values. A four-component image uses all of the RGBA components.

Image-based shadowing can be enabled by comparing texture r coordinates to depth texture values to generate a boolean result. See `glTexParameter` for details on texture comparison.

## 注意 / Notes

`glPixelStore` 模式会影响纹理图像。

`data` 可以是空指针。在这种情况下，将分配纹理内存以容纳宽度为 `width` 的纹理。随后你可以下载子纹理来初始化这块纹理内存。如果程序试图将纹理图像中未初始化的部分应用到某个图元上，则该图像是未定义的。

`glTexImage1D` 为由 `glActiveTexture` 指定的当前纹理单元指定一维纹理。

`GL_STENCIL_INDEX` 仅在 GL 版本为 4.4 或更高时才可用于 `format`。

**English original**

`glPixelStore` modes affect texture images.

`data` may be a null pointer. In this case texture memory is allocated to accommodate a texture of width `width`. You can then download subtextures to initialize the texture memory. The image is undefined if the program tries to apply an uninitialized portion of the texture image to a primitive.

`glTexImage1D` specifies the one-dimensional texture for the current texture unit, specified with `glActiveTexture`.

`GL_STENCIL_INDEX` may be used for `format` only if the GL version is 4.4 or higher.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `target` is not `GL_TEXTURE_1D` or `GL_PROXY_TEXTURE_1D`.

`GL_INVALID_ENUM` is generated if `format` is not an accepted format constant. Format constants other than `GL_STENCIL_INDEX` are accepted.

`GL_INVALID_ENUM` is generated if `type` is not a type constant.

`GL_INVALID_VALUE` is generated if `level` is less than 0.

`GL_INVALID_VALUE` may be generated if `level` is greater than log_2⁡(max), where max is the returned value of `GL_MAX_TEXTURE_SIZE`.

`GL_INVALID_VALUE` is generated if `internalformat` is not one of the accepted resolution and format symbolic constants.

`GL_INVALID_VALUE` is generated if `width` is less than 0 or greater than `GL_MAX_TEXTURE_SIZE`.

`GL_INVALID_VALUE` is generated if `border` is not 0.

`GL_INVALID_OPERATION` is generated if `type` is one of `GL_UNSIGNED_BYTE_3_3_2`, `GL_UNSIGNED_BYTE_2_3_3_REV`, `GL_UNSIGNED_SHORT_5_6_5`, or `GL_UNSIGNED_SHORT_5_6_5_REV` and `format` is not `GL_RGB`.

`GL_INVALID_OPERATION` is generated if `type` is one of `GL_UNSIGNED_SHORT_4_4_4_4`, `GL_UNSIGNED_SHORT_4_4_4_4_REV`, `GL_UNSIGNED_SHORT_5_5_5_1`, `GL_UNSIGNED_SHORT_1_5_5_5_REV`, `GL_UNSIGNED_INT_8_8_8_8`, `GL_UNSIGNED_INT_8_8_8_8_REV`, `GL_UNSIGNED_INT_10_10_10_2`, or `GL_UNSIGNED_INT_2_10_10_10_REV` and `format` is neither `GL_RGBA` nor `GL_BGRA`.

`GL_INVALID_OPERATION` is generated if `format` is `GL_DEPTH_COMPONENT` and `internalformat` is not `GL_DEPTH_COMPONENT`, `GL_DEPTH_COMPONENT16`, `GL_DEPTH_COMPONENT24`, or `GL_DEPTH_COMPONENT32`.

`GL_INVALID_OPERATION` is generated if `internalformat` is `GL_DEPTH_COMPONENT`, `GL_DEPTH_COMPONENT16`, `GL_DEPTH_COMPONENT24`, or `GL_DEPTH_COMPONENT32`, and `format` is not `GL_DEPTH_COMPONENT`.

`GL_INVALID_OPERATION` is generated if a non-zero buffer object name is bound to the `GL_PIXEL_UNPACK_BUFFER` target and the buffer object's data store is currently mapped.

`GL_INVALID_OPERATION` is generated if a non-zero buffer object name is bound to the `GL_PIXEL_UNPACK_BUFFER` target and the data would be unpacked from the buffer object such that the memory reads required would exceed the data store size.

`GL_INVALID_OPERATION` is generated if a non-zero buffer object name is bound to the `GL_PIXEL_UNPACK_BUFFER` target and `data` is not evenly divisible into the number of bytes needed to store in memory a datum indicated by `type`.

## 关联查询 / Associated Gets

`glGetTexImage`

`glGet` with argument `GL_PIXEL_UNPACK_BUFFER_BINDING`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glTexImage1D`](./glTexImage1D.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `GL_HALF_FLOAT` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glActiveTexture`](../gl-api/glActiveTexture.md), [`glCompressedTexImage1D`](../gl-api/glCompressedTexImage1D.md), [`glCompressedTexSubImage1D`](../gl-api/glCompressedTexSubImage1D.md), [`glCopyTexImage1D`](../gl-api/glCopyTexImage1D.md), [`glCopyTexSubImage1D`](../gl-api/glCopyTexSubImage1D.md), [`glGetCompressedTexImage`](../gl-api/glGetCompressedTexImage.md), [`glPixelStore`](../gl-api/glPixelStore.md), [`glTexImage2D`](../gl-api/glTexImage2D.md), [`glTexImage3D`](../gl-api/glTexImage3D.md), [`glTexSubImage1D`](../gl-api/glTexSubImage1D.md), [`glTexSubImage2D`](../gl-api/glTexSubImage2D.md), [`glTexSubImage3D`](../gl-api/glTexSubImage3D.md), [`glTexParameter`](../gl-api/glTexParameter.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2011-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
