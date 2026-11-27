# glGetProgramResourceLocation

> **用途 / Purpose**
>
> **中文**：
> 查询程序内某个具名资源的位置
>
> **EN**：
> query the location of a named resource within a program

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetProgramResourceLocation.xml`)

## 声明 / C Specification

```c
GLint glGetProgramResourceLocation(GLuint program, GLenum programInterface, const char * name);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | The name of a program object whose resources to query. |
| `programInterface` | `GLenum` | A token identifying the interface within `program` containing the resource named `name`. |
| `name` | `const char *` | The name of the resource to query the location of. |

## 说明 / Description

`glGetProgramResourceLocation` 返回程序对象 `program` 的接口 `programInterface` 中名为 `name` 的变量所分配的位置。`program` 必须是已成功链接的程序的名称。`programInterface` 必须是 `GL_UNIFORM`、`GL_PROGRAM_INPUT`、`GL_PROGRAM_OUTPUT`、`GL_VERTEX_SUBROUTINE_UNIFORM`、`GL_TESS_CONTROL_SUBROUTINE_UNIFORM`、`GL_TESS_EVALUATION_SUBROUTINE_UNIFORM`、`GL_GEOMETRY_SUBROUTINE_UNIFORM`、`GL_FRAGMENT_SUBROUTINE_UNIFORM`、`GL_COMPUTE_SUBROUTINE_UNIFORM` 或 `GL_TRANSFORM_FEEDBACK_BUFFER` 之一。

如果发生错误、`name` 未标识 `programInterface` 上的活动变量，或 `name` 所标识的活动变量没有分配有效位置（如上所述），则返回值 -1。这些命令返回的位置与查询 `GL_LOCATION` 和 `GL_LOCATION_INDEX` 资源属性时返回的位置相同。

提供给 `glGetProgramResourceLocation` 的字符串在满足下列条件时即视为与某个活动变量匹配：

-   该字符串与活动变量的名称完全匹配
-   该字符串标识某个活动数组的基名，即若在该字符串后附加后缀 "[0]"，则恰好与该变量的名称完全匹配
-   该字符串标识数组中的某个活动元素，即该字符串以 "[" 字符、一个不含 "+" 号、无多余前导零、也不含空白符的十进制整数（用于标识数组元素）以及 "]" 字符的串联结尾，该整数小于数组变量的活动元素数量，并且若把该十进制整数替换为零，则该字符串恰好与该数组的枚举名称完全匹配。

任何其他字符串都被视为未标识活动变量。如果该字符串指定了数组变量的某个元素，`glGetProgramResourceLocation` 返回分配给该元素的位置。如果它指定了数组的基名，则它标识与数组第一个元素关联的资源。

**English original**

`glGetProgramResourceLocation` returns the location assigned to the variable named `name` in interface `programInterface` of program object `program`. `program` must be the name of a program that has been linked successfully. `programInterface` must be one of `GL_UNIFORM`, `GL_PROGRAM_INPUT`, `GL_PROGRAM_OUTPUT`, `GL_VERTEX_SUBROUTINE_UNIFORM`, `GL_TESS_CONTROL_SUBROUTINE_UNIFORM`, `GL_TESS_EVALUATION_SUBROUTINE_UNIFORM`, `GL_GEOMETRY_SUBROUTINE_UNIFORM`, `GL_FRAGMENT_SUBROUTINE_UNIFORM`, `GL_COMPUTE_SUBROUTINE_UNIFORM`, or `GL_TRANSFORM_FEEDBACK_BUFFER`.

The value -1 will be returned if an error occurs, if `name` does not identify an active variable on `programInterface`, or if `name` identifies an active variable that does not have a valid location assigned, as described above. The locations returned by these commands are the same locations returned when querying the `GL_LOCATION` and `GL_LOCATION_INDEX` resource properties.

A string provided to `glGetProgramResourceLocation` is considered to match an active variable if:

-   the string exactly matches the name of the active variable
-   if the string identifies the base name of an active array, where the string would exactly match the name of the variable if the suffix "[0]" were appended to the string
-   if the string identifies an active element of the array, where the string ends with the concatenation of the "[" character, an integer with no "+" sign, extra leading zeroes, or whitespace identifying an array element, and the "]" character, the integer is less than the number of active elements of the array variable, and where the string would exactly match the enumerated name of the array if the decimal integer were replaced with zero.

Any other string is considered not to identify an active variable. If the string specifies an element of an array variable, `glGetProgramResourceLocation` returns the location assigned to that element. If it specifies the base name of an array, it identifies the resources associated with the first element of the array.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `program` is not the name of an existing program object.

`GL_INVALID_ENUM` is generated if `programInterface` is not one of the accepted interface types.

`GL_INVALID_OPERATION` is generated if `program` has not been linked successfully.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetProgramResourceLocation`](./glGetProgramResourceLocation.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGetProgramResourceName`](../gl-api/glGetProgramResourceName.md), [`glGetProgramResourceIndex`](../gl-api/glGetProgramResourceIndex.md), [`glGetProgramResource`](../gl-api/glGetProgramResource.md), [`glGetProgramResourceLocationIndex`](../gl-api/glGetProgramResourceLocationIndex.md).

---

*Copyright 2013-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
