# glBindRenderbuffer

> **用途 / Purpose**
>
> **中文**：
> 把渲染缓冲区绑定到渲染缓冲区目标
>
> **EN**：
> bind a renderbuffer to a renderbuffer target

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glBindRenderbuffer.xml`)

## 声明 / C Specification

```c
void glBindRenderbuffer(GLenum target, GLuint renderbuffer);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the renderbuffer target of the binding operation. `target` must be `GL_RENDERBUFFER`. |
| `renderbuffer` | `GLuint` | Specifies the name of the renderbuffer object to bind. |

## 说明 / Description

`glBindRenderbuffer` 把名为 `renderbuffer` 的渲染缓冲区对象绑定到由 `target` 指定的渲染缓冲区目标。`target` 必须为 `GL_RENDERBUFFER`。`renderbuffer` 是先前调用 `glGenRenderbuffers` 返回的渲染缓冲区对象的名称，或者为零，用于解除渲染缓冲区对象与 `target` 的现有绑定。

**English original**

`glBindRenderbuffer` binds the renderbuffer object with name `renderbuffer` to the renderbuffer target specified by `target`. `target` must be `GL_RENDERBUFFER`. `renderbuffer` is the name of a renderbuffer object previously returned from a call to `glGenRenderbuffers`, or zero to break the existing binding of a renderbuffer object to `target`.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `target` is not `GL_RENDERBUFFER`.

`GL_INVALID_OPERATION` is generated if `renderbuffer` is not zero or the name of a renderbuffer previously returned from a call to `glGenRenderbuffers`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glBindRenderbuffer`](./glBindRenderbuffer.md) | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDeleteRenderbuffers`](../gl-api/glDeleteRenderbuffers.md), [`glGenRenderbuffers`](../gl-api/glGenRenderbuffers.md), [`glIsRenderbuffer`](../gl-api/glIsRenderbuffer.md), [`glRenderbufferStorage`](../gl-api/glRenderbufferStorage.md), [`glRenderbufferStorageMultisample`](../gl-api/glRenderbufferStorageMultisample.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
