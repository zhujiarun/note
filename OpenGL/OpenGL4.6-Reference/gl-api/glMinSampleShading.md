# glMinSampleShading

> **用途 / Purpose**
>
> **中文**：
> 指定采样着色的最低速率
>
> **EN**：
> specifies minimum rate at which sample shading takes place

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glMinSampleShading.xml`)

## 声明 / C Specification

```c
void glMinSampleShading(GLfloat value);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `value` | `GLfloat` | Specifies the rate at which samples are shaded within each covered pixel. |

## 说明 / Description

`glMinSampleShading` 指定在一个被覆盖的像素内进行采样的着色速率。通过带参数 `GL_SAMPLE_SHADING` 调用 `glEnable` 可启用采样速率着色。如果 `GL_MULTISAMPLE` 或 `GL_SAMPLE_SHADING` 被禁用，采样着色不起作用。否则，实现必须为每个被覆盖的片元提供至少 `value` 乘以 `samples` 个不同的颜色值，其中 `samples` 是当前帧缓冲的 `GL_SAMPLES` 值。每个被覆盖的片元至少生成 1 个采样。

`value` 为 1.0 表示帧缓冲中的每个采样都应独立着色。`value` 为 0.0 实际上允许 GL 忽略采样速率着色。介于 0.0 和 1.0 之间的任何值都允许 GL 只对每个被覆盖片元中全部采样的一个子集进行着色。哪些采样被着色以及选择该采样子集所使用的算法是实现相关的。

**English original**

`glMinSampleShading` specifies the rate at which samples are shaded within a covered pixel. Sample-rate shading is enabled by calling `glEnable` with the parameter `GL_SAMPLE_SHADING`. If `GL_MULTISAMPLE` or `GL_SAMPLE_SHADING` is disabled, sample shading has no effect. Otherwise, an implementation must provide at least as many unique color values for each covered fragment as specified by `value` times `samples` where `samples` is the value of `GL_SAMPLES` for the current framebuffer. At least 1 sample for each covered fragment is generated.

A `value` of 1.0 indicates that each sample in the framebuffer should be independently shaded. A `value` of 0.0 effectively allows the GL to ignore sample rate shading. Any value between 0.0 and 1.0 allows the GL to shade only a subset of the total samples within each covered fragment. Which samples are shaded and the algorithm used to select that subset of the fragment's samples is implementation dependent.

## 注意 / Notes

`value` 参数的类型已从 GLclampf 改为 GLfloat。该改动对用户代码是透明的，其详细说明见 `removedTypes` 页面。

**English original**

The type of the `value` parameter was changed from GLclampf to GLfloat. This change is transparent to user code and is described in detail on the `removedTypes` page.

## 错误 / Errors

None.

## 关联查询 / Associated Gets

`glGet` with argument `GL_MIN_SAMPLE_SHADING`.

`glGet` with argument `GL_SAMPLES`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glMinSampleShading`](./glMinSampleShading.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`removedTypes`](../glsl-builtin/removedTypes.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
