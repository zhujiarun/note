# glBlendColor

> **用途 / Purpose**
>
> **中文**：
> 设置混合颜色
>
> **EN**：
> set the blend color

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glBlendColor.xml`)

## 声明 / C Specification

```c
void glBlendColor(GLfloat red, GLfloat green, GLfloat blue, GLfloat alpha);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `red` | `GLfloat` | specify the components of `GL_BLEND_COLOR` |
| `green` | `GLfloat` | — |
| `blue` | `GLfloat` | — |
| `alpha` | `GLfloat` | — |

## 说明 / Description

`GL_BLEND_COLOR` 可用于计算源混合因子和目标混合因子。颜色分量在存储之前被钳制到 (0, 1) 范围。有关混合操作的完整描述，请参见 `glBlendFunc`。初始时 `GL_BLEND_COLOR` 被设置为 (0, 0, 0, 0)。

**English original**

The `GL_BLEND_COLOR` may be used to calculate the source and destination blending factors. The color components are clamped to the range (0, 1) before being stored. See `glBlendFunc` for a complete description of the blending operations. Initially the `GL_BLEND_COLOR` is set to (0, 0, 0, 0).

## 注意 / Notes

`red`、`green`、`blue` 和 `alpha` 参数的类型已从 GLclampf 改为 GLfloat。该更改对用户代码是透明的，其详细说明见 `removedTypes` 页。

**English original**

The type of the `red`, `green`, `blue`, and `alpha` parameters was changed from GLclampf to GLfloat. This change is transparent to user code and is described in detail on the `removedTypes` page.

## 关联查询 / Associated Gets

`glGet` with an argument of `GL_BLEND_COLOR`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glBlendColor`](./glBlendColor.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glBlendEquation`](../gl-api/glBlendEquation.md), [`glBlendFunc`](../gl-api/glBlendFunc.md), [`glGetString`](../gl-api/glGetString.md), [`removedTypes`](../glsl-builtin/removedTypes.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
