# glGetVertexAttribdv

> **用途 / Purpose**
>
> **中文**：
> 返回一个通用顶点属性参数
>
> **EN**：
> Return a generic vertex attribute parameter

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetVertexAttribdv.xml`)

## 声明 / C Specification

```c
void glGetVertexAttribdv(GLuint index, GLenum pname, GLdouble *params);
```

```c
void glGetVertexAttribfv(GLuint index, GLenum pname, GLfloat *params);
```

```c
void glGetVertexAttribiv(GLuint index, GLenum pname, GLint *params);
```

```c
void glGetVertexAttribIiv(GLuint index, GLenum pname, GLint *params);
```

```c
void glGetVertexAttribIuiv(GLuint index, GLenum pname, GLuint *params);
```

```c
void glGetVertexAttribLdv(GLuint index, GLenum pname, GLdouble *params);
```

## 参数 / Parameters

### glGetVertexAttribdv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the generic vertex attribute parameter to be queried. |
| `pname` | `GLenum` | Specifies the symbolic name of the vertex attribute parameter to be queried. Accepted values are `GL_VERTEX_ATTRIB_ARRAY_BUFFER_BINDING`, `GL_VERTEX_ATTRIB_ARRAY_ENABLED`, `GL_VERTEX_ATTRIB_ARRAY_SIZE`, `GL_VERTEX_ATTRIB_ARRAY_STRIDE`, `GL_VERTEX_ATTRIB_ARRAY_TYPE`, `GL_VERTEX_ATTRIB_ARRAY_NORMALIZED`, `GL_VERTEX_ATTRIB_ARRAY_INTEGER`, `GL_VERTEX_ATTRIB_ARRAY_LONG`, `GL_VERTEX_ATTRIB_ARRAY_DIVISOR`, `GL_VERTEX_ATTRIB_BINDING`, `GL_VERTEX_ATTRIB_RELATIVE_OFFSET` or `GL_CURRENT_VERTEX_ATTRIB`. |
| `*params` | `GLdouble` | — |

### glGetVertexAttribfv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the generic vertex attribute parameter to be queried. |
| `pname` | `GLenum` | Specifies the symbolic name of the vertex attribute parameter to be queried. Accepted values are `GL_VERTEX_ATTRIB_ARRAY_BUFFER_BINDING`, `GL_VERTEX_ATTRIB_ARRAY_ENABLED`, `GL_VERTEX_ATTRIB_ARRAY_SIZE`, `GL_VERTEX_ATTRIB_ARRAY_STRIDE`, `GL_VERTEX_ATTRIB_ARRAY_TYPE`, `GL_VERTEX_ATTRIB_ARRAY_NORMALIZED`, `GL_VERTEX_ATTRIB_ARRAY_INTEGER`, `GL_VERTEX_ATTRIB_ARRAY_LONG`, `GL_VERTEX_ATTRIB_ARRAY_DIVISOR`, `GL_VERTEX_ATTRIB_BINDING`, `GL_VERTEX_ATTRIB_RELATIVE_OFFSET` or `GL_CURRENT_VERTEX_ATTRIB`. |
| `*params` | `GLfloat` | — |

### glGetVertexAttribiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the generic vertex attribute parameter to be queried. |
| `pname` | `GLenum` | Specifies the symbolic name of the vertex attribute parameter to be queried. Accepted values are `GL_VERTEX_ATTRIB_ARRAY_BUFFER_BINDING`, `GL_VERTEX_ATTRIB_ARRAY_ENABLED`, `GL_VERTEX_ATTRIB_ARRAY_SIZE`, `GL_VERTEX_ATTRIB_ARRAY_STRIDE`, `GL_VERTEX_ATTRIB_ARRAY_TYPE`, `GL_VERTEX_ATTRIB_ARRAY_NORMALIZED`, `GL_VERTEX_ATTRIB_ARRAY_INTEGER`, `GL_VERTEX_ATTRIB_ARRAY_LONG`, `GL_VERTEX_ATTRIB_ARRAY_DIVISOR`, `GL_VERTEX_ATTRIB_BINDING`, `GL_VERTEX_ATTRIB_RELATIVE_OFFSET` or `GL_CURRENT_VERTEX_ATTRIB`. |
| `*params` | `GLint` | — |

### glGetVertexAttribIiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the generic vertex attribute parameter to be queried. |
| `pname` | `GLenum` | Specifies the symbolic name of the vertex attribute parameter to be queried. Accepted values are `GL_VERTEX_ATTRIB_ARRAY_BUFFER_BINDING`, `GL_VERTEX_ATTRIB_ARRAY_ENABLED`, `GL_VERTEX_ATTRIB_ARRAY_SIZE`, `GL_VERTEX_ATTRIB_ARRAY_STRIDE`, `GL_VERTEX_ATTRIB_ARRAY_TYPE`, `GL_VERTEX_ATTRIB_ARRAY_NORMALIZED`, `GL_VERTEX_ATTRIB_ARRAY_INTEGER`, `GL_VERTEX_ATTRIB_ARRAY_LONG`, `GL_VERTEX_ATTRIB_ARRAY_DIVISOR`, `GL_VERTEX_ATTRIB_BINDING`, `GL_VERTEX_ATTRIB_RELATIVE_OFFSET` or `GL_CURRENT_VERTEX_ATTRIB`. |
| `*params` | `GLint` | — |

### glGetVertexAttribIuiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the generic vertex attribute parameter to be queried. |
| `pname` | `GLenum` | Specifies the symbolic name of the vertex attribute parameter to be queried. Accepted values are `GL_VERTEX_ATTRIB_ARRAY_BUFFER_BINDING`, `GL_VERTEX_ATTRIB_ARRAY_ENABLED`, `GL_VERTEX_ATTRIB_ARRAY_SIZE`, `GL_VERTEX_ATTRIB_ARRAY_STRIDE`, `GL_VERTEX_ATTRIB_ARRAY_TYPE`, `GL_VERTEX_ATTRIB_ARRAY_NORMALIZED`, `GL_VERTEX_ATTRIB_ARRAY_INTEGER`, `GL_VERTEX_ATTRIB_ARRAY_LONG`, `GL_VERTEX_ATTRIB_ARRAY_DIVISOR`, `GL_VERTEX_ATTRIB_BINDING`, `GL_VERTEX_ATTRIB_RELATIVE_OFFSET` or `GL_CURRENT_VERTEX_ATTRIB`. |
| `*params` | `GLuint` | — |

### glGetVertexAttribLdv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the generic vertex attribute parameter to be queried. |
| `pname` | `GLenum` | Specifies the symbolic name of the vertex attribute parameter to be queried. Accepted values are `GL_VERTEX_ATTRIB_ARRAY_BUFFER_BINDING`, `GL_VERTEX_ATTRIB_ARRAY_ENABLED`, `GL_VERTEX_ATTRIB_ARRAY_SIZE`, `GL_VERTEX_ATTRIB_ARRAY_STRIDE`, `GL_VERTEX_ATTRIB_ARRAY_TYPE`, `GL_VERTEX_ATTRIB_ARRAY_NORMALIZED`, `GL_VERTEX_ATTRIB_ARRAY_INTEGER`, `GL_VERTEX_ATTRIB_ARRAY_LONG`, `GL_VERTEX_ATTRIB_ARRAY_DIVISOR`, `GL_VERTEX_ATTRIB_BINDING`, `GL_VERTEX_ATTRIB_RELATIVE_OFFSET` or `GL_CURRENT_VERTEX_ATTRIB`. |
| `*params` | `GLdouble` | — |

## 说明 / Description

`glGetVertexAttrib` 在 `params` 中返回某个通用顶点属性参数的值。要查询的通用顶点属性由 `index` 指定，要查询的参数由 `pname` 指定。

可接受的参数名称如下：

**GL_VERTEX_ATTRIB_ARRAY_BUFFER_BINDING** — `params` 返回单个值，即当前绑定到与通用顶点属性数组 `index` 相对应的绑定点的缓冲区对象的名称。如果没有绑定缓冲区对象，则返回 0。初始值为 0。

**GL_VERTEX_ATTRIB_ARRAY_ENABLED** — `params` 返回单个值，如果 `index` 的顶点属性数组已启用则该值非零（真），如果已禁用则为 0（假）。初始值为 `GL_FALSE`。

**GL_VERTEX_ATTRIB_ARRAY_SIZE** — `params` 返回单个值，即 `index` 的顶点属性数组的大小。该大小是顶点属性数组中每个元素的值数量，其取值为 1、2、3 或 4。初始值为 4。

**GL_VERTEX_ATTRIB_ARRAY_STRIDE** — `params` 返回单个值，即 `index` 的顶点属性数组的数组跨度（即相邻元素之间相隔的字节数）。值为 0 表示数组元素在内存中顺序存放。初始值为 0。

**GL_VERTEX_ATTRIB_ARRAY_TYPE** — `params` 返回单个值，即指示 `index` 的顶点属性数组数组类型的符号常量。可能取值为 `GL_BYTE`、`GL_UNSIGNED_BYTE`、`GL_SHORT`、`GL_UNSIGNED_SHORT`、`GL_INT`、`GL_UNSIGNED_INT`、`GL_FLOAT` 和 `GL_DOUBLE`。初始值为 `GL_FLOAT`。

**GL_VERTEX_ATTRIB_ARRAY_NORMALIZED** — `params` 返回单个值，如果由 `index` 指示的顶点属性数组的定点数据类型在转换为浮点数时会被归一化，则该值非零（真），否则为 0（假）。初始值为 `GL_FALSE`。

**GL_VERTEX_ATTRIB_ARRAY_INTEGER** — `params` 返回单个值，如果由 `index` 指示的顶点属性数组的定点数据类型具有整数数据类型，则该值非零（真），否则为 0（假）。初始值为 0（`GL_FALSE`）。

**GL_VERTEX_ATTRIB_ARRAY_LONG** — `param` 返回单个值，如果某个顶点属性以未经转换的双精度形式存储，则该值非零（真），否则为 0（假）。初始值为 0（`GL_FALSE`）。

**GL_VERTEX_ATTRIB_ARRAY_DIVISOR** — `params` 返回单个值，即用于实例化渲染的频率除数。参见 `glVertexAttribDivisor`。初始值为 0。

**GL_VERTEX_ATTRIB_BINDING** — `params` 返回单个值，即顶点属性数组 `index` 的顶点缓冲区绑定。

**GL_VERTEX_ATTRIB_RELATIVE_OFFSET** — `params` 返回单个值，即第一个元素相对于指定属性所取数据的顶点缓冲区绑定起点的字节偏移。初始值为 0。

**GL_CURRENT_VERTEX_ATTRIB** — `params` 返回四个值，表示由 index 指定的通用顶点属性的当前值。通用顶点属性 0 的独特之处在于它没有当前状态，因此如果 `index` 为 0 将产生错误。所有其他通用顶点属性的初始值为 (0,0,0,1)。

`glGetVertexAttribdv` 和 `glGetVertexAttribfv` 以四个单精度浮点值返回当前属性值；`glGetVertexAttribiv` 以浮点值读取它们并将其转换为四个整数值；`glGetVertexAttribIiv` 和 `glGetVertexAttribIuiv` 分别以有符号或无符号整数值读取并返回它们；`glGetVertexAttribLdv` 以四个双精度浮点值读取并返回它们。

除 `GL_CURRENT_VERTEX_ATTRIB` 之外的所有参数都表示存储在当前绑定的顶点数组对象中的状态。

**English original**

`glGetVertexAttrib` returns in `params` the value of a generic vertex attribute parameter. The generic vertex attribute to be queried is specified by `index`, and the parameter to be queried is specified by `pname`.

The accepted parameter names are as follows:

**GL_VERTEX_ATTRIB_ARRAY_BUFFER_BINDING** — `params` returns a single value, the name of the buffer object currently bound to the binding point corresponding to generic vertex attribute array `index`. If no buffer object is bound, 0 is returned. The initial value is 0.

**GL_VERTEX_ATTRIB_ARRAY_ENABLED** — `params` returns a single value that is non-zero (true) if the vertex attribute array for `index` is enabled and 0 (false) if it is disabled. The initial value is `GL_FALSE`.

**GL_VERTEX_ATTRIB_ARRAY_SIZE** — `params` returns a single value, the size of the vertex attribute array for `index`. The size is the number of values for each element of the vertex attribute array, and it will be 1, 2, 3, or 4. The initial value is 4.

**GL_VERTEX_ATTRIB_ARRAY_STRIDE** — `params` returns a single value, the array stride for (number of bytes between successive elements in) the vertex attribute array for `index`. A value of 0 indicates that the array elements are stored sequentially in memory. The initial value is 0.

**GL_VERTEX_ATTRIB_ARRAY_TYPE** — `params` returns a single value, a symbolic constant indicating the array type for the vertex attribute array for `index`. Possible values are `GL_BYTE`, `GL_UNSIGNED_BYTE`, `GL_SHORT`, `GL_UNSIGNED_SHORT`, `GL_INT`, `GL_UNSIGNED_INT`, `GL_FLOAT`, and `GL_DOUBLE`. The initial value is `GL_FLOAT`.

**GL_VERTEX_ATTRIB_ARRAY_NORMALIZED** — `params` returns a single value that is non-zero (true) if fixed-point data types for the vertex attribute array indicated by `index` are normalized when they are converted to floating point, and 0 (false) otherwise. The initial value is `GL_FALSE`.

**GL_VERTEX_ATTRIB_ARRAY_INTEGER** — `params` returns a single value that is non-zero (true) if fixed-point data types for the vertex attribute array indicated by `index` have integer data types, and 0 (false) otherwise. The initial value is 0 (`GL_FALSE`).

**GL_VERTEX_ATTRIB_ARRAY_LONG** — `param` returns a single value that is non-zero (true) if a vertex attribute is stored as an unconverted double, and 0 (false) otherwise. The initial value is 0 (`GL_FALSE`).

**GL_VERTEX_ATTRIB_ARRAY_DIVISOR** — `params` returns a single value that is the frequency divisor used for instanced rendering. See `glVertexAttribDivisor`. The initial value is 0.

**GL_VERTEX_ATTRIB_BINDING** — `params` returns a single value, the vertex buffer binding of the vertex attribute array `index`.

**GL_VERTEX_ATTRIB_RELATIVE_OFFSET** — `params` returns a single value that is the byte offset of the first element relative to the start of the vertex buffer binding specified attribute fetches from. The initial value is 0.

**GL_CURRENT_VERTEX_ATTRIB** — `params` returns four values that represent the current value for the generic vertex attribute specified by index. Generic vertex attribute 0 is unique in that it has no current state, so an error will be generated if `index` is 0. The initial value for all other generic vertex attributes is (0,0,0,1).

`glGetVertexAttribdv` and `glGetVertexAttribfv` return the current attribute values as four single-precision floating-point values; `glGetVertexAttribiv` reads them as floating-point values and converts them to four integer values; `glGetVertexAttribIiv` and `glGetVertexAttribIuiv` read and return them as signed or unsigned integer values, respectively; `glGetVertexAttribLdv` reads and returns them as four double-precision floating-point values.

All of the parameters except `GL_CURRENT_VERTEX_ATTRIB` represent state stored in the currently bound vertex array object.

## 注意 / Notes

如果产生错误，`params` 的内容不会发生改变。

**English original**

If an error is generated, no change is made to the contents of `params`.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated if `pname` is not `GL_CURRENT_VERTEX_ATTRIB` and there is no currently bound vertex array object.

`GL_INVALID_VALUE` is generated if `index` is greater than or equal to `GL_MAX_VERTEX_ATTRIBS`.

`GL_INVALID_ENUM` is generated if `pname` is not an accepted value.

`GL_INVALID_OPERATION` is generated if `index` is 0 and `pname` is `GL_CURRENT_VERTEX_ATTRIB`.

## 关联查询 / Associated Gets

`glGet` with argument `GL_MAX_VERTEX_ATTRIBS`

`glGetVertexAttribPointerv` with arguments `index` and `GL_VERTEX_ATTRIB_ARRAY_POINTER`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetVertexAttribIiv` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetVertexAttribIuiv` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetVertexAttribLdv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetVertexAttribdv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetVertexAttribfv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetVertexAttribiv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glBindAttribLocation`](../gl-api/glBindAttribLocation.md), [`glBindBuffer`](../gl-api/glBindBuffer.md), `glDisableVertexAttribArray`, [`glEnableVertexAttribArray`](../gl-api/glEnableVertexAttribArray.md), [`glVertexAttrib`](../gl-api/glVertexAttrib.md), [`glVertexAttribDivisor`](../gl-api/glVertexAttribDivisor.md), [`glVertexAttribPointer`](../gl-api/glVertexAttribPointer.md)

---

*Copyright 2003-2005 3Dlabs Inc. Ltd. Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
