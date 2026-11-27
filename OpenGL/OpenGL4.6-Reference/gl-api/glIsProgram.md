# glIsProgram

> **用途 / Purpose**
>
> **中文**：
> 判断某个名称是否对应于程序对象
>
> **EN**：
> Determines if a name corresponds to a program object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glIsProgram.xml`)

## 声明 / C Specification

```c
GLboolean glIsProgram(GLuint program);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies a potential program object. |

## 说明 / Description

`glIsProgram` 在 `program` 是先前用 `glCreateProgram` 创建且尚未用 `glDeleteProgram` 删除的程序对象的名称时返回 `GL_TRUE`。如果 `program` 为零，或是某个并非程序对象名称的非零值，或者发生错误，`glIsProgram` 返回 `GL_FALSE`。

**English original**

`glIsProgram` returns `GL_TRUE` if `program` is the name of a program object previously created with `glCreateProgram` and not yet deleted with `glDeleteProgram`. If `program` is zero or a non-zero value that is not the name of a program object, or if an error occurs, `glIsProgram` returns `GL_FALSE`.

## 注意 / Notes

如果 `program` 不是有效的程序对象名称，不会产生错误。

已用 `glDeleteProgram` 标记为删除、但仍作为当前渲染状态的一部分被使用的程序对象，仍被视为程序对象，`glIsProgram` 将返回 `GL_TRUE`。

**English original**

No error is generated if `program` is not a valid program object name.

A program object marked for deletion with `glDeleteProgram` but still in use as part of current rendering state is still considered a program object and `glIsProgram` will return `GL_TRUE`.

## 关联查询 / Associated Gets

`glGet` with the argument `GL_CURRENT_PROGRAM`

`glGetActiveAttrib` with arguments `program` and the index of an active attribute variable

`glGetActiveUniform` with arguments `program` and the index of an active uniform variable

`glGetAttachedShaders` with argument `program`

`glGetAttribLocation` with arguments `program` and the name of an attribute variable

`glGetProgram` with arguments `program` and the parameter to be queried

`glGetProgramInfoLog` with argument `program`

`glGetUniform` with arguments `program` and the location of a uniform variable

`glGetUniformLocation` with arguments `program` and the name of a uniform variable

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glIsProgram`](./glIsProgram.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glAttachShader`](../gl-api/glAttachShader.md), [`glBindAttribLocation`](../gl-api/glBindAttribLocation.md), [`glCreateProgram`](../gl-api/glCreateProgram.md), [`glDeleteProgram`](../gl-api/glDeleteProgram.md), [`glDetachShader`](../gl-api/glDetachShader.md), [`glLinkProgram`](../gl-api/glLinkProgram.md), [`glUniform`](../gl-api/glUniform.md), [`glUseProgram`](../gl-api/glUseProgram.md), [`glValidateProgram`](../gl-api/glValidateProgram.md)

---

*Copyright 2003-2005 3Dlabs Inc. Ltd. Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
