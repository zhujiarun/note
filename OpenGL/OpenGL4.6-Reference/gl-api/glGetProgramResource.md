# glGetProgramResource

> **用途 / Purpose**
>
> **中文**：
> 检索程序对象内单个活动资源的多个属性值
>
> **EN**：
> retrieve values for multiple properties of a single active resource within a program object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetProgramResource.xml`)

## 声明 / C Specification

```c
void glGetProgramResourceiv(GLuint program, GLenum programInterface, GLuint index, GLsizei propCount, const GLenum * props, GLsizei bufSize, GLsizei * length, GLint * params);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | The name of a program object whose resources to query. |
| `programInterface` | `GLenum` | A token identifying the interface within `program` containing the resource named `name`. |
| `index` | `GLuint` | — |
| `propCount` | `GLsizei` | — |
| `props` | `const GLenum *` | — |
| `bufSize` | `GLsizei` | — |
| [`length`](../glsl-builtin/length.md) | `GLsizei *` | — |
| `params` | `GLint *` | — |

## 说明 / Description

`glGetProgramResourceiv` 返回程序对象 `program` 的接口 `programInterface` 中索引为 `index` 的单个活动资源的多个属性值。对于每个资源，返回由数组 `props` 指定的 `propCount` 个属性的值。`propCount` 不得为零。如果 `props` 中的任何值不是下面紧接着描述的属性之一，或者 `props` 中的任何值不允许用于 `programInterface`，则会产生错误。每种属性所允许的 `programInterface` 取值集合可以在下表中查到：

| 属性 | 支持的接口 |
|---|---|
| `GL_NAME_LENGTH` | 除 `GL_ATOMIC_COUNTER_BUFFER` 和 `GL_TRANSFORM_FEEDBACK_BUFFER` 之外的任何接口 |
| `GL_TYPE` | `GL_UNIFORM`, `GL_PROGRAM_INPUT`, `GL_PROGRAM_OUTPUT`, `GL_TRANSFORM_FEEDBACK_VARYING`, `GL_BUFFER_VARIABLE` |
| `GL_ARRAY_SIZE` | `GL_UNIFORM`, `GL_BUFFER_VARIABLE`, `GL_PROGRAM_INPUT`, `GL_PROGRAM_OUTPUT, VERTEX_SUBROUTINE_UNIFORM`, `GL_TESS_CONTROL_SUBROUTINE_UNIFORM`, `GL_TESS_EVALUATION_SUBROUTINE_UNIFORM`, `GL_GEOMETRY_SUBROUTINE_UNIFORM`, `GL_FRAGMENT_SUBROUTINE_UNIFORM`, `GL_COMPUTE_SUBROUTINE_UNIFORM`, `GL_TRANSFORM_FEEDBACK_VARYING` |
| `GL_OFFSET` | `GL_UNIFORM`, `GL_BUFFER_VARIABLE`, `GL_TRANSFORM_FEEDBACK_VARYING` |
| `GL_BLOCK_INDEX` | `GL_UNIFORM`, `GL_BUFFER_VARIABLE` |
| `GL_ARRAY_STRIDE` | `GL_UNIFORM`, `GL_BUFFER_VARIABLE` |
| `GL_MATRIX_STRIDE` | `GL_UNIFORM`, `GL_BUFFER_VARIABLE` |
| `GL_IS_ROW_MAJOR` | `GL_UNIFORM`, `GL_BUFFER_VARIABLE` |
| `GL_ATOMIC_COUNTER_BUFFER_INDEX` | `GL_UNIFORM` |
| `GL_TEXTURE_BUFFER` | 无 |
| `GL_BUFFER_BINDING` | `GL_UNIFORM_BLOCK`, `GL_ATOMIC_COUNTER_BUFFER`, `GL_SHADER_STORAGE_BLOCK`, `GL_TRANSFORM_FEEDBACK_BUFFER` |
| `GL_BUFFER_DATA_SIZE` | `GL_UNIFORM_BLOCK`, `GL_ATOMIC_COUNTER_BUFFER`, `GL_SHADER_STORAGE_BLOCK` |
| `GL_NUM_ACTIVE_VARIABLES` | `GL_UNIFORM_BLOCK`, `GL_ATOMIC_COUNTER_BUFFER`, `GL_SHADER_STORAGE_BLOCK`, `GL_TRANSFORM_FEEDBACK_BUFFER` |
| `GL_ACTIVE_VARIABLES` | `GL_UNIFORM_BLOCK`, `GL_ATOMIC_COUNTER_BUFFER`, `GL_SHADER_STORAGE_BLOCK`, `GL_TRANSFORM_FEEDBACK_BUFFER` |
| `GL_REFERENCED_BY_VERTEX_SHADER` | `GL_UNIFORM`, `GL_UNIFORM_BLOCK`, `GL_ATOMIC_COUNTER_SHADER`, `GL_BUFFER`, `GL_SHADER_STORAGE_BLOCK`, `GL_BUFFER_VARIABLE`, `GL_PROGRAM_INPUT`, `GL_PROGRAM_OUTPUT` |
| `GL_REFERENCED_BY_TESS_CONTROL_SHADER` | `GL_UNIFORM`, `GL_UNIFORM_BLOCK`, `GL_ATOMIC_COUNTER_SHADER`, `GL_BUFFER`, `GL_SHADER_STORAGE_BLOCK`, `GL_BUFFER_VARIABLE`, `GL_PROGRAM_INPUT`, `GL_PROGRAM_OUTPUT` |
| `GL_REFERENCED_BY_TESS_EVALUATION_SHADER` | `GL_UNIFORM`, `GL_UNIFORM_BLOCK`, `GL_ATOMIC_COUNTER_SHADER`, `GL_BUFFER`, `GL_SHADER_STORAGE_BLOCK`, `GL_BUFFER_VARIABLE`, `GL_PROGRAM_INPUT`, `GL_PROGRAM_OUTPUT` |
| `GL_REFERENCED_BY_GEOMETRY_SHADER` | `GL_UNIFORM`, `GL_UNIFORM_BLOCK`, `GL_ATOMIC_COUNTER_SHADER`, `GL_BUFFER`, `GL_SHADER_STORAGE_BLOCK`, `GL_BUFFER_VARIABLE`, `GL_PROGRAM_INPUT`, `GL_PROGRAM_OUTPUT` |
| `GL_REFERENCED_BY_FRAGMENT_SHADER` | `GL_UNIFORM`, `GL_UNIFORM_BLOCK`, `GL_ATOMIC_COUNTER_SHADER`, `GL_BUFFER`, `GL_SHADER_STORAGE_BLOCK`, `GL_BUFFER_VARIABLE`, `GL_PROGRAM_INPUT`, `GL_PROGRAM_OUTPUT` |
| `GL_REFERENCED_BY_COMPUTE_SHADER` | `GL_UNIFORM`, `GL_UNIFORM_BLOCK`, `GL_ATOMIC_COUNTER_SHADER`, `GL_BUFFER`, `GL_SHADER_STORAGE_BLOCK`, `GL_BUFFER_VARIABLE`, `GL_PROGRAM_INPUT`, `GL_PROGRAM_OUTPUT` |
| `GL_NUM_COMPATIBLE_SUBROUTINES` | `GL_VERTEX_SUBROUTINE_UNIFORM`, `GL_TESS_CONTROL_SUBROUTINE_UNIFORM`, `GL_TESS_EVALUATION_SUBROUTINE_UNIFORM`, `GL_GEOMETRY_SUBROUTINE_UNIFORM`, `GL_FRAGMENT_SUBROUTINE_UNIFORM`, `GL_COMPUTE_SUBROUTINE_UNIFORM` |
| `GL_COMPATIBLE_SUBROUTINES` | `GL_VERTEX_SUBROUTINE_UNIFORM`, `GL_TESS_CONTROL_SUBROUTINE_UNIFORM`, `GL_TESS_EVALUATION_SUBROUTINE_UNIFORM`, `GL_GEOMETRY_SUBROUTINE_UNIFORM`, `GL_FRAGMENT_SUBROUTINE_UNIFORM`, `GL_COMPUTE_SUBROUTINE_UNIFORM` |
| `GL_TOP_LEVEL_ARRAY_SIZE` | `GL_BUFFER_VARIABLE` |
| `GL_TOP_LEVEL_ARRAY_STRIDE` | `GL_BUFFER_VARIABLE` |
| `GL_LOCATION` | `GL_UNIFORM`, `GL_PROGRAM_INPUT`, `GL_PROGRAM_OUTPUT`, `GL_VERTEX_SUBROUTINE_UNIFORM`, `GL_TESS_CONTROL_SUBROUTINE_UNIFORM`, `GL_TESS_EVALUATION_SUBROUTINE_UNIFORM`, `GL_GEOMETRY_SUBROUTINE_UNIFORM`, `GL_FRAGMENT_SUBROUTINE_UNIFORM`, `GL_COMPUTE_SUBROUTINE_UNIFORM` |
| `GL_LOCATION_INDEX` | `GL_PROGRAM_OUTPUT` |
| `GL_IS_PER_PATCH` | `GL_PROGRAM_INPUT`, `GL_PROGRAM_OUTPUT` |
| `GL_LOCATION_COMPONENT` | `GL_PROGRAM_INPUT`, `GL_PROGRAM_OUTPUT` |
| `GL_TRANSFORM_FEEDBACK_BUFFER_INDEX` | `GL_TRANSFORM_FEEDBACK_VARYING` |
| `GL_TRANSFORM_FEEDBACK_BUFFER_STRIDE` | `GL_TRANSFORM_FEEDBACK_BUFFER` |

对于属性 `GL_NAME_LENGTH`，向 `params` 写入一个整数，该整数标识与活动变量、接口块或子例程相关联的名称字符串的长度。名称长度包含末尾的 null 字符。

对于属性 `GL_TYPE`，向 `params` 写入一个整数，该整数标识活动变量的类型。返回的整数是表 2.16 中所列的取值之一。

对于属性 `GL_ARRAY_SIZE`，向 `params` 写入一个整数，该整数标识活动变量的活动数组元素的数量。返回的数组大小以与属性 `GL_TYPE` 相关联的类型为单位。对于不对应基本类型数组的活动变量，向 `params` 写入零值。

对于属性 `GL_BLOCK_INDEX`，向 `params` 写入一个整数，该整数标识包含该活动变量的活动接口块的索引。如果该变量不是某个接口块的成员，则向 `params` 写入值 -1。

对于属性 `GL_OFFSET`，向 `params` 写入一个整数，该整数标识活动变量的偏移量。对于 `GL_UNIFORM` 和 `GL_BUFFER_VARIABLE` 接口中由缓冲区对象支持的变量，写入的值是该变量相对于存放其值的缓冲区范围基址的偏移量。对于 `GL_TRANSFORM_FEEDBACK_VARYING` 接口中的变量，写入的值是在以变换反馈模式捕获的每个顶点所分配的变换反馈缓冲区存储中、用于存放该变量值的偏移量。这类偏移量通过 xfb_offset 布局限定符指定，或根据变量在传给 `glTransformFeedbackVaryings` 的字符串列表中的位置来分配。偏移量以基本机器单位表示。对于所有未在变换反馈模式下记录的变量，包括特殊名称 "gl_NextBuffer"、"gl_SkipComponents1"、"gl_SkipComponents2"、"gl_SkipComponents3" 和 "gl_SkipComponents4"，向 `params` 写入 -1。

对于属性 `GL_ARRAY_STRIDE`，向 `params` 写入一个整数，该整数标识活动变量中数组元素之间的步长。对于声明为基本类型数组的活动变量，写入的值是以基本机器单位计的数组中相邻元素偏移量之差。对于未声明为基本类型数组的活动变量，向 `params` 写入零。对于不由缓冲区对象支持的活动变量，无论变量类型如何，都向 `params` 写入 -1。

对于属性 `GL_MATRIX_STRIDE`，向 `params` 写入一个整数，该整数标识列主序矩阵的列之间或行主序矩阵的行之间的步长。对于声明为单个矩阵或矩阵数组的活动变量，写入的值是以基本机器单位计的每个矩阵中相邻列或相邻行偏移量之差。对于未声明为矩阵或矩阵数组的活动变量，向 `params` 写入零。对于不由缓冲区对象支持的活动变量，无论变量类型如何，都向 `params` 写入 -1。

对于属性 `GL_IS_ROW_MAJOR`，向 `params` 写入一个整数，该整数标识活动变量是否为行主序矩阵。对于由缓冲区对象支持、声明为单个矩阵或矩阵数组且以行主序顺序存储的活动变量，向 `params` 写入一。对于所有其他活动变量，向 `params` 写入零。

对于属性 `GL_ATOMIC_COUNTER_BUFFER_INDEX`，向 `params` 写入一个整数，该整数标识包含该活动变量的活动原子计数器缓冲区的索引。如果该变量不是原子计数器 uniform，则向 `params` 写入值 -1。

对于属性 `GL_BUFFER_BINDING`，与活动 uniform 块、着色器存储块、原子计数器缓冲区或变换反馈缓冲区关联的缓冲区绑定点的索引被写入 `params`。

对于属性 `GL_BUFFER_DATA_SIZE`，向 `params` 写入实现相关的最小总缓冲区对象大小（以基本机器单位计），该大小是容纳与活动 uniform 块、着色器存储块或原子计数器缓冲区关联的所有活动变量所需的。如果活动着色器存储块的最后一个成员是未声明大小的数组，则在假定该数组声明为含一个元素的数组的情况下计算最小缓冲区大小。

对于属性 `GL_NUM_ACTIVE_VARIABLES`，与活动 uniform 块、着色器存储块、原子计数器缓冲区或变换反馈缓冲区关联的活动变量数量被写入 `params`。

对于属性 `GL_ACTIVE_VARIABLES`，与活动 uniform 块、着色器存储块、原子计数器缓冲区或变换反馈缓冲区关联的活动变量索引数组被写入 `params`。为某活动资源写入 `params` 的值的个数由该资源的属性 `GL_NUM_ACTIVE_VARIABLES` 的值给出。

对于属性 `GL_REFERENCED_BY_VERTEX_SHADER`、`GL_REFERENCED_BY_TESS_CONTROL_SHADER`、`GL_REFERENCED_BY_TESS_EVALUATION_SHADER`、`GL_REFERENCED_BY_GEOMETRY_SHADER`、`GL_REFERENCED_BY_FRAGMENT_SHADER` 和 `GL_REFERENCED_BY_COMPUTE_SHADER`，向 `params` 写入一个整数，分别标识该活动资源是否被程序对象中的顶点、曲面细分控制、曲面细分求值、几何或片元着色器所引用。如果某活动变量被对应的着色器所引用，或者某活动 uniform 块、着色器存储块或原子计数器缓冲区包含至少一个被对应着色器引用的变量，则向 `params` 写入值一。否则，向 `params` 写入值零。

对于属性 `GL_TOP_LEVEL_ARRAY_SIZE`，向 `params` 写入一个整数，该整数标识包含该活动变量的顶层着色器存储块成员的活动数组元素的数量。如果该顶层块成员未声明为数组，则向 `params` 写入值一。如果该顶层块成员是未声明大小的数组，则向 `params` 写入值零。

对于属性 `GL_TOP_LEVEL_ARRAY_STRIDE`，向 `params` 写入一个整数，该整数标识包含该活动变量的顶层着色器存储块成员中数组元素之间的步长。对于声明为数组的顶层块成员，写入的值是以基本机器单位计的顶层数组中相邻元素的活动变量偏移量之差。对于未声明为数组的顶层块成员，向 `params` 写入零。

对于属性 `GL_LOCATION`，向 `params` 写入一个整数，该整数标识为活动 uniform、输入、输出或子例程 uniform 变量所分配的位置。对于位置由布局限定符指定的输入、输出或 uniform 变量，使用所指定的位置。对于没有布局限定符的顶点着色器输入或片元着色器输出变量，向 `params` 写入程序链接时分配的位置。对于所有其他输入和输出变量，向 `params` 写入值 -1。对于 uniform 块中的 uniform，向 `params` 写入值 -1。

对于属性 `GL_LOCATION_INDEX`，向 `params` 写入一个整数，该整数标识活动片元着色器输出变量的片元颜色索引。如果该活动变量是非片元着色器的输出，则向 `params` 写入值 -1。

对于属性 `GL_IS_PER_PATCH`，一个标识该输入或输出是否为逐 patch 属性的整数被写入。如果该活动变量是逐 patch 属性（使用 patch 限定符声明），则向 `params` 写入值一；否则，向 `params` 写入值零。

对于属性 `GL_LOCATION_COMPONENT`，向 `params` 写入一个整数，该整数指示为活动输入或输出变量所分配位置的首个分量。对于分量由布局限定符指定的输入和输出变量，写入所指定的分量。对于所有其他输入和输出变量，写入值零。

对于属性 `GL_TRANSFORM_FEEDBACK_BUFFER_INDEX`，向 `params` 写入一个整数，该整数标识与某活动变量关联的活动变换反馈缓冲区的索引。对于对应于特殊名称 "gl_NextBuffer"、"gl_SkipComponents1"、"gl_SkipComponents2"、"gl_SkipComponents3" 和 "gl_SkipComponents4" 的变量，向 `params` 写入 -1。

对于属性 `GL_TRANSFORM_FEEDBACK_BUFFER_STRIDE`，向 `params` 写入一个整数，该整数标识写入变换反馈缓冲区的相邻顶点之间的步长（以基本机器单位计）。

**English original**

`glGetProgramResourceiv` returns values for multiple properties of a single active resource with an index of `index` in the interface `programInterface` of program object `program`. For each resource, values for `propCount` properties specified by the array `props` are returned. `propCount` may not be zero. An error is generated if any value in `props` is not one of the properties described immediately belowor if any value in `props` is not allowed for `programInterface`. The set of allowed `programInterface` values for each property can be found in the following table:

| Property | Supported Interfaces |
|---|---|
| `GL_NAME_LENGTH` | Any except `GL_ATOMIC_COUNTER_BUFFER` and `GL_TRANSFORM_FEEDBACK_BUFFER` |
| `GL_TYPE` | `GL_UNIFORM`, `GL_PROGRAM_INPUT`, `GL_PROGRAM_OUTPUT`, `GL_TRANSFORM_FEEDBACK_VARYING`, `GL_BUFFER_VARIABLE` |
| `GL_ARRAY_SIZE` | `GL_UNIFORM`, `GL_BUFFER_VARIABLE`, `GL_PROGRAM_INPUT`, `GL_PROGRAM_OUTPUT, VERTEX_SUBROUTINE_UNIFORM`, `GL_TESS_CONTROL_SUBROUTINE_UNIFORM`, `GL_TESS_EVALUATION_SUBROUTINE_UNIFORM`, `GL_GEOMETRY_SUBROUTINE_UNIFORM`, `GL_FRAGMENT_SUBROUTINE_UNIFORM`, `GL_COMPUTE_SUBROUTINE_UNIFORM`, `GL_TRANSFORM_FEEDBACK_VARYING` |
| `GL_OFFSET` | `GL_UNIFORM`, `GL_BUFFER_VARIABLE`, `GL_TRANSFORM_FEEDBACK_VARYING` |
| `GL_BLOCK_INDEX` | `GL_UNIFORM`, `GL_BUFFER_VARIABLE` |
| `GL_ARRAY_STRIDE` | `GL_UNIFORM`, `GL_BUFFER_VARIABLE` |
| `GL_MATRIX_STRIDE` | `GL_UNIFORM`, `GL_BUFFER_VARIABLE` |
| `GL_IS_ROW_MAJOR` | `GL_UNIFORM`, `GL_BUFFER_VARIABLE` |
| `GL_ATOMIC_COUNTER_BUFFER_INDEX` | `GL_UNIFORM` |
| `GL_TEXTURE_BUFFER` | none |
| `GL_BUFFER_BINDING` | `GL_UNIFORM_BLOCK`, `GL_ATOMIC_COUNTER_BUFFER`, `GL_SHADER_STORAGE_BLOCK`, `GL_TRANSFORM_FEEDBACK_BUFFER` |
| `GL_BUFFER_DATA_SIZE` | `GL_UNIFORM_BLOCK`, `GL_ATOMIC_COUNTER_BUFFER`, `GL_SHADER_STORAGE_BLOCK` |
| `GL_NUM_ACTIVE_VARIABLES` | `GL_UNIFORM_BLOCK`, `GL_ATOMIC_COUNTER_BUFFER`, `GL_SHADER_STORAGE_BLOCK`, `GL_TRANSFORM_FEEDBACK_BUFFER` |
| `GL_ACTIVE_VARIABLES` | `GL_UNIFORM_BLOCK`, `GL_ATOMIC_COUNTER_BUFFER`, `GL_SHADER_STORAGE_BLOCK`, `GL_TRANSFORM_FEEDBACK_BUFFER` |
| `GL_REFERENCED_BY_VERTEX_SHADER` | `GL_UNIFORM`, `GL_UNIFORM_BLOCK`, `GL_ATOMIC_COUNTER_SHADER`, `GL_BUFFER`, `GL_SHADER_STORAGE_BLOCK`, `GL_BUFFER_VARIABLE`, `GL_PROGRAM_INPUT`, `GL_PROGRAM_OUTPUT` |
| `GL_REFERENCED_BY_TESS_CONTROL_SHADER` | `GL_UNIFORM`, `GL_UNIFORM_BLOCK`, `GL_ATOMIC_COUNTER_SHADER`, `GL_BUFFER`, `GL_SHADER_STORAGE_BLOCK`, `GL_BUFFER_VARIABLE`, `GL_PROGRAM_INPUT`, `GL_PROGRAM_OUTPUT` |
| `GL_REFERENCED_BY_TESS_EVALUATION_SHADER` | `GL_UNIFORM`, `GL_UNIFORM_BLOCK`, `GL_ATOMIC_COUNTER_SHADER`, `GL_BUFFER`, `GL_SHADER_STORAGE_BLOCK`, `GL_BUFFER_VARIABLE`, `GL_PROGRAM_INPUT`, `GL_PROGRAM_OUTPUT` |
| `GL_REFERENCED_BY_GEOMETRY_SHADER` | `GL_UNIFORM`, `GL_UNIFORM_BLOCK`, `GL_ATOMIC_COUNTER_SHADER`, `GL_BUFFER`, `GL_SHADER_STORAGE_BLOCK`, `GL_BUFFER_VARIABLE`, `GL_PROGRAM_INPUT`, `GL_PROGRAM_OUTPUT` |
| `GL_REFERENCED_BY_FRAGMENT_SHADER` | `GL_UNIFORM`, `GL_UNIFORM_BLOCK`, `GL_ATOMIC_COUNTER_SHADER`, `GL_BUFFER`, `GL_SHADER_STORAGE_BLOCK`, `GL_BUFFER_VARIABLE`, `GL_PROGRAM_INPUT`, `GL_PROGRAM_OUTPUT` |
| `GL_REFERENCED_BY_COMPUTE_SHADER` | `GL_UNIFORM`, `GL_UNIFORM_BLOCK`, `GL_ATOMIC_COUNTER_SHADER`, `GL_BUFFER`, `GL_SHADER_STORAGE_BLOCK`, `GL_BUFFER_VARIABLE`, `GL_PROGRAM_INPUT`, `GL_PROGRAM_OUTPUT` |
| `GL_NUM_COMPATIBLE_SUBROUTINES` | `GL_VERTEX_SUBROUTINE_UNIFORM`, `GL_TESS_CONTROL_SUBROUTINE_UNIFORM`, `GL_TESS_EVALUATION_SUBROUTINE_UNIFORM`, `GL_GEOMETRY_SUBROUTINE_UNIFORM`, `GL_FRAGMENT_SUBROUTINE_UNIFORM`, `GL_COMPUTE_SUBROUTINE_UNIFORM` |
| `GL_COMPATIBLE_SUBROUTINES` | `GL_VERTEX_SUBROUTINE_UNIFORM`, `GL_TESS_CONTROL_SUBROUTINE_UNIFORM`, `GL_TESS_EVALUATION_SUBROUTINE_UNIFORM`, `GL_GEOMETRY_SUBROUTINE_UNIFORM`, `GL_FRAGMENT_SUBROUTINE_UNIFORM`, `GL_COMPUTE_SUBROUTINE_UNIFORM` |
| `GL_TOP_LEVEL_ARRAY_SIZE` | `GL_BUFFER_VARIABLE` |
| `GL_TOP_LEVEL_ARRAY_STRIDE` | `GL_BUFFER_VARIABLE` |
| `GL_LOCATION` | `GL_UNIFORM`, `GL_PROGRAM_INPUT`, `GL_PROGRAM_OUTPUT`, `GL_VERTEX_SUBROUTINE_UNIFORM`, `GL_TESS_CONTROL_SUBROUTINE_UNIFORM`, `GL_TESS_EVALUATION_SUBROUTINE_UNIFORM`, `GL_GEOMETRY_SUBROUTINE_UNIFORM`, `GL_FRAGMENT_SUBROUTINE_UNIFORM`, `GL_COMPUTE_SUBROUTINE_UNIFORM` |
| `GL_LOCATION_INDEX` | `GL_PROGRAM_OUTPUT` |
| `GL_IS_PER_PATCH` | `GL_PROGRAM_INPUT`, `GL_PROGRAM_OUTPUT` |
| `GL_LOCATION_COMPONENT` | `GL_PROGRAM_INPUT`, `GL_PROGRAM_OUTPUT` |
| `GL_TRANSFORM_FEEDBACK_BUFFER_INDEX` | `GL_TRANSFORM_FEEDBACK_VARYING` |
| `GL_TRANSFORM_FEEDBACK_BUFFER_STRIDE` | `GL_TRANSFORM_FEEDBACK_BUFFER` |

For the property `GL_NAME_LENGTH`, a single integer identifying the length of the name string associated with an active variable, interface block, or subroutine is written to `params`. The name length includes a terminating null character.

For the property `GL_TYPE`, a single integer identifying the type of an active variable is written to `params`. The integer returned is one of the values found in table 2.16.

For the property `GL_ARRAY_SIZE`, a single integer identifying the number of active array elements of an active variable is written to `params`. The array size returned is in units of the type associated with the property `GL_TYPE`. For active variables not corresponding to an array of basic types, the value zero is written to `params`.

For the property `GL_BLOCK_INDEX`, a single integer identifying the index of the active interface block containing an active variable is written to `params`. If the variable is not the member of an interface block, the value -1 is written to `params`.

For the property `GL_OFFSET`, a single integer identifying the offset of an active variable is written to `params`. For variables in the `GL_UNIFORM` and `GL_BUFFER_VARIABLE` interfaces that are backed by a buffer object, the value written is the offset of that variable relative to the base of the buffer range holding its value. For variables in the `GL_TRANSFORM_FEEDBACK_VARYING` interface, the value written is the offset in the transform feedback buffer storage assigned to each vertex captured in transform feedback mode where the value of the variable will be stored. Such offsets are specified via the xfb_offset layout qualifier or assigned according to the variables position in the list of strings passed to `glTransformFeedbackVaryings`. Offsets are expressed in basic machine units. For all variables not recorded in transform feedback mode, including the special names "gl_NextBuffer", "gl_SkipComponents1", "gl_SkipComponents2", "gl_SkipComponents3", and "gl_SkipComponents4", -1 is written to `params`.

For the property `GL_ARRAY_STRIDE`, a single integer identifying the stride between array elements in an active variable is written to `params`. For active variables declared as an array of basic types, the value written is the difference, in basic machine units, between the offsets of consecutive elements in an array. For active variables not declared as an array of basic types, zero is written to `params`. For active variables not backed by a buffer object, -1 is written to `params`, regardless of the variable type.

For the property `GL_MATRIX_STRIDE`, a single integer identifying the stride between columns of a column-major matrix or rows of a row-major matrix is written to `params`. For active variables declared a single matrix or array of matrices, the value written is the difference, in basic machine units, between the offsets of consecutive columns or rows in each matrix. For active variables not declared as a matrix or array of matrices, zero is written to `params`. For active variables not backed by a buffer object, -1 is written to `params`, regardless of the variable type.

For the property `GL_IS_ROW_MAJOR`, a single integer identifying whether an active variable is a row-major matrix is written to `params`. For active variables backed by a buffer object, declared as a single matrix or array of matrices, and stored in row-major order, one is written to `params`. For all other active variables, zero is written to `params`.

For the property `GL_ATOMIC_COUNTER_BUFFER_INDEX`, a single integer identifying the index of the active atomic counter buffer containing an active variable is written to `params`. If the variable is not an atomic counter uniform, the value -1 is written to `params`.

For the property `GL_BUFFER_BINDING`, to index of the buffer binding point associated with the active uniform block, shader storage block, atomic counter buffer or transform feedback buffer is written to `params`.

For the property `GL_BUFFER_DATA_SIZE`, then the implementation-dependent minimum total buffer object size, in basic machine units, required to hold all active variables associated with an active uniform block, shader storage block, or atomic counter buffer is written to `params`. If the final member of an active shader storage block is array with no declared size, the minimum buffer size is computed assuming the array was declared as an array with one element.

For the property `GL_NUM_ACTIVE_VARIABLES`, the number of active variables associated with an active uniform block, shader storage block, atomic counter buffer or transform feedback buffer is written to `params`.

For the property `GL_ACTIVE_VARIABLES`, an array of active variable indices associated with an active uniform block, shader storage block, atomic counter buffer or transform feedback buffer is written to `params`. The number of values written to `params` for an active resource is given by the value of the property `GL_NUM_ACTIVE_VARIABLES` for the resource.

For the properties `GL_REFERENCED_BY_VERTEX_SHADER`, `GL_REFERENCED_BY_TESS_CONTROL_SHADER`, `GL_REFERENCED_BY_TESS_EVALUATION_SHADER`, `GL_REFERENCED_BY_GEOMETRY_SHADER`, `GL_REFERENCED_BY_FRAGMENT_SHADER`, and `GL_REFERENCED_BY_COMPUTE_SHADER`, a single integer is written to `params`, identifying whether the active resource is referenced by the vertex, tessellation control, tessellation evaluation, geometry, or fragment shaders, respectively, in the program object. The value one is written to `params` if an active variable is referenced by the corresponding shader, or if an active uniform block, shader storage block, or atomic counter buffer contains at least one variable referenced by the corresponding shader. Otherwise, the value zero is written to `params`.

For the property `GL_TOP_LEVEL_ARRAY_SIZE`, a single integer identifying the number of active array elements of the top-level shader storage block member containing to the active variable is written to `params`. If the top-level block member is not declared as an array, the value one is written to `params`. If the top-level block member is an array with no declared size, the value zero is written to `params`.

For the property `GL_TOP_LEVEL_ARRAY_STRIDE`, a single integer identifying the stride between array elements of the top-level shader storage block member containing the active variable is written to `params`. For top-level block members declared as arrays, the value written is the difference, in basic machine units, between the offsets of the active variable for consecutive elements in the top-level array. For top-level block members not declared as an array, zero is written to `params`.

For the property `GL_LOCATION`, a single integer identifying the assigned location for an active uniform, input, output, or subroutine uniform variable is written to `params`. For input, output, or uniform variables with locations specified by a layout qualifier, the specified location is used. For vertex shader input or fragment shader output variables without a layout qualifier, the location assigned when a program is linked is written to `params`. For all other input and output variables, the value -1 is written to `params`. For uniforms in uniform blocks, the value -1 is written to `params`.

For the property `GL_LOCATION_INDEX`, a single integer identifying the fragment color index of an active fragment shader output variable is written to `params`. If the active variable is an output for a non-fragment shader, the value -1 will be written to `params`.

For the property `GL_IS_PER_PATCH`, a single integer identifying whether the input or output is a per-patch attribute. If the active variable is a per-patch attribute (declared with the patch qualifier), the value one is written to `params`; otherwise, the value zero is written to `params`.

For the property `GL_LOCATION_COMPONENT`, a single integer indicating the first component of the location assigned to an active input or output variable is written to `params`. For input and output variables with a component specified by a layout qualifier, the specified component is written. For all other input and output variables, the value zero is written.

For the property `GL_TRANSFORM_FEEDBACK_BUFFER_INDEX`, a single integer identifying the index of the active transform feedback buffer associated with an active variable is written to `params`. For variables corresponding to the special names "gl_NextBuffer", "gl_SkipComponents1", "gl_SkipComponents2", "gl_SkipComponents3", and "gl_SkipComponents4", -1 is written to `params`.

For the property `GL_TRANSFORM_FEEDBACK_BUFFER_STRIDE`, a single integer identifying the stride, in basic machine units, between consecutive vertices written to the transform feedback buffer is written to `params`.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `program` is not the name of an existing program object.

`GL_INVALID_VALUE` is generated if `propCount` is zero.

`GL_INVALID_ENUM` is generated if `programInterface` is not one of the accepted interface types.

`GL_INVLALID_ENUM` is generated if any value in `props` is not one of the accepted tokens for the interface `programInterface`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetProgramResourceiv` | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGetProgramResourceName`](../gl-api/glGetProgramResourceName.md), [`glGetProgramResourceIndex`](../gl-api/glGetProgramResourceIndex.md), [`glGetProgramResourceLocation`](../gl-api/glGetProgramResourceLocation.md), [`glGetProgramResourceLocationIndex`](../gl-api/glGetProgramResourceLocationIndex.md).

---

*Copyright 2013-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
