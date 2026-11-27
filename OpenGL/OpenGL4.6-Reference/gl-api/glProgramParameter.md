# glProgramParameter

> **用途 / Purpose**
>
> **中文**：
> 为程序对象指定一个参数
>
> **EN**：
> specify a parameter for a program object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glProgramParameter.xml`)

## 声明 / C Specification

```c
void glProgramParameteri(GLuint program, GLenum pname, GLint value);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the name of a program object whose parameter to modify. |
| `pname` | `GLenum` | Specifies the name of the parameter to modify. |
| `value` | `GLint` | Specifies the new value of the parameter specified by `pname` for `program`. |

## 说明 / Description

`glProgramParameter` 为程序对象 `program` 中由 `pname` 指定的参数指定一个新值。

如果 `pname` 为 `GL_PROGRAM_BINARY_RETRIEVABLE_HINT`，则 `value` 应为 `GL_FALSE` 或 `GL_TRUE`，用以向实现表明应用程序打算用 `glGetProgramBinary` 获取该程序的二进制表示。实现可以利用该信息来存储以后查询程序二进制时可能有用的数据。如果打算在之后获取该二进制数据，建议在调用 `glLinkProgram` 之前把程序的 `GL_PROGRAM_BINARY_RETRIEVABLE_HINT` 设为 `GL_TRUE`，并在运行时使用该程序。

如果 `pname` 为 `GL_PROGRAM_SEPARABLE`，则 `value` 必须为 `GL_TRUE` 或 `GL_FALSE`，指示 `program` 是否可以通过 `glUseProgramStages` 绑定到各个独立的管线阶段。要使某个程序能够与程序管线对象一起使用，必须在调用 `glLinkProgram` 之前将其 `GL_PROGRAM_SEPARABLE` 参数设为 `GL_TRUE`。`GL_PROGRAM_SEPARABLE` 的初始状态为 `GL_FALSE`。

**English original**

`glProgramParameter` specifies a new value for the parameter nameed by `pname` for the program object `program`.

If `pname` is `GL_PROGRAM_BINARY_RETRIEVABLE_HINT`, `value` should be `GL_FALSE` or `GL_TRUE` to indicate to the implementation the intention of the application to retrieve the program's binary representation with `glGetProgramBinary`. The implementation may use this information to store information that may be useful for a future query of the program's binary. It is recommended to set `GL_PROGRAM_BINARY_RETRIEVABLE_HINT` for the program to `GL_TRUE` before calling `glLinkProgram`, and using the program at run-time if the binary is to be retrieved later.

If `pname` is `GL_PROGRAM_SEPARABLE`, `value` must be `GL_TRUE` or `GL_FALSE` and indicates whether `program` can be bound to individual pipeline stages via `glUseProgramStages`. A program's `GL_PROGRAM_SEPARABLE` parameter must be set to `GL_TRUE` before `glLinkProgram` is called in order for it to be usable with a program pipeline object. The initial state of `GL_PROGRAM_SEPARABLE` is `GL_FALSE`.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated if `program` is not the name of an existing program object.

`GL_INVALID_ENUM` is generated if `pname` is not one of the accepted values.

`GL_INVALID_VALUE` is generated if `value` is not a valid value for the parameter named by `pname`.

## 关联查询 / Associated Gets

`glGetProgram`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramParameteri` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGetProgram`](../gl-api/glGetProgram.md), [`glGetProgramBinary`](../gl-api/glGetProgramBinary.md), [`glProgramBinary`](../gl-api/glProgramBinary.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
