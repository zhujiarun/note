# glClampColor

> **用途 / Purpose**
>
> **中文**：
> 指定通过 glReadPixels 读取的数据是否应当被钳制
>
> **EN**：
> specify whether data read via glReadPixels should be clamped

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glClampColor.xml`)

## 声明 / C Specification

```c
void glClampColor(GLenum target, GLenum clamp);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Target for color clamping. `target` must be `GL_CLAMP_READ_COLOR`. |
| [`clamp`](../glsl-builtin/clamp.md) | `GLenum` | Specifies whether to apply color clamping. `clamp` must be `GL_TRUE` or `GL_FALSE`. |

## 说明 / Description

`glClampColor` 控制在 `glReadPixels` 期间执行的颜色钳制。`target` 必须为 `GL_CLAMP_READ_COLOR`。如果 `clamp` 为 `GL_TRUE`，则启用读取颜色钳制；如果 `clamp` 为 `GL_FALSE`，则禁用读取颜色钳制。如果 `clamp` 为 `GL_FIXED_ONLY`，则仅当所选读取缓冲区具有定点分量时启用读取颜色钳制，否则禁用。

**English original**

`glClampColor` controls color clamping that is performed during `glReadPixels`. `target` must be `GL_CLAMP_READ_COLOR`. If `clamp` is `GL_TRUE`, read color clamping is enabled; if `clamp` is `GL_FALSE`, read color clamping is disabled. If `clamp` is `GL_FIXED_ONLY`, read color clamping is enabled only if the selected read buffer has fixed point components and disabled otherwise.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `target` is not `GL_CLAMP_READ_COLOR`.

`GL_INVALID_ENUM` is generated if `clamp` is not `GL_TRUE` or `GL_FALSE`.

## 关联查询 / Associated Gets

`glGet` with argument `GL_CLAMP_READ_COLOR`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glClampColor`](./glClampColor.md) | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
