# glGetActiveAttrib

> **用途 / Purpose**
>
> **中文**：
> 返回指定程序对象中某个活动属性变量的信息
>
> **EN**：
> Returns information about an active attribute variable for the specified program object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetActiveAttrib.xml`)

## 声明 / C Specification

```c
void glGetActiveAttrib(GLuint program, GLuint index, GLsizei bufSize, GLsizei *length, GLint *size, GLenum *type, GLchar *name);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the program object to be queried. |
| `index` | `GLuint` | Specifies the index of the attribute variable to be queried. |
| `bufSize` | `GLsizei` | Specifies the maximum number of characters OpenGL is allowed to write in the character buffer indicated by `name`. |
| `*length` | `GLsizei` | — |
| `*size` | `GLint` | — |
| `*type` | `GLenum` | — |
| `*name` | `GLchar` | — |

## 说明 / Description

`glGetActiveAttrib` 返回由 `program` 指定的程序对象中某个活动属性变量的信息。活动属性的数量可以通过调用 `glGetProgram` 并传入值 `GL_ACTIVE_ATTRIBUTES` 获得。`index` 为 0 时选中第一个活动属性变量。`index` 的允许取值范围为零到活动属性变量的数量减一。

顶点着色器可以使用内置属性变量、用户自定义属性变量，或者两者兼用。内置属性变量带有 "gl_" 前缀，引用的是常规的 OpenGL 顶点属性（例如 `gl_Vertex`、`gl_Normal` 等；完整列表参见 OpenGL 着色语言规范）。用户自定义属性变量具有任意名称，其取值通过带编号的通用顶点属性获得。一个属性变量（无论是内置的还是用户自定义的）若在链接操作期间被判定为可能在程序执行期间被访问，则视为活动属性。因此，`program` 应当先前曾是调用 `glLinkProgram` 的目标，但该程序不必已成功链接。

存储 `program` 中最长属性变量名称所需的字符缓冲区大小，可以通过调用 `glGetProgram` 并传入值 `GL_ACTIVE_ATTRIBUTE_MAX_LENGTH` 获得。应使用该值来分配一个足够大的缓冲区以存储返回的属性名称。该字符缓冲区的大小在 `bufSize` 中传入，指向该字符缓冲区的指针在 `name` 中传入。

`glGetActiveAttrib` 返回由 `index` 指示的属性变量的名称，并将其存入由 `name` 指定的字符缓冲区中。返回的字符串以空字符结尾。实际写入该缓冲区的字符数在 `length` 中返回，该计数不包含结尾的空字符。如果不需要返回字符串的长度，则可以把 `NULL` 作为值传入 `length` 参数。

`type` 参数指定一个变量的指针，属性变量的数据类型将被写入该变量。可以返回的符号常量有 `GL_FLOAT`、`GL_FLOAT_VEC2`、`GL_FLOAT_VEC3`、`GL_FLOAT_VEC4`、`GL_FLOAT_MAT2`、`GL_FLOAT_MAT3`、`GL_FLOAT_MAT4`、`GL_FLOAT_MAT2x3`、`GL_FLOAT_MAT2x4`、`GL_FLOAT_MAT3x2`、`GL_FLOAT_MAT3x4`、`GL_FLOAT_MAT4x2`、`GL_FLOAT_MAT4x3`、`GL_INT`、`GL_INT_VEC2`、`GL_INT_VEC3`、`GL_INT_VEC4`、`GL_UNSIGNED_INT`、`GL_UNSIGNED_INT_VEC2`、`GL_UNSIGNED_INT_VEC3`、`GL_UNSIGNED_INT_VEC4`、`GL_DOUBLE`、`GL_DOUBLE_VEC2`、`GL_DOUBLE_VEC3`、`GL_DOUBLE_VEC4`、`GL_DOUBLE_MAT2`、`GL_DOUBLE_MAT3`、`GL_DOUBLE_MAT4`、`GL_DOUBLE_MAT2x3`、`GL_DOUBLE_MAT2x4`、`GL_DOUBLE_MAT3x2`、`GL_DOUBLE_MAT3x4`、`GL_DOUBLE_MAT4x2` 或 `GL_DOUBLE_MAT4x3`。`size` 参数将返回属性的大小，以 `type` 中返回的类型为单位。

活动属性变量的列表可以同时包含内置属性变量（以 "gl_" 开头）以及用户自定义属性变量的名称。

本函数将尽可能多地返回关于指定活动属性变量的信息。如果没有可用的信息，`length` 将为 0，且 `name` 将为空字符串。这种情况可能发生在链接操作失败之后调用本函数时。如果发生错误，返回值 `length`、`size`、`type` 和 `name` 将保持不变。

**English original**

`glGetActiveAttrib` returns information about an active attribute variable in the program object specified by `program`. The number of active attributes can be obtained by calling `glGetProgram` with the value `GL_ACTIVE_ATTRIBUTES`. A value of 0 for `index` selects the first active attribute variable. Permissible values for `index` range from zero to the number of active attribute variables minus one.

A vertex shader may use either built-in attribute variables, user-defined attribute variables, or both. Built-in attribute variables have a prefix of "gl_" and reference conventional OpenGL vertex attribtes (e.g., `gl_Vertex`, `gl_Normal`, etc., see the OpenGL Shading Language specification for a complete list.) User-defined attribute variables have arbitrary names and obtain their values through numbered generic vertex attributes. An attribute variable (either built-in or user-defined) is considered active if it is determined during the link operation that it may be accessed during program execution. Therefore, `program` should have previously been the target of a call to `glLinkProgram`, but it is not necessary for it to have been linked successfully.

The size of the character buffer required to store the longest attribute variable name in `program` can be obtained by calling `glGetProgram` with the value `GL_ACTIVE_ATTRIBUTE_MAX_LENGTH`. This value should be used to allocate a buffer of sufficient size to store the returned attribute name. The size of this character buffer is passed in `bufSize`, and a pointer to this character buffer is passed in `name`.

`glGetActiveAttrib` returns the name of the attribute variable indicated by `index`, storing it in the character buffer specified by `name`. The string returned will be null terminated. The actual number of characters written into this buffer is returned in `length`, and this count does not include the null termination character. If the length of the returned string is not required, a value of `NULL` can be passed in the `length` argument.

The `type` argument specifies a pointer to a variable into which the attribute variable's data type will be written. The symbolic constants `GL_FLOAT`, `GL_FLOAT_VEC2`, `GL_FLOAT_VEC3`, `GL_FLOAT_VEC4`, `GL_FLOAT_MAT2`, `GL_FLOAT_MAT3`, `GL_FLOAT_MAT4`, `GL_FLOAT_MAT2x3`, `GL_FLOAT_MAT2x4`, `GL_FLOAT_MAT3x2`, `GL_FLOAT_MAT3x4`, `GL_FLOAT_MAT4x2`, `GL_FLOAT_MAT4x3`, `GL_INT`, `GL_INT_VEC2`, `GL_INT_VEC3`, `GL_INT_VEC4`, `GL_UNSIGNED_INT`, `GL_UNSIGNED_INT_VEC2`, `GL_UNSIGNED_INT_VEC3`, `GL_UNSIGNED_INT_VEC4`, `GL_DOUBLE`, `GL_DOUBLE_VEC2`, `GL_DOUBLE_VEC3`, `GL_DOUBLE_VEC4`, `GL_DOUBLE_MAT2`, `GL_DOUBLE_MAT3`, `GL_DOUBLE_MAT4`, `GL_DOUBLE_MAT2x3`, `GL_DOUBLE_MAT2x4`, `GL_DOUBLE_MAT3x2`, `GL_DOUBLE_MAT3x4`, `GL_DOUBLE_MAT4x2`, or `GL_DOUBLE_MAT4x3` may be returned. The `size` argument will return the size of the attribute, in units of the type returned in `type`.

The list of active attribute variables may include both built-in attribute variables (which begin with the prefix "gl_") as well as user-defined attribute variable names.

This function will return as much information as it can about the specified active attribute variable. If no information is available, `length` will be 0, and `name` will be an empty string. This situation could occur if this function is called after a link operation that failed. If an error occurs, the return values `length`, `size`, `type`, and `name` will be unmodified.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `program` is not a value generated by OpenGL.

`GL_INVALID_OPERATION` is generated if `program` is not a program object.

`GL_INVALID_VALUE` is generated if `index` is greater than or equal to the number of active attribute variables in `program`.

`GL_INVALID_VALUE` is generated if `bufSize` is less than 0.

## 关联查询 / Associated Gets

`glGet` with argument `GL_MAX_VERTEX_ATTRIBS`.

`glGetProgram` with argument `GL_ACTIVE_ATTRIBUTES` or `GL_ACTIVE_ATTRIBUTE_MAX_LENGTH`.

`glIsProgram`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetActiveAttrib`](./glGetActiveAttrib.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glBindAttribLocation`](../gl-api/glBindAttribLocation.md), [`glLinkProgram`](../gl-api/glLinkProgram.md), [`glVertexAttrib`](../gl-api/glVertexAttrib.md), [`glVertexAttribPointer`](../gl-api/glVertexAttribPointer.md)

---

*Copyright 2003-2005 3Dlabs Inc. Ltd. Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
