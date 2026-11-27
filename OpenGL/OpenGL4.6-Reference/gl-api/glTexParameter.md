# glTexParameter

> **用途 / Purpose**
>
> **中文**：
> 设置纹理参数
>
> **EN**：
> set texture parameters

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glTexParameter.xml`)

## 声明 / C Specification

```c
void glTexParameterf(GLenum target, GLenum pname, GLfloat param);
```

```c
void glTexParameteri(GLenum target, GLenum pname, GLint param);
```

```c
void glTextureParameterf(GLuint texture, GLenum pname, GLfloat param);
```

```c
void glTextureParameteri(GLuint texture, GLenum pname, GLint param);
```

```c
void glTexParameterfv(GLenum target, GLenum pname, const GLfloat * params);
```

```c
void glTexParameteriv(GLenum target, GLenum pname, const GLint * params);
```

```c
void glTexParameterIiv(GLenum target, GLenum pname, const GLint * params);
```

```c
void glTexParameterIuiv(GLenum target, GLenum pname, const GLuint * params);
```

```c
void glTextureParameterfv(GLuint texture, GLenum pname, const GLfloat *params);
```

```c
void glTextureParameteriv(GLuint texture, GLenum pname, const GLint *params);
```

```c
void glTextureParameterIiv(GLuint texture, GLenum pname, const GLint *params);
```

```c
void glTextureParameterIuiv(GLuint texture, GLenum pname, const GLuint *params);
```

## 参数 / Parameters

### glTexParameterf

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the texture is bound for `glTexParameter` functions. Must be one of `GL_TEXTURE_1D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_2D_MULTISAMPLE`, `GL_TEXTURE_2D_MULTISAMPLE_ARRAY`, `GL_TEXTURE_3D`, `GL_TEXTURE_CUBE_MAP`, `GL_TEXTURE_CUBE_MAP_ARRAY`, or `GL_TEXTURE_RECTANGLE`. |
| `pname` | `GLenum` | Specifies the symbolic name of a single-valued texture parameter. `pname` can be one of the following: `GL_DEPTH_STENCIL_TEXTURE_MODE`, `GL_TEXTURE_BASE_LEVEL`, `GL_TEXTURE_COMPARE_FUNC`, `GL_TEXTURE_COMPARE_MODE`, `GL_TEXTURE_LOD_BIAS`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_MAX_LEVEL`, `GL_TEXTURE_SWIZZLE_R`, `GL_TEXTURE_SWIZZLE_G`, `GL_TEXTURE_SWIZZLE_B`, `GL_TEXTURE_SWIZZLE_A`, `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, or `GL_TEXTURE_WRAP_R`.<br><br>For the vector commands (`glTexParameter*v`), `pname` can also be one of `GL_TEXTURE_BORDER_COLOR` or `GL_TEXTURE_SWIZZLE_RGBA`. |
| `param` | `GLfloat` | For the scalar commands, specifies the value of `pname`. |

### glTexParameteri

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the texture is bound for `glTexParameter` functions. Must be one of `GL_TEXTURE_1D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_2D_MULTISAMPLE`, `GL_TEXTURE_2D_MULTISAMPLE_ARRAY`, `GL_TEXTURE_3D`, `GL_TEXTURE_CUBE_MAP`, `GL_TEXTURE_CUBE_MAP_ARRAY`, or `GL_TEXTURE_RECTANGLE`. |
| `pname` | `GLenum` | Specifies the symbolic name of a single-valued texture parameter. `pname` can be one of the following: `GL_DEPTH_STENCIL_TEXTURE_MODE`, `GL_TEXTURE_BASE_LEVEL`, `GL_TEXTURE_COMPARE_FUNC`, `GL_TEXTURE_COMPARE_MODE`, `GL_TEXTURE_LOD_BIAS`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_MAX_LEVEL`, `GL_TEXTURE_SWIZZLE_R`, `GL_TEXTURE_SWIZZLE_G`, `GL_TEXTURE_SWIZZLE_B`, `GL_TEXTURE_SWIZZLE_A`, `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, or `GL_TEXTURE_WRAP_R`.<br><br>For the vector commands (`glTexParameter*v`), `pname` can also be one of `GL_TEXTURE_BORDER_COLOR` or `GL_TEXTURE_SWIZZLE_RGBA`. |
| `param` | `GLint` | For the scalar commands, specifies the value of `pname`. |

### glTextureParameterf

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the texture object name for `glTextureParameter` functions. |
| `pname` | `GLenum` | Specifies the symbolic name of a single-valued texture parameter. `pname` can be one of the following: `GL_DEPTH_STENCIL_TEXTURE_MODE`, `GL_TEXTURE_BASE_LEVEL`, `GL_TEXTURE_COMPARE_FUNC`, `GL_TEXTURE_COMPARE_MODE`, `GL_TEXTURE_LOD_BIAS`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_MAX_LEVEL`, `GL_TEXTURE_SWIZZLE_R`, `GL_TEXTURE_SWIZZLE_G`, `GL_TEXTURE_SWIZZLE_B`, `GL_TEXTURE_SWIZZLE_A`, `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, or `GL_TEXTURE_WRAP_R`.<br><br>For the vector commands (`glTexParameter*v`), `pname` can also be one of `GL_TEXTURE_BORDER_COLOR` or `GL_TEXTURE_SWIZZLE_RGBA`. |
| `param` | `GLfloat` | For the scalar commands, specifies the value of `pname`. |

### glTextureParameteri

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the texture object name for `glTextureParameter` functions. |
| `pname` | `GLenum` | Specifies the symbolic name of a single-valued texture parameter. `pname` can be one of the following: `GL_DEPTH_STENCIL_TEXTURE_MODE`, `GL_TEXTURE_BASE_LEVEL`, `GL_TEXTURE_COMPARE_FUNC`, `GL_TEXTURE_COMPARE_MODE`, `GL_TEXTURE_LOD_BIAS`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_MAX_LEVEL`, `GL_TEXTURE_SWIZZLE_R`, `GL_TEXTURE_SWIZZLE_G`, `GL_TEXTURE_SWIZZLE_B`, `GL_TEXTURE_SWIZZLE_A`, `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, or `GL_TEXTURE_WRAP_R`.<br><br>For the vector commands (`glTexParameter*v`), `pname` can also be one of `GL_TEXTURE_BORDER_COLOR` or `GL_TEXTURE_SWIZZLE_RGBA`. |
| `param` | `GLint` | For the scalar commands, specifies the value of `pname`. |

### glTexParameterfv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the texture is bound for `glTexParameter` functions. Must be one of `GL_TEXTURE_1D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_2D_MULTISAMPLE`, `GL_TEXTURE_2D_MULTISAMPLE_ARRAY`, `GL_TEXTURE_3D`, `GL_TEXTURE_CUBE_MAP`, `GL_TEXTURE_CUBE_MAP_ARRAY`, or `GL_TEXTURE_RECTANGLE`. |
| `pname` | `GLenum` | Specifies the symbolic name of a single-valued texture parameter. `pname` can be one of the following: `GL_DEPTH_STENCIL_TEXTURE_MODE`, `GL_TEXTURE_BASE_LEVEL`, `GL_TEXTURE_COMPARE_FUNC`, `GL_TEXTURE_COMPARE_MODE`, `GL_TEXTURE_LOD_BIAS`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_MAX_LEVEL`, `GL_TEXTURE_SWIZZLE_R`, `GL_TEXTURE_SWIZZLE_G`, `GL_TEXTURE_SWIZZLE_B`, `GL_TEXTURE_SWIZZLE_A`, `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, or `GL_TEXTURE_WRAP_R`.<br><br>For the vector commands (`glTexParameter*v`), `pname` can also be one of `GL_TEXTURE_BORDER_COLOR` or `GL_TEXTURE_SWIZZLE_RGBA`. |
| `params` | `const GLfloat *` | For the vector commands, specifies a pointer to an array where the value or values of `pname` are stored. |

### glTexParameteriv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the texture is bound for `glTexParameter` functions. Must be one of `GL_TEXTURE_1D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_2D_MULTISAMPLE`, `GL_TEXTURE_2D_MULTISAMPLE_ARRAY`, `GL_TEXTURE_3D`, `GL_TEXTURE_CUBE_MAP`, `GL_TEXTURE_CUBE_MAP_ARRAY`, or `GL_TEXTURE_RECTANGLE`. |
| `pname` | `GLenum` | Specifies the symbolic name of a single-valued texture parameter. `pname` can be one of the following: `GL_DEPTH_STENCIL_TEXTURE_MODE`, `GL_TEXTURE_BASE_LEVEL`, `GL_TEXTURE_COMPARE_FUNC`, `GL_TEXTURE_COMPARE_MODE`, `GL_TEXTURE_LOD_BIAS`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_MAX_LEVEL`, `GL_TEXTURE_SWIZZLE_R`, `GL_TEXTURE_SWIZZLE_G`, `GL_TEXTURE_SWIZZLE_B`, `GL_TEXTURE_SWIZZLE_A`, `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, or `GL_TEXTURE_WRAP_R`.<br><br>For the vector commands (`glTexParameter*v`), `pname` can also be one of `GL_TEXTURE_BORDER_COLOR` or `GL_TEXTURE_SWIZZLE_RGBA`. |
| `params` | `const GLint *` | For the vector commands, specifies a pointer to an array where the value or values of `pname` are stored. |

### glTexParameterIiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the texture is bound for `glTexParameter` functions. Must be one of `GL_TEXTURE_1D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_2D_MULTISAMPLE`, `GL_TEXTURE_2D_MULTISAMPLE_ARRAY`, `GL_TEXTURE_3D`, `GL_TEXTURE_CUBE_MAP`, `GL_TEXTURE_CUBE_MAP_ARRAY`, or `GL_TEXTURE_RECTANGLE`. |
| `pname` | `GLenum` | Specifies the symbolic name of a single-valued texture parameter. `pname` can be one of the following: `GL_DEPTH_STENCIL_TEXTURE_MODE`, `GL_TEXTURE_BASE_LEVEL`, `GL_TEXTURE_COMPARE_FUNC`, `GL_TEXTURE_COMPARE_MODE`, `GL_TEXTURE_LOD_BIAS`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_MAX_LEVEL`, `GL_TEXTURE_SWIZZLE_R`, `GL_TEXTURE_SWIZZLE_G`, `GL_TEXTURE_SWIZZLE_B`, `GL_TEXTURE_SWIZZLE_A`, `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, or `GL_TEXTURE_WRAP_R`.<br><br>For the vector commands (`glTexParameter*v`), `pname` can also be one of `GL_TEXTURE_BORDER_COLOR` or `GL_TEXTURE_SWIZZLE_RGBA`. |
| `params` | `const GLint *` | For the vector commands, specifies a pointer to an array where the value or values of `pname` are stored. |

### glTexParameterIuiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target to which the texture is bound for `glTexParameter` functions. Must be one of `GL_TEXTURE_1D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_2D_MULTISAMPLE`, `GL_TEXTURE_2D_MULTISAMPLE_ARRAY`, `GL_TEXTURE_3D`, `GL_TEXTURE_CUBE_MAP`, `GL_TEXTURE_CUBE_MAP_ARRAY`, or `GL_TEXTURE_RECTANGLE`. |
| `pname` | `GLenum` | Specifies the symbolic name of a single-valued texture parameter. `pname` can be one of the following: `GL_DEPTH_STENCIL_TEXTURE_MODE`, `GL_TEXTURE_BASE_LEVEL`, `GL_TEXTURE_COMPARE_FUNC`, `GL_TEXTURE_COMPARE_MODE`, `GL_TEXTURE_LOD_BIAS`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_MAX_LEVEL`, `GL_TEXTURE_SWIZZLE_R`, `GL_TEXTURE_SWIZZLE_G`, `GL_TEXTURE_SWIZZLE_B`, `GL_TEXTURE_SWIZZLE_A`, `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, or `GL_TEXTURE_WRAP_R`.<br><br>For the vector commands (`glTexParameter*v`), `pname` can also be one of `GL_TEXTURE_BORDER_COLOR` or `GL_TEXTURE_SWIZZLE_RGBA`. |
| `params` | `const GLuint *` | For the vector commands, specifies a pointer to an array where the value or values of `pname` are stored. |

### glTextureParameterfv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the texture object name for `glTextureParameter` functions. |
| `pname` | `GLenum` | Specifies the symbolic name of a single-valued texture parameter. `pname` can be one of the following: `GL_DEPTH_STENCIL_TEXTURE_MODE`, `GL_TEXTURE_BASE_LEVEL`, `GL_TEXTURE_COMPARE_FUNC`, `GL_TEXTURE_COMPARE_MODE`, `GL_TEXTURE_LOD_BIAS`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_MAX_LEVEL`, `GL_TEXTURE_SWIZZLE_R`, `GL_TEXTURE_SWIZZLE_G`, `GL_TEXTURE_SWIZZLE_B`, `GL_TEXTURE_SWIZZLE_A`, `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, or `GL_TEXTURE_WRAP_R`.<br><br>For the vector commands (`glTexParameter*v`), `pname` can also be one of `GL_TEXTURE_BORDER_COLOR` or `GL_TEXTURE_SWIZZLE_RGBA`. |
| `*params` | `const GLfloat` | — |

### glTextureParameteriv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the texture object name for `glTextureParameter` functions. |
| `pname` | `GLenum` | Specifies the symbolic name of a single-valued texture parameter. `pname` can be one of the following: `GL_DEPTH_STENCIL_TEXTURE_MODE`, `GL_TEXTURE_BASE_LEVEL`, `GL_TEXTURE_COMPARE_FUNC`, `GL_TEXTURE_COMPARE_MODE`, `GL_TEXTURE_LOD_BIAS`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_MAX_LEVEL`, `GL_TEXTURE_SWIZZLE_R`, `GL_TEXTURE_SWIZZLE_G`, `GL_TEXTURE_SWIZZLE_B`, `GL_TEXTURE_SWIZZLE_A`, `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, or `GL_TEXTURE_WRAP_R`.<br><br>For the vector commands (`glTexParameter*v`), `pname` can also be one of `GL_TEXTURE_BORDER_COLOR` or `GL_TEXTURE_SWIZZLE_RGBA`. |
| `*params` | `const GLint` | — |

### glTextureParameterIiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the texture object name for `glTextureParameter` functions. |
| `pname` | `GLenum` | Specifies the symbolic name of a single-valued texture parameter. `pname` can be one of the following: `GL_DEPTH_STENCIL_TEXTURE_MODE`, `GL_TEXTURE_BASE_LEVEL`, `GL_TEXTURE_COMPARE_FUNC`, `GL_TEXTURE_COMPARE_MODE`, `GL_TEXTURE_LOD_BIAS`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_MAX_LEVEL`, `GL_TEXTURE_SWIZZLE_R`, `GL_TEXTURE_SWIZZLE_G`, `GL_TEXTURE_SWIZZLE_B`, `GL_TEXTURE_SWIZZLE_A`, `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, or `GL_TEXTURE_WRAP_R`.<br><br>For the vector commands (`glTexParameter*v`), `pname` can also be one of `GL_TEXTURE_BORDER_COLOR` or `GL_TEXTURE_SWIZZLE_RGBA`. |
| `*params` | `const GLint` | — |

### glTextureParameterIuiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| [`texture`](../glsl-builtin/texture.md) | `GLuint` | Specifies the texture object name for `glTextureParameter` functions. |
| `pname` | `GLenum` | Specifies the symbolic name of a single-valued texture parameter. `pname` can be one of the following: `GL_DEPTH_STENCIL_TEXTURE_MODE`, `GL_TEXTURE_BASE_LEVEL`, `GL_TEXTURE_COMPARE_FUNC`, `GL_TEXTURE_COMPARE_MODE`, `GL_TEXTURE_LOD_BIAS`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_MAX_LEVEL`, `GL_TEXTURE_SWIZZLE_R`, `GL_TEXTURE_SWIZZLE_G`, `GL_TEXTURE_SWIZZLE_B`, `GL_TEXTURE_SWIZZLE_A`, `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, or `GL_TEXTURE_WRAP_R`.<br><br>For the vector commands (`glTexParameter*v`), `pname` can also be one of `GL_TEXTURE_BORDER_COLOR` or `GL_TEXTURE_SWIZZLE_RGBA`. |
| `*params` | `const GLuint` | — |

## 说明 / Description

`glTexParameter` 和 `glTextureParameter` 将 `params` 中的值或值组赋给由 `pname` 指定的纹理参数。对于 `glTexParameter`，`target` 定义目标纹理，可以是 `GL_TEXTURE_1D`、`GL_TEXTURE_1D_ARRAY`、`GL_TEXTURE_2D`、`GL_TEXTURE_2D_ARRAY`、`GL_TEXTURE_2D_MULTISAMPLE`、`GL_TEXTURE_2D_MULTISAMPLE_ARRAY`、`GL_TEXTURE_3D`、`GL_TEXTURE_CUBE_MAP`、`GL_TEXTURE_CUBE_MAP_ARRAY` 或 `GL_TEXTURE_RECTANGLE`。`pname` 中接受以下符号：

**GL_DEPTH_STENCIL_TEXTURE_MODE** — 指定从深度模板格式纹理中读取时所用的模式。`params` 必须为 `GL_DEPTH_COMPONENT` 或 `GL_STENCIL_INDEX` 之一。如果深度模板模式为 `GL_DEPTH_COMPONENT`，则从深度模板格式纹理的读取将返回纹素的深度分量并置于 R_t 中，而模板分量将被丢弃。如果深度模板模式为 `GL_STENCIL_INDEX`，则模板分量返回于 R_t 中，而深度分量将被丢弃。初始值为 `GL_DEPTH_COMPONENT`。

**GL_TEXTURE_BASE_LEVEL** — 指定最低已定义 mipmap 级的索引。这是一个整数值。初始值为 0。

**GL_TEXTURE_BORDER_COLOR** — `params` 中的数据指定四个值，用于定义应当用于边界纹素的边界值。如果从纹理边界采样某个纹素，则 `GL_TEXTURE_BORDER_COLOR` 的值被解释为与纹理内部格式相匹配的 RGBA 颜色，并替代不存在的纹素数据。如果纹理包含深度分量，则 `GL_TEXTURE_BORDER_COLOR` 的第一个分量被解释为深度值。初始值为 (0.0,0.0,0.0,0.0)。

如果 `GL_TEXTURE_BORDER_COLOR` 的值使用 `glTexParameterIiv` 或 `glTexParameterIuiv` 指定，则这些值以整数内部数据类型原样存储。如果使用 `glTexParameteriv` 指定，则按下列等式转换为浮点数：f=2c+1/2^b-1。如果使用 `glTexParameterfv` 指定，则这些值以浮点值原样存储。

**GL_TEXTURE_COMPARE_FUNC** — 指定当 `GL_TEXTURE_COMPARE_MODE` 被设置为 `GL_COMPARE_REF_TO_TEXTURE` 时所使用的比较运算符。允许的取值为：

| **纹理比较函数** | **计算结果** |
|---|---|
| `GL_LEQUAL` | result=(1.0, 0.0⁢r<=(D_t), r>(D_t)) |
| `GL_GEQUAL` | result=(1.0, 0.0⁢r>=(D_t), r<(D_t)) |
| `GL_LESS` | result=(1.0, 0.0⁢r<(D_t), r>=(D_t)) |
| `GL_GREATER` | result=(1.0, 0.0⁢r>(D_t), r<=(D_t)) |
| `GL_EQUAL` | result=(1.0, 0.0⁢r=(D_t), r≠(D_t)) |
| `GL_NOTEQUAL` | result=(1.0, 0.0⁢r≠(D_t), r=(D_t)) |
| `GL_ALWAYS` | result=1.0 |
| `GL_NEVER` | result=0.0 |

其中 r 是当前插值的纹理坐标，D_t 是从当前绑定的深度纹理中采样的深度纹理值。result 被赋给红色通道。

**GL_TEXTURE_COMPARE_MODE** — 指定当前绑定深度纹理的纹理比较模式。也就是说，内部格式为 `GL_DEPTH_COMPONENT_*` 的纹理；参见 `glTexImage2D`）允许的取值为：`GL_COMPARE_REF_TO_TEXTURE` 指定将插值并截断后的 r 纹理坐标与当前绑定的深度纹理中的值进行比较。有关比较如何求值的细节，请参见关于 `GL_TEXTURE_COMPARE_FUNC` 的讨论。比较结果被赋给红色通道。`GL_NONE` 指定红色通道应被赋予来自当前绑定的深度纹理的相应值。

**GL_TEXTURE_LOD_BIAS** — `params` 指定一个固定偏差值，在纹理采样之前加到该纹理的细节级参数上。所指定的值被加到着色器提供的偏差值（如果有）上，随后被截断到实现定义的范围 ((-bias_max), (bias_max)) 内，其中 bias_max 是实现定义的常量 `GL_MAX_TEXTURE_LOD_BIAS` 的值。初始值为 0.0。

**GL_TEXTURE_MIN_FILTER** — 每当从纹理采样时所用的细节级函数确定纹理应当被缩小时，就使用纹理缩小函数。定义了六种缩小函数。其中两种使用最近的纹素或多个纹素的加权平均来计算纹理值。另外四种使用 mipmap。

mipmap 是一组有序的数组，以逐渐降低的分辨率表示同一幅图像。如果纹理的尺寸为 2^n×2^m，则有 max⁡(n, m)+1 个 mipmap。第一个 mipmap 是原始纹理，尺寸为 2^n×2^m。每个后续的 mipmap 尺寸为 2^(k-1)×2^(l-1)，其中 2^k×2^l 是前一个 mipmap 的尺寸，直到 k=0 或 l=0 为止。此后，后续的 mipmap 尺寸为 1×2^(l-1) 或 2^(k-1)×1，直到最后一个尺寸为 1×1 的 mipmap。要定义这些 mipmap，请调用 `glTexImage1D`、`glTexImage2D`、`glTexImage3D`、`glCopyTexImage1D` 或 `glCopyTexImage2D`，并使用 level 参数指示 mipmap 的顺序。Level 0 是原始纹理；level max⁡(n, m) 是最终的 1×1 mipmap。

`params` 提供下列函数之一用于缩小时的纹理：`GL_NEAREST` 返回与指定纹理坐标最近（按曼哈顿距离）的纹素的值。`GL_LINEAR` 返回与指定纹理坐标最接近的四个纹素的加权平均。根据 `GL_TEXTURE_WRAP_S` 和 `GL_TEXTURE_WRAP_T` 的取值以及确切的映射方式，这些纹素可以包含从纹理其他部分环绕或重复而来的项。`GL_NEAREST_MIPMAP_NEAREST` 选择与被赋纹理的像素尺寸最匹配的 mipmap，并使用 `GL_NEAREST` 判据（与指定纹理坐标最近的纹素）产生纹理值。`GL_LINEAR_MIPMAP_NEAREST` 选择与被赋纹理的像素尺寸最匹配的 mipmap，并使用 `GL_LINEAR` 判据（与指定纹理坐标最接近的四个纹素的加权平均）产生纹理值。`GL_NEAREST_MIPMAP_LINEAR` 选择与被赋纹理的像素尺寸最匹配的两个 mipmap，并使用 `GL_NEAREST` 判据（与指定纹理坐标最近的纹素）从每个 mipmap 产生纹理值。最终的纹理值是这两个值的加权平均。`GL_LINEAR_MIPMAP_LINEAR` 选择与被赋纹理的像素尺寸最匹配的两个 mipmap，并使用 `GL_LINEAR` 判据（与指定纹理坐标最接近的纹素的加权平均）从每个 mipmap 产生纹理值。最终的纹理值是这两个值的加权平均。

在缩小过程中采样的纹素越多，别名（aliasing）伪影就越不明显。虽然 `GL_NEAREST` 和 `GL_LINEAR` 缩小函数可能比另外四种更快，但它们仅采样一个或多个纹素来确定被渲染像素的纹理值，因而可能产生摩尔纹（moire）或锯齿状的过渡。`GL_TEXTURE_MIN_FILTER` 的初始值为 `GL_NEAREST_MIPMAP_LINEAR`。

**GL_TEXTURE_MAG_FILTER** — 每当从纹理采样时所用的细节级函数确定纹理应当被放大时，就使用纹理放大函数。它将纹理放大函数设置为 `GL_NEAREST` 或 `GL_LINEAR`（见下文）之一。`GL_NEAREST` 通常比 `GL_LINEAR` 更快，但由于纹素之间的过渡不够平滑，它可能产生边缘更锐利的纹理图像。`GL_TEXTURE_MAG_FILTER` 的初始值为 `GL_LINEAR`。`GL_NEAREST` 返回与指定纹理坐标最近（按曼哈顿距离）的纹素的值。`GL_LINEAR` 返回与指定纹理坐标最接近的纹素的加权平均。根据 `GL_TEXTURE_WRAP_S` 和 `GL_TEXTURE_WRAP_T` 的取值以及确切的映射方式，这些纹素可以包含从纹理其他部分环绕或重复而来的项。

**GL_TEXTURE_MIN_LOD** — 设置最小细节级参数。该浮点值限制了最高分辨率 mipmap（最低 mipmap 级）的选择。初始值为 -1000。

**GL_TEXTURE_MAX_LOD** — 设置最大细节级参数。该浮点值限制了最低分辨率 mipmap（最高 mipmap 级）的选择。初始值为 1000。

**GL_TEXTURE_MAX_LEVEL** — 设置最高已定义 mipmap 级的索引。这是一个整数值。初始值为 1000。

**GL_TEXTURE_SWIZZLE_R** — 设置在纹素返回给着色器之前应用于其 r 分量的重排（swizzle）。`param` 的有效值为 `GL_RED`、`GL_GREEN`、`GL_BLUE`、`GL_ALPHA`、`GL_ZERO` 和 `GL_ONE`。如果 `GL_TEXTURE_SWIZZLE_R` 为 `GL_RED`，则 r 的值取自所获取纹素的第一个通道。如果 `GL_TEXTURE_SWIZZLE_R` 为 `GL_GREEN`，则 r 的值取自所获取纹素的第二个通道。如果 `GL_TEXTURE_SWIZZLE_R` 为 `GL_BLUE`，则 r 的值取自所获取纹素的第三个通道。如果 `GL_TEXTURE_SWIZZLE_R` 为 `GL_ALPHA`，则 r 的值取自所获取纹素的第四个通道。如果 `GL_TEXTURE_SWIZZLE_R` 为 `GL_ZERO`，则 r 的值被替换为 0.0。如果 `GL_TEXTURE_SWIZZLE_R` 为 `GL_ONE`，则 r 的值被替换为 1.0。初始值为 `GL_RED`。

**GL_TEXTURE_SWIZZLE_G** — 设置在纹素返回给着色器之前应用于其 g 分量的重排。`param` 的有效取值及其作用与 `GL_TEXTURE_SWIZZLE_R` 类似。初始值为 `GL_GREEN`。

**GL_TEXTURE_SWIZZLE_B** — 设置在纹素返回给着色器之前应用于其 b 分量的重排。`param` 的有效取值及其作用与 `GL_TEXTURE_SWIZZLE_R` 类似。初始值为 `GL_BLUE`。

**GL_TEXTURE_SWIZZLE_A** — 设置在纹素返回给着色器之前应用于其 a 分量的重排。`param` 的有效取值及其作用与 `GL_TEXTURE_SWIZZLE_R` 类似。初始值为 `GL_ALPHA`。

**GL_TEXTURE_SWIZZLE_RGBA** — 设置在纹素返回给着色器之前应用于其 r、g、b 和 a 分量的重排。`params` 的有效取值及其作用与 `GL_TEXTURE_SWIZZLE_R` 类似，只是所有通道是同时指定的。设置 `GL_TEXTURE_SWIZZLE_RGBA` 的值等价于（假定不产生错误）依次设置 `GL_TEXTURE_SWIZZLE_R`、`GL_TEXTURE_SWIZZLE_G`、`GL_TEXTURE_SWIZZLE_B` 和 `GL_TEXTURE_SWIZZLE_A` 各自的参数。

**GL_TEXTURE_WRAP_S** — 将纹理坐标 s 的环绕参数设置为 `GL_CLAMP_TO_EDGE`、`GL_CLAMP_TO_BORDER`、`GL_MIRRORED_REPEAT`、`GL_REPEAT` 或 `GL_MIRROR_CLAMP_TO_EDGE`。`GL_CLAMP_TO_EDGE` 使 s 坐标被截断到范围 ((1/2N), 1-(1/2N)) 内，其中 N 是纹理在截断方向上的大小。`GL_CLAMP_TO_BORDER` 以与 `GL_CLAMP_TO_EDGE` 类似的方式对 s 坐标求值。然而，在原本会于 `GL_CLAMP_TO_EDGE` 模式下发生截断的情况下，所获取的纹素数据被替换为由 `GL_TEXTURE_BORDER_COLOR` 指定的值。`GL_REPEAT` 使 s 坐标的整数部分被忽略；GL 仅使用其小数部分，从而形成重复的图案。`GL_MIRRORED_REPEAT` 使 s 坐标在 s 的整数部分为偶数时被设置为纹理坐标的小数部分；如果 s 的整数部分为奇数，则 s 纹理坐标被设置为 1-frac⁡(s)，其中 frac⁡(s) 表示 s 的小数部分。`GL_MIRROR_CLAMP_TO_EDGE` 使 s 坐标像 `GL_MIRRORED_REPEAT` 那样重复一次纹理的重复，之后该坐标按 `GL_CLAMP_TO_EDGE` 的方式被截断。初始时，`GL_TEXTURE_WRAP_S` 被设置为 `GL_REPEAT`。

**GL_TEXTURE_WRAP_T** — 将纹理坐标 t 的环绕参数设置为 `GL_CLAMP_TO_EDGE`、`GL_CLAMP_TO_BORDER`、`GL_MIRRORED_REPEAT`、`GL_REPEAT` 或 `GL_MIRROR_CLAMP_TO_EDGE`。参见 `GL_TEXTURE_WRAP_S` 下的讨论。初始时，`GL_TEXTURE_WRAP_T` 被设置为 `GL_REPEAT`。

**GL_TEXTURE_WRAP_R** — 将纹理坐标 r 的环绕参数设置为 `GL_CLAMP_TO_EDGE`、`GL_CLAMP_TO_BORDER`、`GL_MIRRORED_REPEAT`、`GL_REPEAT` 或 `GL_MIRROR_CLAMP_TO_EDGE`。参见 `GL_TEXTURE_WRAP_S` 下的讨论。初始时，`GL_TEXTURE_WRAP_R` 被设置为 `GL_REPEAT`。

**English original**

`glTexParameter` and `glTextureParameter` assign the value or values in `params` to the texture parameter specified as `pname`. For `glTexParameter`, `target` defines the target texture, either `GL_TEXTURE_1D`, `GL_TEXTURE_1D_ARRAY`, `GL_TEXTURE_2D`, `GL_TEXTURE_2D_ARRAY`, `GL_TEXTURE_2D_MULTISAMPLE`, `GL_TEXTURE_2D_MULTISAMPLE_ARRAY`, `GL_TEXTURE_3D`, `GL_TEXTURE_CUBE_MAP`, `GL_TEXTURE_CUBE_MAP_ARRAY`, or `GL_TEXTURE_RECTANGLE`. The following symbols are accepted in `pname`:

**GL_DEPTH_STENCIL_TEXTURE_MODE** — Specifies the mode used to read from depth-stencil format textures. `params` must be one of `GL_DEPTH_COMPONENT` or `GL_STENCIL_INDEX`. If the depth stencil mode is `GL_DEPTH_COMPONENT`, then reads from depth-stencil format textures will return the depth component of the texel in R_t and the stencil component will be discarded. If the depth stencil mode is `GL_STENCIL_INDEX` then the stencil component is returned in R_t and the depth component is discarded. The initial value is `GL_DEPTH_COMPONENT`.

**GL_TEXTURE_BASE_LEVEL** — Specifies the index of the lowest defined mipmap level. This is an integer value. The initial value is 0.

**GL_TEXTURE_BORDER_COLOR** — The data in `params` specifies four values that define the border values that should be used for border texels. If a texel is sampled from the border of the texture, the values of `GL_TEXTURE_BORDER_COLOR` are interpreted as an RGBA color to match the texture's internal format and substituted for the non-existent texel data. If the texture contains depth components, the first component of `GL_TEXTURE_BORDER_COLOR` is interpreted as a depth value. The initial value is (0.0,0.0,0.0,0.0).

If the values for `GL_TEXTURE_BORDER_COLOR` are specified with `glTexParameterIiv` or `glTexParameterIuiv`, the values are stored unmodified with an internal data type of integer. If specified with `glTexParameteriv`, they are converted to floating point with the following equation: f=2c+1/2^b-1. If specified with `glTexParameterfv`, they are stored unmodified as floating-point values.

**GL_TEXTURE_COMPARE_FUNC** — Specifies the comparison operator used when `GL_TEXTURE_COMPARE_MODE` is set to `GL_COMPARE_REF_TO_TEXTURE`. Permissible values are: **Texture Comparison Function** **Computed result** `GL_LEQUAL` result=(1.0, 0.0⁢r<=(D_t), r>(D_t)) `GL_GEQUAL` result=(1.0, 0.0⁢r>=(D_t), r<(D_t)) `GL_LESS` result=(1.0, 0.0⁢r<(D_t), r>=(D_t)) `GL_GREATER` result=(1.0, 0.0⁢r>(D_t), r<=(D_t)) `GL_EQUAL` result=(1.0, 0.0⁢r=(D_t), r≠(D_t)) `GL_NOTEQUAL` result=(1.0, 0.0⁢r≠(D_t), r=(D_t)) `GL_ALWAYS` result=1.0 `GL_NEVER` result=0.0 where r is the current interpolated texture coordinate, and D_t is the depth texture value sampled from the currently bound depth texture. result is assigned to the red channel.

**GL_TEXTURE_COMPARE_MODE** — Specifies the texture comparison mode for currently bound depth textures. That is, a texture whose internal format is `GL_DEPTH_COMPONENT_*`; see `glTexImage2D`) Permissible values are: `GL_COMPARE_REF_TO_TEXTURE` Specifies that the interpolated and clamped r texture coordinate should be compared to the value in the currently bound depth texture. See the discussion of `GL_TEXTURE_COMPARE_FUNC` for details of how the comparison is evaluated. The result of the comparison is assigned to the red channel. `GL_NONE` Specifies that the red channel should be assigned the appropriate value from the currently bound depth texture.

**GL_TEXTURE_LOD_BIAS** — `params` specifies a fixed bias value that is to be added to the level-of-detail parameter for the texture before texture sampling. The specified value is added to the shader-supplied bias value (if any) and subsequently clamped into the implementation-defined range ((-bias_max), (bias_max)), where bias_max is the value of the implementation defined constant `GL_MAX_TEXTURE_LOD_BIAS`. The initial value is 0.0.

**GL_TEXTURE_MIN_FILTER** — The texture minifying function is used whenever the level-of-detail function used when sampling from the texture determines that the texture should be minified. There are six defined minifying functions. Two of them use either the nearest texture elements or a weighted average of multiple texture elements to compute the texture value. The other four use mipmaps.

A mipmap is an ordered set of arrays representing the same image at progressively lower resolutions. If the texture has dimensions 2^n×2^m, there are max⁡(n, m)+1 mipmaps. The first mipmap is the original texture, with dimensions 2^n×2^m. Each subsequent mipmap has dimensions 2^(k-1)×2^(l-1), where 2^k×2^l are the dimensions of the previous mipmap, until either k=0 or l=0. At that point, subsequent mipmaps have dimension 1×2^(l-1) or 2^(k-1)×1 until the final mipmap, which has dimension 1×1. To define the mipmaps, call `glTexImage1D`, `glTexImage2D`, `glTexImage3D`, `glCopyTexImage1D`, or `glCopyTexImage2D` with the level argument indicating the order of the mipmaps. Level 0 is the original texture; level max⁡(n, m) is the final 1×1 mipmap.

`params` supplies a function for minifying the texture as one of the following: `GL_NEAREST` Returns the value of the texture element that is nearest (in Manhattan distance) to the specified texture coordinates. `GL_LINEAR` Returns the weighted average of the four texture elements that are closest to the specified texture coordinates. These can include items wrapped or repeated from other parts of a texture, depending on the values of `GL_TEXTURE_WRAP_S` and `GL_TEXTURE_WRAP_T`, and on the exact mapping. `GL_NEAREST_MIPMAP_NEAREST` Chooses the mipmap that most closely matches the size of the pixel being textured and uses the `GL_NEAREST` criterion (the texture element closest to the specified texture coordinates) to produce a texture value. `GL_LINEAR_MIPMAP_NEAREST` Chooses the mipmap that most closely matches the size of the pixel being textured and uses the `GL_LINEAR` criterion (a weighted average of the four texture elements that are closest to the specified texture coordinates) to produce a texture value. `GL_NEAREST_MIPMAP_LINEAR` Chooses the two mipmaps that most closely match the size of the pixel being textured and uses the `GL_NEAREST` criterion (the texture element closest to the specified texture coordinates ) to produce a texture value from each mipmap. The final texture value is a weighted average of those two values. `GL_LINEAR_MIPMAP_LINEAR` Chooses the two mipmaps that most closely match the size of the pixel being textured and uses the `GL_LINEAR` criterion (a weighted average of the texture elements that are closest to the specified texture coordinates) to produce a texture value from each mipmap. The final texture value is a weighted average of those two values.

As more texture elements are sampled in the minification process, fewer aliasing artifacts will be apparent. While the `GL_NEAREST` and `GL_LINEAR` minification functions can be faster than the other four, they sample only one or multiple texture elements to determine the texture value of the pixel being rendered and can produce moire patterns or ragged transitions. The initial value of `GL_TEXTURE_MIN_FILTER` is `GL_NEAREST_MIPMAP_LINEAR`.

**GL_TEXTURE_MAG_FILTER** — The texture magnification function is used whenever the level-of-detail function used when sampling from the texture determines that the texture should be magified. It sets the texture magnification function to either `GL_NEAREST` or `GL_LINEAR` (see below). `GL_NEAREST` is generally faster than `GL_LINEAR`, but it can produce textured images with sharper edges because the transition between texture elements is not as smooth. The initial value of `GL_TEXTURE_MAG_FILTER` is `GL_LINEAR`. `GL_NEAREST` Returns the value of the texture element that is nearest (in Manhattan distance) to the specified texture coordinates. `GL_LINEAR` Returns the weighted average of the texture elements that are closest to the specified texture coordinates. These can include items wrapped or repeated from other parts of a texture, depending on the values of `GL_TEXTURE_WRAP_S` and `GL_TEXTURE_WRAP_T`, and on the exact mapping.

**GL_TEXTURE_MIN_LOD** — Sets the minimum level-of-detail parameter. This floating-point value limits the selection of highest resolution mipmap (lowest mipmap level). The initial value is -1000.

**GL_TEXTURE_MAX_LOD** — Sets the maximum level-of-detail parameter. This floating-point value limits the selection of the lowest resolution mipmap (highest mipmap level). The initial value is 1000.

**GL_TEXTURE_MAX_LEVEL** — Sets the index of the highest defined mipmap level. This is an integer value. The initial value is 1000.

**GL_TEXTURE_SWIZZLE_R** — Sets the swizzle that will be applied to the r component of a texel before it is returned to the shader. Valid values for `param` are `GL_RED`, `GL_GREEN`, `GL_BLUE`, `GL_ALPHA`, `GL_ZERO` and `GL_ONE`. If `GL_TEXTURE_SWIZZLE_R` is `GL_RED`, the value for r will be taken from the first channel of the fetched texel. If `GL_TEXTURE_SWIZZLE_R` is `GL_GREEN`, the value for r will be taken from the second channel of the fetched texel. If `GL_TEXTURE_SWIZZLE_R` is `GL_BLUE`, the value for r will be taken from the third channel of the fetched texel. If `GL_TEXTURE_SWIZZLE_R` is `GL_ALPHA`, the value for r will be taken from the fourth channel of the fetched texel. If `GL_TEXTURE_SWIZZLE_R` is `GL_ZERO`, the value for r will be subtituted with 0.0. If `GL_TEXTURE_SWIZZLE_R` is `GL_ONE`, the value for r will be subtituted with 1.0. The initial value is `GL_RED`.

**GL_TEXTURE_SWIZZLE_G** — Sets the swizzle that will be applied to the g component of a texel before it is returned to the shader. Valid values for `param` and their effects are similar to those of `GL_TEXTURE_SWIZZLE_R`. The initial value is `GL_GREEN`.

**GL_TEXTURE_SWIZZLE_B** — Sets the swizzle that will be applied to the b component of a texel before it is returned to the shader. Valid values for `param` and their effects are similar to those of `GL_TEXTURE_SWIZZLE_R`. The initial value is `GL_BLUE`.

**GL_TEXTURE_SWIZZLE_A** — Sets the swizzle that will be applied to the a component of a texel before it is returned to the shader. Valid values for `param` and their effects are similar to those of `GL_TEXTURE_SWIZZLE_R`. The initial value is `GL_ALPHA`.

**GL_TEXTURE_SWIZZLE_RGBA** — Sets the swizzles that will be applied to the r, g, b, and a components of a texel before they are returned to the shader. Valid values for `params` and their effects are similar to those of `GL_TEXTURE_SWIZZLE_R`, except that all channels are specified simultaneously. Setting the value of `GL_TEXTURE_SWIZZLE_RGBA` is equivalent (assuming no errors are generated) to setting the parameters of each of `GL_TEXTURE_SWIZZLE_R`, `GL_TEXTURE_SWIZZLE_G`, `GL_TEXTURE_SWIZZLE_B`, and `GL_TEXTURE_SWIZZLE_A` successively.

**GL_TEXTURE_WRAP_S** — Sets the wrap parameter for texture coordinate s to either `GL_CLAMP_TO_EDGE`, `GL_CLAMP_TO_BORDER`, `GL_MIRRORED_REPEAT`, `GL_REPEAT`, or `GL_MIRROR_CLAMP_TO_EDGE`. `GL_CLAMP_TO_EDGE` causes s coordinates to be clamped to the range ((1/2N), 1-(1/2N)), where N is the size of the texture in the direction of clamping. `GL_CLAMP_TO_BORDER` evaluates s coordinates in a similar manner to `GL_CLAMP_TO_EDGE`. However, in cases where clamping would have occurred in `GL_CLAMP_TO_EDGE` mode, the fetched texel data is substituted with the values specified by `GL_TEXTURE_BORDER_COLOR`. `GL_REPEAT` causes the integer part of the s coordinate to be ignored; the GL uses only the fractional part, thereby creating a repeating pattern. `GL_MIRRORED_REPEAT` causes the s coordinate to be set to the fractional part of the texture coordinate if the integer part of s is even; if the integer part of s is odd, then the s texture coordinate is set to 1-frac⁡(s), where frac⁡(s) represents the fractional part of s. `GL_MIRROR_CLAMP_TO_EDGE` causes the s coordinate to be repeated as for `GL_MIRRORED_REPEAT` for one repetition of the texture, at which point the coordinate to be clamped as in `GL_CLAMP_TO_EDGE`. Initially, `GL_TEXTURE_WRAP_S` is set to `GL_REPEAT`.

**GL_TEXTURE_WRAP_T** — Sets the wrap parameter for texture coordinate t to either `GL_CLAMP_TO_EDGE`, `GL_CLAMP_TO_BORDER`, `GL_MIRRORED_REPEAT`, `GL_REPEAT`, or `GL_MIRROR_CLAMP_TO_EDGE`. See the discussion under `GL_TEXTURE_WRAP_S`. Initially, `GL_TEXTURE_WRAP_T` is set to `GL_REPEAT`.

**GL_TEXTURE_WRAP_R** — Sets the wrap parameter for texture coordinate r to either `GL_CLAMP_TO_EDGE`, `GL_CLAMP_TO_BORDER`, `GL_MIRRORED_REPEAT`, `GL_REPEAT`, or `GL_MIRROR_CLAMP_TO_EDGE`. See the discussion under `GL_TEXTURE_WRAP_S`. Initially, `GL_TEXTURE_WRAP_R` is set to `GL_REPEAT`.

## 注意 / Notes

假设某个程序试图从一个纹理采样，并且已将 `GL_TEXTURE_MIN_FILTER` 设置为需要 mipmap 的函数之一。如果当前定义的纹理图像的尺寸（由先前对 `glTexImage1D`、`glTexImage2D`、`glTexImage3D`、`glCopyTexImage1D` 或 `glCopyTexImage2D` 的调用所定义）不遵循 mipmap 的正确序列（如上所述），或者所定义的纹理图像少于所需的数目，或者这些纹理图像所含的纹理分量数目各不相同，那么该纹理被视为不完整。

线性过滤仅在 2D 纹理中访问最近的四个纹素。在 1D 纹理中，线性过滤访问最近的两个纹素。在 3D 纹理中，线性过滤访问最近的八个纹素。

`glTexParameter` 为活动纹理单元指定纹理参数，该单元通过调用 `glActiveTexture` 指定。`glTextureParameter` 为 ID 为 `texture` 的纹理对象指定纹理参数。

`GL_DEPTH_STENCIL_TEXTURE_MODE` 仅在 GL 版本为 4.3 或更高时可用。

`GL_MIRROR_CLAMP_TO_EDGE` 仅在 GL 版本为 4.4 或更高时可用。

**English original**

Suppose that a program attempts to sample from a texture and has set `GL_TEXTURE_MIN_FILTER` to one of the functions that requires a mipmap. If either the dimensions of the texture images currently defined (with previous calls to `glTexImage1D`, `glTexImage2D`, `glTexImage3D`, `glCopyTexImage1D`, or `glCopyTexImage2D`) do not follow the proper sequence for mipmaps (described above), or there are fewer texture images defined than are needed, or the set of texture images have differing numbers of texture components, then the texture is considered incomplete.

Linear filtering accesses the four nearest texture elements only in 2D textures. In 1D textures, linear filtering accesses the two nearest texture elements. In 3D textures, linear filtering accesses the eight nearest texture elements.

`glTexParameter` specifies the texture parameters for the active texture unit, specified by calling `glActiveTexture`. `glTextureParameter` specifies the texture parameters for the texture object with ID `texture`.

`GL_DEPTH_STENCIL_TEXTURE_MODE` is available only if the GL version is 4.3 or greater.

`GL_MIRROR_CLAMP_TO_EDGE` is available only if the GL version is 4.4 or greater.

## 错误 / Errors

`GL_INVALID_ENUM` is generated by `glTexParameter` if `target` is not one of the accepted defined values.

`GL_INVALID_ENUM` is generated if `pname` is not one of the accepted defined values.

`GL_INVALID_ENUM` is generated if `params` should have a defined constant value (based on the value of `pname`) and does not.

`GL_INVALID_ENUM` is generated if `glTexParameter{if}` or `glTextureParameter{if}` is called for a non-scalar parameter (pname `GL_TEXTURE_BORDER_COLOR` or `GL_TEXTURE_SWIZZLE_RGBA`).

`GL_INVALID_ENUM` is generated if the effective target is either `GL_TEXTURE_2D_MULTISAMPLE` or `GL_TEXTURE_2D_MULTISAMPLE_ARRAY`, and `pname` is any of the sampler states.

`GL_INVALID_ENUM` is generated if the effective target is `GL_TEXTURE_RECTANGLE` and either of pnames `GL_TEXTURE_WRAP_S` or `GL_TEXTURE_WRAP_T` is set to either `GL_MIRROR_CLAMP_TO_EDGE`, `GL_MIRRORED_REPEAT` or `GL_REPEAT`.

`GL_INVALID_ENUM` is generated if the effective target is `GL_TEXTURE_RECTANGLE` and pname `GL_TEXTURE_MIN_FILTER` is set to a value other than `GL_NEAREST` or `GL_LINEAR` (no mipmap filtering is permitted).

`GL_INVALID_OPERATION` is generated if the effective target is either `GL_TEXTURE_2D_MULTISAMPLE` or `GL_TEXTURE_2D_MULTISAMPLE_ARRAY`, and pname `GL_TEXTURE_BASE_LEVEL` is set to a value other than zero.

`GL_INVALID_OPERATION` is generated by `glTextureParameter` if texture is not the name of an existing texture object.

`GL_INVALID_OPERATION` is generated if the effective target is `GL_TEXTURE_RECTANGLE` and pname `GL_TEXTURE_BASE_LEVEL` is set to any value other than zero.

`GL_INVALID_VALUE` is generated if `pname` is `GL_TEXTURE_BASE_LEVEL` or `GL_TEXTURE_MAX_LEVEL`, and `param` or `params` is negative.

## 关联查询 / Associated Gets

`glGetTexParameter`

`glGetTextureParameter`

`glGetTexLevelParameter`

`glGetTextureLevelParameter`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glTexParameterIiv` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glTexParameterIuiv` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glTexParameterf` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glTexParameterfv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glTexParameteri` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glTexParameteriv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glTextureParameterIiv` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glTextureParameterIuiv` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glTextureParameterf` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glTextureParameterfv` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glTextureParameteri` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glTextureParameteriv` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glActiveTexture`](../gl-api/glActiveTexture.md), [`glBindTexture`](../gl-api/glBindTexture.md), [`glCopyTexImage1D`](../gl-api/glCopyTexImage1D.md), [`glCopyTexImage2D`](../gl-api/glCopyTexImage2D.md), [`glCopyTexSubImage1D`](../gl-api/glCopyTexSubImage1D.md), [`glCopyTexSubImage2D`](../gl-api/glCopyTexSubImage2D.md), [`glCopyTexSubImage3D`](../gl-api/glCopyTexSubImage3D.md), [`glPixelStore`](../gl-api/glPixelStore.md), [`glSamplerParameter`](../gl-api/glSamplerParameter.md), [`glTexImage1D`](../gl-api/glTexImage1D.md), [`glTexImage2D`](../gl-api/glTexImage2D.md), [`glTexImage3D`](../gl-api/glTexImage3D.md), [`glTexSubImage1D`](../gl-api/glTexSubImage1D.md), [`glTexSubImage2D`](../gl-api/glTexSubImage2D.md), [`glTexSubImage3D`](../gl-api/glTexSubImage3D.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2012-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
