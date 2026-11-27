# glBindAttribLocation

> **用途 / Purpose**
>
> **中文**：
> 将一个通用顶点属性索引与一个具名的属性变量关联起来
>
> **EN**：
> Associates a generic vertex attribute index with a named attribute variable

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glBindAttribLocation.xml`)

## 声明 / C Specification

```c
void glBindAttribLocation(GLuint program, GLuint index, const GLchar *name);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program object in which the association is to be made. |
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be bound. |
| `*name` | `const GLchar` | — |

## 说明 / Description

`glBindAttribLocation` 用于将由 `program` 指定的程序对象中一个用户自定义的属性变量与一个通用顶点属性索引关联起来。用户自定义属性变量的名称以空终止字符串的形式通过 `name` 传入。要与该变量绑定的通用顶点属性索引由 `index` 指定。当 `program` 成为当前状态的一部分时，通过通用顶点属性 `index` 提供的值将修改由 `name` 指定的用户自定义属性变量的值。

如果 `name` 指的是一个矩阵属性变量，则 `index` 指的是该矩阵的第一列。矩阵的其他列则自动绑定到如下位置：对于 `mat2` 类型的矩阵绑定到 `index+1`；对于 `mat3` 类型的矩阵绑定到 `index+1` 和 `index+2`；对于 `mat4` 类型的矩阵绑定到 `index+1`、`index+2` 和 `index+3`。

该命令使顶点着色器能够为属性变量使用有描述性的名称，而不必使用从零编号到 `GL_MAX_VERTEX_ATTRIBS` 减一的通用变量。发送到每个通用属性索引的值都是当前状态的一部分。如果通过调用 `glUseProgram` 使另一个程序对象成为当前对象，那么通用顶点属性将以这样的方式跟踪：在新程序对象中同样绑定到 `index` 的属性将观测到相同的值。

程序对象的属性变量名到通用属性索引的绑定可以在任何时候通过调用 `glBindAttribLocation` 显式指定。属性绑定在调用 `glLinkProgram` 之前不会生效。在程序对象成功链接之后，通用属性的索引值将保持固定（并且其值可以被查询），直到下一次链接命令发生。

在程序对象链接之后发生的任何属性绑定，都要等到该程序对象下一次链接时才会生效。

**English original**

`glBindAttribLocation` is used to associate a user-defined attribute variable in the program object specified by `program` with a generic vertex attribute index. The name of the user-defined attribute variable is passed as a null terminated string in `name`. The generic vertex attribute index to be bound to this variable is specified by `index`. When `program` is made part of current state, values provided via the generic vertex attribute `index` will modify the value of the user-defined attribute variable specified by `name`.

If `name` refers to a matrix attribute variable, `index` refers to the first column of the matrix. Other matrix columns are then automatically bound to locations `index+1` for a matrix of type `mat2`; `index+1` and `index+2` for a matrix of type `mat3`; and `index+1`, `index+2`, and `index+3` for a matrix of type `mat4`.

This command makes it possible for vertex shaders to use descriptive names for attribute variables rather than generic variables that are numbered from zero to the value of `GL_MAX_VERTEX_ATTRIBS` minus one. The values sent to each generic attribute index are part of current state. If a different program object is made current by calling `glUseProgram`, the generic vertex attributes are tracked in such a way that the same values will be observed by attributes in the new program object that are also bound to `index`.

Attribute variable name-to-generic attribute index bindings for a program object can be explicitly assigned at any time by calling `glBindAttribLocation`. Attribute bindings do not go into effect until `glLinkProgram` is called. After a program object has been linked successfully, the index values for generic attributes remain fixed (and their values can be queried) until the next link command occurs.

Any attribute binding that occurs after the program object has been linked will not take effect until the next time the program object is linked.

## 注意 / Notes

`glBindAttribLocation` 可以在任何顶点着色器对象被绑定到指定程序对象之前调用。也可以把一个通用属性索引绑定到一个从未在顶点着色器中使用的属性变量名称上，这是允许的。

如果 `name` 此前已被绑定，则该信息将丢失。因此，你不能把一个用户自定义属性变量绑定到多个索引，但可以把多个用户自定义属性变量绑定到同一个索引。

允许应用程序把多个用户自定义属性变量绑定到同一个通用顶点属性索引。这称为别名，只有当被别名的属性中恰好只有一个在可执行程序中处于活动状态时，或者当着色器中没有任何一条路径消耗掉被别名到同一位置的一组属性中的多于一个属性时，才允许这样做的。编译器和链接器可以假定不存在别名，并可以自由采用仅在不存在别名时才有效的优化。OpenGL 实现不必进行错误检查来检测别名。

未被显式绑定的活动属性将在调用 `glLinkProgram` 时由链接器进行绑定。所分配的位置可以通过调用 `glGetAttribLocation` 来查询。

OpenGL 会在调用 `glBindAttribLocation` 时复制 `name` 字符串，因此应用程序可以在该函数返回之后立即释放其自己持有的 `name` 字符串副本。

也可以在着色器源代码文本中使用 `location` 布局限定符来指定通用属性位置。在这种情况下，以着色器源代码中指定的位置为准，并且可以通过调用 `glGetAttribLocation` 来查询它。

**English original**

`glBindAttribLocation` can be called before any vertex shader objects are bound to the specified program object. It is also permissible to bind a generic attribute index to an attribute variable name that is never used in a vertex shader.

If `name` was bound previously, that information is lost. Thus you cannot bind one user-defined attribute variable to multiple indices, but you can bind multiple user-defined attribute variables to the same index.

Applications are allowed to bind more than one user-defined attribute variable to the same generic vertex attribute index. This is called aliasing, and it is allowed only if just one of the aliased attributes is active in the executable program, or if no path through the shader consumes more than one attribute of a set of attributes aliased to the same location. The compiler and linker are allowed to assume that no aliasing is done and are free to employ optimizations that work only in the absence of aliasing. OpenGL implementations are not required to do error checking to detect aliasing.

Active attributes that are not explicitly bound will be bound by the linker when `glLinkProgram` is called. The locations assigned can be queried by calling `glGetAttribLocation`.

OpenGL copies the `name` string when `glBindAttribLocation` is called, so an application may free its copy of the `name` string immediately after the function returns.

Generic attribute locations may be specified in the shader source text using a `location` layout qualifier. In this case, the location of the attribute specified in the shader's source takes precedence and may be queried by calling `glGetAttribLocation`.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `index` is greater than or equal to `GL_MAX_VERTEX_ATTRIBS`.

`GL_INVALID_OPERATION` is generated if `name` starts with the reserved prefix "gl_".

`GL_INVALID_VALUE` is generated if `program` is not a value generated by OpenGL.

`GL_INVALID_OPERATION` is generated if `program` is not a program object.

## 关联查询 / Associated Gets

`glGet` with argument `GL_MAX_VERTEX_ATTRIBS`

`glGetActiveAttrib` with argument `program`

`glGetAttribLocation` with arguments `program` and `name`

`glIsProgram`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glBindAttribLocation`](./glBindAttribLocation.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

`glDisableVertexAttribArray`, [`glEnableVertexAttribArray`](../gl-api/glEnableVertexAttribArray.md), [`glUseProgram`](../gl-api/glUseProgram.md), [`glVertexAttrib`](../gl-api/glVertexAttrib.md), [`glVertexAttribPointer`](../gl-api/glVertexAttribPointer.md)

---

*Copyright 2003-2005 3Dlabs Inc. Ltd. Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
