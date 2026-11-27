# glIsShader

> **用途 / Purpose**
>
> **中文**：
> 确定某个名称是否对应一个着色器对象
>
> **EN**：
> Determines if a name corresponds to a shader object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glIsShader.xml`)

## 声明 / C Specification

```c
GLboolean glIsShader(GLuint shader);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `shader` | `GLuint` | Specifies a potential shader object. |

## 说明 / Description

如果 `shader` 是先前用 `glCreateShader` 创建且尚未用 `glDeleteShader` 删除的着色器对象名称，则 `glIsShader` 返回 `GL_TRUE`。如果 `shader` 为零或为非零但不是着色器对象名称的值，或者发生错误，`glIsShader` 返回 `GL_FALSE`。

**English original**

`glIsShader` returns `GL_TRUE` if `shader` is the name of a shader object previously created with `glCreateShader` and not yet deleted with `glDeleteShader`. If `shader` is zero or a non-zero value that is not the name of a shader object, or if an error occurs, `glIsShader` returns `GL_FALSE`.

## 注意 / Notes

如果 `shader` 不是有效的着色器对象名称，则不产生错误。

已用 `glDeleteShader` 标记为删除但仍附加到程序对象的着色器对象仍然被视为着色器对象，`glIsShader` 将返回 `GL_TRUE`。

**English original**

No error is generated if `shader` is not a valid shader object name.

A shader object marked for deletion with `glDeleteShader` but still attached to a program object is still considered a shader object and `glIsShader` will return `GL_TRUE`.

## 关联查询 / Associated Gets

`glGetAttachedShaders` with a valid program object

`glGetShader` with arguments `shader` and a parameter to be queried

`glGetShaderInfoLog` with argument `object`

`glGetShaderSource` with argument `object`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glIsShader`](./glIsShader.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glAttachShader`](../gl-api/glAttachShader.md), [`glCompileShader`](../gl-api/glCompileShader.md), [`glCreateShader`](../gl-api/glCreateShader.md), [`glDeleteShader`](../gl-api/glDeleteShader.md), [`glDetachShader`](../gl-api/glDetachShader.md), [`glLinkProgram`](../gl-api/glLinkProgram.md), [`glShaderSource`](../gl-api/glShaderSource.md)

---

*Copyright 2003-2005 3Dlabs Inc. Ltd. Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
