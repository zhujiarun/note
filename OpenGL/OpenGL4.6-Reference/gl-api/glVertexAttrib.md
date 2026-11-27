# glVertexAttrib

> **用途 / Purpose**
>
> **中文**：
> 指定通用顶点属性的值
>
> **EN**：
> Specifies the value of a generic vertex attribute

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glVertexAttrib.xml`)

## 声明 / C Specification

```c
void glVertexAttrib1f(GLuint index, GLfloat v0);
```

```c
void glVertexAttrib1s(GLuint index, GLshort v0);
```

```c
void glVertexAttrib1d(GLuint index, GLdouble v0);
```

```c
void glVertexAttribI1i(GLuint index, GLint v0);
```

```c
void glVertexAttribI1ui(GLuint index, GLuint v0);
```

```c
void glVertexAttrib2f(GLuint index, GLfloat v0, GLfloat v1);
```

```c
void glVertexAttrib2s(GLuint index, GLshort v0, GLshort v1);
```

```c
void glVertexAttrib2d(GLuint index, GLdouble v0, GLdouble v1);
```

```c
void glVertexAttribI2i(GLuint index, GLint v0, GLint v1);
```

```c
void glVertexAttribI2ui(GLuint index, GLuint v0, GLuint v1);
```

```c
void glVertexAttrib3f(GLuint index, GLfloat v0, GLfloat v1, GLfloat v2);
```

```c
void glVertexAttrib3s(GLuint index, GLshort v0, GLshort v1, GLshort v2);
```

```c
void glVertexAttrib3d(GLuint index, GLdouble v0, GLdouble v1, GLdouble v2);
```

```c
void glVertexAttribI3i(GLuint index, GLint v0, GLint v1, GLint v2);
```

```c
void glVertexAttribI3ui(GLuint index, GLuint v0, GLuint v1, GLuint v2);
```

```c
void glVertexAttrib4f(GLuint index, GLfloat v0, GLfloat v1, GLfloat v2, GLfloat v3);
```

```c
void glVertexAttrib4s(GLuint index, GLshort v0, GLshort v1, GLshort v2, GLshort v3);
```

```c
void glVertexAttrib4d(GLuint index, GLdouble v0, GLdouble v1, GLdouble v2, GLdouble v3);
```

```c
void glVertexAttrib4Nub(GLuint index, GLubyte v0, GLubyte v1, GLubyte v2, GLubyte v3);
```

```c
void glVertexAttribI4i(GLuint index, GLint v0, GLint v1, GLint v2, GLint v3);
```

```c
void glVertexAttribI4ui(GLuint index, GLuint v0, GLuint v1, GLuint v2, GLuint v3);
```

```c
void glVertexAttribL1d(GLuint index, GLdouble v0);
```

```c
void glVertexAttribL2d(GLuint index, GLdouble v0, GLdouble v1);
```

```c
void glVertexAttribL3d(GLuint index, GLdouble v0, GLdouble v1, GLdouble v2);
```

```c
void glVertexAttribL4d(GLuint index, GLdouble v0, GLdouble v1, GLdouble v2, GLdouble v3);
```

```c
void glVertexAttrib1fv(GLuint index, const GLfloat *v);
```

```c
void glVertexAttrib1sv(GLuint index, const GLshort *v);
```

```c
void glVertexAttrib1dv(GLuint index, const GLdouble *v);
```

```c
void glVertexAttribI1iv(GLuint index, const GLint *v);
```

```c
void glVertexAttribI1uiv(GLuint index, const GLuint *v);
```

```c
void glVertexAttrib2fv(GLuint index, const GLfloat *v);
```

```c
void glVertexAttrib2sv(GLuint index, const GLshort *v);
```

```c
void glVertexAttrib2dv(GLuint index, const GLdouble *v);
```

```c
void glVertexAttribI2iv(GLuint index, const GLint *v);
```

```c
void glVertexAttribI2uiv(GLuint index, const GLuint *v);
```

```c
void glVertexAttrib3fv(GLuint index, const GLfloat *v);
```

```c
void glVertexAttrib3sv(GLuint index, const GLshort *v);
```

```c
void glVertexAttrib3dv(GLuint index, const GLdouble *v);
```

```c
void glVertexAttribI3iv(GLuint index, const GLint *v);
```

```c
void glVertexAttribI3uiv(GLuint index, const GLuint *v);
```

```c
void glVertexAttrib4fv(GLuint index, const GLfloat *v);
```

```c
void glVertexAttrib4sv(GLuint index, const GLshort *v);
```

```c
void glVertexAttrib4dv(GLuint index, const GLdouble *v);
```

```c
void glVertexAttrib4iv(GLuint index, const GLint *v);
```

```c
void glVertexAttrib4bv(GLuint index, const GLbyte *v);
```

```c
void glVertexAttrib4ubv(GLuint index, const GLubyte *v);
```

```c
void glVertexAttrib4usv(GLuint index, const GLushort *v);
```

```c
void glVertexAttrib4uiv(GLuint index, const GLuint *v);
```

```c
void glVertexAttrib4Nbv(GLuint index, const GLbyte *v);
```

```c
void glVertexAttrib4Nsv(GLuint index, const GLshort *v);
```

```c
void glVertexAttrib4Niv(GLuint index, const GLint *v);
```

```c
void glVertexAttrib4Nubv(GLuint index, const GLubyte *v);
```

```c
void glVertexAttrib4Nusv(GLuint index, const GLushort *v);
```

```c
void glVertexAttrib4Nuiv(GLuint index, const GLuint *v);
```

```c
void glVertexAttribI4bv(GLuint index, const GLbyte *v);
```

```c
void glVertexAttribI4ubv(GLuint index, const GLubyte *v);
```

```c
void glVertexAttribI4sv(GLuint index, const GLshort *v);
```

```c
void glVertexAttribI4usv(GLuint index, const GLushort *v);
```

```c
void glVertexAttribI4iv(GLuint index, const GLint *v);
```

```c
void glVertexAttribI4uiv(GLuint index, const GLuint *v);
```

```c
void glVertexAttribL1dv(GLuint index, const GLdouble *v);
```

```c
void glVertexAttribL2dv(GLuint index, const GLdouble *v);
```

```c
void glVertexAttribL3dv(GLuint index, const GLdouble *v);
```

```c
void glVertexAttribL4dv(GLuint index, const GLdouble *v);
```

```c
void glVertexAttribP1ui(GLuint index, GLenum type, GLboolean normalized, GLuint value);
```

```c
void glVertexAttribP2ui(GLuint index, GLenum type, GLboolean normalized, GLuint value);
```

```c
void glVertexAttribP3ui(GLuint index, GLenum type, GLboolean normalized, GLuint value);
```

```c
void glVertexAttribP4ui(GLuint index, GLenum type, GLboolean normalized, GLuint value);
```

## 参数 / Parameters

### glVertexAttrib1f

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `v0` | `GLfloat` | — |

### glVertexAttrib1s

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `v0` | `GLshort` | — |

### glVertexAttrib1d

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `v0` | `GLdouble` | — |

### glVertexAttribI1i

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `v0` | `GLint` | — |

### glVertexAttribI1ui

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `v0` | `GLuint` | — |

### glVertexAttrib2f

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `v0` | `GLfloat` | — |
| `v1` | `GLfloat` | — |

### glVertexAttrib2s

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `v0` | `GLshort` | — |
| `v1` | `GLshort` | — |

### glVertexAttrib2d

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `v0` | `GLdouble` | — |
| `v1` | `GLdouble` | — |

### glVertexAttribI2i

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `v0` | `GLint` | — |
| `v1` | `GLint` | — |

### glVertexAttribI2ui

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `v0` | `GLuint` | — |
| `v1` | `GLuint` | — |

### glVertexAttrib3f

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `v0` | `GLfloat` | — |
| `v1` | `GLfloat` | — |
| `v2` | `GLfloat` | — |

### glVertexAttrib3s

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `v0` | `GLshort` | — |
| `v1` | `GLshort` | — |
| `v2` | `GLshort` | — |

### glVertexAttrib3d

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `v0` | `GLdouble` | — |
| `v1` | `GLdouble` | — |
| `v2` | `GLdouble` | — |

### glVertexAttribI3i

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `v0` | `GLint` | — |
| `v1` | `GLint` | — |
| `v2` | `GLint` | — |

### glVertexAttribI3ui

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `v0` | `GLuint` | — |
| `v1` | `GLuint` | — |
| `v2` | `GLuint` | — |

### glVertexAttrib4f

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `v0` | `GLfloat` | — |
| `v1` | `GLfloat` | — |
| `v2` | `GLfloat` | — |
| `v3` | `GLfloat` | — |

### glVertexAttrib4s

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `v0` | `GLshort` | — |
| `v1` | `GLshort` | — |
| `v2` | `GLshort` | — |
| `v3` | `GLshort` | — |

### glVertexAttrib4d

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `v0` | `GLdouble` | — |
| `v1` | `GLdouble` | — |
| `v2` | `GLdouble` | — |
| `v3` | `GLdouble` | — |

### glVertexAttrib4Nub

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `v0` | `GLubyte` | — |
| `v1` | `GLubyte` | — |
| `v2` | `GLubyte` | — |
| `v3` | `GLubyte` | — |

### glVertexAttribI4i

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `v0` | `GLint` | — |
| `v1` | `GLint` | — |
| `v2` | `GLint` | — |
| `v3` | `GLint` | — |

### glVertexAttribI4ui

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `v0` | `GLuint` | — |
| `v1` | `GLuint` | — |
| `v2` | `GLuint` | — |
| `v3` | `GLuint` | — |

### glVertexAttribL1d

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `v0` | `GLdouble` | — |

### glVertexAttribL2d

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `v0` | `GLdouble` | — |
| `v1` | `GLdouble` | — |

### glVertexAttribL3d

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `v0` | `GLdouble` | — |
| `v1` | `GLdouble` | — |
| `v2` | `GLdouble` | — |

### glVertexAttribL4d

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `v0` | `GLdouble` | — |
| `v1` | `GLdouble` | — |
| `v2` | `GLdouble` | — |
| `v3` | `GLdouble` | — |

### glVertexAttrib1fv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLfloat` | — |

### glVertexAttrib1sv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLshort` | — |

### glVertexAttrib1dv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLdouble` | — |

### glVertexAttribI1iv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLint` | — |

### glVertexAttribI1uiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLuint` | — |

### glVertexAttrib2fv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLfloat` | — |

### glVertexAttrib2sv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLshort` | — |

### glVertexAttrib2dv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLdouble` | — |

### glVertexAttribI2iv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLint` | — |

### glVertexAttribI2uiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLuint` | — |

### glVertexAttrib3fv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLfloat` | — |

### glVertexAttrib3sv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLshort` | — |

### glVertexAttrib3dv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLdouble` | — |

### glVertexAttribI3iv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLint` | — |

### glVertexAttribI3uiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLuint` | — |

### glVertexAttrib4fv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLfloat` | — |

### glVertexAttrib4sv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLshort` | — |

### glVertexAttrib4dv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLdouble` | — |

### glVertexAttrib4iv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLint` | — |

### glVertexAttrib4bv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLbyte` | — |

### glVertexAttrib4ubv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLubyte` | — |

### glVertexAttrib4usv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLushort` | — |

### glVertexAttrib4uiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLuint` | — |

### glVertexAttrib4Nbv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLbyte` | — |

### glVertexAttrib4Nsv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLshort` | — |

### glVertexAttrib4Niv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLint` | — |

### glVertexAttrib4Nubv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLubyte` | — |

### glVertexAttrib4Nusv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLushort` | — |

### glVertexAttrib4Nuiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLuint` | — |

### glVertexAttribI4bv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLbyte` | — |

### glVertexAttribI4ubv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLubyte` | — |

### glVertexAttribI4sv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLshort` | — |

### glVertexAttribI4usv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLushort` | — |

### glVertexAttribI4iv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLint` | — |

### glVertexAttribI4uiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLuint` | — |

### glVertexAttribL1dv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLdouble` | — |

### glVertexAttribL2dv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLdouble` | — |

### glVertexAttribL3dv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLdouble` | — |

### glVertexAttribL4dv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `*v` | `const GLdouble` | — |

### glVertexAttribP1ui

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `type` | `GLenum` | For the packed commands (`glVertexAttribP*`), specified the type of packing used on the data. This parameter must be `GL_INT_2_10_10_10_REV` or `GL_UNSIGNED_INT_2_10_10_10_REV`, to specify signed or unsigned data, respectively, or `GL_UNSIGNED_INT_10F_11F_11F_REV` to specify floating point data. |
| `normalized` | `GLboolean` | For the packed commands, if `GL_TRUE`, then the values are to be converted to floating point values by normalizing. Otherwise, they are converted directly to floating-point values. If `type` indicates a floating-pont format, then `normalized` value must be `GL_FALSE`. |
| `value` | `GLuint` | For the packed commands, specifies the new packed value to be used for the specified vertex attribute. |

### glVertexAttribP2ui

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `type` | `GLenum` | For the packed commands (`glVertexAttribP*`), specified the type of packing used on the data. This parameter must be `GL_INT_2_10_10_10_REV` or `GL_UNSIGNED_INT_2_10_10_10_REV`, to specify signed or unsigned data, respectively, or `GL_UNSIGNED_INT_10F_11F_11F_REV` to specify floating point data. |
| `normalized` | `GLboolean` | For the packed commands, if `GL_TRUE`, then the values are to be converted to floating point values by normalizing. Otherwise, they are converted directly to floating-point values. If `type` indicates a floating-pont format, then `normalized` value must be `GL_FALSE`. |
| `value` | `GLuint` | For the packed commands, specifies the new packed value to be used for the specified vertex attribute. |

### glVertexAttribP3ui

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `type` | `GLenum` | For the packed commands (`glVertexAttribP*`), specified the type of packing used on the data. This parameter must be `GL_INT_2_10_10_10_REV` or `GL_UNSIGNED_INT_2_10_10_10_REV`, to specify signed or unsigned data, respectively, or `GL_UNSIGNED_INT_10F_11F_11F_REV` to specify floating point data. |
| `normalized` | `GLboolean` | For the packed commands, if `GL_TRUE`, then the values are to be converted to floating point values by normalizing. Otherwise, they are converted directly to floating-point values. If `type` indicates a floating-pont format, then `normalized` value must be `GL_FALSE`. |
| `value` | `GLuint` | For the packed commands, specifies the new packed value to be used for the specified vertex attribute. |

### glVertexAttribP4ui

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the index of the generic vertex attribute to be modified. |
| `type` | `GLenum` | For the packed commands (`glVertexAttribP*`), specified the type of packing used on the data. This parameter must be `GL_INT_2_10_10_10_REV` or `GL_UNSIGNED_INT_2_10_10_10_REV`, to specify signed or unsigned data, respectively, or `GL_UNSIGNED_INT_10F_11F_11F_REV` to specify floating point data. |
| `normalized` | `GLboolean` | For the packed commands, if `GL_TRUE`, then the values are to be converted to floating point values by normalizing. Otherwise, they are converted directly to floating-point values. If `type` indicates a floating-pont format, then `normalized` value must be `GL_FALSE`. |
| `value` | `GLuint` | For the packed commands, specifies the new packed value to be used for the specified vertex attribute. |

## 说明 / Description

`glVertexAttrib` 系列入口点允许应用程序按编号位置传入通用顶点属性。

通用属性被定义为四分量值，并组织成一个数组。该数组的第一项编号为 0，数组的大小由与实现相关的常量 `GL_MAX_VERTEX_ATTRIBS` 指定。该数组中的各个元素可以通过 `glVertexAttrib` 调用来修改，该调用指定待修改元素的索引以及该元素的一个值。

这些命令可用于指定由 `index` 指定的通用顶点属性的一个、两个、三个或全部四个分量。命令名中的 `1` 表示只传入一个值，并将用于修改通用顶点属性的第一个分量。第二个和第三个分量将被置为 0，第四个分量将被置为 1。同样地，命令名中的 `2` 表示为前两个分量提供值，第三个分量将被置为 0，第四个分量将被置为 1。命令名中的 `3` 表示为前三个分量提供值，第四个分量将被置为 1；而命令名中的 `4` 表示为全部四个分量提供值。

字母 `s`、`f`、`i`、`d`、`ub`、`us` 和 `ui` 表示参数的类型分别是 short、float、int、double、unsigned byte、unsigned short 和 unsigned int。当名称末尾附加 `v` 时，这些命令可以接受指向此类值数组的指针。

额外的大写字母可以表示对 `glVertexAttrib` 函数默认行为的进一步改动：

包含 `N` 的命令表示参数将以定点值传入，并按照 OpenGL 规范所定义的分量转换规则缩放到归一化范围。有符号值被理解为表示 [-1,1] 范围内的定点值，无符号值被理解为表示 [0,1] 范围内的定点值。

包含 `I` 的命令表示参数将被扩展为完整的带符号或无符号整数。

包含 `P` 的命令表示参数将作为打包的分量存储在一个更大的自然类型中。

包含 `L` 的命令表示参数是完整的 64 位量，应直接传递给声明为 64 位双精度类型的着色器输入。

OpenGL 着色语言中的属性变量允许为 mat2、mat3 或 mat4 类型。这些类型的属性可以使用 `glVertexAttrib` 系列入口点加载。矩阵必须按列主序加载到连续的通用属性槽中，每个通用属性槽存放矩阵的一列。

在顶点着色器中声明的用户自定义属性变量，可以通过调用 `glBindAttribLocation` 绑定到某个通用属性索引。这使应用程序能够在顶点着色器中使用更具描述性的变量名。之后对指定通用顶点属性的修改将立即反映为顶点着色器中相应属性变量的修改。

通用顶点属性索引与顶点着色器中用户自定义属性变量之间的绑定是程序对象状态的一部分，但通用顶点属性的当前值不是。每个通用顶点属性的值都是当前状态的一部分，就像标准顶点属性一样，即使使用不同的程序对象也会被保留。

应用程序可以自由修改那些未绑定到具名顶点着色器属性变量的通用顶点属性。这些值只是作为当前状态的一部分被保留，不会被顶点着色器访问。如果某个绑定到顶点着色器属性变量的通用顶点属性在顶点着色器执行期间未被更新，那么顶点着色器将重复使用该通用顶点属性的当前值。

**English original**

The `glVertexAttrib` family of entry points allows an application to pass generic vertex attributes in numbered locations.

Generic attributes are defined as four-component values that are organized into an array. The first entry of this array is numbered 0, and the size of the array is specified by the implementation-dependent constant `GL_MAX_VERTEX_ATTRIBS`. Individual elements of this array can be modified with a `glVertexAttrib` call that specifies the index of the element to be modified and a value for that element.

These commands can be used to specify one, two, three, or all four components of the generic vertex attribute specified by `index`. A `1` in the name of the command indicates that only one value is passed, and it will be used to modify the first component of the generic vertex attribute. The second and third components will be set to 0, and the fourth component will be set to 1. Similarly, a `2` in the name of the command indicates that values are provided for the first two components, the third component will be set to 0, and the fourth component will be set to 1. A `3` in the name of the command indicates that values are provided for the first three components and the fourth component will be set to 1, whereas a `4` in the name indicates that values are provided for all four components.

The letters `s`, `f`, `i`, `d`, `ub`, `us`, and `ui` indicate whether the arguments are of type short, float, int, double, unsigned byte, unsigned short, or unsigned int. When `v` is appended to the name, the commands can take a pointer to an array of such values.

Additional capitalized letters can indicate further alterations to the default behavior of the glVertexAttrib function:

The commands containing `N` indicate that the arguments will be passed as fixed-point values that are scaled to a normalized range according to the component conversion rules defined by the OpenGL specification. Signed values are understood to represent fixed-point values in the range [-1,1], and unsigned values are understood to represent fixed-point values in the range [0,1].

The commands containing `I` indicate that the arguments are extended to full signed or unsigned integers.

The commands containing `P` indicate that the arguments are stored as packed components within a larger natural type.

The commands containing `L` indicate that the arguments are full 64-bit quantities and should be passed directly to shader inputs declared as 64-bit double precision types.

OpenGL Shading Language attribute variables are allowed to be of type mat2, mat3, or mat4. Attributes of these types may be loaded using the `glVertexAttrib` entry points. Matrices must be loaded into successive generic attribute slots in column major order, with one column of the matrix in each generic attribute slot.

A user-defined attribute variable declared in a vertex shader can be bound to a generic attribute index by calling `glBindAttribLocation`. This allows an application to use more descriptive variable names in a vertex shader. A subsequent change to the specified generic vertex attribute will be immediately reflected as a change to the corresponding attribute variable in the vertex shader.

The binding between a generic vertex attribute index and a user-defined attribute variable in a vertex shader is part of the state of a program object, but the current value of the generic vertex attribute is not. The value of each generic vertex attribute is part of current state, just like standard vertex attributes, and it is maintained even if a different program object is used.

An application may freely modify generic vertex attributes that are not bound to a named vertex shader attribute variable. These values are simply maintained as part of current state and will not be accessed by the vertex shader. If a generic vertex attribute bound to an attribute variable in a vertex shader is not updated while the vertex shader is executing, the vertex shader will repeatedly use the current value for the generic vertex attribute.

## 注意 / Notes

通用顶点属性可以在任何时候更新。

应用程序有可能把多个属性名绑定到同一个通用顶点属性索引上。这称为别名，只有在别名的属性变量中至多只有一个在顶点着色器中处于活动状态时，或者顶点着色器中没有任何路径消耗多于一个别名到同一位置的属性时，才允许这样做。OpenGL 实现不要求进行错误检查来检测别名，它们可以假定不会出现别名，并且可以采用只有在不存在别名时才有效的优化。

没有为绑定标准顶点属性提供机制；因此，无法将通用属性与标准属性取别名。

`glVertexAttribL` 版本仅在 GL 版本为 4.1 或更高时可用。

只有当 GL 版本为 4.4 或更高时，`glVertexAttribP*` 才接受 `GL_UNSIGNED_INT_10F_11F_11F_REV` 作为 `type`。

**English original**

Generic vertex attributes can be updated at any time.

It is possible for an application to bind more than one attribute name to the same generic vertex attribute index. This is referred to as aliasing, and it is allowed only if just one of the aliased attribute variables is active in the vertex shader, or if no path through the vertex shader consumes more than one of the attributes aliased to the same location. OpenGL implementations are not required to do error checking to detect aliasing, they are allowed to assume that aliasing will not occur, and they are allowed to employ optimizations that work only in the absence of aliasing.

There is no provision for binding standard vertex attributes; therefore, it is not possible to alias generic attributes with standard attributes.

`glVertexAttribL` versions are available only if the GL version is 4.1 or higher.

`GL_UNSIGNED_INT_10F_11F_11F_REV` is accepted for `type` by `glVertexAttribP*` only if the GL version is 4.4 or higher.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `index` is greater than or equal to `GL_MAX_VERTEX_ATTRIBS`.

`GL_INVALID_ENUM` is generated if `glVertexAttribP*` is used with a `type` other than `GL_INT_2_10_10_10_REV`, `GL_UNSIGNED_INT_2_10_10_10_REV`, or `GL_UNSIGNED_INT_10F_11F_11F_REV`.

`GL_INVALID_ENUM` is generated if `glVertexAttribL` is used with a `type` other than `GL_DOUBLE`.

## 关联查询 / Associated Gets

`glGet` with the argument `GL_CURRENT_PROGRAM`

`glGetActiveAttrib` with argument `program` and the index of an active attribute variable

`glGetAttribLocation` with argument `program` and an attribute variable name

`glGetVertexAttrib` with arguments `GL_CURRENT_VERTEX_ATTRIB` and `index`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib1d` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib1dv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib1f` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib1fv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib1s` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib1sv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib2d` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib2dv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib2f` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib2fv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib2s` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib2sv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib3d` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib3dv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib3f` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib3fv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib3s` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib3sv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib4Nbv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib4Niv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib4Nsv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib4Nub` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib4Nubv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib4Nuiv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib4Nusv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib4bv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib4d` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib4dv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib4f` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib4fv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib4iv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib4s` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib4sv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib4ubv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib4uiv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttrib4usv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribI1i` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribI1iv` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribI1ui` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribI1uiv` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribI2i` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribI2iv` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribI2ui` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribI2uiv` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribI3i` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribI3iv` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribI3ui` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribI3uiv` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribI4bv` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribI4i` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribI4iv` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribI4sv` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribI4ubv` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribI4ui` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribI4uiv` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribI4usv` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribL1d` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribL1dv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribL2d` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribL2dv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribL3d` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribL3dv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribL4d` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribL4dv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribP1ui` | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribP2ui` | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribP3ui` | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glVertexAttribP4ui` | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glBindAttribLocation`](../gl-api/glBindAttribLocation.md), [`glVertexAttribPointer`](../gl-api/glVertexAttribPointer.md)

---

*Copyright 2003-2005 3Dlabs Inc. Ltd. Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
