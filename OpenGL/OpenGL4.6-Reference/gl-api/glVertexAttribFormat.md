# glVertexAttribFormat

> **用途 / Purpose**
>
> **中文**：
> 指定顶点数组的组织方式
>
> **EN**：
> specify the organization of vertex arrays

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glVertexAttribFormat.xml`)

## 声明 / C Specification

```c
void glVertexAttribFormat(GLuint attribindex, GLint size, GLenum type, GLboolean normalized, GLuint relativeoffset);
```

```c
void glVertexAttribIFormat(GLuint attribindex, GLint size, GLenum type, GLuint relativeoffset);
```

```c
void glVertexAttribLFormat(GLuint attribindex, GLint size, GLenum type, GLuint relativeoffset);
```

```c
void glVertexArrayAttribFormat(GLuint vaobj, GLuint attribindex, GLint size, GLenum type, GLboolean normalized, GLuint relativeoffset);
```

```c
void glVertexArrayAttribIFormat(GLuint vaobj, GLuint attribindex, GLint size, GLenum type, GLuint relativeoffset);
```

```c
void glVertexArrayAttribLFormat(GLuint vaobj, GLuint attribindex, GLint size, GLenum type, GLuint relativeoffset);
```

## 参数 / Parameters

### glVertexAttribFormat

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `attribindex` | `GLuint` | The generic vertex attribute array being described. |
| `size` | `GLint` | The number of values per vertex that are stored in the array. |
| `type` | `GLenum` | The type of the data stored in the array. |
| `normalized` | `GLboolean` | Specifies whether fixed-point data values should be normalized (`GL_TRUE`) or converted directly as fixed-point values (`GL_FALSE`) when they are accessed. This parameter is ignored if `type` is `GL_FIXED`. |
| `relativeoffset` | `GLuint` | A byte offset of the first element relative to the start of the vertex buffer binding this attribute fetches from. |

### glVertexAttribIFormat

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `attribindex` | `GLuint` | The generic vertex attribute array being described. |
| `size` | `GLint` | The number of values per vertex that are stored in the array. |
| `type` | `GLenum` | The type of the data stored in the array. |
| `relativeoffset` | `GLuint` | A byte offset of the first element relative to the start of the vertex buffer binding this attribute fetches from. |

### glVertexAttribLFormat

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `attribindex` | `GLuint` | The generic vertex attribute array being described. |
| `size` | `GLint` | The number of values per vertex that are stored in the array. |
| `type` | `GLenum` | The type of the data stored in the array. |
| `relativeoffset` | `GLuint` | A byte offset of the first element relative to the start of the vertex buffer binding this attribute fetches from. |

### glVertexArrayAttribFormat

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `vaobj` | `GLuint` | Specifies the name of the vertex array object for `glVertexArrayAttrib{I, L}Format` functions. |
| `attribindex` | `GLuint` | The generic vertex attribute array being described. |
| `size` | `GLint` | The number of values per vertex that are stored in the array. |
| `type` | `GLenum` | The type of the data stored in the array. |
| `normalized` | `GLboolean` | Specifies whether fixed-point data values should be normalized (`GL_TRUE`) or converted directly as fixed-point values (`GL_FALSE`) when they are accessed. This parameter is ignored if `type` is `GL_FIXED`. |
| `relativeoffset` | `GLuint` | A byte offset of the first element relative to the start of the vertex buffer binding this attribute fetches from. |

### glVertexArrayAttribIFormat

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `vaobj` | `GLuint` | Specifies the name of the vertex array object for `glVertexArrayAttrib{I, L}Format` functions. |
| `attribindex` | `GLuint` | The generic vertex attribute array being described. |
| `size` | `GLint` | The number of values per vertex that are stored in the array. |
| `type` | `GLenum` | The type of the data stored in the array. |
| `relativeoffset` | `GLuint` | A byte offset of the first element relative to the start of the vertex buffer binding this attribute fetches from. |

### glVertexArrayAttribLFormat

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `vaobj` | `GLuint` | Specifies the name of the vertex array object for `glVertexArrayAttrib{I, L}Format` functions. |
| `attribindex` | `GLuint` | The generic vertex attribute array being described. |
| `size` | `GLint` | The number of values per vertex that are stored in the array. |
| `type` | `GLenum` | The type of the data stored in the array. |
| `relativeoffset` | `GLuint` | A byte offset of the first element relative to the start of the vertex buffer binding this attribute fetches from. |

## 说明 / Description

`glVertexAttribFormat`、`glVertexAttribIFormat` 和 `glVertexAttribLFormat`，以及 `glVertexArrayAttribFormat`、`glVertexArrayAttribIFormat` 和 `glVertexArrayAttribLFormat` 用于指定顶点数组中数据的组织方式。前三个调用作用于当前绑定的顶点数组对象，而后三个调用修改 ID 为 `vaobj` 的顶点数组对象的状态。`attribindex` 指定所描述数据布局的通用顶点属性数组的索引，必须小于 `GL_MAX_VERTEX_ATTRIBS` 的值。

`size` 决定为指定属性分配的每个顶点的分量数，必须为 1、2、3、4 或 GL_BGRA。`type` 指示数据的类型。如果 `type` 为 `GL_BYTE`、`GL_SHORT`、`GL_INT`、`GL_FIXED`、`GL_FLOAT`、`GL_HALF_FLOAT` 和 `GL_DOUBLE` 之一，则分别表示类型 GLbyte、GLshort、GLint、GLfixed、GLfloat、GLhalf 和 GLdouble；值 `GL_UNSIGNED_BYTE`、`GL_UNSIGNED_SHORT` 和 `GL_UNSIGNED_INT` 分别表示类型 GLubyte、GLushort 和 GLuint；值 `GL_INT_2_10_10_10_REV` 和 `GL_UNSIGNED_INT_2_10_10_10_REV` 分别表示打包进单个 GLuint 的四个有符号或无符号元素；值 `GL_UNSIGNED_INT_10F_11F_11F_REV` 表示打包进单个 GLuint 的三个浮点值。

`glVertexAttribLFormat` 和 `glVertexArrayAttribLFormat` 用于为声明为 64 位双精度分量的通用属性变量所关联的数据指定布局。对于 `glVertexAttribLFormat` 和 `glVertexArrayAttribLFormat`，`type` 必须为 `GL_DOUBLE`。与会把声明为 `GL_DOUBLE` 的数据转换为 32 位表示的 `glVertexAttribFormat` 或 `glVertexArrayAttribFormat` 不同，`glVertexAttribLFormat` 和 `glVertexArrayAttribLFormat` 会使这类数据保持其原生的 64 位表示。

对于 `glVertexAttribFormat` 和 `glVertexArrayAttribFormat`，如果 `normalized` 为 `GL_TRUE`，则整数数据会被归一化到 [-1, 1] 或 [0, 1] 范围，具体取决于其是有符号还是无符号。如果 `normalized` 为 `GL_FALSE`，则整数数据直接转换为浮点数。

`relativeoffset` 是以基本机器单位度量的偏移量，相对于该属性所取数的顶点缓冲区绑定起点。

`glVertexAttribFormat` 和 `glVertexArrayAttribFormat` 应用于描述浮点顶点属性的顶点属性布局，`glVertexAttribIFormat` 和 `glVertexArrayAttribIFormat` 应用于描述整数顶点属性的顶点属性布局，`glVertexAttribLFormat` 和 `glVertexArrayAttribLFormat` 应用于描述 64 位顶点属性的布局。由 `glVertexAttribIFormat` 和 `glVertexArrayAttribIFormat` 指定的数组，其数据将始终保留为整数值；这类数据称为纯整数。

**English original**

`glVertexAttribFormat`, `glVertexAttribIFormat` and `glVertexAttribLFormat`, as well as `glVertexArrayAttribFormat`, `glVertexArrayAttribIFormat` and `glVertexArrayAttribLFormat` specify the organization of data in vertex arrays. The first three calls operate on the bound vertex array object, whereas the last three ones modify the state of a vertex array object with ID `vaobj`. `attribindex` specifies the index of the generic vertex attribute array whose data layout is being described, and must be less than the value of `GL_MAX_VERTEX_ATTRIBS`.

`size` determines the number of components per vertex are allocated to the specified attribute and must be 1, 2, 3, 4, or GL_BGRA. `type` indicates the type of the data. If `type` is one of `GL_BYTE`, `GL_SHORT`, `GL_INT`, `GL_FIXED`, `GL_FLOAT`, `GL_HALF_FLOAT`, and `GL_DOUBLE` indicate types GLbyte, GLshort, GLint, GLfixed, GLfloat, GLhalf, and GLdouble, respectively; the values `GL_UNSIGNED_BYTE`, `GL_UNSIGNED_SHORT`, and `GL_UNSIGNED_INT` indicate types GLubyte, GLushort, and GLuint, respectively; the values `GL_INT_2_10_10_10_REV` and `GL_UNSIGNED_INT_2_10_10_10_REV` indicating respectively four signed or unsigned elements packed into a single GLuint; and the value `GL_UNSIGNED_INT_10F_11F_11F_REV` indicating three floating point values packed into a single GLuint.

`glVertexAttribLFormat` and `glVertexArrayAttribLFormat` is used to specify layout for data associated with a generic attribute variable declared as 64-bit double precision components. For `glVertexAttribLFormat` and `glVertexArrayAttribLFormat`, `type` must be `GL_DOUBLE`. In contrast to `glVertexAttribFormat` or `glVertexArrayAttribFormat`, which will cause data declared as `GL_DOUBLE` to be converted to 32-bit representation, `glVertexAttribLFormat` and `glVertexArrayAttribLFormat` cause such data to be left in its natural, 64-bit representation.

For `glVertexAttribFormat` and `glVertexArrayAttribFormat`, if `normalized` is `GL_TRUE`, then integer data is normalized to the range [-1, 1] or [0, 1] if it is signed or unsigned, respectively. If `normalized` is `GL_FALSE` then integer data is directly converted to floating point.

`relativeoffset` is the offset, measured in basic machine units of the first element relative to the start of the vertex buffer binding this attribute fetches from.

`glVertexAttribFormat` and `glVertexArrayAttribFormat` should be used to describe vertex attribute layout for floating-point vertex attributes, `glVertexAttribIFormat` and `glVertexArrayAttribIFormat` should be used to describe vertex attribute layout for integer vertex attribute, and `glVertexAttribLFormat` and `glVertexArrayAttribLFormat` should be used to describe the layout for 64-bit vertex attributes. Data for an array specified by `glVertexAttribIFormat` and `glVertexArrayAttribIFormat` will always be left as integer values; such data are referred to as pure integers.

## 注意 / Notes

仅当 GL 版本为 4.4 或更高时，`GL_UNSIGNED_INT_10F_11F_11F_REV` 才可作为 `type` 被接受。

**English original**

`GL_UNSIGNED_INT_10F_11F_11F_REV` is accepted for `type` only if the GL version is 4.4 or higher.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `attribindex` is greater than or equal to the value of `GL_MAX_VERTEX_ATTRIBS`.

`GL_INVALID_VALUE` is generated if `size` is not one of the accepted values.

`GL_INVALID_VALUE` is generated if `relativeoffset` is greater than the value of `GL_MAX_VERTEX_ATTRIB_RELATIVE_OFFSET`.

`GL_INVALID_ENUM` is generated if `type` is not one of the accepted tokens.

`GL_INVALID_ENUM` is generated by `glVertexAttribIFormat`, `glVertexAttribLFormat`, `glVertexArrayAttribIFormat` and `glVertexArrayAttribLFormat` if `type` is `GL_UNSIGNED_INT_10F_11F_11F_REV`.

`GL_INVALID_OPERATION` is generated by `glVertexAttribFormat`, `glVertexAttribIFormat` and `glVertexAttribLFormat` if no vertex array object is bound.

`GL_INVALID_OPERATION` is generated by `glVertexArrayAttribFormat`, `glVertexArrayAttribIFormat` and `glVertexArrayAttribLFormat` if `vaobj` is not the name of an existing vertex array object.

`GL_INVALID_OPERATION` is generated under any of the following conditions:

`size` is `GL_BGRA` and `type` is not `GL_UNSIGNED_BYTE`, `GL_INT_2_10_10_10_REV` or `GL_UNSIGNED_INT_2_10_10_10_REV`. `type` is `GL_INT_2_10_10_10_REV` or `GL_UNSIGNED_INT_2_10_10_10_REV`, and `size` is neither 4 nor `GL_BGRA`. `type` is `GL_UNSIGNED_INT_10F_11F_11F_REV` and `size` is not 3. `size` is `GL_BGRA` and `normalized` is `GL_FALSE`.

## 关联查询 / Associated Gets

`glGet` with arguments `GL_MAX_VERTEX_ATTRIB_BINDINGS`, or `GL_MAX_VERTEX_ATTRIB_RELATIVE_OFFSET`.

`glGetVertexAttrib` with argument `GL_VERTEX_ATTRIB_RELATIVE_OFFSET`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexArrayAttribFormat` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexArrayAttribIFormat` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexArrayAttribLFormat` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glVertexAttribFormat`](./glVertexAttribFormat.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribIFormat` | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribLFormat` | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glBindVertexBuffer`](../gl-api/glBindVertexBuffer.md), [`glVertexAttribBinding`](../gl-api/glVertexAttribBinding.md), [`glVertexAttribPointer`](../gl-api/glVertexAttribPointer.md), [`glVertexBindingDivisor`](../gl-api/glVertexBindingDivisor.md), [`glVertexAttribPointer`](../gl-api/glVertexAttribPointer.md).

---

*Copyright 2013-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
