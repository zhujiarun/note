# glShaderBinary

> **用途 / Purpose**
>
> **中文**：
> 加载预编译的着色器二进制代码
>
> **EN**：
> load pre-compiled shader binaries

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glShaderBinary.xml`)

## 声明 / C Specification

```c
void glShaderBinary(GLsizei count, const GLuint *shaders, GLenum binaryFormat, const void *binary, GLsizei length);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `count` | `GLsizei` | Specifies the number of shader object handles contained in `shaders`. |
| `*shaders` | `const GLuint` | — |
| `binaryFormat` | `GLenum` | Specifies the format of the shader binaries contained in `binary`. |
| `*binary` | `const void` | — |
| [`length`](../glsl-builtin/length.md) | `GLsizei` | Specifies the length of the array whose address is given in `binary`. |

## 说明 / Description

`glShaderBinary` 将预编译的着色器二进制代码加载到由 `shaders` 给出句柄的 `count` 个着色器对象中。`binary` 指向存放在客户端内存中的 `length` 字节二进制着色器代码。`binaryFormat` 指定预编译代码的格式。

`binary` 中所包含的二进制映像将按照定义所指定 `binaryFormat` 标记的扩展规范进行解码。OpenGL 本身不定义任何具体的二进制格式，但它提供了一种机制，用于获取此类扩展所提供的这类格式的标记值。

根据 `shaders` 中着色器对象的类型，`glShaderBinary` 可以分别加载二进制顶点着色器或片元着色器，也可以加载包含一对优化后的顶点着色器和片元着色器的可执行二进制代码，该二者存储在同一份二进制数据中。

**English original**

`glShaderBinary` loads pre-compiled shader binary code into the `count` shader objects whose handles are given in `shaders`. `binary` points to `length` bytes of binary shader code stored in client memory. `binaryFormat` specifies the format of the pre-compiled code.

The binary image contained in `binary` will be decoded according to the extension specification defining the specified `binaryFormat` token. OpenGL does not define any specific binary formats, but it does provide a mechanism to obtain token vaues for such formats provided by such extensions.

Depending on the types of the shader objects in `shaders`, `glShaderBinary` will individually load binary vertex or fragment shaders, or load an executable binary that contains an optimized pair of vertex and fragment shaders stored in the same binary.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated if more than one of the handles in `shaders` refers to the same shader object.

`GL_INVALID_ENUM` is generated if `binaryFormat` is not an accepted value.

`GL_INVALID_VALUE` is generated if the data pointed to by `binary` does not match the format specified by `binaryFormat`.

## 关联查询 / Associated Gets

`glGet` with parameter `GL_NUM_SHADER_BINARY_FORMATS`.

`glGet` with parameter `GL_SHADER_BINARY_FORMATS`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glShaderBinary`](./glShaderBinary.md) | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGetProgram`](../gl-api/glGetProgram.md), [`glGetProgramBinary`](../gl-api/glGetProgramBinary.md), [`glProgramBinary`](../gl-api/glProgramBinary.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
