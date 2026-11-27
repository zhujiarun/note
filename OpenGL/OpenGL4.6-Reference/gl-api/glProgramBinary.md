# glProgramBinary

> **用途 / Purpose**
>
> **中文**：
> 使用程序二进制加载程序对象
>
> **EN**：
> load a program object with a program binary

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glProgramBinary.xml`)

## 声明 / C Specification

```c
void glProgramBinary(GLuint program, GLenum binaryFormat, const void *binary, GLsizei length);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the name of a program object into which to load a program binary. |
| `binaryFormat` | `GLenum` | Specifies the format of the binary data in binary. |
| `*binary` | `const void` | — |
| [`length`](../glsl-builtin/length.md) | `GLsizei` | Specifies the number of bytes contained in `binary`. |

## 说明 / Description

`glProgramBinary` 使用先前由 `glGetProgramBinary` 返回的程序二进制加载程序对象。`binaryFormat` 和 `binary` 必须是先前调用 `glGetProgramBinary` 所返回的内容，而 `length` 必须是 `glGetProgramBinary` 返回的长度，或者在 `pname` 设为 `GL_PROGRAM_BINARY_LENGTH` 时由 `glGetProgram` 返回的长度。如果不满足这些条件，加载程序二进制将会失败，并且 `program` 的 `GL_LINK_STATUS` 将被设为 `GL_FALSE`。

程序对象的程序二进制可由对 `glLinkProgram` 或 `glProgramBinary` 的调用来替换。就链接成功或失败而言，可以认为 `glProgramBinary` 执行了一次隐式的链接操作。`glLinkProgram` 和 `glProgramBinary` 都会将程序对象的 `GL_LINK_STATUS` 设为 `GL_TRUE` 或 `GL_FALSE`。

对 `glProgramBinary` 的成功调用会将所有 uniform 变量重置为其初始值。该初始值要么是原始着色器源码中按变量初始化器所指定的值，要么在不存在初始化器时为零。此外，程序保存前处于生效状态的所有顶点着色器输入和片元着色器输出赋值，在调用 `glProgramBinary` 时会被恢复。

**English original**

`glProgramBinary` loads a program object with a program binary previously returned from `glGetProgramBinary`. `binaryFormat` and `binary` must be those returned by a previous call to `glGetProgramBinary`, and `length` must be the length returned by `glGetProgramBinary`, or by `glGetProgram` when called with `pname` set to `GL_PROGRAM_BINARY_LENGTH`. If these conditions are not met, loading the program binary will fail and `program`'s `GL_LINK_STATUS` will be set to `GL_FALSE`.

A program object's program binary is replaced by calls to `glLinkProgram` or `glProgramBinary`. When linking success or failure is concerned, `glProgramBinary` can be considered to perform an implicit linking operation. `glLinkProgram` and `glProgramBinary` both set the program object's `GL_LINK_STATUS` to `GL_TRUE` or `GL_FALSE`.

A successful call to `glProgramBinary` will reset all uniform variables to their initial values. The initial value is either the value of the variable's initializer as specified in the original shader source, or zero if no initializer was present. Additionally, all vertex shader input and fragment shader output assignments that were in effect when the program was linked before saving are restored with `glProgramBinary` is called.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated if `program` is not the name of an existing program object.

`GL_INVALID_ENUM` is generated if `binaryFormat` is not a value recognized by the implementation.

## 注意 / Notes

如果实现确定自程序二进制生成以来硬件或软件配置发生了变化（例如该程序二进制是用不兼容或过时的编译器版本编译的），则程序二进制可能加载失败。

**English original**

A program binary may fail to load if the implementation determines that there has been a change in hardware or software configuration from when the program binary was produced such as having been compiled with an incompatible or outdated version of the compiler.

## 关联查询 / Associated Gets

`glGetProgram` with argument `GL_PROGRAM_BINARY_LENGTH`

`glGet` with argument `GL_NUM_PROGRAM_BINARY_FORMATS`

`glGet` with argument `GL_PROGRAM_BINARY_FORMATS`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glProgramBinary`](./glProgramBinary.md) | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGetProgram`](../gl-api/glGetProgram.md), [`glGetProgramBinary`](../gl-api/glGetProgramBinary.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
