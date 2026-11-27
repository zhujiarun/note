# glGetProgramBinary

> **用途 / Purpose**
>
> **中文**：
> 返回程序对象已编译并链接的可执行代码的二进制表示
>
> **EN**：
> return a binary representation of a program object's compiled and linked executable source

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetProgramBinary.xml`)

## 声明 / C Specification

```c
void glGetProgramBinary(GLuint program, GLsizei bufSize, GLsizei *length, GLenum *binaryFormat, void *binary);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the name of a program object whose binary representation to retrieve. |
| `bufSize` | `GLsizei` | Specifies the size of the buffer whose address is given by `binary`. |
| `*length` | `GLsizei` | — |
| `*binaryFormat` | `GLenum` | — |
| `*binary` | `void` | — |

## 说明 / Description

`glGetProgramBinary` 将 `program` 已编译并链接的可执行代码的二进制表示写入地址由 `binary` 指定的字节数组。可写入 `binary` 的最大字节数由 `bufSize` 指定。如果程序二进制的大小超过 `bufSize` 字节，则会产生错误；否则实际写入 `binary` 的字节数通过地址由 `length` 给出的变量返回。如果 `length` 为 `NULL`，则不返回长度。

写入 `binary` 的程序二进制格式通过地址由 `binaryFormat` 给出的变量返回，并且可能依赖于实现。GL 生成的二进制随后可以通过调用 `glProgramBinary` 交还给 GL，其中 `binaryFormat` 和 `length` 设为 `glGetProgramBinary` 所返回的值，并在 `binary` 参数中传入所返回的二进制数据。

**English original**

`glGetProgramBinary` returns a binary representation of the compiled and linked executable for `program` into the array of bytes whose address is specified in `binary`. The maximum number of bytes that may be written into `binary` is specified by `bufSize`. If the program binary is greater in size than `bufSize` bytes, then an error is generated, otherwise the actual number of bytes written into `binary` is returned in the variable whose address is given by `length`. If `length` is `NULL`, then no length is returned.

The format of the program binary written into `binary` is returned in the variable whose address is given by `binaryFormat`, and may be implementation dependent. The binary produced by the GL may subsequently be returned to the GL by calling `glProgramBinary`, with `binaryFormat` and `length` set to the values returned by `glGetProgramBinary`, and passing the returned binary data in the `binary` parameter.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated if `bufSize` is less than the size of `GL_PROGRAM_BINARY_LENGTH` for `program`.

`GL_INVALID_OPERATION` is generated if `GL_LINK_STATUS` for the program object is false.

## 关联查询 / Associated Gets

`glGetProgram` with argument `GL_PROGRAM_BINARY_LENGTH`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetProgramBinary`](./glGetProgramBinary.md) | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGetProgram`](../gl-api/glGetProgram.md), [`glProgramBinary`](../gl-api/glProgramBinary.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
