# glVertexAttribPointer

> **用途 / Purpose**
>
> **中文**：
> 定义通用顶点属性数据的数组
>
> **EN**：
> define an array of generic vertex attribute data

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glVertexAttribPointer.xml`)

## 声明 / C Specification

```c
void glVertexAttribPointer(GLuint index, GLint size, GLenum type, GLboolean normalized, GLsizei stride, const void * pointer);
```

```c
void glVertexAttribIPointer(GLuint index, GLint size, GLenum type, GLsizei stride, const void * pointer);
```

```c
void glVertexAttribLPointer(GLuint index, GLint size, GLenum type, GLsizei stride, const void * pointer);
```

## 参数 / Parameters

### glVertexAttribPointer

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `size` | `GLint` | Specifies the number of components per generic vertex attribute. Must be 1, 2, 3, 4. Additionally, the symbolic constant `GL_BGRA` is accepted by `glVertexAttribPointer`. The initial value is 4. |
| `type` | `GLenum` | Specifies the data type of each component in the array. The symbolic constants `GL_BYTE`, `GL_UNSIGNED_BYTE`, `GL_SHORT`, `GL_UNSIGNED_SHORT`, `GL_INT`, and `GL_UNSIGNED_INT` are accepted by `glVertexAttribPointer` and `glVertexAttribIPointer`. Additionally `GL_HALF_FLOAT`, `GL_FLOAT`, `GL_DOUBLE`, `GL_FIXED`, `GL_INT_2_10_10_10_REV`, `GL_UNSIGNED_INT_2_10_10_10_REV` and `GL_UNSIGNED_INT_10F_11F_11F_REV` are accepted by `glVertexAttribPointer`. `GL_DOUBLE` is also accepted by `glVertexAttribLPointer` and is the only token accepted by the `type` parameter for that function. The initial value is `GL_FLOAT`. |
| `normalized` | `GLboolean` | For `glVertexAttribPointer`, specifies whether fixed-point data values should be normalized (`GL_TRUE`) or converted directly as fixed-point values (`GL_FALSE`) when they are accessed. |
| `stride` | `GLsizei` | Specifies the byte offset between consecutive generic vertex attributes. If `stride` is 0, the generic vertex attributes are understood to be tightly packed in the array. The initial value is 0. |
| `pointer` | `const void *` | Specifies the offset of the first component of the first generic vertex attribute in the array in the data store of the buffer currently bound to the `GL_ARRAY_BUFFER` target. The initial value is 0. |

### glVertexAttribIPointer

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `size` | `GLint` | Specifies the number of components per generic vertex attribute. Must be 1, 2, 3, 4. Additionally, the symbolic constant `GL_BGRA` is accepted by `glVertexAttribPointer`. The initial value is 4. |
| `type` | `GLenum` | Specifies the data type of each component in the array. The symbolic constants `GL_BYTE`, `GL_UNSIGNED_BYTE`, `GL_SHORT`, `GL_UNSIGNED_SHORT`, `GL_INT`, and `GL_UNSIGNED_INT` are accepted by `glVertexAttribPointer` and `glVertexAttribIPointer`. Additionally `GL_HALF_FLOAT`, `GL_FLOAT`, `GL_DOUBLE`, `GL_FIXED`, `GL_INT_2_10_10_10_REV`, `GL_UNSIGNED_INT_2_10_10_10_REV` and `GL_UNSIGNED_INT_10F_11F_11F_REV` are accepted by `glVertexAttribPointer`. `GL_DOUBLE` is also accepted by `glVertexAttribLPointer` and is the only token accepted by the `type` parameter for that function. The initial value is `GL_FLOAT`. |
| `stride` | `GLsizei` | Specifies the byte offset between consecutive generic vertex attributes. If `stride` is 0, the generic vertex attributes are understood to be tightly packed in the array. The initial value is 0. |
| `pointer` | `const void *` | Specifies the offset of the first component of the first generic vertex attribute in the array in the data store of the buffer currently bound to the `GL_ARRAY_BUFFER` target. The initial value is 0. |

### glVertexAttribLPointer

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `size` | `GLint` | Specifies the number of components per generic vertex attribute. Must be 1, 2, 3, 4. Additionally, the symbolic constant `GL_BGRA` is accepted by `glVertexAttribPointer`. The initial value is 4. |
| `type` | `GLenum` | Specifies the data type of each component in the array. The symbolic constants `GL_BYTE`, `GL_UNSIGNED_BYTE`, `GL_SHORT`, `GL_UNSIGNED_SHORT`, `GL_INT`, and `GL_UNSIGNED_INT` are accepted by `glVertexAttribPointer` and `glVertexAttribIPointer`. Additionally `GL_HALF_FLOAT`, `GL_FLOAT`, `GL_DOUBLE`, `GL_FIXED`, `GL_INT_2_10_10_10_REV`, `GL_UNSIGNED_INT_2_10_10_10_REV` and `GL_UNSIGNED_INT_10F_11F_11F_REV` are accepted by `glVertexAttribPointer`. `GL_DOUBLE` is also accepted by `glVertexAttribLPointer` and is the only token accepted by the `type` parameter for that function. The initial value is `GL_FLOAT`. |
| `stride` | `GLsizei` | Specifies the byte offset between consecutive generic vertex attributes. If `stride` is 0, the generic vertex attributes are understood to be tightly packed in the array. The initial value is 0. |
| `pointer` | `const void *` | Specifies the offset of the first component of the first generic vertex attribute in the array in the data store of the buffer currently bound to the `GL_ARRAY_BUFFER` target. The initial value is 0. |

## 说明 / Description

`glVertexAttribPointer`、`glVertexAttribIPointer` 和 `glVertexAttribLPointer` 指定索引为 `index` 的通用顶点属性数组在渲染时使用时的位置和数据格式。`size` 指定每个属性的分量数，必须为 1、2、3、4 或 `GL_BGRA`。`type` 指定每个分量的数据类型，`stride` 指定从一个属性到下一个属性的字节步幅，从而允许把顶点和属性打包进单个数组，或分别存放在不同的数组中。

对于 `glVertexAttribPointer`，如果 `normalized` 被设为 `GL_TRUE`，则表示以整数格式存储的数值在被访问并转换为浮点数时，会被映射到 [-1,1]（有符号值）或 [0,1]（无符号值）范围。否则，数值将直接转换为浮点数而不做归一化。

对于 `glVertexAttribIPointer`，只接受整数类型 `GL_BYTE`、`GL_UNSIGNED_BYTE`、`GL_SHORT`、`GL_UNSIGNED_SHORT`、`GL_INT`、`GL_UNSIGNED_INT`。数值始终保持为整数值。

`glVertexAttribLPointer` 为与以 64 位双精度分量声明的着色器属性变量相关联的通用顶点属性数组指定状态。`type` 必须为 `GL_DOUBLE`。`index`、`size` 和 `stride` 的行为与 `glVertexAttribPointer` 和 `glVertexAttribIPointer` 中所描述的相同。

如果 `pointer` 不是 NULL，则必须已将一个非零的具名缓冲对象绑定到 `GL_ARRAY_BUFFER` 目标（参见 `glBindBuffer`），否则会产生一个错误。`pointer` 被视为到该缓冲对象数据存储的字节偏移。缓冲对象绑定（`GL_ARRAY_BUFFER_BINDING`）将针对索引 `index` 被保存为通用顶点属性数组状态（`GL_VERTEX_ATTRIB_ARRAY_BUFFER_BINDING`）。

当指定通用顶点属性数组时，除了当前的顶点数组缓冲对象绑定之外，`size`、`type`、`normalized`、`stride` 和 `pointer` 也会被保存为顶点数组状态。

若要启用和禁用某个通用顶点属性数组，请以 `index` 调用 `glEnableVertexAttribArray` 和 `glDisableVertexAttribArray`。如果已启用，则在调用 `glDrawArrays`、`glMultiDrawArrays`、`glDrawElements`、`glMultiDrawElements` 或 `glDrawRangeElements` 时会使用该通用顶点属性数组。

**English original**

`glVertexAttribPointer`, `glVertexAttribIPointer` and `glVertexAttribLPointer` specify the location and data format of the array of generic vertex attributes at index `index` to use when rendering. `size` specifies the number of components per attribute and must be 1, 2, 3, 4, or `GL_BGRA`. `type` specifies the data type of each component, and `stride` specifies the byte stride from one attribute to the next, allowing vertices and attributes to be packed into a single array or stored in separate arrays.

For `glVertexAttribPointer`, if `normalized` is set to `GL_TRUE`, it indicates that values stored in an integer format are to be mapped to the range [-1,1] (for signed values) or [0,1] (for unsigned values) when they are accessed and converted to floating point. Otherwise, values will be converted to floats directly without normalization.

For `glVertexAttribIPointer`, only the integer types `GL_BYTE`, `GL_UNSIGNED_BYTE`, `GL_SHORT`, `GL_UNSIGNED_SHORT`, `GL_INT`, `GL_UNSIGNED_INT` are accepted. Values are always left as integer values.

`glVertexAttribLPointer` specifies state for a generic vertex attribute array associated with a shader attribute variable declared with 64-bit double precision components. `type` must be `GL_DOUBLE`. `index`, `size`, and `stride` behave as described for `glVertexAttribPointer` and `glVertexAttribIPointer`.

If `pointer` is not NULL, a non-zero named buffer object must be bound to the `GL_ARRAY_BUFFER` target (see `glBindBuffer`), otherwise an error is generated. `pointer` is treated as a byte offset into the buffer object's data store. The buffer object binding (`GL_ARRAY_BUFFER_BINDING`) is saved as generic vertex attribute array state (`GL_VERTEX_ATTRIB_ARRAY_BUFFER_BINDING`) for index `index`.

When a generic vertex attribute array is specified, `size`, `type`, `normalized`, `stride`, and `pointer` are saved as vertex array state, in addition to the current vertex array buffer object binding.

To enable and disable a generic vertex attribute array, call `glEnableVertexAttribArray` and `glDisableVertexAttribArray` with `index`. If enabled, the generic vertex attribute array is used when `glDrawArrays`, `glMultiDrawArrays`, `glDrawElements`, `glMultiDrawElements`, or `glDrawRangeElements` is called.

## 注意 / Notes

每个通用顶点属性数组初始处于禁用状态，在调用 `glDrawElements`、`glDrawRangeElements`、`glDrawArrays`、`glMultiDrawArrays` 或 `glMultiDrawElements` 时不会被访问。

只有当 GL 版本为 4.4 或更高时，`GL_UNSIGNED_INT_10F_11F_11F_REV` 才可作为 `type` 的取值。

**English original**

Each generic vertex attribute array is initially disabled and isn't accessed when `glDrawElements`, `glDrawRangeElements`, `glDrawArrays`, `glMultiDrawArrays`, or `glMultiDrawElements` is called.

`GL_UNSIGNED_INT_10F_11F_11F_REV` is accepted for `type` only if the GL version is 4.4 or higher.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `index` is greater than or equal to `GL_MAX_VERTEX_ATTRIBS`.

`GL_INVALID_VALUE` is generated if `size` is not 1, 2, 3, 4 or (for `glVertexAttribPointer`), `GL_BGRA`.

`GL_INVALID_ENUM` is generated if `type` is not an accepted value.

`GL_INVALID_VALUE` is generated if `stride` is negative.

`GL_INVALID_OPERATION` is generated if `size` is `GL_BGRA` and `type` is not `GL_UNSIGNED_BYTE`, `GL_INT_2_10_10_10_REV` or `GL_UNSIGNED_INT_2_10_10_10_REV`.

`GL_INVALID_OPERATION` is generated if `type` is `GL_INT_2_10_10_10_REV` or `GL_UNSIGNED_INT_2_10_10_10_REV` and `size` is not 4 or `GL_BGRA`.

`GL_INVALID_OPERATION` is generated if `type` is `GL_UNSIGNED_INT_10F_11F_11F_REV` and `size` is not 3.

`GL_INVALID_OPERATION` is generated by `glVertexAttribPointer` if `size` is `GL_BGRA` and `normalized` is `GL_FALSE`.

`GL_INVALID_OPERATION` is generated if zero is bound to the `GL_ARRAY_BUFFER` buffer object binding point and the `pointer` argument is not `NULL`.

## 关联查询 / Associated Gets

`glGet` with argument `GL_MAX_VERTEX_ATTRIBS`

`glGetVertexAttrib` with arguments `index` and `GL_VERTEX_ATTRIB_ARRAY_ENABLED`

`glGetVertexAttrib` with arguments `index` and `GL_VERTEX_ATTRIB_ARRAY_SIZE`

`glGetVertexAttrib` with arguments `index` and `GL_VERTEX_ATTRIB_ARRAY_TYPE`

`glGetVertexAttrib` with arguments `index` and `GL_VERTEX_ATTRIB_ARRAY_NORMALIZED`

`glGetVertexAttrib` with arguments `index` and `GL_VERTEX_ATTRIB_ARRAY_STRIDE`

`glGetVertexAttrib` with arguments `index` and `GL_VERTEX_ATTRIB_ARRAY_BUFFER_BINDING`

`glGet` with argument `GL_ARRAY_BUFFER_BINDING`

`glGetVertexAttribPointerv` with arguments `index` and `GL_VERTEX_ATTRIB_ARRAY_POINTER`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribIPointer` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribLPointer` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glVertexAttribPointer`](./glVertexAttribPointer.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glBindAttribLocation`](../gl-api/glBindAttribLocation.md), [`glBindBuffer`](../gl-api/glBindBuffer.md), `glDisableVertexAttribArray`, [`glDrawArrays`](../gl-api/glDrawArrays.md), [`glDrawElements`](../gl-api/glDrawElements.md), [`glDrawRangeElements`](../gl-api/glDrawRangeElements.md), [`glEnableVertexAttribArray`](../gl-api/glEnableVertexAttribArray.md), [`glMultiDrawArrays`](../gl-api/glMultiDrawArrays.md), [`glMultiDrawElements`](../gl-api/glMultiDrawElements.md), [`glVertexAttrib`](../gl-api/glVertexAttrib.md)

---

*Copyright 2003-2005 3Dlabs Inc. Ltd. Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
