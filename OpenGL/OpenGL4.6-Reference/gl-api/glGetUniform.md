# glGetUniformfv

> **用途 / Purpose**
>
> **中文**：
> 返回一致变量的值
>
> **EN**：
> Returns the value of a uniform variable

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetUniformfv.xml`)

## 声明 / C Specification

```c
void glGetUniformfv(GLuint program, GLint location, GLfloat *params);
```

```c
void glGetUniformiv(GLuint program, GLint location, GLint *params);
```

```c
void glGetUniformuiv(GLuint program, GLint location, GLuint *params);
```

```c
void glGetUniformdv(GLuint program, GLint location, GLdouble *params);
```

```c
void glGetnUniformfv(GLuint program, GLint location, GLsizei bufSize, GLfloat *params);
```

```c
void glGetnUniformiv(GLuint program, GLint location, GLsizei bufSize, GLint *params);
```

```c
void glGetnUniformuiv(GLuint program, GLint location, GLsizei bufSize, GLuint *params);
```

```c
void glGetnUniformdv(GLuint program, GLint location, GLsizei bufSize, GLdouble *params);
```

## 参数 / Parameters

### glGetUniformfv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the program object to be queried. |
| `location` | `GLint` | Specifies the location of the uniform variable to be queried. |
| `*params` | `GLfloat` | — |

### glGetUniformiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the program object to be queried. |
| `location` | `GLint` | Specifies the location of the uniform variable to be queried. |
| `*params` | `GLint` | — |

### glGetUniformuiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the program object to be queried. |
| `location` | `GLint` | Specifies the location of the uniform variable to be queried. |
| `*params` | `GLuint` | — |

### glGetUniformdv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the program object to be queried. |
| `location` | `GLint` | Specifies the location of the uniform variable to be queried. |
| `*params` | `GLdouble` | — |

### glGetnUniformfv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the program object to be queried. |
| `location` | `GLint` | Specifies the location of the uniform variable to be queried. |
| `bufSize` | `GLsizei` | Specifies the size of the buffer `params`. |
| `*params` | `GLfloat` | — |

### glGetnUniformiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the program object to be queried. |
| `location` | `GLint` | Specifies the location of the uniform variable to be queried. |
| `bufSize` | `GLsizei` | Specifies the size of the buffer `params`. |
| `*params` | `GLint` | — |

### glGetnUniformuiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the program object to be queried. |
| `location` | `GLint` | Specifies the location of the uniform variable to be queried. |
| `bufSize` | `GLsizei` | Specifies the size of the buffer `params`. |
| `*params` | `GLuint` | — |

### glGetnUniformdv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the program object to be queried. |
| `location` | `GLint` | Specifies the location of the uniform variable to be queried. |
| `bufSize` | `GLsizei` | Specifies the size of the buffer `params`. |
| `*params` | `GLdouble` | — |

## 说明 / Description

`glGetUniform` 和 `glGetnUniform` 在 `params` 中返回指定一致变量的值。由 `location` 指定的一致变量的类型决定了返回的值的个数。如果该一致变量在着色器中定义为 boolean、int 或 float，则返回一个值。如果定义为 vec2、ivec2 或 bvec2，则返回两个值。如果定义为 vec3、ivec3 或 bvec3，则返回三个值，依此类推。要查询声明为数组的一致变量中所存储的值，需要为数组的每个元素调用 `glGetUniform`。要查询声明为结构体的一致变量中所存储的值，需要为结构体中的每个字段调用 `glGetUniform`。声明为矩阵的一致变量，其值将按列主序返回。

分配给一致变量的位置在程序对象链接完成之前是未知的。链接发生之后，可以使用 `glGetUniformLocation` 命令来获取一致变量的位置。随后可将该位置值传递给 `glGetUniform` 或 `glGetnUniform`，以查询一致变量的当前值。程序对象成功链接之后，一致变量的索引值保持不变，直到下一次链接命令发生。只有在链接成功之后，才能查询一致变量的值。

`glGetUniform` 与 `glGetnUniform` 唯一的区别在于：如果由 `bufSize` 描述的 `params` 缓冲区大小不足以容纳结果数据，`glGetnUniform` 将产生错误。

**English original**

`glGetUniform` and `glGetnUniform` return in `params` the value(s) of the specified uniform variable. The type of the uniform variable specified by `location` determines the number of values returned. If the uniform variable is defined in the shader as a boolean, int, or float, a single value will be returned. If it is defined as a vec2, ivec2, or bvec2, two values will be returned. If it is defined as a vec3, ivec3, or bvec3, three values will be returned, and so on. To query values stored in uniform variables declared as arrays, call `glGetUniform` for each element of the array. To query values stored in uniform variables declared as structures, call `glGetUniform` for each field in the structure. The values for uniform variables declared as a matrix will be returned in column major order.

The locations assigned to uniform variables are not known until the program object is linked. After linking has occurred, the command `glGetUniformLocation` can be used to obtain the location of a uniform variable. This location value can then be passed to `glGetUniform` or `glGetnUniform` in order to query the current value of the uniform variable. After a program object has been linked successfully, the index values for uniform variables remain fixed until the next link command occurs. The uniform variable values can only be queried after a link if the link was successful.

The only difference between `glGetUniform` and `glGetnUniform` is that `glGetnUniform` will generate an error if size of the `params` buffer,as described by `bufSize`, is not large enough to hold the result data.

## 注意 / Notes

如果产生错误，`params` 的内容不会发生改变。

**English original**

If an error is generated, no change is made to the contents of `params`.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `program` is not a value generated by OpenGL.

`GL_INVALID_OPERATION` is generated if `program` is not a program object.

`GL_INVALID_OPERATION` is generated if `program` has not been successfully linked.

`GL_INVALID_OPERATION` is generated if `location` does not correspond to a valid uniform variable location for the specified program object.

`GL_INVALID_OPERATION` is generated by `glGetnUniform` if the buffer size required to store the requested data is greater than `bufSize`.

## 关联查询 / Associated Gets

`glGetActiveUniform` with arguments `program` and the index of an active uniform variable

`glGetProgram` with arguments `program` and `GL_ACTIVE_UNIFORMS` or `GL_ACTIVE_UNIFORM_MAX_LENGTH`

`glGetUniformLocation` with arguments `program` and the name of a uniform variable

`glIsProgram`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetUniformdv` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetUniformfv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetUniformiv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetUniformuiv` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetnUniformdv` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetnUniformfv` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetnUniformiv` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetnUniformuiv` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glCreateProgram`](../gl-api/glCreateProgram.md), [`glLinkProgram`](../gl-api/glLinkProgram.md), [`glUniform`](../gl-api/glUniform.md)

---

*Copyright 2003-2005 3Dlabs Inc. Ltd. Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
