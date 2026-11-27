# glPatchParameter

> **用途 / Purpose**
>
> **中文**：
> 指定面片图元的参数
>
> **EN**：
> specifies the parameters for patch primitives

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glPatchParameter.xml`)

## 声明 / C Specification

```c
void glPatchParameteri(GLenum pname, GLint value);
```

```c
void glPatchParameterfv(GLenum pname, const GLfloat *values);
```

## 参数 / Parameters

### glPatchParameteri

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `pname` | `GLenum` | Specifies the name of the parameter to set. The symbolc constants `GL_PATCH_VERTICES`, `GL_PATCH_DEFAULT_OUTER_LEVEL`, and `GL_PATCH_DEFAULT_INNER_LEVEL` are accepted. |
| `value` | `GLint` | Specifies the new value for the parameter given by `pname`. |

### glPatchParameterfv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `pname` | `GLenum` | Specifies the name of the parameter to set. The symbolc constants `GL_PATCH_VERTICES`, `GL_PATCH_DEFAULT_OUTER_LEVEL`, and `GL_PATCH_DEFAULT_INNER_LEVEL` are accepted. |
| `*values` | `const GLfloat` | — |

## 说明 / Description

`glPatchParameter` 指定将用于面片图元的参数。`pname` 指定要修改的参数，必须是 `GL_PATCH_VERTICES`、`GL_PATCH_DEFAULT_OUTER_LEVEL` 或 `GL_PATCH_DEFAULT_INNER_LEVEL`。对于 `glPatchParameteri`，`value` 指定由 `pname` 指定的参数的新值。对于 `glPatchParameterfv`，`values` 指定一个数组的地址，该数组包含由 `pname` 指定的参数的新值。

当 `pname` 为 `GL_PATCH_VERTICES` 时，`value` 指定构成单个面片图元所用的顶点数。面片图元由曲面细分控制着色器（若存在）消费，并随后用于曲面细分。当使用 `glDrawArrays` 或类似函数指定图元时，每个面片将由 `parameter` 个控制点构成，每个控制点都由取自已启用顶点数组的一个顶点表示。`parameter` 必须大于零，且小于或等于 `GL_MAX_PATCH_VERTICES` 的值。

当 `pname` 为 `GL_PATCH_DEFAULT_OUTER_LEVEL` 或 `GL_PATCH_DEFAULT_INNER_LEVEL` 时，`values` 包含一个数组的地址，该数组分别包含默认的外部或内部细分级别，在不存在曲面细分控制着色器时使用。

**English original**

`glPatchParameter` specifies the parameters that will be used for patch primitives. `pname` specifies the parameter to modify and must be either `GL_PATCH_VERTICES`, `GL_PATCH_DEFAULT_OUTER_LEVEL` or `GL_PATCH_DEFAULT_INNER_LEVEL`. For `glPatchParameteri`, `value` specifies the new value for the parameter specified by `pname`. For `glPatchParameterfv`, `values` specifies the address of an array containing the new values for the parameter specified by `pname`.

When `pname` is `GL_PATCH_VERTICES`, `value` specifies the number of vertices that will be used to make up a single patch primitive. Patch primitives are consumed by the tessellation control shader (if present) and subsequently used for tessellation. When primitives are specified using `glDrawArrays` or a similar function, each patch will be made from `parameter` control points, each represented by a vertex taken from the enabeld vertex arrays. `parameter` must be greater than zero, and less than or equal to the value of `GL_MAX_PATCH_VERTICES`.

When `pname` is `GL_PATCH_DEFAULT_OUTER_LEVEL` or `GL_PATCH_DEFAULT_INNER_LEVEL`, `values` contains the address of an array contiaining the default outer or inner tessellation levels, respectively, to be used when no tessellation control shader is present.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `pname` is not an accepted value.

`GL_INVALID_VALUE` is generated if `pname` is `GL_PATCH_VERTICES` and `value` is less than or equal to zero, or greater than the value of `GL_MAX_PATCH_VERTICES`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glPatchParameterfv` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glPatchParameteri` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDrawArrays`](../gl-api/glDrawArrays.md), [`glDrawArraysInstanced`](../gl-api/glDrawArraysInstanced.md), [`glDrawElements`](../gl-api/glDrawElements.md), [`glDrawRangeElements`](../gl-api/glDrawRangeElements.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
