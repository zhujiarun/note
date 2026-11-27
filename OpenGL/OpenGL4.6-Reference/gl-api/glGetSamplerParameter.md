# glGetSamplerParameter

> **用途 / Purpose**
>
> **中文**：
> 返回采样器参数值
>
> **EN**：
> return sampler parameter values

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetSamplerParameter.xml`)

## 声明 / C Specification

```c
void glGetSamplerParameterfv(GLuint sampler, GLenum pname, GLfloat * params);
```

```c
void glGetSamplerParameteriv(GLuint sampler, GLenum pname, GLint * params);
```

```c
void glGetSamplerParameterIiv(GLuint sampler, GLenum pname, GLint * params);
```

```c
void glGetSamplerParameterIuiv(GLuint sampler, GLenum pname, GLuint * params);
```

## 参数 / Parameters

### glGetSamplerParameterfv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sampler` | `GLuint` | Specifies name of the sampler object from which to retrieve parameters. |
| `pname` | `GLenum` | Specifies the symbolic name of a sampler parameter. `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_LOD_BIAS`, `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, `GL_TEXTURE_WRAP_R`, `GL_TEXTURE_BORDER_COLOR`, `GL_TEXTURE_COMPARE_MODE`, and `GL_TEXTURE_COMPARE_FUNC` are accepted. |
| `params` | `GLfloat *` | Returns the sampler parameters. |

### glGetSamplerParameteriv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sampler` | `GLuint` | Specifies name of the sampler object from which to retrieve parameters. |
| `pname` | `GLenum` | Specifies the symbolic name of a sampler parameter. `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_LOD_BIAS`, `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, `GL_TEXTURE_WRAP_R`, `GL_TEXTURE_BORDER_COLOR`, `GL_TEXTURE_COMPARE_MODE`, and `GL_TEXTURE_COMPARE_FUNC` are accepted. |
| `params` | `GLint *` | Returns the sampler parameters. |

### glGetSamplerParameterIiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sampler` | `GLuint` | Specifies name of the sampler object from which to retrieve parameters. |
| `pname` | `GLenum` | Specifies the symbolic name of a sampler parameter. `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_LOD_BIAS`, `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, `GL_TEXTURE_WRAP_R`, `GL_TEXTURE_BORDER_COLOR`, `GL_TEXTURE_COMPARE_MODE`, and `GL_TEXTURE_COMPARE_FUNC` are accepted. |
| `params` | `GLint *` | Returns the sampler parameters. |

### glGetSamplerParameterIuiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `sampler` | `GLuint` | Specifies name of the sampler object from which to retrieve parameters. |
| `pname` | `GLenum` | Specifies the symbolic name of a sampler parameter. `GL_TEXTURE_MAG_FILTER`, `GL_TEXTURE_MIN_FILTER`, `GL_TEXTURE_MIN_LOD`, `GL_TEXTURE_MAX_LOD`, `GL_TEXTURE_LOD_BIAS`, `GL_TEXTURE_WRAP_S`, `GL_TEXTURE_WRAP_T`, `GL_TEXTURE_WRAP_R`, `GL_TEXTURE_BORDER_COLOR`, `GL_TEXTURE_COMPARE_MODE`, and `GL_TEXTURE_COMPARE_FUNC` are accepted. |
| `params` | `GLuint *` | Returns the sampler parameters. |

## 说明 / Description

`glGetSamplerParameter` 在 `params` 中返回由 `pname` 指定的采样器参数的值或多个值。`sampler` 定义目标采样器，必须是先前一次调用 `glGenSamplers` 所返回的某个已有采样器对象的名称。`pname` 接受与 `glSamplerParameter` 相同的符号，其解释也相同：

**GL_TEXTURE_MAG_FILTER** — 返回单值的纹理放大过滤器，一个符号常量。初始值为 `GL_LINEAR`。

**GL_TEXTURE_MIN_FILTER** — 返回单值的纹理缩小过滤器，一个符号常量。初始值为 `GL_NEAREST_MIPMAP_LINEAR`。

**GL_TEXTURE_MIN_LOD** — 返回单值的纹理最小细节层次值。初始值为 -1000。

**GL_TEXTURE_MAX_LOD** — 返回单值的纹理最大细节层次值。初始值为 1000。

**GL_TEXTURE_WRAP_S** — 返回纹理坐标 s 所用的单值包装函数，一个符号常量。初始值为 `GL_REPEAT`。

**GL_TEXTURE_WRAP_T** — 返回纹理坐标 t 所用的单值包装函数，一个符号常量。初始值为 `GL_REPEAT`。

**GL_TEXTURE_WRAP_R** — 返回纹理坐标 r 所用的单值包装函数，一个符号常量。初始值为 `GL_REPEAT`。

**GL_TEXTURE_BORDER_COLOR** — 返回构成纹理边界 RGBA 颜色的四个整数或浮点数。浮点值在 (0, 1) 范围内返回。整数值的返回方式是对内部浮点表示作线性映射，使得 1.0 映射到可表示的最大正整数，-1.0 映射到可表示的最大负整数。初始值为 (0, 0, 0, 0)。

**GL_TEXTURE_COMPARE_MODE** — 返回单值的纹理比较模式，一个符号常量。初始值为 `GL_NONE`。参见 `glSamplerParameter`。

**GL_TEXTURE_COMPARE_FUNC** — 返回单值的纹理比较函数，一个符号常量。初始值为 `GL_LEQUAL`。参见 `glSamplerParameter`。

**English original**

`glGetSamplerParameter` returns in `params` the value or values of the sampler parameter specified as `pname`. `sampler` defines the target sampler, and must be the name of an existing sampler object, returned from a previous call to `glGenSamplers`. `pname` accepts the same symbols as `glSamplerParameter`, with the same interpretations:

**GL_TEXTURE_MAG_FILTER** — Returns the single-valued texture magnification filter, a symbolic constant. The initial value is `GL_LINEAR`.

**GL_TEXTURE_MIN_FILTER** — Returns the single-valued texture minification filter, a symbolic constant. The initial value is `GL_NEAREST_MIPMAP_LINEAR`.

**GL_TEXTURE_MIN_LOD** — Returns the single-valued texture minimum level-of-detail value. The initial value is -1000.

**GL_TEXTURE_MAX_LOD** — Returns the single-valued texture maximum level-of-detail value. The initial value is 1000.

**GL_TEXTURE_WRAP_S** — Returns the single-valued wrapping function for texture coordinate s, a symbolic constant. The initial value is `GL_REPEAT`.

**GL_TEXTURE_WRAP_T** — Returns the single-valued wrapping function for texture coordinate t, a symbolic constant. The initial value is `GL_REPEAT`.

**GL_TEXTURE_WRAP_R** — Returns the single-valued wrapping function for texture coordinate r, a symbolic constant. The initial value is `GL_REPEAT`.

**GL_TEXTURE_BORDER_COLOR** — Returns four integer or floating-point numbers that comprise the RGBA color of the texture border. Floating-point values are returned in the range (0, 1). Integer values are returned as a linear mapping of the internal floating-point representation such that 1.0 maps to the most positive representable integer and -1.0 maps to the most negative representable integer. The initial value is (0, 0, 0, 0).

**GL_TEXTURE_COMPARE_MODE** — Returns a single-valued texture comparison mode, a symbolic constant. The initial value is `GL_NONE`. See `glSamplerParameter`.

**GL_TEXTURE_COMPARE_FUNC** — Returns a single-valued texture comparison function, a symbolic constant. The initial value is `GL_LEQUAL`. See `glSamplerParameter`.

## 注意 / Notes

如果产生错误，`params` 的内容不会发生改变。

`glGetSamplerParameter` 仅在 GL 版本为 3.3 或更高时可用。

**English original**

If an error is generated, no change is made to the contents of `params`.

`glGetSamplerParameter` is available only if the GL version is 3.3 or higher.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `sampler` is not the name of a sampler object returned from a previous call to `glGenSamplers`.

`GL_INVALID_ENUM` is generated if `pname` is not an accepted value.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetSamplerParameterIiv` | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetSamplerParameterIuiv` | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetSamplerParameterfv` | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetSamplerParameteriv` | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glSamplerParameter`](../gl-api/glSamplerParameter.md), [`glGenSamplers`](../gl-api/glGenSamplers.md), [`glDeleteSamplers`](../gl-api/glDeleteSamplers.md), [`glSamplerParameter`](../gl-api/glSamplerParameter.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
