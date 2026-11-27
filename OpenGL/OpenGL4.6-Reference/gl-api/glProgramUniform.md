# glProgramUniform1f

> **用途 / Purpose**
>
> **中文**：
> 为指定的程序对象指定 uniform 变量的值
>
> **EN**：
> Specify the value of a uniform variable for a specified program object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glProgramUniform1f.xml`)

## 声明 / C Specification

```c
void glProgramUniform1f(GLuint program, GLint location, GLfloat v0);
```

```c
void glProgramUniform2f(GLuint program, GLint location, GLfloat v0, GLfloat v1);
```

```c
void glProgramUniform3f(GLuint program, GLint location, GLfloat v0, GLfloat v1, GLfloat v2);
```

```c
void glProgramUniform4f(GLuint program, GLint location, GLfloat v0, GLfloat v1, GLfloat v2, GLfloat v3);
```

```c
void glProgramUniform1i(GLuint program, GLint location, GLint v0);
```

```c
void glProgramUniform2i(GLuint program, GLint location, GLint v0, GLint v1);
```

```c
void glProgramUniform3i(GLuint program, GLint location, GLint v0, GLint v1, GLint v2);
```

```c
void glProgramUniform4i(GLuint program, GLint location, GLint v0, GLint v1, GLint v2, GLint v3);
```

```c
void glProgramUniform1ui(GLuint program, GLint location, GLuint v0);
```

```c
void glProgramUniform2ui(GLuint program, GLint location, GLuint v0, GLuint v1);
```

```c
void glProgramUniform3ui(GLuint program, GLint location, GLuint v0, GLuint v1, GLuint v2);
```

```c
void glProgramUniform4ui(GLuint program, GLint location, GLuint v0, GLuint v1, GLuint v2, GLuint v3);
```

```c
void glProgramUniform1fv(GLuint program, GLint location, GLsizei count, const GLfloat *value);
```

```c
void glProgramUniform2fv(GLuint program, GLint location, GLsizei count, const GLfloat *value);
```

```c
void glProgramUniform3fv(GLuint program, GLint location, GLsizei count, const GLfloat *value);
```

```c
void glProgramUniform4fv(GLuint program, GLint location, GLsizei count, const GLfloat *value);
```

```c
void glProgramUniform1iv(GLuint program, GLint location, GLsizei count, const GLint *value);
```

```c
void glProgramUniform2iv(GLuint program, GLint location, GLsizei count, const GLint *value);
```

```c
void glProgramUniform3iv(GLuint program, GLint location, GLsizei count, const GLint *value);
```

```c
void glProgramUniform4iv(GLuint program, GLint location, GLsizei count, const GLint *value);
```

```c
void glProgramUniform1uiv(GLuint program, GLint location, GLsizei count, const GLuint *value);
```

```c
void glProgramUniform2uiv(GLuint program, GLint location, GLsizei count, const GLuint *value);
```

```c
void glProgramUniform3uiv(GLuint program, GLint location, GLsizei count, const GLuint *value);
```

```c
void glProgramUniform4uiv(GLuint program, GLint location, GLsizei count, const GLuint *value);
```

```c
void glProgramUniformMatrix2fv(GLuint program, GLint location, GLsizei count, GLboolean transpose, const GLfloat *value);
```

```c
void glProgramUniformMatrix3fv(GLuint program, GLint location, GLsizei count, GLboolean transpose, const GLfloat *value);
```

```c
void glProgramUniformMatrix4fv(GLuint program, GLint location, GLsizei count, GLboolean transpose, const GLfloat *value);
```

```c
void glProgramUniformMatrix2x3fv(GLuint program, GLint location, GLsizei count, GLboolean transpose, const GLfloat *value);
```

```c
void glProgramUniformMatrix3x2fv(GLuint program, GLint location, GLsizei count, GLboolean transpose, const GLfloat *value);
```

```c
void glProgramUniformMatrix2x4fv(GLuint program, GLint location, GLsizei count, GLboolean transpose, const GLfloat *value);
```

```c
void glProgramUniformMatrix4x2fv(GLuint program, GLint location, GLsizei count, GLboolean transpose, const GLfloat *value);
```

```c
void glProgramUniformMatrix3x4fv(GLuint program, GLint location, GLsizei count, GLboolean transpose, const GLfloat *value);
```

```c
void glProgramUniformMatrix4x3fv(GLuint program, GLint location, GLsizei count, GLboolean transpose, const GLfloat *value);
```

## 参数 / Parameters

### glProgramUniform1f

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `v0` | `GLfloat` | — |

### glProgramUniform2f

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `v0` | `GLfloat` | — |
| `v1` | `GLfloat` | — |

### glProgramUniform3f

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `v0` | `GLfloat` | — |
| `v1` | `GLfloat` | — |
| `v2` | `GLfloat` | — |

### glProgramUniform4f

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `v0` | `GLfloat` | — |
| `v1` | `GLfloat` | — |
| `v2` | `GLfloat` | — |
| `v3` | `GLfloat` | — |

### glProgramUniform1i

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `v0` | `GLint` | — |

### glProgramUniform2i

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `v0` | `GLint` | — |
| `v1` | `GLint` | — |

### glProgramUniform3i

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `v0` | `GLint` | — |
| `v1` | `GLint` | — |
| `v2` | `GLint` | — |

### glProgramUniform4i

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `v0` | `GLint` | — |
| `v1` | `GLint` | — |
| `v2` | `GLint` | — |
| `v3` | `GLint` | — |

### glProgramUniform1ui

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `v0` | `GLuint` | — |

### glProgramUniform2ui

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `v0` | `GLuint` | — |
| `v1` | `GLuint` | — |

### glProgramUniform3ui

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `v0` | `GLuint` | — |
| `v1` | `GLuint` | — |
| `v2` | `GLuint` | — |

### glProgramUniform4ui

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `v0` | `GLuint` | — |
| `v1` | `GLuint` | — |
| `v2` | `GLuint` | — |
| `v3` | `GLuint` | — |

### glProgramUniform1fv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `count` | `GLsizei` | For the vector commands (`glProgramUniform*v`), specifies the number of elements that are to be modified. This should be 1 if the targeted uniform variable is not an array, and 1 or more if it is an array.<br><br>For the matrix commands (`glProgramUniformMatrix*`), specifies the number of matrices that are to be modified. This should be 1 if the targeted uniform variable is not an array of matrices, and 1 or more if it is an array of matrices. |
| `*value` | `const GLfloat` | — |

### glProgramUniform2fv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `count` | `GLsizei` | For the vector commands (`glProgramUniform*v`), specifies the number of elements that are to be modified. This should be 1 if the targeted uniform variable is not an array, and 1 or more if it is an array.<br><br>For the matrix commands (`glProgramUniformMatrix*`), specifies the number of matrices that are to be modified. This should be 1 if the targeted uniform variable is not an array of matrices, and 1 or more if it is an array of matrices. |
| `*value` | `const GLfloat` | — |

### glProgramUniform3fv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `count` | `GLsizei` | For the vector commands (`glProgramUniform*v`), specifies the number of elements that are to be modified. This should be 1 if the targeted uniform variable is not an array, and 1 or more if it is an array.<br><br>For the matrix commands (`glProgramUniformMatrix*`), specifies the number of matrices that are to be modified. This should be 1 if the targeted uniform variable is not an array of matrices, and 1 or more if it is an array of matrices. |
| `*value` | `const GLfloat` | — |

### glProgramUniform4fv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `count` | `GLsizei` | For the vector commands (`glProgramUniform*v`), specifies the number of elements that are to be modified. This should be 1 if the targeted uniform variable is not an array, and 1 or more if it is an array.<br><br>For the matrix commands (`glProgramUniformMatrix*`), specifies the number of matrices that are to be modified. This should be 1 if the targeted uniform variable is not an array of matrices, and 1 or more if it is an array of matrices. |
| `*value` | `const GLfloat` | — |

### glProgramUniform1iv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `count` | `GLsizei` | For the vector commands (`glProgramUniform*v`), specifies the number of elements that are to be modified. This should be 1 if the targeted uniform variable is not an array, and 1 or more if it is an array.<br><br>For the matrix commands (`glProgramUniformMatrix*`), specifies the number of matrices that are to be modified. This should be 1 if the targeted uniform variable is not an array of matrices, and 1 or more if it is an array of matrices. |
| `*value` | `const GLint` | — |

### glProgramUniform2iv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `count` | `GLsizei` | For the vector commands (`glProgramUniform*v`), specifies the number of elements that are to be modified. This should be 1 if the targeted uniform variable is not an array, and 1 or more if it is an array.<br><br>For the matrix commands (`glProgramUniformMatrix*`), specifies the number of matrices that are to be modified. This should be 1 if the targeted uniform variable is not an array of matrices, and 1 or more if it is an array of matrices. |
| `*value` | `const GLint` | — |

### glProgramUniform3iv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `count` | `GLsizei` | For the vector commands (`glProgramUniform*v`), specifies the number of elements that are to be modified. This should be 1 if the targeted uniform variable is not an array, and 1 or more if it is an array.<br><br>For the matrix commands (`glProgramUniformMatrix*`), specifies the number of matrices that are to be modified. This should be 1 if the targeted uniform variable is not an array of matrices, and 1 or more if it is an array of matrices. |
| `*value` | `const GLint` | — |

### glProgramUniform4iv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `count` | `GLsizei` | For the vector commands (`glProgramUniform*v`), specifies the number of elements that are to be modified. This should be 1 if the targeted uniform variable is not an array, and 1 or more if it is an array.<br><br>For the matrix commands (`glProgramUniformMatrix*`), specifies the number of matrices that are to be modified. This should be 1 if the targeted uniform variable is not an array of matrices, and 1 or more if it is an array of matrices. |
| `*value` | `const GLint` | — |

### glProgramUniform1uiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `count` | `GLsizei` | For the vector commands (`glProgramUniform*v`), specifies the number of elements that are to be modified. This should be 1 if the targeted uniform variable is not an array, and 1 or more if it is an array.<br><br>For the matrix commands (`glProgramUniformMatrix*`), specifies the number of matrices that are to be modified. This should be 1 if the targeted uniform variable is not an array of matrices, and 1 or more if it is an array of matrices. |
| `*value` | `const GLuint` | — |

### glProgramUniform2uiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `count` | `GLsizei` | For the vector commands (`glProgramUniform*v`), specifies the number of elements that are to be modified. This should be 1 if the targeted uniform variable is not an array, and 1 or more if it is an array.<br><br>For the matrix commands (`glProgramUniformMatrix*`), specifies the number of matrices that are to be modified. This should be 1 if the targeted uniform variable is not an array of matrices, and 1 or more if it is an array of matrices. |
| `*value` | `const GLuint` | — |

### glProgramUniform3uiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `count` | `GLsizei` | For the vector commands (`glProgramUniform*v`), specifies the number of elements that are to be modified. This should be 1 if the targeted uniform variable is not an array, and 1 or more if it is an array.<br><br>For the matrix commands (`glProgramUniformMatrix*`), specifies the number of matrices that are to be modified. This should be 1 if the targeted uniform variable is not an array of matrices, and 1 or more if it is an array of matrices. |
| `*value` | `const GLuint` | — |

### glProgramUniform4uiv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `count` | `GLsizei` | For the vector commands (`glProgramUniform*v`), specifies the number of elements that are to be modified. This should be 1 if the targeted uniform variable is not an array, and 1 or more if it is an array.<br><br>For the matrix commands (`glProgramUniformMatrix*`), specifies the number of matrices that are to be modified. This should be 1 if the targeted uniform variable is not an array of matrices, and 1 or more if it is an array of matrices. |
| `*value` | `const GLuint` | — |

### glProgramUniformMatrix2fv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `count` | `GLsizei` | For the vector commands (`glProgramUniform*v`), specifies the number of elements that are to be modified. This should be 1 if the targeted uniform variable is not an array, and 1 or more if it is an array.<br><br>For the matrix commands (`glProgramUniformMatrix*`), specifies the number of matrices that are to be modified. This should be 1 if the targeted uniform variable is not an array of matrices, and 1 or more if it is an array of matrices. |
| [`transpose`](../glsl-builtin/transpose.md) | `GLboolean` | For the matrix commands, specifies whether to transpose the matrix as the values are loaded into the uniform variable. |
| `*value` | `const GLfloat` | — |

### glProgramUniformMatrix3fv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `count` | `GLsizei` | For the vector commands (`glProgramUniform*v`), specifies the number of elements that are to be modified. This should be 1 if the targeted uniform variable is not an array, and 1 or more if it is an array.<br><br>For the matrix commands (`glProgramUniformMatrix*`), specifies the number of matrices that are to be modified. This should be 1 if the targeted uniform variable is not an array of matrices, and 1 or more if it is an array of matrices. |
| [`transpose`](../glsl-builtin/transpose.md) | `GLboolean` | For the matrix commands, specifies whether to transpose the matrix as the values are loaded into the uniform variable. |
| `*value` | `const GLfloat` | — |

### glProgramUniformMatrix4fv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `count` | `GLsizei` | For the vector commands (`glProgramUniform*v`), specifies the number of elements that are to be modified. This should be 1 if the targeted uniform variable is not an array, and 1 or more if it is an array.<br><br>For the matrix commands (`glProgramUniformMatrix*`), specifies the number of matrices that are to be modified. This should be 1 if the targeted uniform variable is not an array of matrices, and 1 or more if it is an array of matrices. |
| [`transpose`](../glsl-builtin/transpose.md) | `GLboolean` | For the matrix commands, specifies whether to transpose the matrix as the values are loaded into the uniform variable. |
| `*value` | `const GLfloat` | — |

### glProgramUniformMatrix2x3fv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `count` | `GLsizei` | For the vector commands (`glProgramUniform*v`), specifies the number of elements that are to be modified. This should be 1 if the targeted uniform variable is not an array, and 1 or more if it is an array.<br><br>For the matrix commands (`glProgramUniformMatrix*`), specifies the number of matrices that are to be modified. This should be 1 if the targeted uniform variable is not an array of matrices, and 1 or more if it is an array of matrices. |
| [`transpose`](../glsl-builtin/transpose.md) | `GLboolean` | For the matrix commands, specifies whether to transpose the matrix as the values are loaded into the uniform variable. |
| `*value` | `const GLfloat` | — |

### glProgramUniformMatrix3x2fv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `count` | `GLsizei` | For the vector commands (`glProgramUniform*v`), specifies the number of elements that are to be modified. This should be 1 if the targeted uniform variable is not an array, and 1 or more if it is an array.<br><br>For the matrix commands (`glProgramUniformMatrix*`), specifies the number of matrices that are to be modified. This should be 1 if the targeted uniform variable is not an array of matrices, and 1 or more if it is an array of matrices. |
| [`transpose`](../glsl-builtin/transpose.md) | `GLboolean` | For the matrix commands, specifies whether to transpose the matrix as the values are loaded into the uniform variable. |
| `*value` | `const GLfloat` | — |

### glProgramUniformMatrix2x4fv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `count` | `GLsizei` | For the vector commands (`glProgramUniform*v`), specifies the number of elements that are to be modified. This should be 1 if the targeted uniform variable is not an array, and 1 or more if it is an array.<br><br>For the matrix commands (`glProgramUniformMatrix*`), specifies the number of matrices that are to be modified. This should be 1 if the targeted uniform variable is not an array of matrices, and 1 or more if it is an array of matrices. |
| [`transpose`](../glsl-builtin/transpose.md) | `GLboolean` | For the matrix commands, specifies whether to transpose the matrix as the values are loaded into the uniform variable. |
| `*value` | `const GLfloat` | — |

### glProgramUniformMatrix4x2fv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `count` | `GLsizei` | For the vector commands (`glProgramUniform*v`), specifies the number of elements that are to be modified. This should be 1 if the targeted uniform variable is not an array, and 1 or more if it is an array.<br><br>For the matrix commands (`glProgramUniformMatrix*`), specifies the number of matrices that are to be modified. This should be 1 if the targeted uniform variable is not an array of matrices, and 1 or more if it is an array of matrices. |
| [`transpose`](../glsl-builtin/transpose.md) | `GLboolean` | For the matrix commands, specifies whether to transpose the matrix as the values are loaded into the uniform variable. |
| `*value` | `const GLfloat` | — |

### glProgramUniformMatrix3x4fv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `count` | `GLsizei` | For the vector commands (`glProgramUniform*v`), specifies the number of elements that are to be modified. This should be 1 if the targeted uniform variable is not an array, and 1 or more if it is an array.<br><br>For the matrix commands (`glProgramUniformMatrix*`), specifies the number of matrices that are to be modified. This should be 1 if the targeted uniform variable is not an array of matrices, and 1 or more if it is an array of matrices. |
| [`transpose`](../glsl-builtin/transpose.md) | `GLboolean` | For the matrix commands, specifies whether to transpose the matrix as the values are loaded into the uniform variable. |
| `*value` | `const GLfloat` | — |

### glProgramUniformMatrix4x3fv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | Specifies the handle of the program containing the uniform variable to be modified. |
| `location` | `GLint` | Specifies the location of the uniform variable to be modified. |
| `count` | `GLsizei` | For the vector commands (`glProgramUniform*v`), specifies the number of elements that are to be modified. This should be 1 if the targeted uniform variable is not an array, and 1 or more if it is an array.<br><br>For the matrix commands (`glProgramUniformMatrix*`), specifies the number of matrices that are to be modified. This should be 1 if the targeted uniform variable is not an array of matrices, and 1 or more if it is an array of matrices. |
| [`transpose`](../glsl-builtin/transpose.md) | `GLboolean` | For the matrix commands, specifies whether to transpose the matrix as the values are loaded into the uniform variable. |
| `*value` | `const GLfloat` | — |

## 说明 / Description

`glProgramUniform` 修改一个 uniform 变量或 uniform 变量数组的值。要修改的 uniform 变量的位置由 `location` 指定，它应当是 `glGetUniformLocation` 返回的值。`glProgramUniform` 作用于由 `program` 指定的程序对象。

命令 `glProgramUniform{1|2|3|4}{f|i|ui}` 用于使用作为参数传入的值来更改由 `location` 指定的 uniform 变量的值。命令中指定的数字应与所指定 uniform 变量数据类型中的分量数相匹配（例如，float、int、unsigned int、bool 用 `1`；vec2、ivec2、uvec2、bvec2 等用 `2`）。后缀 `f` 表示传入的是浮点值；后缀 `i` 表示传入的是整数值；后缀 `ui` 表示传入的是无符号整数值，并且该类型也应与所指定 uniform 变量的数据类型相匹配。该函数的 `i` 变体应用于为定义为 int、ivec2、ivec3、ivec4 或这些类型数组的 uniform 变量提供值。该函数的 `ui` 变体应用于为定义为 unsigned int、uvec2、uvec3、uvec4 或这些类型数组的 uniform 变量提供值。`f` 变体应用于为类型为 float、vec2、vec3、vec4 或这些类型数组的 uniform 变量提供值。`i`、`ui` 或 `f` 变体均可用于为类型为 bool、bvec2、bvec3、bvec4 或这些类型数组的 uniform 变量提供值。如果输入值为 0 或 0.0f，则该 uniform 变量被设为 false，否则被设为 true。

程序对象中定义的所有活动 uniform 变量在程序对象成功链接后都被初始化为 0。它们保留由调用 `glProgramUniform` 赋予的值，直到该程序对象上发生下一次成功的链接操作，此时它们将再次被初始化为 0。

命令 `glProgramUniform{1|2|3|4}{f|i|ui}v` 可用于修改单个 uniform 变量或 uniform 变量数组。这些命令传入一个计数和一个指向要载入 uniform 变量或 uniform 变量数组的值的指针。如果修改的是单个 uniform 变量的值，应使用计数 1；如果修改整个数组或数组的一部分，可以使用大于或等于 1 的计数。当在 uniform 变量数组中从任意位置 m 开始载入 n 个元素时，数组中的元素 m + n - 1 将被新值替换。如果 `m` + `n` - 1 大于 uniform 变量数组的大小，则超出数组末尾的所有数组元素的值都将被忽略。命令名中指定的数字表示 `value` 中每个元素的分量数，它应与所指定 uniform 变量数据类型中的分量数相匹配（例如，float、int、bool 用 `1`；vec2、ivec2、bvec2 等用 `2`）。命令名中指定的数据类型必须与前述 `glProgramUniform{1|2|3|4}{f|i|ui}` 中描述的所指定 uniform 变量的数据类型相匹配。

对于 uniform 变量数组，数组中每个元素都被视为命令名中指示的类型（例如，`glProgramUniform3f` 或 `glProgramUniform3fv` 可用于载入类型为 vec3 的 uniform 变量数组）。要修改的 uniform 变量数组的元素数量由 `count` 指定

命令 `glProgramUniformMatrix{2|3|4|2x3|3x2|2x4|4x2|3x4|4x3}fv` 用于修改一个矩阵或一个矩阵数组。命令名中的数字被解释为矩阵的维数。数字 `2` 表示 2 × 2 矩阵（即 4 个值），数字 `3` 表示 3 × 3 矩阵（即 9 个值），数字 `4` 表示 4 × 4 矩阵（即 16 个值）。非方阵的维数是显式给出的，第一个数字表示列数，第二个数字表示行数。例如，`2x4` 表示 2 × 4 矩阵，含 2 列 4 行（即 8 个值）。如果 `transpose` 为 `GL_FALSE`，则假定每个矩阵按列主序提供。如果 `transpose` 为 `GL_TRUE`，则假定每个矩阵按行主序提供。`count` 参数指示要传入的矩阵数量。如果修改的是单个矩阵的值，应使用计数 1；如果修改矩阵数组，可以使用大于 1 的计数。

**English original**

`glProgramUniform` modifies the value of a uniform variable or a uniform variable array. The location of the uniform variable to be modified is specified by `location`, which should be a value returned by `glGetUniformLocation`. `glProgramUniform` operates on the program object specified by `program`.

The commands `glProgramUniform{1|2|3|4}{f|i|ui}` are used to change the value of the uniform variable specified by `location` using the values passed as arguments. The number specified in the command should match the number of components in the data type of the specified uniform variable (e.g., `1` for float, int, unsigned int, bool; `2` for vec2, ivec2, uvec2, bvec2, etc.). The suffix `f` indicates that floating-point values are being passed; the suffix `i` indicates that integer values are being passed; the suffix `ui` indicates that unsigned integer values are being passed, and this type should also match the data type of the specified uniform variable. The `i` variants of this function should be used to provide values for uniform variables defined as int, ivec2, ivec3, ivec4, or arrays of these. The `ui` variants of this function should be used to provide values for uniform variables defined as unsigned int, uvec2, uvec3, uvec4, or arrays of these. The `f` variants should be used to provide values for uniform variables of type float, vec2, vec3, vec4, or arrays of these. Either the `i`, `ui` or `f` variants may be used to provide values for uniform variables of type bool, bvec2, bvec3, bvec4, or arrays of these. The uniform variable will be set to false if the input value is 0 or 0.0f, and it will be set to true otherwise.

All active uniform variables defined in a program object are initialized to 0 when the program object is linked successfully. They retain the values assigned to them by a call to `glProgramUniform` until the next successful link operation occurs on the program object, when they are once again initialized to 0.

The commands `glProgramUniform{1|2|3|4}{f|i|ui}v` can be used to modify a single uniform variable or a uniform variable array. These commands pass a count and a pointer to the values to be loaded into a uniform variable or a uniform variable array. A count of 1 should be used if modifying the value of a single uniform variable, and a count of 1 or greater can be used to modify an entire array or part of an array. When loading n elements starting at an arbitrary position m in a uniform variable array, elements m + n - 1 in the array will be replaced with the new values. If `m` + `n` - 1 is larger than the size of the uniform variable array, values for all array elements beyond the end of the array will be ignored. The number specified in the name of the command indicates the number of components for each element in `value`, and it should match the number of components in the data type of the specified uniform variable (e.g., `1` for float, int, bool; `2` for vec2, ivec2, bvec2, etc.). The data type specified in the name of the command must match the data type for the specified uniform variable as described previously for `glProgramUniform{1|2|3|4}{f|i|ui}`.

For uniform variable arrays, each element of the array is considered to be of the type indicated in the name of the command (e.g., `glProgramUniform3f` or `glProgramUniform3fv` can be used to load a uniform variable array of type vec3). The number of elements of the uniform variable array to be modified is specified by `count`

The commands `glProgramUniformMatrix{2|3|4|2x3|3x2|2x4|4x2|3x4|4x3}fv` are used to modify a matrix or an array of matrices. The numbers in the command name are interpreted as the dimensionality of the matrix. The number `2` indicates a 2 × 2 matrix (i.e., 4 values), the number `3` indicates a 3 × 3 matrix (i.e., 9 values), and the number `4` indicates a 4 × 4 matrix (i.e., 16 values). Non-square matrix dimensionality is explicit, with the first number representing the number of columns and the second number representing the number of rows. For example, `2x4` indicates a 2 × 4 matrix with 2 columns and 4 rows (i.e., 8 values). If `transpose` is `GL_FALSE`, each matrix is assumed to be supplied in column major order. If `transpose` is `GL_TRUE`, each matrix is assumed to be supplied in row major order. The `count` argument indicates the number of matrices to be passed. A count of 1 should be used if modifying the value of a single matrix, and a count greater than 1 can be used to modify an array of matrices.

## 注意 / Notes

`glProgramUniform1i` 和 `glProgramUniform1iv` 是唯一两个可用于载入定义为采样器类型的 uniform 变量的函数。使用任何其他函数载入采样器都将导致 `GL_INVALID_OPERATION` 错误。

如果 `count` 大于 1 而所指示的 uniform 变量不是数组，则会产生 `GL_INVALID_OPERATION` 错误，并且所指定的 uniform 变量将保持不变。

除上述例外情况之外，如果着色器中定义的 uniform 变量的类型和大小与用于载入其值的命令名中指定的类型和大小不匹配，则会产生 `GL_INVALID_OPERATION` 错误，并且所指定的 uniform 变量将保持不变。

如果 `location` 的值不是 -1 且它并不表示 `program` 内部有效的 uniform 变量位置，则会产生错误，并且不会对 `program` 的 uniform 变量存储做任何更改。如果 `location` 等于 -1，则传入的数据将被静默忽略，所指定的 uniform 变量将不会改变。

**English original**

`glProgramUniform1i` and `glProgramUniform1iv` are the only two functions that may be used to load uniform variables defined as sampler types. Loading samplers with any other function will result in a `GL_INVALID_OPERATION` error.

If `count` is greater than 1 and the indicated uniform variable is not an array, a `GL_INVALID_OPERATION` error is generated and the specified uniform variable will remain unchanged.

Other than the preceding exceptions, if the type and size of the uniform variable as defined in the shader do not match the type and size specified in the name of the command used to load its value, a `GL_INVALID_OPERATION` error will be generated and the specified uniform variable will remain unchanged.

If `location` is a value other than -1 and it does not represent a valid uniform variable location in within `program`, an error will be generated, and no changes will be made to the uniform variable storage of `program`. If `location` is equal to -1, the data passed in will be silently ignored and the specified uniform variable will not be changed.

## 错误 / Errors

`GL_INVALID_OPERATION` is generated if `program` does not refer to a program object owned by the GL.

`GL_INVALID_OPERATION` is generated if the size of the uniform variable declared in the shader does not match the size indicated by the `glProgramUniform` command.

`GL_INVALID_OPERATION` is generated if one of the signed or unsigned integer variants of this function is used to load a uniform variable of type float, vec2, vec3, vec4, or an array of these, or if one of the floating-point variants of this function is used to load a uniform variable of type int, ivec2, ivec3, ivec4, unsigned int, uvec2, uvec3, uvec4, or an array of these.

`GL_INVALID_OPERATION` is generated if one of the signed integer variants of this function is used to load a uniform variable of type unsigned int, uvec2, uvec3, uvec4, or an array of these.

`GL_INVALID_OPERATION` is generated if one of the unsigned integer variants of this function is used to load a uniform variable of type int, ivec2, ivec3, ivec4, or an array of these.

`GL_INVALID_OPERATION` is generated if `location` is an invalid uniform location for `program` and `location` is not equal to -1.

`GL_INVALID_VALUE` is generated if `count` is less than 0.

`GL_INVALID_OPERATION` is generated if `count` is greater than 1 and the indicated uniform variable is not an array variable.

`GL_INVALID_OPERATION` is generated if a sampler is loaded using a command other than `glProgramUniform1i` and `glProgramUniform1iv`.

## 关联查询 / Associated Gets

`glGetActiveUniform` with the handle of a program object and the index of an active uniform variable

`glGetUniform` with the handle of a program object and the location of a uniform variable

`glGetUniformLocation` with the handle of a program object and the name of a uniform variable

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniform1f` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniform1fv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniform1i` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniform1iv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniform1ui` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniform1uiv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniform2f` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniform2fv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniform2i` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniform2iv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniform2ui` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniform2uiv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniform3f` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniform3fv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniform3i` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniform3iv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniform3ui` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniform3uiv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniform4f` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniform4fv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniform4i` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniform4iv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniform4ui` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniform4uiv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniformMatrix2fv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniformMatrix2x3fv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniformMatrix2x4fv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniformMatrix3fv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniformMatrix3x2fv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniformMatrix3x4fv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniformMatrix4fv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniformMatrix4x2fv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glProgramUniformMatrix4x3fv` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glLinkProgram`](../gl-api/glLinkProgram.md), [`glUseProgram`](../gl-api/glUseProgram.md)

---

*Copyright 2003-2005 3Dlabs Inc. Ltd. Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
