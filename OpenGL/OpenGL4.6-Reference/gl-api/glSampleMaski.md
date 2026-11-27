# glSampleMaski

> **用途 / Purpose**
>
> **中文**：
> 设置采样掩码中某个子字的值
>
> **EN**：
> set the value of a sub-word of the sample mask

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glSampleMaski.xml`)

## 声明 / C Specification

```c
void glSampleMaski(GLuint maskNumber, GLbitfield mask);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `maskNumber` | `GLuint` | Specifies which 32-bit sub-word of the sample mask to update. |
| `mask` | `GLbitfield` | Specifies the new value of the mask sub-word. |

## 说明 / Description

`glSampleMaski` 设置多字采样掩码 `GL_SAMPLE_MASK_VALUE` 中的一个 32 位子字。

`maskIndex` 指定要更新采样掩码中的哪一个 32 位子字，`mask` 指定该子字所要使用的新值。`maskIndex` 必须小于 `GL_MAX_SAMPLE_MASK_WORDS` 的值。掩码字 M 的第 B 位对应第 32 x M + B 号采样。

**English original**

`glSampleMaski` sets one 32-bit sub-word of the multi-word sample mask, `GL_SAMPLE_MASK_VALUE`.

`maskIndex` specifies which 32-bit sub-word of the sample mask to update, and `mask` specifies the new value to use for that sub-word. `maskIndex` must be less than the value of `GL_MAX_SAMPLE_MASK_WORDS`. Bit B of mask word M corresponds to sample 32 x M + B.

## 注意 / Notes

`glSampleMaski` 仅在 GL 版本为 3.2 或更高，或者支持 ARB_texture_multisample 扩展时才可用。

**English original**

`glSampleMaski` is available only if the GL version is 3.2 or greater, or if the ARB_texture_multisample extension is supported.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `maskIndex` is greater than or equal to the value of `GL_MAX_SAMPLE_MASK_WORDS`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glSampleMaski`](./glSampleMaski.md) | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenRenderbuffers`](../gl-api/glGenRenderbuffers.md), [`glBindRenderbuffer`](../gl-api/glBindRenderbuffer.md), [`glRenderbufferStorageMultisample`](../gl-api/glRenderbufferStorageMultisample.md), [`glFramebufferRenderbuffer`](../gl-api/glFramebufferRenderbuffer.md), [`glDeleteRenderbuffers`](../gl-api/glDeleteRenderbuffers.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
