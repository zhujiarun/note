# glGetVertexArrayIndexed

> **用途 / Purpose**
>
> **中文**：
> 获取顶点数组对象某个属性的参数
>
> **EN**：
> retrieve parameters of an attribute of a vertex array object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetVertexArrayIndexed.xml`)

## 声明 / C Specification

```c
void glGetVertexArrayIndexed64iv(GLuint vaobj, GLuint index, GLenum pname, GLint64 *param);
```

```c
void glGetVertexArrayIndexediv(GLuint vaobj, GLuint index, GLenum pname, GLint *param);
```

## 参数 / Parameters

### glGetVertexArrayIndexed64iv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `vaobj` | `GLuint` | Specifies the name of a vertex array object. |
| `index` | `GLuint` | Specifies the index of the vertex array object attribute. Must be a number between 0 and (`GL_MAX_VERTEX_ATTRIBS` - 1). |
| `pname` | `GLenum` | Specifies the property to be used for the query. For `glGetVertexArrayIndexediv`, it must be one of the following values: `GL_VERTEX_ATTRIB_ARRAY_ENABLED`, `GL_VERTEX_ATTRIB_ARRAY_SIZE`, `GL_VERTEX_ATTRIB_ARRAY_STRIDE`, `GL_VERTEX_ATTRIB_ARRAY_TYPE`, `GL_VERTEX_ATTRIB_ARRAY_NORMALIZED`, `GL_VERTEX_ATTRIB_ARRAY_INTEGER`, `GL_VERTEX_ATTRIB_ARRAY_LONG`, `GL_VERTEX_ATTRIB_ARRAY_DIVISOR`, or `GL_VERTEX_ATTRIB_RELATIVE_OFFSET`. For `glGetVertexArrayIndexed64v`, it must be equal to `GL_VERTEX_BINDING_OFFSET`. |
| `*param` | `GLint64` | — |

### glGetVertexArrayIndexediv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `vaobj` | `GLuint` | Specifies the name of a vertex array object. |
| `index` | `GLuint` | Specifies the index of the vertex array object attribute. Must be a number between 0 and (`GL_MAX_VERTEX_ATTRIBS` - 1). |
| `pname` | `GLenum` | Specifies the property to be used for the query. For `glGetVertexArrayIndexediv`, it must be one of the following values: `GL_VERTEX_ATTRIB_ARRAY_ENABLED`, `GL_VERTEX_ATTRIB_ARRAY_SIZE`, `GL_VERTEX_ATTRIB_ARRAY_STRIDE`, `GL_VERTEX_ATTRIB_ARRAY_TYPE`, `GL_VERTEX_ATTRIB_ARRAY_NORMALIZED`, `GL_VERTEX_ATTRIB_ARRAY_INTEGER`, `GL_VERTEX_ATTRIB_ARRAY_LONG`, `GL_VERTEX_ATTRIB_ARRAY_DIVISOR`, or `GL_VERTEX_ATTRIB_RELATIVE_OFFSET`. For `glGetVertexArrayIndexed64v`, it must be equal to `GL_VERTEX_BINDING_OFFSET`. |
| `*param` | `GLint` | — |

## 说明 / Description

`glGetVertexArrayIndexediv` 和 `glGetVertexArrayIndexed64iv` 提供了一种查询顶点数组对象中用户指定索引处某个属性参数的方法。调用时，顶点数组对象不必绑定到渲染上下文，但在本次调用之前必须至少绑定过一次。

对于为顶点数组对象定义的各个属性，可以使用 `glGetVertexArrayIndexediv` 检索以下参数值：

`GL_VERTEX_ATTRIB_ARRAY_ENABLED`：如果索引对应的顶点属性数组处于启用状态，`param` 返回一个非零（真）值；如果被禁用，则返回 0（假）。初始值为 `GL_FALSE`。`GL_VERTEX_ATTRIB_ARRAY_SIZE`：`param` 返回单个值，即索引对应的顶点属性数组的大小。该大小是顶点属性数组中每个元素的值数量，其值为 1、2、3 或 4。初始值为 4。`GL_VERTEX_ATTRIB_ARRAY_STRIDE`：`param` 返回单个值，即索引对应的顶点属性数组的数组步长（即相邻元素之间的字节数）。值为 0 表示数组元素在内存中顺序存放。初始值为 0。`GL_VERTEX_ATTRIB_ARRAY_TYPE`：`param` 返回单个值，一个符号常量，指示索引对应的顶点属性数组的数组类型。可能取值为 `GL_BYTE`、`GL_DOUBLE`、`GL_FIXED`、`GL_FLOAT`、`GL_HALF_FLOAT`、`GL_INT`、`GL_INT_2_10_10_10_REV`、`GL_SHORT`、`GL_UNSIGNED_BYTE`、`GL_UNSIGNED_SHORT`、`GL_UNSIGNED_INT`、`GL_UNSIGNED_INT_2_10_10_10_REV` 和 `GL_UNSIGNED_INT_10F_11F_11F_REV`。初始值为 `GL_FLOAT`。`GL_VERTEX_ATTRIB_ARRAY_NORMALIZED`：如果索引所指示的顶点属性数组采用定点数据类型并在转换为浮点数时进行归一化，`param` 返回一个非零（真）值，否则返回 0（假）。初始值为 `GL_FALSE`。`GL_VERTEX_ATTRIB_ARRAY_INTEGER`：如果索引所指示的顶点属性数组采用定点数据类型且其数据类型为整数，`param` 返回一个非零（真）值，否则返回 0（假）。初始值为 0（`GL_FALSE`）。`GL_VERTEX_ATTRIB_ARRAY_LONG`：如果某个顶点属性以未经转换的 double 形式存放，`param` 返回一个非零（真）值，否则返回 0（假）。初始值为 0（`GL_FALSE`）。`GL_VERTEX_ATTRIB_ARRAY_DIVISOR`：`param` 返回单个值，即用于实例化渲染的频率因子。参见 glVertexAttribDivisor。初始值为 0。`GL_VERTEX_ATTRIB_RELATIVE_OFFSET`：`param` 返回单个值，即第一个元素相对于指定该属性取数的顶点缓冲区绑定起始处的字节偏移。初始值为 0。可以使用 `glGetVertexArrayIndexed64iv` 检索为顶点数组对象定义的任何属性的 `GL_VERTEX_BINDING_OFFSET` 参数值。当 `pname` 设为 `GL_VERTEX_BINDING_OFFSET` 时，`param` 返回单个值，即绑定缓冲区数据存储中第一个元素的字节偏移。该参数的初始值为 0。

**English original**

`glGetVertexArrayIndexediv` and `glGetVertexArrayIndexed64iv` provide a way of querying parameters of an attribute at an user-specified index of a vertex array object. The vertex array object does not have to be bound to the rendering context at the time of the call, but must have been bound at least once prior to this call.

The following parameter values can be retrieved with `glGetVertexArrayIndexediv` for each of the attributes defined for a vertex array object:

`GL_VERTEX_ATTRIB_ARRAY_ENABLED`: `param` returns a value that is non-zero (true) if the vertex attribute array for index is enabled and 0 (false) if it is disabled. The initial value is `GL_FALSE`. `GL_VERTEX_ATTRIB_ARRAY_SIZE`: `param` returns a single value, the size of the vertex attribute array for index. The size is the number of values for each element of the vertex attribute array, and it will be 1, 2, 3 or 4. The initial value is 4. `GL_VERTEX_ATTRIB_ARRAY_STRIDE`: `param` returns a single value, the array stride for (number of bytes between successive elements in) the vertex attribute array for index. A value of 0 indicates the array elements are stored sequentially in memory. The initial value is 0. `GL_VERTEX_ATTRIB_ARRAY_TYPE`: `param` returns a single value, a symbolic constant indicating the array type for the vertex attribute array for index. Possible values are `GL_BYTE`, `GL_DOUBLE`, `GL_FIXED`, `GL_FLOAT`, `GL_HALF_FLOAT`, `GL_INT`, `GL_INT_2_10_10_10_REV`, `GL_SHORT`, `GL_UNSIGNED_BYTE`, `GL_UNSIGNED_SHORT`, `GL_UNSIGNED_INT`, `GL_UNSIGNED_INT_2_10_10_10_REV`, and `GL_UNSIGNED_INT_10F_11F_11F_REV` . The initial value is `GL_FLOAT`. `GL_VERTEX_ATTRIB_ARRAY_NORMALIZED`: `param` returns a single value that is non-zero (true) if fixed-point data types for the vertex attribute array indicated by index are normalized when they are converted to floating-point, and 0 (false) otherwise. The initial value is `GL_FALSE`. `GL_VERTEX_ATTRIB_ARRAY_INTEGER`: `param` returns a single value that is non-zero (true) if fixed-point data types for the vertex attribute array indicated by index have integer data type, and 0 (false) otherwise. The initial value is 0 (`GL_FALSE`). `GL_VERTEX_ATTRIB_ARRAY_LONG`: `param` returns a single value that is non-zero (true) if a vertex attribute is stored as an unconverted double, and 0 (false) otherwise. The initial value is 0 (`GL_FALSE`). `GL_VERTEX_ATTRIB_ARRAY_DIVISOR`: `param` returns a single value that is the frequency divisor used for instanced rendering. See glVertexAttribDivisor. The initial value is 0. `GL_VERTEX_ATTRIB_RELATIVE_OFFSET`: `param` returns a single value that is the byte offset of the first element relative to the start of the vertex buffer binding specified attribute fetches from. The initial value is 0. `glGetVertexArrayIndexed64iv` can be used to retrieve `GL_VERTEX_BINDING_OFFSET` parameter value for any of the attributes defined for a vertex array object. When `pname` is set to `GL_VERTEX_BINDING_OFFSET`, `param` returns a single value that is the byte offset of the first element in the bound buffer's data store. The initial value for this parameter is 0.

## 错误 / Errors

`GL_INVALID_OPERATION` error is generated if `vaobj` is not the name of an existing vertex array object.

`GL_INVALID_VALUE` error is generated if index is greater than or equal to the value of `GL_MAX_VERTEX_ATTRIBS`.

`GL_INVALID_ENUM` error is generated if `pname` is not one of the valid values. For more details, please see above.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetVertexArrayIndexed64iv` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetVertexArrayIndexediv` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glGetVertexAttrib`](../gl-api/glGetVertexAttrib.md), [`glVertexAttribBinding`](../gl-api/glVertexAttribBinding.md), `glVertexAttribIPointer`, `glVertexAttribLPointer`, [`glVertexAttribPointer`](../gl-api/glVertexAttribPointer.md)

---

*Copyright 2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
