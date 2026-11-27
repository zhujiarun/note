# glPointParameter

> **用途 / Purpose**
>
> **中文**：
> 指定点参数
>
> **EN**：
> specify point parameters

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glPointParameter.xml`)

## 声明 / C Specification

```c
void glPointParameterf(GLenum pname, GLfloat param);
```

```c
void glPointParameteri(GLenum pname, GLint param);
```

```c
void glPointParameterfv(GLenum pname, const GLfloat * params);
```

```c
void glPointParameteriv(GLenum pname, const GLint * params);
```

## 参数 / Parameters

### glPointParameterf

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `pname` | `GLenum` | Specifies a single-valued point parameter. `GL_POINT_FADE_THRESHOLD_SIZE`, and `GL_POINT_SPRITE_COORD_ORIGIN` are accepted. |
| `param` | `GLfloat` | For `glPointParameterf` and `glPointParameteri`, specifies the value that `pname` will be set to. |

### glPointParameteri

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `pname` | `GLenum` | Specifies a single-valued point parameter. `GL_POINT_FADE_THRESHOLD_SIZE`, and `GL_POINT_SPRITE_COORD_ORIGIN` are accepted. |
| `param` | `GLint` | For `glPointParameterf` and `glPointParameteri`, specifies the value that `pname` will be set to. |

### glPointParameterfv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `pname` | `GLenum` | Specifies a single-valued point parameter. `GL_POINT_FADE_THRESHOLD_SIZE`, and `GL_POINT_SPRITE_COORD_ORIGIN` are accepted. |
| `params` | `const GLfloat *` | For `glPointParameterfv` and `glPointParameteriv`, specifies a pointer to an array where the value or values to be assigned to `pname` are stored. |

### glPointParameteriv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `pname` | `GLenum` | Specifies a single-valued point parameter. `GL_POINT_FADE_THRESHOLD_SIZE`, and `GL_POINT_SPRITE_COORD_ORIGIN` are accepted. |
| `params` | `const GLint *` | For `glPointParameterfv` and `glPointParameteriv`, specifies a pointer to an array where the value or values to be assigned to `pname` are stored. |

## 说明 / Description

`pname` 接受以下值：

**GL_POINT_FADE_THRESHOLD_SIZE** — `params` 是一个浮点值，指定点大小被钳制的阈值，若点大小超过该指定值则被钳制到该阈值。默认值为 1.0。

**GL_POINT_SPRITE_COORD_ORIGIN** — `params` 是一个枚举值，指定点精灵的纹理坐标原点，可以是 `GL_LOWER_LEFT` 或 `GL_UPPER_LEFT`。默认值为 `GL_UPPER_LEFT`。

**English original**

The following values are accepted for `pname`:

**GL_POINT_FADE_THRESHOLD_SIZE** — `params` is a single floating-point value that specifies the threshold value to which point sizes are clamped if they exceed the specified value. The default value is 1.0.

**GL_POINT_SPRITE_COORD_ORIGIN** — `params` is a single enum specifying the point sprite texture coordinate origin, either `GL_LOWER_LEFT` or `GL_UPPER_LEFT`. The default value is `GL_UPPER_LEFT`.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if the value specified for `GL_POINT_FADE_THRESHOLD_SIZE` is less than zero.

`GL_INVALID_ENUM` is generated If the value specified for `GL_POINT_SPRITE_COORD_ORIGIN` is not `GL_LOWER_LEFT` or `GL_UPPER_LEFT`.

## 关联查询 / Associated Gets

`glGet` with argument `GL_POINT_FADE_THRESHOLD_SIZE`

`glGet` with argument `GL_POINT_SPRITE_COORD_ORIGIN`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glPointParameterf` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glPointParameterfv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glPointParameteri` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glPointParameteriv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glPointSize`](../gl-api/glPointSize.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
