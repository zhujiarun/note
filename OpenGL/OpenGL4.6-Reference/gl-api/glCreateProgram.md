# glCreateProgram

> **用途 / Purpose**
>
> **中文**：
> 创建一个程序对象
>
> **EN**：
> Creates a program object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glCreateProgram.xml`)

## 声明 / C Specification

```c
GLuint glCreateProgram(void);
```

## 说明 / Description

`glCreateProgram` 创建一个空的程序对象，并返回一个非零值以供引用它。程序对象是一种可以附加着色器对象的对象。这提供了一种机制来指定将被链接以创建程序的着色器对象。它还提供了一种手段来检查将用于创建程序的着色器之间的兼容性（例如，检查顶点着色器与片元着色器之间的兼容性）。当着色器对象不再需要作为程序对象的一部分时，可以将其分离。

通过用 `glAttachShader` 成功地将着色器对象附加到程序对象、用 `glCompileShader` 成功编译着色器对象，以及用 `glLinkProgram` 成功链接程序对象，可以在程序对象中创建一个或多个可执行文件。当调用 `glUseProgram` 时，这些可执行文件成为当前状态的一部分。通过调用 `glDeleteProgram` 可以删除程序对象。当程序对象不再是任何上下文的当前渲染状态的一部分时，与之关联的内存将被删除。

**English original**

`glCreateProgram` creates an empty program object and returns a non-zero value by which it can be referenced. A program object is an object to which shader objects can be attached. This provides a mechanism to specify the shader objects that will be linked to create a program. It also provides a means for checking the compatibility of the shaders that will be used to create a program (for instance, checking the compatibility between a vertex shader and a fragment shader). When no longer needed as part of a program object, shader objects can be detached.

One or more executables are created in a program object by successfully attaching shader objects to it with `glAttachShader`, successfully compiling the shader objects with `glCompileShader`, and successfully linking the program object with `glLinkProgram`. These executables are made part of current state when `glUseProgram` is called. Program objects can be deleted by calling `glDeleteProgram`. The memory associated with the program object will be deleted when it is no longer part of current rendering state for any context.

## 注意 / Notes

与缓冲对象和纹理对象一样，程序对象的名称空间可以在一组上下文之间共享，前提是这些上下文的服务端共享同一地址空间。如果名称空间在上下文之间共享，则任何已附加的对象以及与这些已附加对象关联的数据也会被共享。

当对象在不同的执行线程中被访问时，应用程序负责在 API 调用之间提供同步。

**English original**

Like buffer and texture objects, the name space for program objects may be shared across a set of contexts, as long as the server sides of the contexts share the same address space. If the name space is shared across contexts, any attached objects and the data associated with those attached objects are shared as well.

Applications are responsible for providing the synchronization across API calls when objects are accessed from different execution threads.

## 错误 / Errors

This function returns 0 if an error occurs creating the program object.

## 关联查询 / Associated Gets

`glGet` with the argument `GL_CURRENT_PROGRAM`

`glGetActiveAttrib` with a valid program object and the index of an active attribute variable

`glGetActiveUniform` with a valid program object and the index of an active uniform variable

`glGetAttachedShaders` with a valid program object

`glGetAttribLocation` with a valid program object and the name of an attribute variable

`glGetProgram` with a valid program object and the parameter to be queried

`glGetProgramInfoLog` with a valid program object

`glGetUniform` with a valid program object and the location of a uniform variable

`glGetUniformLocation` with a valid program object and the name of a uniform variable

`glIsProgram`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glCreateProgram`](./glCreateProgram.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glAttachShader`](../gl-api/glAttachShader.md), [`glBindAttribLocation`](../gl-api/glBindAttribLocation.md), [`glCreateShader`](../gl-api/glCreateShader.md), [`glDeleteProgram`](../gl-api/glDeleteProgram.md), [`glDetachShader`](../gl-api/glDetachShader.md), [`glLinkProgram`](../gl-api/glLinkProgram.md), [`glUniform`](../gl-api/glUniform.md), [`glUseProgram`](../gl-api/glUseProgram.md), [`glValidateProgram`](../gl-api/glValidateProgram.md)

---

*Copyright 2003-2005 3Dlabs Inc. Ltd. Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
