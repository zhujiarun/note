# glIsFramebuffer

> **用途 / Purpose**
>
> **中文**：
> 确定某个名称是否对应于帧缓冲对象
>
> **EN**：
> determine if a name corresponds to a framebuffer object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glIsFramebuffer.xml`)

## 声明 / C Specification

```c
GLboolean glIsFramebuffer(GLuint framebuffer);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `framebuffer` | `GLuint` | Specifies a value that may be the name of a framebuffer object. |

## 说明 / Description

如果 `framebuffer` 当前是某个帧缓冲对象的名称，`glIsFramebuffer` 返回 `GL_TRUE`。如果 `framebuffer` 为零，或者 `framebuffer` 不是帧缓冲对象的名称，或者发生错误，`glIsFramebuffer` 返回 `GL_FALSE`。如果 `framebuffer` 是由 `glGenFramebuffers` 返回但尚未通过调用 `glBindFramebuffer` 绑定的名称，则该名称不是帧缓冲对象，`glIsFramebuffer` 返回 `GL_FALSE`。

**English original**

`glIsFramebuffer` returns `GL_TRUE` if `framebuffer` is currently the name of a framebuffer object. If `framebuffer` is zero, or if `framebuffer` is not the name of a framebuffer object, or if an error occurs, `glIsFramebuffer` returns `GL_FALSE`. If `framebuffer` is a name returned by `glGenFramebuffers`, by that has not yet been bound through a call to `glBindFramebuffer`, then the name is not a framebuffer object and `glIsFramebuffer` returns `GL_FALSE`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glIsFramebuffer`](./glIsFramebuffer.md) | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenFramebuffers`](../gl-api/glGenFramebuffers.md), [`glBindFramebuffer`](../gl-api/glBindFramebuffer.md), [`glDeleteFramebuffers`](../gl-api/glDeleteFramebuffers.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
