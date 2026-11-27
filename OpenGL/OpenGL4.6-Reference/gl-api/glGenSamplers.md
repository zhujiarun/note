# glGenSamplers

> **用途 / Purpose**
>
> **中文**：
> 生成采样器对象名称
>
> **EN**：
> generate sampler object names

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGenSamplers.xml`)

## 声明 / C Specification

```c
void glGenSamplers(GLsizei n, GLuint *samplers);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `n` | `GLsizei` | Specifies the number of sampler object names to generate. |
| `*samplers` | `GLuint` | — |

## 说明 / Description

`glGenSamplers` 在 `samplers` 中返回 `n` 个采样器对象名称。这些名称不保证构成一组连续的整数；但是保证在调用 `glGenSamplers` 之前没有任何返回的名称正在被使用。

由调用 `glGenSamplers` 返回的采样器对象名称不会在后续调用中再次返回，除非先用 `glDeleteSamplers` 将它们删除。

在 `samplers` 中返回的名称仅就 `glGenSamplers` 的目的而言被标记为已使用，但只有在首次被绑定时它们才获得状态和类型。

**English original**

`glGenSamplers` returns `n` sampler object names in `samplers`. There is no guarantee that the names form a contiguous set of integers; however, it is guaranteed that none of the returned names was in use immediately before the call to `glGenSamplers`.

Sampler object names returned by a call to `glGenSamplers` are not returned by subsequent calls, unless they are first deleted with `glDeleteSamplers`.

The names returned in `samplers` are marked as used, for the purposes of `glGenSamplers` only, but they acquire state and type only when they are first bound.

## 注意 / Notes

只有当 GL 版本为 3.3 或更高时，`glGenSamplers` 才可用。

**English original**

`glGenSamplers` is available only if the GL version is 3.3 or higher.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `n` is negative.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGenSamplers`](./glGenSamplers.md) | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glBindSampler`](../gl-api/glBindSampler.md), [`glIsSampler`](../gl-api/glIsSampler.md), [`glDeleteSamplers`](../gl-api/glDeleteSamplers.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
