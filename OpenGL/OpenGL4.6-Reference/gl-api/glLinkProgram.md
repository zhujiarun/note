# glLinkProgram

> **用途 / Purpose**
>
> **中文**：
> 链接一个程序对象
>
> **EN**：
> Links a program object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glLinkProgram.xml`)

## 声明 / C Specification

```c
void glLinkProgram(GLuint program);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program object to be linked. |

## 说明 / Description

`glLinkProgram` 链接由 `program` 指定的程序对象。如果 `program` 上附加了类型为 `GL_VERTEX_SHADER` 的着色器对象，它们将被用于创建一个将在可编程顶点处理器上运行的可执行程序。如果 `program` 上附加了类型为 `GL_GEOMETRY_SHADER` 的着色器对象，它们将被用于创建一个将在可编程几何处理器上运行的可执行程序。如果 `program` 上附加了类型为 `GL_FRAGMENT_SHADER` 的着色器对象，它们将被用于创建一个将在可编程片元处理器上运行的可执行程序。

链接操作的状态将作为程序对象状态的一部分被存储。如果程序对象链接时没有错误并已准备好使用，该值将被设置为 `GL_TRUE`，否则为 `GL_FALSE`。可通过调用 `glGetProgram` 并传入参数 `program` 和 `GL_LINK_STATUS` 来查询该值。

链接操作成功的结果是：属于 `program` 的所有活动的用户定义 uniform 变量都将被初始化为 0，并且程序对象的每个活动 uniform 变量都将被分配一个位置，可通过调用 `glGetUniformLocation` 查询。此外，任何尚未绑定到通用顶点属性索引的活动用户定义属性变量，都将在此时被绑定到某个索引。

程序对象的链接可能因 OpenGL 着色语言规范中规定的多种原因而失败。以下列出部分会导致链接错误的情况。

-   所支持的活动属性变量数量已被实现超过。
-   uniform 变量的存储上限已被超过。
-   所支持的活动 uniform 变量数量已被实现超过。
-   顶点着色器、几何着色器或片元着色器缺少 `main` 函数。
-   片元着色器中实际使用的 varying 变量在顶点着色器中（或在存在时的几何着色器中）没有以相同方式声明（或根本没有声明）。
-   对某个函数或变量名的引用无法解析。
-   某个共享全局变量以两种不同的类型或两种不同的初始值被声明。
-   所附加的一个或多个着色器对象未被成功编译。
-   绑定通用属性矩阵导致该矩阵的某些行超出了 `GL_MAX_VERTEX_ATTRIBS` 所允许的最大值。
-   找不到足够多的连续顶点属性槽位来绑定属性矩阵。
-   程序对象包含用于构成片元着色器的对象，但不包含用于构成顶点着色器的对象。
-   程序对象包含用于构成几何着色器的对象，但不包含用于构成顶点着色器的对象。
-   程序对象包含用于构成几何着色器的对象，且输入图元类型、输出图元类型或最大输出顶点数量未在任何已编译的几何着色器对象中指定。
-   程序对象包含用于构成几何着色器的对象，且输入图元类型、输出图元类型或最大输出顶点数量在多个几何着色器对象中指定得互不相同。
-   片元着色器中活动输出的数量大于 `GL_MAX_DRAW_BUFFERS` 的值。
-   程序存在一个活动输出被分配到大于或等于 `GL_MAX_DUAL_SOURCE_DRAW_BUFFERS` 值的位置，且存在一个活动输出被分配了大于或等于 1 的索引。
-   多于一个 varying out 变量被绑定到相同的编号和索引。
-   显式绑定指定没有为链接器留下足够的空间来自动为需要多个连续位置的 varying out 数组分配位置。
-   `glTransformFeedbackVaryings` 指定的 `count` 非零，但程序对象没有顶点着色器或几何着色器。
-   在 `varyings` 数组中传给 `glTransformFeedbackVaryings` 的任何变量名，都没有在顶点着色器（或处于活动状态时的几何着色器）中声明为输出。
-   传给 `glTransformFeedbackVaryings` 的 `varyings` 数组中任意两个条目指定了同一个 varying 变量。
-   任一变换反馈 varying 变量所要捕获的分量总数大于常量 `GL_MAX_TRANSFORM_FEEDBACK_SEPARATE_COMPONENTS`，且缓冲模式为 `GL_SEPARATE_ATTRIBS`。

当一个程序对象成功链接后，可通过调用 `glUseProgram` 将该程序对象设为当前状态的一部分。无论链接操作是否成功，程序对象的信息日志都会被覆盖。可通过调用 `glGetProgramInfoLog` 获取该信息日志。

如果链接操作成功，且指定的程序对象由于先前调用 `glUseProgram` 而已经处于使用中，则 `glLinkProgram` 还会将所生成的可执行程序安装为当前渲染状态的一部分。如果当前处于使用中的程序对象被重新链接但未成功，其链接状态将被设置为 `GL_FALSE`，但这些可执行程序及相关状态将仍然是当前状态的一部分，直到后续调用 `glUseProgram` 将其取消使用。取消使用之后，在其被成功重新链接之前，它无法再成为当前状态的一部分。

如果 `program` 包含类型为 `GL_VERTEX_SHADER` 的着色器对象，并且可选地包含类型为 `GL_GEOMETRY_SHADER` 的着色器对象，但不包含类型为 `GL_FRAGMENT_SHADER` 的着色器对象，那么顶点着色器可执行程序将被安装到可编程顶点处理器上，几何着色器可执行程序（如果存在）将被安装到可编程几何处理器上，但不会向片元处理器安装任何可执行程序。使用这类程序对图元进行光栅化的结果将是未定义的。

程序对象的信息日志在链接操作时更新，程序也在此时生成。链接操作之后，应用程序可以自由地修改所附加的着色器对象、编译所附加的着色器对象、分离着色器对象、删除着色器对象以及附加额外的着色器对象。这些操作都不会影响该信息日志，也不会影响作为程序对象一部分的程序。

**English original**

`glLinkProgram` links the program object specified by `program`. If any shader objects of type `GL_VERTEX_SHADER` are attached to `program`, they will be used to create an executable that will run on the programmable vertex processor. If any shader objects of type `GL_GEOMETRY_SHADER` are attached to `program`, they will be used to create an executable that will run on the programmable geometry processor. If any shader objects of type `GL_FRAGMENT_SHADER` are attached to `program`, they will be used to create an executable that will run on the programmable fragment processor.

The status of the link operation will be stored as part of the program object's state. This value will be set to `GL_TRUE` if the program object was linked without errors and is ready for use, and `GL_FALSE` otherwise. It can be queried by calling `glGetProgram` with arguments `program` and `GL_LINK_STATUS`.

As a result of a successful link operation, all active user-defined uniform variables belonging to `program` will be initialized to 0, and each of the program object's active uniform variables will be assigned a location that can be queried by calling `glGetUniformLocation`. Also, any active user-defined attribute variables that have not been bound to a generic vertex attribute index will be bound to one at this time.

Linking of a program object can fail for a number of reasons as specified in the OpenGL Shading Language Specification. The following lists some of the conditions that will cause a link error.

-   The number of active attribute variables supported by the implementation has been exceeded.
-   The storage limit for uniform variables has been exceeded.
-   The number of active uniform variables supported by the implementation has been exceeded.
-   The `main` function is missing for the vertex, geometry or fragment shader.
-   A varying variable actually used in the fragment shader is not declared in the same way (or is not declared at all) in the vertex shader, or geometry shader if present.
-   A reference to a function or variable name is unresolved.
-   A shared global is declared with two different types or two different initial values.
-   One or more of the attached shader objects has not been successfully compiled.
-   Binding a generic attribute matrix caused some rows of the matrix to fall outside the allowed maximum of `GL_MAX_VERTEX_ATTRIBS`.
-   Not enough contiguous vertex attribute slots could be found to bind attribute matrices.
-   The program object contains objects to form a fragment shader but does not contain objects to form a vertex shader.
-   The program object contains objects to form a geometry shader but does not contain objects to form a vertex shader.
-   The program object contains objects to form a geometry shader and the input primitive type, output primitive type, or maximum output vertex count is not specified in any compiled geometry shader object.
-   The program object contains objects to form a geometry shader and the input primitive type, output primitive type, or maximum output vertex count is specified differently in multiple geometry shader objects.
-   The number of active outputs in the fragment shader is greater than the value of `GL_MAX_DRAW_BUFFERS`.
-   The program has an active output assigned to a location greater than or equal to the value of `GL_MAX_DUAL_SOURCE_DRAW_BUFFERS` and has an active output assigned an index greater than or equal to one.
-   More than one varying out variable is bound to the same number and index.
-   The explicit binding assigments do not leave enough space for the linker to automatically assign a location for a varying out array, which requires multiple contiguous locations.
-   The `count` specified by `glTransformFeedbackVaryings` is non-zero, but the program object has no vertex or geometry shader.
-   Any variable name specified to `glTransformFeedbackVaryings` in the `varyings` array is not declared as an output in the vertex shader (or the geometry shader, if active).
-   Any two entries in the `varyings` array given `glTransformFeedbackVaryings` specify the same varying variable.
-   The total number of components to capture in any transform feedback varying variable is greater than the constant `GL_MAX_TRANSFORM_FEEDBACK_SEPARATE_COMPONENTS` and the buffer mode is `GL_SEPARATE_ATTRIBS`.

When a program object has been successfully linked, the program object can be made part of current state by calling `glUseProgram`. Whether or not the link operation was successful, the program object's information log will be overwritten. The information log can be retrieved by calling `glGetProgramInfoLog`.

`glLinkProgram` will also install the generated executables as part of the current rendering state if the link operation was successful and the specified program object is already currently in use as a result of a previous call to `glUseProgram`. If the program object currently in use is relinked unsuccessfully, its link status will be set to `GL_FALSE` , but the executables and associated state will remain part of the current state until a subsequent call to `glUseProgram` removes it from use. After it is removed from use, it cannot be made part of current state until it has been successfully relinked.

If `program` contains shader objects of type `GL_VERTEX_SHADER`, and optionally of type `GL_GEOMETRY_SHADER`, but does not contain shader objects of type `GL_FRAGMENT_SHADER`, the vertex shader executable will be installed on the programmable vertex processor, the geometry shader executable, if present, will be installed on the programmable geometry processor, but no executable will be installed on the fragment processor. The results of rasterizing primitives with such a program will be undefined.

The program object's information log is updated and the program is generated at the time of the link operation. After the link operation, applications are free to modify attached shader objects, compile attached shader objects, detach shader objects, delete shader objects, and attach additional shader objects. None of these operations affects the information log or the program that is part of the program object.

## 注意 / Notes

如果链接操作未成功，则关于 `program` 上一次链接操作的任何信息都会丢失（即，链接失败不会恢复 `program` 的旧状态）。即使在链接操作未成功之后，仍可从 `program` 获取某些信息。例如参见 `glGetActiveAttrib` 和 `glGetActiveUniform`。

**English original**

If the link operation is unsuccessful, any information about a previous link operation on `program` is lost (i.e., a failed link does not restore the old state of `program` ). Certain information can still be retrieved from `program` even after an unsuccessful link operation. See for instance `glGetActiveAttrib` and `glGetActiveUniform`.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `program` is not a value generated by OpenGL.

`GL_INVALID_OPERATION` is generated if `program` is not a program object.

`GL_INVALID_OPERATION` is generated if `program` is the currently active program object and transform feedback mode is active.

## 关联查询 / Associated Gets

`glGet` with the argument `GL_CURRENT_PROGRAM`

`glGetActiveAttrib` with argument `program` and the index of an active attribute variable

`glGetActiveUniform` with argument `program` and the index of an active uniform variable

`glGetAttachedShaders` with argument `program`

`glGetAttribLocation` with argument `program` and an attribute variable name

`glGetProgram` with arguments `program` and `GL_LINK_STATUS`

`glGetProgramInfoLog` with argument `program`

`glGetUniform` with argument `program` and a uniform variable location

`glGetUniformLocation` with argument `program` and a uniform variable name

`glIsProgram`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glLinkProgram`](./glLinkProgram.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glAttachShader`](../gl-api/glAttachShader.md), [`glBindAttribLocation`](../gl-api/glBindAttribLocation.md), [`glCompileShader`](../gl-api/glCompileShader.md), [`glCreateProgram`](../gl-api/glCreateProgram.md), [`glDeleteProgram`](../gl-api/glDeleteProgram.md), [`glDetachShader`](../gl-api/glDetachShader.md), [`glUniform`](../gl-api/glUniform.md), [`glUseProgram`](../gl-api/glUseProgram.md), [`glValidateProgram`](../gl-api/glValidateProgram.md)

---

*Copyright 2003-2005 3Dlabs Inc. Ltd. Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
