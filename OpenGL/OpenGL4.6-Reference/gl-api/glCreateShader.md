# glCreateShader

> **用途 / Purpose**
>
> **中文**：
> 创建着色器对象
>
> **EN**：
> Creates a shader object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glCreateShader.xml`)

## 声明 / C Specification

```c
GLuint glCreateShader(GLenum shaderType);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `shaderType` | `GLenum` | Specifies the type of shader to be created. Must be one of `GL_COMPUTE_SHADER`, `GL_VERTEX_SHADER`, `GL_TESS_CONTROL_SHADER`, `GL_TESS_EVALUATION_SHADER`, `GL_GEOMETRY_SHADER`, or `GL_FRAGMENT_SHADER`. |

## 说明 / Description

`glCreateShader` 创建一个空的着色器对象，并返回一个可供引用的非零值。着色器对象用于保存定义着色器的源代码字符串。`shaderType` 指示要创建的着色器类型。支持五种着色器类型。类型为 `GL_COMPUTE_SHADER` 的着色器是旨在可编程计算处理器上运行的着色器。类型为 `GL_VERTEX_SHADER` 的着色器是旨在可编程顶点处理器上运行的着色器。类型为 `GL_TESS_CONTROL_SHADER` 的着色器是旨在控制阶段的可编程曲面细分处理器上运行的着色器。类型为 `GL_TESS_EVALUATION_SHADER` 的着色器是旨在求值阶段的可编程曲面细分处理器上运行的着色器。类型为 `GL_GEOMETRY_SHADER` 的着色器是旨在可编程几何处理器上运行的着色器。类型为 `GL_FRAGMENT_SHADER` 的着色器是旨在可编程片元处理器上运行的着色器。

创建时，着色器对象的 `GL_SHADER_TYPE` 参数根据 `shaderType` 的值，被设置为 `GL_COMPUTE_SHADER`、`GL_VERTEX_SHADER`、`GL_TESS_CONTROL_SHADER`、`GL_TESS_EVALUATION_SHADER`、`GL_GEOMETRY_SHADER` 或 `GL_FRAGMENT_SHADER` 之一。

**English original**

`glCreateShader` creates an empty shader object and returns a non-zero value by which it can be referenced. A shader object is used to maintain the source code strings that define a shader. `shaderType` indicates the type of shader to be created. Five types of shader are supported. A shader of type `GL_COMPUTE_SHADER` is a shader that is intended to run on the programmable compute processor. A shader of type `GL_VERTEX_SHADER` is a shader that is intended to run on the programmable vertex processor. A shader of type `GL_TESS_CONTROL_SHADER` is a shader that is intended to run on the programmable tessellation processor in the control stage. A shader of type `GL_TESS_EVALUATION_SHADER` is a shader that is intended to run on the programmable tessellation processor in the evaluation stage. A shader of type `GL_GEOMETRY_SHADER` is a shader that is intended to run on the programmable geometry processor. A shader of type `GL_FRAGMENT_SHADER` is a shader that is intended to run on the programmable fragment processor.

When created, a shader object's `GL_SHADER_TYPE` parameter is set to either `GL_COMPUTE_SHADER`, `GL_VERTEX_SHADER`, `GL_TESS_CONTROL_SHADER`, `GL_TESS_EVALUATION_SHADER`, `GL_GEOMETRY_SHADER` or `GL_FRAGMENT_SHADER`, depending on the value of `shaderType`.

## 注意 / Notes

与缓冲区和纹理对象一样，只要这些上下文的服务端共享同一个地址空间，着色器对象的名称空间就可以在一组上下文之间共享。如果名称空间在上下文之间共享，那么任何已附加的对象以及与这些已附加对象相关联的数据也会被共享。

当对象从不同的执行线程中被访问时，应用程序负责在各次 API 调用之间提供同步。

`GL_COMPUTE_SHADER` 仅在 GL 版本为 4.3 或更高时才可用。

**English original**

Like buffer and texture objects, the name space for shader objects may be shared across a set of contexts, as long as the server sides of the contexts share the same address space. If the name space is shared across contexts, any attached objects and the data associated with those attached objects are shared as well.

Applications are responsible for providing the synchronization across API calls when objects are accessed from different execution threads.

`GL_COMPUTE_SHADER` is available only if the GL version is 4.3 or higher.

## 错误 / Errors

This function returns 0 if an error occurs creating the shader object.

`GL_INVALID_ENUM` is generated if `shaderType` is not an accepted value.

## 关联查询 / Associated Gets

`glGetShader` with a valid shader object and the parameter to be queried

`glGetShaderInfoLog` with a valid shader object

`glGetShaderSource` with a valid shader object

`glIsShader`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glCreateShader`](./glCreateShader.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glAttachShader`](../gl-api/glAttachShader.md), [`glCompileShader`](../gl-api/glCompileShader.md), [`glDeleteShader`](../gl-api/glDeleteShader.md), [`glDetachShader`](../gl-api/glDetachShader.md), [`glShaderSource`](../gl-api/glShaderSource.md)

---

*Copyright 2003-2005 3Dlabs Inc. Ltd. Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
