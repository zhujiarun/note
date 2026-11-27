# glGetPointerv

> **用途 / Purpose**
>
> **中文**：
> 返回指定指针的地址
>
> **EN**：
> return the address of the specified pointer

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetPointerv.xml`)

## 声明 / C Specification

```c
void glGetPointerv(GLenum pname, void ** params);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `pname` | `GLenum` | Specifies the pointer to be returned. Must be one of `GL_DEBUG_CALLBACK_FUNCTION` or `GL_DEBUG_CALLBACK_USER_PARAM`. |
| `params` | `void **` | Returns the pointer value specified by `pname`. |

## 说明 / Description

`glGetPointerv` 返回指针信息。`pname` 指示要返回的指针，而 `params` 是指向用于放置返回数据之位置的指针。可查询的参数包括：

**GL_DEBUG_CALLBACK_FUNCTION** — 返回通过 `glDebugMessageCallback` 的 `callback` 参数设置的当前回调函数。

**GL_DEBUG_CALLBACK_USER_PARAM** — 返回通过 `glDebugMessageCallback` 的 `userParam` 参数设置的当前回调函数的用户参数。

**English original**

`glGetPointerv` returns pointer information. `pname` indicates the pointer to be returned, and `params` is a pointer to a location in which to place the returned data. The parameters that may be queried include:

**GL_DEBUG_CALLBACK_FUNCTION** — Returns the current callback function set with the `callback` argument of `glDebugMessageCallback`.

**GL_DEBUG_CALLBACK_USER_PARAM** — Returns the user parameter to the current callback function set with the `userParam` argument of `glDebugMessageCallback`.

## 注意 / Notes

仅当 GL 版本为 4.3 或更高时，`glGetPointerv` 才在 OpenGL 核心配置中可用。在兼容配置中它对所有 GL 版本都可用，并且接受额外的查询。不过，这些参考页仅记录核心配置。

**English original**

`glGetPointerv` is available in the OpenGL core profile only if the GL version is 4.3 or later. It is available in the compatibility profile for all GL versions, and accepts additional queries. However, these reference pages document only the core profile.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `pname` is not an accepted value.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetPointerv`](./glGetPointerv.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDebugMessageCallback`](../gl-api/glDebugMessageCallback.md)

---

*Copyright 2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
