# glGetProgramResourceLocationIndex

> **用途 / Purpose**
>
> **中文**：
> 查询程序内某个具名变量的片元颜色索引
>
> **EN**：
> query the fragment color index of a named variable within a program

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetProgramResourceLocationIndex.xml`)

## 声明 / C Specification

```c
GLint glGetProgramResourceLocationIndex(GLuint program, GLenum programInterface, const char * name);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | The name of a program object whose resources to query. |
| `programInterface` | `GLenum` | A token identifying the interface within `program` containing the resource named `name`. |
| `name` | `const char *` | The name of the resource to query the location of. |

## 说明 / Description

`glGetProgramResourceLocationIndex` 返回在程序对象 `program` 的接口 `programInterface` 中分配给名为 `name` 的变量的片元颜色索引。`program` 必须是成功链接过的程序的名称。`programInterface` 必须是 `GL_PROGRAM_OUTPUT`。

如果发生错误、`name` 未标识 `programInterface` 上的活动变量，或者 `name` 标识的活动变量未分配有效位置（如上所述），则返回值将为 -1。这些命令返回的位置与查询 `GL_LOCATION` 和 `GL_LOCATION_INDEX` 资源属性时返回的位置相同。

提供给 `glGetProgramResourceLocationIndex` 的字符串在下列情况下被视为与某个活动变量匹配：

-   该字符串与活动变量的名称完全匹配
-   该字符串标识某个活动数组的基名，其中如果在该字符串后附加后缀 "[0]"，该字符串将与该变量的名称完全匹配
-   该字符串标识数组的某个活动元素，其中该字符串以由 "[" 字符、一个不含 "+" 符号、无多余前导零或空白且标识数组元素的整数以及 "]" 字符拼接而成的结尾结束，该整数小于数组变量的活动元素数量，并且如果用零替换该十进制整数，该字符串将与该数组的枚举名称完全匹配。

任何其他字符串都被视为未标识活动变量。如果该字符串指定的是数组变量的某个元素，`glGetProgramResourceLocation` 返回分配给该元素的位置。如果它指定的是数组的基名，则它标识与该数组第一个元素相关联的资源。

**English original**

`glGetProgramResourceLocationIndex` returns the fragment color index assigned to the variable named `name` in interface `programInterface` of program object `program`. `program` must be the name of a program that has been linked successfully. `programInterface` must be `GL_PROGRAM_OUTPUT`.

The value -1 will be returned if an error occurs, if `name` does not identify an active variable on `programInterface`, or if `name` identifies an active variable that does not have a valid location assigned, as described above. The locations returned by these commands are the same locations returned when querying the `GL_LOCATION` and `GL_LOCATION_INDEX` resource properties.

A string provided to `glGetProgramResourceLocationIndex` is considered to match an active variable if:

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
| [`glGetProgramResourceLocationIndex`](./glGetProgramResourceLocationIndex.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGetProgramResourceName`](../gl-api/glGetProgramResourceName.md), [`glGetProgramResourceIndex`](../gl-api/glGetProgramResourceIndex.md), [`glGetProgramResource`](../gl-api/glGetProgramResource.md), [`glGetProgramResourceLocationIndex`](./glGetProgramResourceLocationIndex.md).

---

*Copyright 2013-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
