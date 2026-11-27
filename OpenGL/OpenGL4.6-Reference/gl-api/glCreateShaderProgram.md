# glCreateShaderProgramv

> **用途 / Purpose**
>
> **中文**：
> 从一个由 null 结尾的源代码字符串构成的数组创建独立程序
>
> **EN**：
> create a stand-alone program from an array of null-terminated source code strings

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glCreateShaderProgramv.xml`)

## 声明 / C Specification

```c
GLuint glCreateShaderProgramv(GLenum type, GLsizei count, const char **strings);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `type` | `GLenum` | Specifies the type of shader to create. |
| `count` | `GLsizei` | Specifies the number of source code strings in the array `strings`. |
| `**strings` | `const char` | — |

## 说明 / Description

`glCreateShaderProgram` 创建一个程序对象，其中包含针对由 `type` 指定的单个阶段编译并链接的着色器。`strings` 指向一个由 `count` 个字符串组成的数组，将据此创建着色器可执行代码。

`glCreateShaderProgram` 等价于（假定未产生错误）：

```c
    const GLuint shader = glCreateShader(type);
    if (shader) {
        glShaderSource(shader, count, strings, NULL);
        glCompileShader(shader);
        const GLuint program = glCreateProgram();
        if (program) {
            GLint compiled = GL_FALSE;
            glGetShaderiv(shader, GL_COMPILE_STATUS, &compiled);
            glProgramParameteri(program, GL_PROGRAM_SEPARABLE, GL_TRUE);
            if (compiled) {
                glAttachShader(program, shader);
                glLinkProgram(program);
                glDetachShader(program, shader);
            }
            /* append-shader-info-log-to-program-info-log */
        }
        glDeleteShader(shader);
        return program;
    } else {
        return 0;
    }
```

由 `glCreateShaderProgram` 创建的程序对象，其 `GL_PROGRAM_SEPARABLE` 状态被设置为 `GL_TRUE`。

**English original**

`glCreateShaderProgram` creates a program object containing compiled and linked shaders for a single stage specified by `type`. `strings` refers to an array of `count` strings from which to create the shader executables.

`glCreateShaderProgram` is equivalent (assuming no errors are generated) to:

```c
    const GLuint shader = glCreateShader(type);
    if (shader) {
        glShaderSource(shader, count, strings, NULL);
        glCompileShader(shader);
        const GLuint program = glCreateProgram();
        if (program) {
            GLint compiled = GL_FALSE;
            glGetShaderiv(shader, GL_COMPILE_STATUS, &compiled);
            glProgramParameteri(program, GL_PROGRAM_SEPARABLE, GL_TRUE);
            if (compiled) {
                glAttachShader(program, shader);
                glLinkProgram(program);
                glDetachShader(program, shader);
            }
            /* append-shader-info-log-to-program-info-log */
        }
        glDeleteShader(shader);
        return program;
    } else {
        return 0;
    }
```

The program object created by `glCreateShaderProgram` has its `GL_PROGRAM_SEPARABLE` status set to `GL_TRUE`.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `type` is not an accepted shader type.

`GL_INVALID_VALUE` is generated if `count` is negative.

Other errors are generated if the supplied shader code fails to compile and link, as described for the commands in the pseudocode sequence above, but all such errors are generated without any side effects of executing those commands.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glCreateShaderProgramv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glCreateShader`](../gl-api/glCreateShader.md), [`glCreateProgram`](../gl-api/glCreateProgram.md), [`glCompileShader`](../gl-api/glCompileShader.md), [`glLinkProgram`](../gl-api/glLinkProgram.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
