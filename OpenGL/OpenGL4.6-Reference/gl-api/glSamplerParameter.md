# glSamplerParameter

> **用途 / Purpose**
>
> **中文**：
> 设置采样器参数
>
> **EN**：
> set sampler parameters

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glSamplerParameter.xml`)

## 声明 / C Specification

```c
void glSamplerParameterf(GLuint sampler, GLenum pname, GLfloat param);
```

```c
void glSamplerParameteri(GLuint sampler, GLenum pname, GLint param);
```

```c
void glSamplerParameterfv(GLuint sampler, GLenum pname, const GLfloat * params);
```

```c
void glSamplerParameteriv(GLuint sampler, GLenum pname, const GLint * params);
```

```c
void glSamplerParameterIiv(GLuint sampler, GLenum pname, const GLint *params);
```

```c
void glSamplerParameterIuiv(GLuint sampler, GLenum pname, const GLuint *params);
```

## 参数 / Parameters

### glSamplerParameterf

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sampler` | `GLuint` | Specifies the sampler object whose parameter to modify. |
| `pname` | `GLenum` | Specifies the symbolic name of a sampler parameter. `pname` can be one of the following: `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, `GL_TEXTURE_WRAP_R`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_BORDER_COLOR`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_LOD_BIAS` `GL_TEXTURE_COMPARE_MODE`, or `GL_TEXTURE_COMPARE_FUNC`. |
| `param` | `GLfloat` | For the scalar commands, specifies the value of `pname`. |

### glSamplerParameteri

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sampler` | `GLuint` | Specifies the sampler object whose parameter to modify. |
| `pname` | `GLenum` | Specifies the symbolic name of a sampler parameter. `pname` can be one of the following: `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, `GL_TEXTURE_WRAP_R`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_BORDER_COLOR`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_LOD_BIAS` `GL_TEXTURE_COMPARE_MODE`, or `GL_TEXTURE_COMPARE_FUNC`. |
| `param` | `GLint` | For the scalar commands, specifies the value of `pname`. |

### glSamplerParameterfv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sampler` | `GLuint` | Specifies the sampler object whose parameter to modify. |
| `pname` | `GLenum` | Specifies the symbolic name of a sampler parameter. `pname` can be one of the following: `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, `GL_TEXTURE_WRAP_R`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_BORDER_COLOR`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_LOD_BIAS` `GL_TEXTURE_COMPARE_MODE`, or `GL_TEXTURE_COMPARE_FUNC`. |
| `params` | `const GLfloat *` | For the vector commands (`glSamplerParameter*v`), specifies a pointer to an array where the value or values of `pname` are stored. |

### glSamplerParameteriv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sampler` | `GLuint` | Specifies the sampler object whose parameter to modify. |
| `pname` | `GLenum` | Specifies the symbolic name of a sampler parameter. `pname` can be one of the following: `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, `GL_TEXTURE_WRAP_R`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_BORDER_COLOR`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_LOD_BIAS` `GL_TEXTURE_COMPARE_MODE`, or `GL_TEXTURE_COMPARE_FUNC`. |
| `params` | `const GLint *` | For the vector commands (`glSamplerParameter*v`), specifies a pointer to an array where the value or values of `pname` are stored. |

### glSamplerParameterIiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sampler` | `GLuint` | Specifies the sampler object whose parameter to modify. |
| `pname` | `GLenum` | Specifies the symbolic name of a sampler parameter. `pname` can be one of the following: `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, `GL_TEXTURE_WRAP_R`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_BORDER_COLOR`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_LOD_BIAS` `GL_TEXTURE_COMPARE_MODE`, or `GL_TEXTURE_COMPARE_FUNC`. |
| `*params` | `const GLint` | — |

### glSamplerParameterIuiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sampler` | `GLuint` | Specifies the sampler object whose parameter to modify. |
| `pname` | `GLenum` | Specifies the symbolic name of a sampler parameter. `pname` can be one of the following: `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, `GL_TEXTURE_WRAP_R`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_BORDER_COLOR`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_LOD_BIAS` `GL_TEXTURE_COMPARE_MODE`, or `GL_TEXTURE_COMPARE_FUNC`. |
| `*params` | `const GLuint` | — |

## 说明 / Description

`glSamplerParameter` 将 `params` 中的一个或多个值赋给由 `pname` 指定的采样器参数。`sampler` 指定要修改的采样器对象，并且必须是先前一次调用 `glGenSamplers` 所返回的采样器对象名称。以下符号可在 `pname` 中使用：

**GL_TEXTURE_MIN_FILTER** — 当被着色的像素映射到大于一个纹理元素的区域时，使用纹理缩小函数。共有六种已定义的缩小函数。其中两种使用最近的一个或最近的四个纹理元素来计算纹理值，另外四种使用 mipmap。

mipmap 是一组有序的数组，它们以逐渐降低的分辨率表示同一幅图像。若纹理的尺寸为 2^n×2^m，则共有 max⁡(n, m)+1 个 mipmap。第一个 mipmap 是原始纹理，尺寸为 2^n×2^m。其后每个 mipmap 的尺寸为 2^(k-1)×2^(l-1)，其中 2^k×2^l 是前一个 mipmap 的尺寸，直到 k=0 或 l=0 为止。此后，后续 mipmap 的尺寸为 1×2^(l-1) 或 2^(k-1)×1，直到最终的 mipmap，其尺寸为 1×1。若要定义这些 mipmap，请调用 `glTexImage1D`、`glTexImage2D`、`glTexImage3D`、`glCopyTexImage1D` 或 `glCopyTexImage2D`，并用 level 参数指明 mipmap 的顺序。第 0 级是原始纹理；第 max⁡(n, m) 级是最终的 1×1 mipmap。

`params` 提供缩小纹理所用的函数，取以下之一：`GL_NEAREST` 返回与被着色像素中心最近（按曼哈顿距离计）的纹理元素的值。`GL_LINEAR` 返回与被着色像素中心最近的四个纹理元素的加权平均值。这些元素可以是边界纹理元素，具体取决于 `GL_TEXTURE_WRAP_S` 和 `GL_TEXTURE_WRAP_T` 的取值以及确切的映射关系。`GL_NEAREST_MIPMAP_NEAREST` 选择与被着色像素尺寸最接近的 mipmap，并使用 `GL_NEAREST` 判据（距像素中心最近的纹理元素）产生纹理值。`GL_LINEAR_MIPMAP_NEAREST` 选择与被着色像素尺寸最接近的 mipmap，并使用 `GL_LINEAR` 判据（与像素中心最近的四个纹理元素的加权平均值）产生纹理值。`GL_NEAREST_MIPMAP_LINEAR` 选择与被着色像素尺寸最接近的两个 mipmap，并使用 `GL_NEAREST` 判据（距像素中心最近的纹理元素）从每个 mipmap 产生一个纹理值。最终的纹理值是这两个值的加权平均值。`GL_LINEAR_MIPMAP_LINEAR` 选择与被着色像素尺寸最接近的两个 mipmap，并使用 `GL_LINEAR` 判据（与像素中心最近的四个纹理元素的加权平均值）从每个 mipmap 产生一个纹理值。最终的纹理值是这两个值的加权平均值。

在缩小过程中采样的纹理元素越多，混叠伪影就越不明显。虽然 `GL_NEAREST` 和 `GL_LINEAR` 缩小函数可能比另外四种更快，但它们只采样一个或四个纹理元素来确定被渲染像素的纹理值，可能产生摩尔纹（moire）图案或锯齿状的过渡。`GL_TEXTURE_MIN_FILTER` 的初始值为 `GL_NEAREST_MIPMAP_LINEAR`。

**GL_TEXTURE_MAG_FILTER** — 当被着色的像素映射到小于或等于一个纹理元素的区域时，使用纹理放大函数。它把纹理放大函数设置为 `GL_NEAREST` 或 `GL_LINEAR`（见下文）之一。`GL_NEAREST` 一般比 `GL_LINEAR` 更快，但由于纹理元素之间的过渡不够平滑，它可能产生边缘更锐利的纹理图像。`GL_TEXTURE_MAG_FILTER` 的初始值为 `GL_LINEAR`。`GL_NEAREST` 返回与被着色像素中心最近（按曼哈顿距离计）的纹理元素的值。`GL_LINEAR` 返回与被着色像素中心最近的四个纹理元素的加权平均值。这些元素可以是边界纹理元素，具体取决于 `GL_TEXTURE_WRAP_S` 和 `GL_TEXTURE_WRAP_T` 的取值以及确切的映射关系。

**GL_TEXTURE_MIN_LOD** — 设置最小细节级参数。该浮点值限制了最高分辨率 mipmap（最低 mipmap 级）的选择。初始值为 -1000。

**GL_TEXTURE_MAX_LOD** — 设置最大细节级参数。该浮点值限制了最低分辨率 mipmap（最高 mipmap 级）的选择。初始值为 1000。

**GL_TEXTURE_WRAP_S** — 把纹理坐标 s 的环绕参数设置为 `GL_CLAMP_TO_EDGE`、`GL_MIRRORED_REPEAT`、`GL_REPEAT` 或 `GL_MIRROR_CLAMP_TO_EDGE` 之一。`GL_CLAMP_TO_BORDER` 使 s 坐标被钳制到 ((-1/2N), 1+(1/2N)) 范围内，其中 N 是纹理在钳制方向上的尺寸。`GL_CLAMP_TO_EDGE` 使 s 坐标被钳制到 ((1/2N), 1-(1/2N)) 范围内，其中 N 是纹理在钳制方向上的尺寸。`GL_REPEAT` 使 s 坐标的整数部分被忽略；GL 只使用其小数部分，从而形成重复图案。`GL_MIRRORED_REPEAT` 使 s 坐标在 s 的整数部分为偶数时被置为纹理坐标的小数部分；若 s 的整数部分为奇数，则 s 纹理坐标被置为 1-frac⁡(s)，其中 frac⁡(s) 表示 s 的小数部分。`GL_MIRROR_CLAMP_TO_EDGE` 使 s 坐标按 `GL_MIRRORED_REPEAT` 的方式重复一个纹理重复，之后该坐标按 `GL_CLAMP_TO_EDGE` 的方式被钳制。初始时，`GL_TEXTURE_WRAP_S` 被设置为 `GL_REPEAT`。

**GL_TEXTURE_WRAP_T** — 把纹理坐标 t 的环绕参数设置为 `GL_CLAMP_TO_EDGE`、`GL_MIRRORED_REPEAT`、`GL_REPEAT` 或 `GL_MIRROR_CLAMP_TO_EDGE` 之一。参见 `GL_TEXTURE_WRAP_S` 下的讨论。初始时，`GL_TEXTURE_WRAP_T` 被设置为 `GL_REPEAT`。

**GL_TEXTURE_WRAP_R** — 把纹理坐标 r 的环绕参数设置为 `GL_CLAMP_TO_EDGE`、`GL_MIRRORED_REPEAT`、`GL_REPEAT` 或 `GL_MIRROR_CLAMP_TO_EDGE` 之一。参见 `GL_TEXTURE_WRAP_S` 下的讨论。初始时，`GL_TEXTURE_WRAP_R` 被设置为 `GL_REPEAT`。

**GL_TEXTURE_BORDER_COLOR** — `params` 中的数据指定了四个值，用于定义应当用于边界纹素的边界值。若从纹理边界采样某个纹素，则 `GL_TEXTURE_BORDER_COLOR` 的值被解释为与该纹理的内部格式相匹配的 RGBA 颜色，并替代不存在的纹素数据。若纹理包含深度分量，则 `GL_TEXTURE_BORDER_COLOR` 的第一个分量被解释为深度值。初始值为 (0.0,0.0,0.0,0.0)。

**GL_TEXTURE_COMPARE_MODE** — 指定当前绑定纹理的纹理比较模式。也就是说，内部格式为 `GL_DEPTH_COMPONENT_*` 的纹理；见 `glTexImage2D`）允许的取值为：`GL_COMPARE_REF_TO_TEXTURE` 指定应将插值并钳制后的 r 纹理坐标与当前绑定纹理中的值进行比较。关于比较如何求值的细节，参见 `GL_TEXTURE_COMPARE_FUNC` 的讨论。比较结果被赋给红色通道。`GL_NONE` 指定红色通道应被赋予来自当前绑定纹理的相应值。

**GL_TEXTURE_COMPARE_FUNC** — 指定当 `GL_TEXTURE_COMPARE_MODE` 被设置为 `GL_COMPARE_REF_TO_TEXTURE` 时所使用的比较运算符。允许的取值为：**纹理比较函数** **计算结果** `GL_LEQUAL` result=(1.0, 0.0⁢r<=(D_t), r>(D_t)) `GL_GEQUAL` result=(1.0, 0.0⁢r>=(D_t), r<(D_t)) `GL_LESS` result=(1.0, 0.0⁢r<(D_t), r>=(D_t)) `GL_GREATER` result=(1.0, 0.0⁢r>(D_t), r<=(D_t)) `GL_EQUAL` result=(1.0, 0.0⁢r=(D_t), r≠(D_t)) `GL_NOTEQUAL` result=(1.0, 0.0⁢r≠(D_t), r=(D_t)) `GL_ALWAYS` result=1.0 `GL_NEVER` result=0.0 其中 r 是当前插值得到的纹理坐标，D_t 是从当前绑定纹理中采样的纹理值。result 被赋给 R_t。

**English original**

`glSamplerParameter` assigns the value or values in `params` to the sampler parameter specified as `pname`. `sampler` specifies the sampler object to be modified, and must be the name of a sampler object previously returned from a call to `glGenSamplers`. The following symbols are accepted in `pname`:

**GL_TEXTURE_MIN_FILTER** — The texture minifying function is used whenever the pixel being textured maps to an area greater than one texture element. There are six defined minifying functions. Two of them use the nearest one or nearest four texture elements to compute the texture value. The other four use mipmaps.

A mipmap is an ordered set of arrays representing the same image at progressively lower resolutions. If the texture has dimensions 2^n×2^m, there are max⁡(n, m)+1 mipmaps. The first mipmap is the original texture, with dimensions 2^n×2^m. Each subsequent mipmap has dimensions 2^(k-1)×2^(l-1), where 2^k×2^l are the dimensions of the previous mipmap, until either k=0 or l=0. At that point, subsequent mipmaps have dimension 1×2^(l-1) or 2^(k-1)×1 until the final mipmap, which has dimension 1×1. To define the mipmaps, call `glTexImage1D`, `glTexImage2D`, `glTexImage3D`, `glCopyTexImage1D`, or `glCopyTexImage2D` with the level argument indicating the order of the mipmaps. Level 0 is the original texture; level max⁡(n, m) is the final 1×1 mipmap.

`params` supplies a function for minifying the texture as one of the following: `GL_NEAREST` Returns the value of the texture element that is nearest (in Manhattan distance) to the center of the pixel being textured. `GL_LINEAR` Returns the weighted average of the four texture elements that are closest to the center of the pixel being textured. These can include border texture elements, depending on the values of `GL_TEXTURE_WRAP_S` and `GL_TEXTURE_WRAP_T`, and on the exact mapping. `GL_NEAREST_MIPMAP_NEAREST` Chooses the mipmap that most closely matches the size of the pixel being textured and uses the `GL_NEAREST` criterion (the texture element nearest to the center of the pixel) to produce a texture value. `GL_LINEAR_MIPMAP_NEAREST` Chooses the mipmap that most closely matches the size of the pixel being textured and uses the `GL_LINEAR` criterion (a weighted average of the four texture elements that are closest to the center of the pixel) to produce a texture value. `GL_NEAREST_MIPMAP_LINEAR` Chooses the two mipmaps that most closely match the size of the pixel being textured and uses the `GL_NEAREST` criterion (the texture element nearest to the center of the pixel) to produce a texture value from each mipmap. The final texture value is a weighted average of those two values. `GL_LINEAR_MIPMAP_LINEAR` Chooses the two mipmaps that most closely match the size of the pixel being textured and uses the `GL_LINEAR` criterion (a weighted average of the four texture elements that are closest to the center of the pixel) to produce a texture value from each mipmap. The final texture value is a weighted average of those two values.

As more texture elements are sampled in the minification process, fewer aliasing artifacts will be apparent. While the `GL_NEAREST` and `GL_LINEAR` minification functions can be faster than the other four, they sample only one or four texture elements to determine the texture value of the pixel being rendered and can produce moire patterns or ragged transitions. The initial value of `GL_TEXTURE_MIN_FILTER` is `GL_NEAREST_MIPMAP_LINEAR`.

**GL_TEXTURE_MAG_FILTER** — The texture magnification function is used when the pixel being textured maps to an area less than or equal to one texture element. It sets the texture magnification function to either `GL_NEAREST` or `GL_LINEAR` (see below). `GL_NEAREST` is generally faster than `GL_LINEAR`, but it can produce textured images with sharper edges because the transition between texture elements is not as smooth. The initial value of `GL_TEXTURE_MAG_FILTER` is `GL_LINEAR`. `GL_NEAREST` Returns the value of the texture element that is nearest (in Manhattan distance) to the center of the pixel being textured. `GL_LINEAR` Returns the weighted average of the four texture elements that are closest to the center of the pixel being textured. These can include border texture elements, depending on the values of `GL_TEXTURE_WRAP_S` and `GL_TEXTURE_WRAP_T`, and on the exact mapping.

**GL_TEXTURE_MIN_LOD** — Sets the minimum level-of-detail parameter. This floating-point value limits the selection of highest resolution mipmap (lowest mipmap level). The initial value is -1000.

**GL_TEXTURE_MAX_LOD** — Sets the maximum level-of-detail parameter. This floating-point value limits the selection of the lowest resolution mipmap (highest mipmap level). The initial value is 1000.

**GL_TEXTURE_WRAP_S** — Sets the wrap parameter for texture coordinate s to either `GL_CLAMP_TO_EDGE`, `GL_MIRRORED_REPEAT`, `GL_REPEAT`, or `GL_MIRROR_CLAMP_TO_EDGE`. `GL_CLAMP_TO_BORDER` causes the s coordinate to be clamped to the range ((-1/2N), 1+(1/2N)), where N is the size of the texture in the direction of clamping.`GL_CLAMP_TO_EDGE` causes s coordinates to be clamped to the range ((1/2N), 1-(1/2N)), where N is the size of the texture in the direction of clamping. `GL_REPEAT` causes the integer part of the s coordinate to be ignored; the GL uses only the fractional part, thereby creating a repeating pattern. `GL_MIRRORED_REPEAT` causes the s coordinate to be set to the fractional part of the texture coordinate if the integer part of s is even; if the integer part of s is odd, then the s texture coordinate is set to 1-frac⁡(s), where frac⁡(s) represents the fractional part of s. `GL_MIRROR_CLAMP_TO_EDGE` causes the s coordinate to be repeated as for `GL_MIRRORED_REPEAT` for one repetition of the texture, at which point the coordinate to be clamped as in `GL_CLAMP_TO_EDGE`. Initially, `GL_TEXTURE_WRAP_S` is set to `GL_REPEAT`.

**GL_TEXTURE_WRAP_T** — Sets the wrap parameter for texture coordinate t to either `GL_CLAMP_TO_EDGE`, `GL_MIRRORED_REPEAT`, `GL_REPEAT`, or `GL_MIRROR_CLAMP_TO_EDGE`. See the discussion under `GL_TEXTURE_WRAP_S`. Initially, `GL_TEXTURE_WRAP_T` is set to `GL_REPEAT`.

**GL_TEXTURE_WRAP_R** — Sets the wrap parameter for texture coordinate r to either `GL_CLAMP_TO_EDGE`, `GL_MIRRORED_REPEAT`, `GL_REPEAT`, or `GL_MIRROR_CLAMP_TO_EDGE`. See the discussion under `GL_TEXTURE_WRAP_S`. Initially, `GL_TEXTURE_WRAP_R` is set to `GL_REPEAT`.

**GL_TEXTURE_BORDER_COLOR** — The data in `params` specifies four values that define the border values that should be used for border texels. If a texel is sampled from the border of the texture, the values of `GL_TEXTURE_BORDER_COLOR` are interpreted as an RGBA color to match the texture's internal format and substituted for the non-existent texel data. If the texture contains depth components, the first component of `GL_TEXTURE_BORDER_COLOR` is interpreted as a depth value. The initial value is (0.0,0.0,0.0,0.0).

**GL_TEXTURE_COMPARE_MODE** — Specifies the texture comparison mode for currently bound textures. That is, a texture whose internal format is `GL_DEPTH_COMPONENT_*`; see `glTexImage2D`) Permissible values are: `GL_COMPARE_REF_TO_TEXTURE` Specifies that the interpolated and clamped r texture coordinate should be compared to the value in the currently bound texture. See the discussion of `GL_TEXTURE_COMPARE_FUNC` for details of how the comparison is evaluated. The result of the comparison is assigned to the red channel. `GL_NONE` Specifies that the red channel should be assigned the appropriate value from the currently bound texture.

**GL_TEXTURE_COMPARE_FUNC** — Specifies the comparison operator used when `GL_TEXTURE_COMPARE_MODE` is set to `GL_COMPARE_REF_TO_TEXTURE`. Permissible values are: **Texture Comparison Function** **Computed result** `GL_LEQUAL` result=(1.0, 0.0⁢r<=(D_t), r>(D_t)) `GL_GEQUAL` result=(1.0, 0.0⁢r>=(D_t), r<(D_t)) `GL_LESS` result=(1.0, 0.0⁢r<(D_t), r>=(D_t)) `GL_GREATER` result=(1.0, 0.0⁢r>(D_t), r<=(D_t)) `GL_EQUAL` result=(1.0, 0.0⁢r=(D_t), r≠(D_t)) `GL_NOTEQUAL` result=(1.0, 0.0⁢r≠(D_t), r=(D_t)) `GL_ALWAYS` result=1.0 `GL_NEVER` result=0.0 where r is the current interpolated texture coordinate, and D_t is the texture value sampled from the currently bound texture. result is assigned to R_t.

## 注意 / Notes

`glSamplerParameter` 仅在 GL 版本为 3.3 或更高时才可用。

若一个采样器对象被绑定到某个纹理单元，且该单元被用于从纹理采样，则使用采样器中的参数而非绑定到该单元的纹理对象中的等价参数来从纹理采样。这就带来了用不同组采样器状态采样同一个纹理对象的可能性，这可能导致某种情形：相对于一个采样器对象该纹理是不完整的，而相对于另一个采样器对象却是完整的。因此，完整性可以被视为绑定到单个纹理单元的采样器对象与纹理对象的一个函数，而非纹理对象自身的属性。

`GL_MIRROR_CLAMP_TO_EDGE` 仅在 GL 版本为 4.4 或更高时才可用。

**English original**

`glSamplerParameter` is available only if the GL version is 3.3 or higher.

If a sampler object is bound to a texture unit and that unit is used to sample from a texture, the parameters in the sampler are used to sample from the texture, rather than the equivalent parameters in the texture object bound to that unit. This introduces the possibility of sampling from the same texture object with different sets of sampler state, which may lead to a condition where a texture is incomplete with respect to one sampler object and not with respect to another. Thus, completeness can be considered a function of a sampler object and a texture object bound to a single texture unit, rather than a property of the texture object itself.

`GL_MIRROR_CLAMP_TO_EDGE` is available only if the GL version is 4.4 or greater.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `sampler` is not the name of a sampler object previously returned from a call to `glGenSamplers`.

`GL_INVALID_ENUM` is generated if `params` should have a defined constant value (based on the value of `pname`) and does not.

## 关联查询 / Associated Gets

`glGetSamplerParameter`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glSamplerParameterIiv` | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glSamplerParameterIuiv` | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glSamplerParameterf` | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glSamplerParameterfv` | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glSamplerParameteri` | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glSamplerParameteriv` | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenSamplers`](../gl-api/glGenSamplers.md), [`glBindSampler`](../gl-api/glBindSampler.md), [`glDeleteSamplers`](../gl-api/glDeleteSamplers.md), [`glIsSampler`](../gl-api/glIsSampler.md), [`glBindTexture`](../gl-api/glBindTexture.md), [`glTexParameter`](../gl-api/glTexParameter.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
