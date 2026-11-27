# glBindSamplers

> **用途 / Purpose**
>
> **中文**：
> 将一个或多个具名采样器对象绑定到一系列连续的采样器单元
>
> **EN**：
> bind one or more named sampler objects to a sequence of consecutive sampler units

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glBindSamplers.xml`)

## 声明 / C Specification

```c
void glBindSamplers(GLuint first, GLsizei count, const GLuint *samplers);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `first` | `GLuint` | Specifies the first sampler unit to which a sampler object is to be bound. |
| `count` | `GLsizei` | Specifies the number of samplers to bind. |
| `*samplers` | `const GLuint` | — |

## 说明 / Description

`glBindSamplers` 把一组已存在的采样器对象中的采样器绑定到指定数量的连续采样器单元。`count` 指定其名称存放在数组 `samplers` 中的采样器对象数量。该数量的采样器名称从数组中读出，并绑定到从 `first` 开始的 `count` 个连续采样器单元。

如果名称零出现在 `samplers` 数组中，则对该采样器单元的任何既有绑定都会被重置。`samplers` 中的任何非零项都必须是已存在的采样器对象的名称。当 `samplers` 中存在非零项时，该采样器对象被绑定到相应的采样器单元。如果 `samplers` 为 `NULL`，则等同于指定了一个仅包含零、大小合适的数组。

`glBindSamplers` 等价于以下伪代码：

```c
    for (i = 0; i < count; i++) {
        if (samplers == NULL) {
            glBindSampler(first + i, 0);
        } else {
            glBindSampler(first + i, samplers[i]);
        }
    }
```

`samplers` 中的每一项都会被单独检查，若发现该项无效，则该采样器单元的状态不会改变，并且会产生一个错误。不过，该命令所引用的其他采样器单元的状态仍会更新。

**English original**

`glBindSamplers` binds samplers from an array of existing sampler objects to a specified number of consecutive sampler units. `count` specifies the number of sampler objects whose names are stored in the array `samplers`. That number of sampler names is read from the array and bound to the `count` consecutive sampler units starting from `first`.

If the name zero appears in the `samplers` array, any existing binding to the sampler unit is reset. Any non-zero entry in `samplers` must be the name of an existing sampler object. When a non-zero entry in `samplers` is present, that sampler object is bound to the corresponding sampler unit. If `samplers` is `NULL` then it is as if an appropriately sized array containing only zeros had been specified.

`glBindSamplers` is equivalent to the following pseudo code:

```c
    for (i = 0; i < count; i++) {
        if (samplers == NULL) {
            glBindSampler(first + i, 0);
        } else {
            glBindSampler(first + i, samplers[i]);
        }
    }
```

Each entry in `samplers` will be checked individually and if found to be invalid, the state for that sampler unit will not be changed and an error will be generated. However, the state for other sampler units referenced by the command will still be updated.

## 注意 / Notes

`glBindSamplers` 仅在 GL 版本为 4.4 或更高时可用。

**English original**

`glBindSamplers` is available only if the GL version is 4.4 or higher.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated if `first` + `count` is greater than the number of sampler units supported by the implementation.

`GL_INVALID_OPERATION` is generated if any value in `samplers` is not zero or the name of an existing sampler object.

## 关联查询 / Associated Gets

`glGet` with argument `GL_SAMPLER_BINDING`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glBindSamplers`](./glBindSamplers.md) | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenSamplers`](../gl-api/glGenSamplers.md), [`glBindSampler`](../gl-api/glBindSampler.md), [`glDeleteSamplers`](../gl-api/glDeleteSamplers.md), [`glGet`](../gl-api/glGet.md), [`glSamplerParameter`](../gl-api/glSamplerParameter.md), [`glGetSamplerParameter`](../gl-api/glGetSamplerParameter.md), [`glGenTextures`](../gl-api/glGenTextures.md), [`glBindTexture`](../gl-api/glBindTexture.md), [`glDeleteTextures`](../gl-api/glDeleteTextures.md)

---

*Copyright 2013-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
