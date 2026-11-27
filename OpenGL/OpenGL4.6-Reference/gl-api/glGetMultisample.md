# glGetMultisamplefv

> **用途 / Purpose**
>
> **中文**：
> 获取某个样本的位置
>
> **EN**：
> retrieve the location of a sample

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetMultisamplefv.xml`)

## 声明 / C Specification

```c
void glGetMultisamplefv(GLenum pname, GLuint index, GLfloat *val);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `pname` | `GLenum` | Specifies the sample parameter name. `pname` must be `GL_SAMPLE_POSITION`. |
| `index` | `GLuint` | Specifies the index of the sample whose position to query. |
| `*val` | `GLfloat` | — |

## 说明 / Description

`glGetMultisamplefv` 查询给定样本的位置。`pname` 指定要获取的样本参数，且必须为 `GL_SAMPLE_POSITION`。`index` 对应要返回其位置的样本。样本位置以两个浮点值返回到 `val[0]` 和 `val[1]` 中，各自介于 0 和 1 之间，分别对应该样本在 GL 像素空间中的 `x` 和 `y` 位置。(0.5, 0.5) 对应像素中心。`index` 必须介于零与 `GL_SAMPLES` 的值减一之间。

如果多重采样模式没有固定的样本位置，则返回的值可能仅反映某些像素内部样本的位置。

**English original**

`glGetMultisamplefv` queries the location of a given sample. `pname` specifies the sample parameter to retrieve and must be `GL_SAMPLE_POSITION`. `index` corresponds to the sample for which the location should be returned. The sample location is returned as two floating-point values in `val[0]` and `val[1]`, each between 0 and 1, corresponding to the `x` and `y` locations respectively in the GL pixel space of that sample. (0.5, 0.5) this corresponds to the pixel center. `index` must be between zero and the value of `GL_SAMPLES` minus one.

If the multisample mode does not have fixed sample locations, the returned values may only reflect the locations of samples within some pixels.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `pname` is not one `GL_SAMPLE_POSITION`.

`GL_INVALID_VALUE` is generated if `index` is greater than or equal to the value of `GL_SAMPLES`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetMultisamplefv` | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenFramebuffers`](../gl-api/glGenFramebuffers.md), [`glBindFramebuffer`](../gl-api/glBindFramebuffer.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
