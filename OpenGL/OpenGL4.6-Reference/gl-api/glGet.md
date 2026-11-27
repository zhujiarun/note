# glGet

> **用途 / Purpose**
>
> **中文**：
> 返回所选参数的值或一组值
>
> **EN**：
> return the value or values of a selected parameter

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGet.xml`)

## 声明 / C Specification

```c
void glGetBooleanv(GLenum pname, GLboolean * data);
```

```c
void glGetDoublev(GLenum pname, GLdouble * data);
```

```c
void glGetFloatv(GLenum pname, GLfloat * data);
```

```c
void glGetIntegerv(GLenum pname, GLint * data);
```

```c
void glGetInteger64v(GLenum pname, GLint64 * data);
```

```c
void glGetBooleani_v(GLenum target, GLuint index, GLboolean * data);
```

```c
void glGetIntegeri_v(GLenum target, GLuint index, GLint * data);
```

```c
void glGetFloati_v(GLenum target, GLuint index, GLfloat * data);
```

```c
void glGetDoublei_v(GLenum target, GLuint index, GLdouble * data);
```

```c
void glGetInteger64i_v(GLenum target, GLuint index, GLint64 * data);
```

## 参数 / Parameters

### glGetBooleanv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `pname` | `GLenum` | Specifies the parameter value to be returned for non-indexed versions of `glGet`. The symbolic constants in the list below are accepted. |
| `data` | `GLboolean *` | Returns the value or values of the specified parameter. |

### glGetDoublev

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `pname` | `GLenum` | Specifies the parameter value to be returned for non-indexed versions of `glGet`. The symbolic constants in the list below are accepted. |
| `data` | `GLdouble *` | Returns the value or values of the specified parameter. |

### glGetFloatv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `pname` | `GLenum` | Specifies the parameter value to be returned for non-indexed versions of `glGet`. The symbolic constants in the list below are accepted. |
| `data` | `GLfloat *` | Returns the value or values of the specified parameter. |

### glGetIntegerv

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `pname` | `GLenum` | Specifies the parameter value to be returned for non-indexed versions of `glGet`. The symbolic constants in the list below are accepted. |
| `data` | `GLint *` | Returns the value or values of the specified parameter. |

### glGetInteger64v

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `pname` | `GLenum` | Specifies the parameter value to be returned for non-indexed versions of `glGet`. The symbolic constants in the list below are accepted. |
| `data` | `GLint64 *` | Returns the value or values of the specified parameter. |

### glGetBooleani_v

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the parameter value to be returned for indexed versions of `glGet`. The symbolic constants in the list below are accepted. |
| `index` | `GLuint` | Specifies the index of the particular element being queried. |
| `data` | `GLboolean *` | Returns the value or values of the specified parameter. |

### glGetIntegeri_v

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the parameter value to be returned for indexed versions of `glGet`. The symbolic constants in the list below are accepted. |
| `index` | `GLuint` | Specifies the index of the particular element being queried. |
| `data` | `GLint *` | Returns the value or values of the specified parameter. |

### glGetFloati_v

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the parameter value to be returned for indexed versions of `glGet`. The symbolic constants in the list below are accepted. |
| `index` | `GLuint` | Specifies the index of the particular element being queried. |
| `data` | `GLfloat *` | Returns the value or values of the specified parameter. |

### glGetDoublei_v

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the parameter value to be returned for indexed versions of `glGet`. The symbolic constants in the list below are accepted. |
| `index` | `GLuint` | Specifies the index of the particular element being queried. |
| `data` | `GLdouble *` | Returns the value or values of the specified parameter. |

### glGetInteger64i_v

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the parameter value to be returned for indexed versions of `glGet`. The symbolic constants in the list below are accepted. |
| `index` | `GLuint` | Specifies the index of the particular element being queried. |
| `data` | `GLint64 *` | Returns the value or values of the specified parameter. |

## 说明 / Description

这些命令返回 GL 中简单状态变量的值。`pname` 是指示要返回的状态变量的符号常量，`data` 是指向相应类型数组的指针，返回的数据将写入该数组。

如果 `data` 的类型与所请求的状态变量值的类型不同，则会执行类型转换。如果调用 `glGetBooleanv`，则浮点（或整数）值当且仅当为 0.0（或 0）时转换为 `GL_FALSE`，否则转换为 `GL_TRUE`。如果调用 `glGetIntegerv`，则布尔值以 `GL_TRUE` 或 `GL_FALSE` 返回，大多数浮点值被舍入到最接近的整数值。然而，浮点颜色和法向量是以线性映射返回的，该映射把 1.0 映射到最负的可表示整数值所对应的最大正值，并把 -1.0 映射到最负的可表示整数值。如果调用 `glGetFloatv` 或 `glGetDoublev`，则布尔值以 `GL_TRUE` 或 `GL_FALSE` 返回，整数值转换为浮点值。

`pname` 接受以下符号常量：

**GL_ACTIVE_TEXTURE** — `data` 返回一个值，指示活动的多重纹理单元。初始值为 `GL_TEXTURE0`。参见 `glActiveTexture`。

**GL_ALIASED_LINE_WIDTH_RANGE** — `data` 返回一对值，指示别名化（aliased）线所支持的宽度范围。参见 `glLineWidth`。

**GL_ARRAY_BUFFER_BINDING** — `data` 返回一个值，即当前绑定到目标 `GL_ARRAY_BUFFER` 的缓冲区对象的名称。若没有缓冲区对象绑定到该目标，则返回 0。初始值为 0。参见 `glBindBuffer`。

**GL_BLEND** — `data` 返回一个布尔值，指示是否启用混合。初始值为 `GL_FALSE`。参见 `glBlendFunc`。

**GL_BLEND_COLOR** — `data` 返回四个值，即作为混合颜色分量的红、绿、蓝和 alpha 值。参见 `glBlendColor`。

**GL_BLEND_DST_ALPHA** — `data` 返回一个值，即标识 alpha 目标混合函数的符号常量。初始值为 `GL_ZERO`。参见 `glBlendFunc` 和 `glBlendFuncSeparate`。

**GL_BLEND_DST_RGB** — `data` 返回一个值，即标识 RGB 目标混合函数的符号常量。初始值为 `GL_ZERO`。参见 `glBlendFunc` 和 `glBlendFuncSeparate`。

**GL_BLEND_EQUATION_RGB** — `data` 返回一个值，即一个符号常量，指示 RGB 混合方程是 `GL_FUNC_ADD`、`GL_FUNC_SUBTRACT`、`GL_FUNC_REVERSE_SUBTRACT`、`GL_MIN` 还是 `GL_MAX`。参见 `glBlendEquationSeparate`。

**GL_BLEND_EQUATION_ALPHA** — `data` 返回一个值，即一个符号常量，指示 Alpha 混合方程是 `GL_FUNC_ADD`、`GL_FUNC_SUBTRACT`、`GL_FUNC_REVERSE_SUBTRACT`、`GL_MIN` 还是 `GL_MAX`。参见 `glBlendEquationSeparate`。

**GL_BLEND_SRC_ALPHA** — `data` 返回一个值，即标识 alpha 源混合函数的符号常量。初始值为 `GL_ONE`。参见 `glBlendFunc` 和 `glBlendFuncSeparate`。

**GL_BLEND_SRC_RGB** — `data` 返回一个值，即标识 RGB 源混合函数的符号常量。初始值为 `GL_ONE`。参见 `glBlendFunc` 和 `glBlendFuncSeparate`。

**GL_COLOR_CLEAR_VALUE** — `data` 返回四个值：用于清除颜色缓冲区的红、绿、蓝和 alpha 值。如果请求整数值，则这些值从内部的浮点表示线性映射，使得 1.0 返回最负的可表示整数值所对应的最大正值，-1.0 返回最负的可表示整数值。初始值为 (0, 0, 0, 0)。参见 `glClearColor`。

**GL_COLOR_LOGIC_OP** — `data` 返回一个布尔值，指示是否使用逻辑运算把片元的 RGBA 颜色值合并到帧缓冲区中。初始值为 `GL_FALSE`。参见 `glLogicOp`。

**GL_COLOR_WRITEMASK** — `data` 返回四个布尔值：颜色缓冲区的红、绿、蓝和 alpha 写入使能。初始值为 (`GL_TRUE`, `GL_TRUE`, `GL_TRUE`, `GL_TRUE`)。参见 `glColorMask`。

**GL_COMPRESSED_TEXTURE_FORMATS** — `data` 返回一个长度为 `GL_NUM_COMPRESSED_TEXTURE_FORMATS` 的符号常量列表，指示哪些压缩纹理格式可用。参见 `glCompressedTexImage2D`。

**GL_MAX_COMPUTE_SHADER_STORAGE_BLOCKS** — `data` 返回一个值，即计算着色器可访问的活动着色器存储块的最大数量。

**GL_MAX_COMBINED_SHADER_STORAGE_BLOCKS** — `data` 返回一个值，即所有活动着色器可访问的活动着色器存储块的最大总数。

**GL_MAX_COMPUTE_UNIFORM_BLOCKS** — `data` 返回一个值，即每个计算着色器的 uniform 块的最大数量。该值必须至少为 14。参见 `glUniformBlockBinding`。

**GL_MAX_COMPUTE_TEXTURE_IMAGE_UNITS** — `data` 返回一个值，即可用于从计算着色器访问纹理映射的最大受支持纹理图像单元数。该值必须至少为 16。参见 `glActiveTexture`。

**GL_MAX_COMPUTE_UNIFORM_COMPONENTS** — `data` 返回一个值，即计算着色器的 uniform 变量存储中可容纳的各个浮点、整数或布尔值的最大数量。该值必须至少为 1024。参见 `glUniform`。

**GL_MAX_COMPUTE_ATOMIC_COUNTERS** — `data` 返回一个值，即计算着色器可用的原子计数器最大数量。

**GL_MAX_COMPUTE_ATOMIC_COUNTER_BUFFERS** — `data` 返回一个值，即计算着色器可访问的原子计数器缓冲区的最大数量。

**GL_MAX_COMBINED_COMPUTE_UNIFORM_COMPONENTS** — `data` 返回一个值，即所有 uniform 块（包括默认 uniform 块）中计算着色器 uniform 变量的字数。该值必须至少为 1。参见 `glUniform`。

**GL_MAX_COMPUTE_WORK_GROUP_INVOCATIONS** — `data` 返回一个值，即单个局部工作组（即三个维度之积）中可分派给计算着色器的调用数。

**GL_MAX_COMPUTE_WORK_GROUP_COUNT** — 被 `glGet` 的索引版本接受。`data` 为可分派给计算着色器的工作组最大数量。索引 0、1 和 2 分别对应 X、Y 和 Z 维度。

**GL_MAX_COMPUTE_WORK_GROUP_SIZE** — 被 `glGet` 的索引版本接受。`data` 为编译计算着色器期间可使用的工作组的最大大小。索引 0、1 和 2 分别对应 X、Y 和 Z 维度。

**GL_DISPATCH_INDIRECT_BUFFER_BINDING** — `data` 返回一个值，即当前绑定到目标 `GL_DISPATCH_INDIRECT_BUFFER` 的缓冲区对象的名称。若没有缓冲区对象绑定到该目标，则返回 0。初始值为 0。参见 `glBindBuffer`。

**GL_MAX_DEBUG_GROUP_STACK_DEPTH** — `data` 返回一个值，即调试消息组栈的最大深度。

**GL_DEBUG_GROUP_STACK_DEPTH** — `data` 返回一个值，即调试消息组栈的当前深度。

**GL_CONTEXT_FLAGS** — `data` 返回一个值，即创建该上下文时所用的标志（例如调试功能）。

**GL_CULL_FACE** — `data` 返回一个布尔值，指示是否启用多边形剔除。初始值为 `GL_FALSE`。参见 `glCullFace`。

**GL_CULL_FACE_MODE** — `data` 返回一个值，指示多边形剔除的模式。初始值为 `GL_BACK`。参见 `glCullFace`。

**GL_CURRENT_PROGRAM** — `data` 返回一个值，即当前活动的程序对象的名称，若没有活动的程序对象则为 0。参见 `glUseProgram`。

**GL_DEPTH_CLEAR_VALUE** — `data` 返回一个值，即用于清除深度缓冲区的值。如果请求整数值，则该值从内部的浮点表示线性映射，使得 1.0 返回最负的可表示整数值所对应的最大正值，-1.0 返回最负的可表示整数值。初始值为 1。参见 `glClearDepth`。

**GL_DEPTH_FUNC** — `data` 返回一个值，即指示深度比较函数的符号常量。初始值为 `GL_LESS`。参见 `glDepthFunc`。

**GL_DEPTH_RANGE** — `data` 返回两个值：深度缓冲区的近和远映射限值。如果请求整数值，则这些值从内部的浮点表示线性映射，使得 1.0 返回最负的可表示整数值所对应的最大正值，-1.0 返回最负的可表示整数值。初始值为 (0, 1)。参见 `glDepthRange`。

**GL_DEPTH_TEST** — `data` 返回一个布尔值，指示是否启用对片元的深度测试。初始值为 `GL_FALSE`。参见 `glDepthFunc` 和 `glDepthRange`。

**GL_DEPTH_WRITEMASK** — `data` 返回一个布尔值，指示深度缓冲区是否启用写入。初始值为 `GL_TRUE`。参见 `glDepthMask`。

**GL_DITHER** — `data` 返回一个布尔值，指示是否启用对片元颜色和索引的抖动。初始值为 `GL_TRUE`。

**GL_DOUBLEBUFFER** — `data` 返回一个布尔值，指示是否支持双缓冲。

**GL_DRAW_BUFFER** — `data` 返回一个值，即一个符号常量，指示当前绘制到哪些缓冲区。参见 `glDrawBuffer`。如果存在后缓冲区，初始值为 `GL_BACK`，否则为 `GL_FRONT`。

**GL_DRAW_BUFFERi** — `data` 返回一个值，即一个符号常量，指示由对应输出颜色绘制到哪些缓冲区。参见 `glDrawBuffers`。如果存在后缓冲区，`GL_DRAW_BUFFER0` 的初始值为 `GL_BACK`，否则为 `GL_FRONT`。所有其他输出颜色的绘制缓冲区初始值为 `GL_NONE`。

**GL_DRAW_FRAMEBUFFER_BINDING** — `data` 返回一个值，即当前绑定到 `GL_DRAW_FRAMEBUFFER` 目标的帧缓冲对象的名称。如果绑定的是默认帧缓冲区，则该值为零。初始值为零。参见 `glBindFramebuffer`。

**GL_READ_FRAMEBUFFER_BINDING** — `data` 返回一个值，即当前绑定到 `GL_READ_FRAMEBUFFER` 目标的帧缓冲对象的名称。如果绑定的是默认帧缓冲区，则该值为零。初始值为零。参见 `glBindFramebuffer`。

**GL_ELEMENT_ARRAY_BUFFER_BINDING** — `data` 返回一个值，即当前绑定到目标 `GL_ELEMENT_ARRAY_BUFFER` 的缓冲区对象的名称。若没有缓冲区对象绑定到该目标，则返回 0。初始值为 0。参见 `glBindBuffer`。

**GL_FRAGMENT_SHADER_DERIVATIVE_HINT** — `data` 返回一个值，即一个符号常量，指示片元着色器的导数精度提示模式。初始值为 `GL_DONT_CARE`。参见 `glHint`。

**GL_IMPLEMENTATION_COLOR_READ_FORMAT** — `data` 返回单个 GLenum 值，指示该实现首选的像素数据格式。参见 `glReadPixels`。

**GL_IMPLEMENTATION_COLOR_READ_TYPE** — `data` 返回单个 GLenum 值，指示该实现首选的像素数据类型。参见 `glReadPixels`。

**GL_LINE_SMOOTH** — `data` 返回一个布尔值，指示是否启用线的抗锯齿。初始值为 `GL_FALSE`。参见 `glLineWidth`。

**GL_LINE_SMOOTH_HINT** — `data` 返回一个值，即一个符号常量，指示线抗锯齿提示的模式。初始值为 `GL_DONT_CARE`。参见 `glHint`。

**GL_LINE_WIDTH** — `data` 返回一个值，即用 `glLineWidth` 指定的线宽。初始值为 1。

**GL_LAYER_PROVOKING_VERTEX** — `data` 返回一个值，即实现相关的、用于选择渲染层的特定图元顶点。如果返回的值等同于 `GL_PROVOKING_VERTEX`，则顶点选择遵循 `glProvokingVertex` 指定的约定。如果返回的值等同于 `GL_FIRST_VERTEX_CONVENTION`，则始终从图元中的第一个顶点进行选择。如果返回的值等同于 `GL_LAST_VERTEX_CONVENTION`，则始终从图元中的最后一个顶点进行选择。如果返回的值等同于 `GL_UNDEFINED_VERTEX`，则不保证从图元中的任何特定顶点进行选择。

**GL_LOGIC_OP_MODE** — `data` 返回一个值，即一个符号常量，指示所选的逻辑运算模式。初始值为 `GL_COPY`。参见 `glLogicOp`。

**GL_MAJOR_VERSION** — `data` 返回一个值，即当前上下文所支持的 OpenGL API 主版本号。

**GL_MAX_3D_TEXTURE_SIZE** — `data` 返回一个值，即 GL 能处理的最大 3D 纹理的粗略估计。该值必须至少为 64。使用 `GL_PROXY_TEXTURE_3D` 判断纹理是否过大。参见 `glTexImage3D`。

**GL_MAX_ARRAY_TEXTURE_LAYERS** — `data` 返回一个值。该值指示数组纹理中允许的最大层数，并且必须至少为 256。参见 `glTexImage2D`。

**GL_MAX_CLIP_DISTANCES** — `data` 返回一个值，即应用程序定义的最大裁剪距离数。该值必须至少为 8。

**GL_MAX_COLOR_TEXTURE_SAMPLES** — `data` 返回一个值，即颜色多重采样纹理中的最大采样数。

**GL_MAX_COMBINED_ATOMIC_COUNTERS** — `data` 返回一个值，即所有活动着色器可用的原子计数器最大数量。

**GL_MAX_COMBINED_FRAGMENT_UNIFORM_COMPONENTS** — `data` 返回一个值，即所有 uniform 块（包括默认 uniform 块）中片元着色器 uniform 变量的字数。该值必须至少为 1。参见 `glUniform`。

**GL_MAX_COMBINED_GEOMETRY_UNIFORM_COMPONENTS** — `data` 返回一个值，即所有 uniform 块（包括默认 uniform 块）中几何着色器 uniform 变量的字数。该值必须至少为 1。参见 `glUniform`。

**GL_MAX_COMBINED_TEXTURE_IMAGE_UNITS** — `data` 返回一个值，即可用于从顶点着色器和片元处理阶段合计访问纹理映射的最大受支持纹理图像单元数。如果顶点着色器和片元处理阶段访问同一个纹理图像单元，则针对此限制计为使用两个纹理图像单元。该值必须至少为 48。参见 `glActiveTexture`。

**GL_MAX_COMBINED_UNIFORM_BLOCKS** — `data` 返回一个值，即每个程序对象的 uniform 块最大数量。该值必须至少为 70。参见 `glUniformBlockBinding`。

**GL_MAX_COMBINED_VERTEX_UNIFORM_COMPONENTS** — `data` 返回一个值，即所有 uniform 块（包括默认 uniform 块）中顶点着色器 uniform 变量的字数。该值必须至少为 1。参见 `glUniform`。

**GL_MAX_CUBE_MAP_TEXTURE_SIZE** — `data` 返回一个值。该值给出 GL 能处理的最大立方体贴图纹理的粗略估计。该值必须至少为 1024。使用 `GL_PROXY_TEXTURE_CUBE_MAP` 判断纹理是否过大。参见 `glTexImage2D`。

**GL_MAX_DEPTH_TEXTURE_SAMPLES** — `data` 返回一个值，即多重采样深度纹理或深度/模板纹理中的最大采样数。

**GL_MAX_DRAW_BUFFERS** — `data` 返回一个值，即片元着色器中可同时写入的最大输出数。该值必须至少为 8。参见 `glDrawBuffers`。

**GL_MAX_DUAL_SOURCE_DRAW_BUFFERS** — `data` 返回一个值，即使用双源混合时活动绘制缓冲区的最大数量。该值必须至少为 1。参见 `glBlendFunc` 和 `glBlendFuncSeparate`。

**GL_MAX_ELEMENTS_INDICES** — `data` 返回一个值，即顶点数组索引的推荐最大数量。参见 `glDrawRangeElements`。

**GL_MAX_ELEMENTS_VERTICES** — `data` 返回一个值，即顶点数组顶点的推荐最大数量。参见 `glDrawRangeElements`。

**GL_MAX_FRAGMENT_ATOMIC_COUNTERS** — `data` 返回一个值，即片元着色器可用的原子计数器最大数量。

**GL_MAX_FRAGMENT_SHADER_STORAGE_BLOCKS** — `data` 返回一个值，即片元着色器可访问的活动着色器存储块的最大数量。

**GL_MAX_FRAGMENT_INPUT_COMPONENTS** — `data` 返回一个值，即片元着色器所读取输入的最大分量数，必须至少为 128。

**GL_MAX_FRAGMENT_UNIFORM_COMPONENTS** — `data` 返回一个值，即片元着色器的 uniform 变量存储中可容纳的各个浮点、整数或布尔值的最大数量。该值必须至少为 1024。参见 `glUniform`。

**GL_MAX_FRAGMENT_UNIFORM_VECTORS** — `data` 返回一个值，即片元着色器的 uniform 变量存储中可容纳的各个 4 分量浮点、整数或布尔 4-向量值的最大数量。该值等于 `GL_MAX_FRAGMENT_UNIFORM_COMPONENTS` 的值除以 4，且必须至少为 256。参见 `glUniform`。

**GL_MAX_FRAGMENT_UNIFORM_BLOCKS** — `data` 返回一个值，即每个片元着色器的 uniform 块最大数量。该值必须至少为 12。参见 `glUniformBlockBinding`。

**GL_MAX_FRAMEBUFFER_WIDTH** — `data` 返回一个值，即无附件帧缓冲区的最大宽度，必须至少为 16384。参见 `glFramebufferParameter`。

**GL_MAX_FRAMEBUFFER_HEIGHT** — `data` 返回一个值，即无附件帧缓冲区的最大高度，必须至少为 16384。参见 `glFramebufferParameter`。

**GL_MAX_FRAMEBUFFER_LAYERS** — `data` 返回一个值，即无附件帧缓冲区的最大层数，必须至少为 2048。参见 `glFramebufferParameter`。

**GL_MAX_FRAMEBUFFER_SAMPLES** — `data` 返回一个值，即无附件帧缓冲区的最大采样数，必须至少为 4。参见 `glFramebufferParameter`。

**GL_MAX_GEOMETRY_ATOMIC_COUNTERS** — `data` 返回一个值，即几何着色器可用的原子计数器最大数量。

**GL_MAX_GEOMETRY_SHADER_STORAGE_BLOCKS** — `data` 返回一个值，即几何着色器可访问的活动着色器存储块的最大数量。

**GL_MAX_GEOMETRY_INPUT_COMPONENTS** — `data` 返回一个值，即几何着色器所读取输入的最大分量数，必须至少为 64。

**GL_MAX_GEOMETRY_OUTPUT_COMPONENTS** — `data` 返回一个值，即几何着色器所写出输出的最大分量数，必须至少为 128。

**GL_MAX_GEOMETRY_TEXTURE_IMAGE_UNITS** — `data` 返回一个值，即可用于从几何着色器访问纹理映射的最大受支持纹理图像单元数。该值必须至少为 16。参见 `glActiveTexture`。

**GL_MAX_GEOMETRY_UNIFORM_BLOCKS** — `data` 返回一个值，即每个几何着色器的 uniform 块最大数量。该值必须至少为 12。参见 `glUniformBlockBinding`。

**GL_MAX_GEOMETRY_UNIFORM_COMPONENTS** — `data` 返回一个值，即几何着色器的 uniform 变量存储中可容纳的各个浮点、整数或布尔值的最大数量。该值必须至少为 1024。参见 `glUniform`。

**GL_MAX_INTEGER_SAMPLES** — `data` 返回一个值，即整数格式多重采样缓冲区所支持的最大采样数。

**GL_MIN_MAP_BUFFER_ALIGNMENT** — `data` 返回一个值，即 `glMapBuffer` 和 `glMapBufferRange` 所返回指针的基本机器单位最小对齐量。该值必须是 2 的幂，并且必须至少为 64。

**GL_MAX_LABEL_LENGTH** — `data` 返回一个值，即可分配给对象的标签的最大长度。参见 `glObjectLabel` 和 `glObjectPtrLabel`。

**GL_MAX_PROGRAM_TEXEL_OFFSET** — `data` 返回一个值，即纹理查找中允许的最大纹素偏移，必须至少为 7。

**GL_MIN_PROGRAM_TEXEL_OFFSET** — `data` 返回一个值，即纹理查找中允许的最小纹素偏移，必须至多为 -8。

**GL_MAX_RECTANGLE_TEXTURE_SIZE** — `data` 返回一个值。该值给出 GL 能处理的最大矩形纹理的粗略估计。该值必须至少为 1024。使用 `GL_PROXY_TEXTURE_RECTANGLE` 判断纹理是否过大。参见 `glTexImage2D`。

**GL_MAX_RENDERBUFFER_SIZE** — `data` 返回一个值。该值指示渲染缓冲区的最大受支持尺寸。参见 `glFramebufferRenderbuffer`。

**GL_MAX_SAMPLE_MASK_WORDS** — `data` 返回一个值，即采样掩码字的最大数量。

**GL_MAX_SERVER_WAIT_TIMEOUT** — `data` 返回一个值，即 `glWaitSync` 的最大超时间隔。

**GL_MAX_SHADER_STORAGE_BUFFER_BINDINGS** — `data` 返回一个值，即上下文上着色器存储缓冲区的最大绑定点数，必须至少为 8。

**GL_MAX_TESS_CONTROL_ATOMIC_COUNTERS** — `data` 返回一个值，即细分控制着色器可用的原子计数器最大数量。

**GL_MAX_TESS_EVALUATION_ATOMIC_COUNTERS** — `data` 返回一个值，即细分求值着色器可用的原子计数器最大数量。

**GL_MAX_TESS_CONTROL_SHADER_STORAGE_BLOCKS** — `data` 返回一个值，即细分控制着色器可访问的活动着色器存储块的最大数量。

**GL_MAX_TESS_EVALUATION_SHADER_STORAGE_BLOCKS** — `data` 返回一个值，即细分求值着色器可访问的活动着色器存储块的最大数量。

**GL_MAX_TEXTURE_BUFFER_SIZE** — `data` 返回一个值。该值给出纹理缓冲区对象的纹素数组中允许的最大纹素数。该值必须至少为 65536。

**GL_MAX_TEXTURE_IMAGE_UNITS** — `data` 返回一个值，即可用于从片元着色器访问纹理映射的最大受支持纹理图像单元数。该值必须至少为 16。参见 `glActiveTexture`。

**GL_MAX_TEXTURE_LOD_BIAS** — `data` 返回一个值，即纹理细节层次偏差的最大绝对值。该值必须至少为 2.0。

**GL_MAX_TEXTURE_SIZE** — `data` 返回一个值。该值给出 GL 能处理的最大纹理的粗略估计。该值必须至少为 1024。使用诸如 `GL_PROXY_TEXTURE_1D` 或 `GL_PROXY_TEXTURE_2D` 之类的代理纹理目标来判断纹理是否过大。参见 `glTexImage1D` 和 `glTexImage2D`。

**GL_MAX_UNIFORM_BUFFER_BINDINGS** — `data` 返回一个值，即上下文上 uniform 缓冲区的最大绑定点数，必须至少为 36。

**GL_MAX_UNIFORM_BLOCK_SIZE** — `data` 返回一个值，即 uniform 块的基本机器单位最大尺寸，必须至少为 16384。

**GL_MAX_UNIFORM_LOCATIONS** — `data` 返回一个值，即可显式分配的 uniform 位置的最大数量，必须至少为 1024。

**GL_MAX_VARYING_COMPONENTS** — `data` 返回一个值，即可变变量的分量数，必须至少为 60。

**GL_MAX_VARYING_VECTORS** — `data` 返回一个值，即可变变量的 4-向量数，该值等于 `GL_MAX_VARYING_COMPONENTS` 的值，且必须至少为 15。

**GL_MAX_VARYING_FLOATS** — `data` 返回一个值，即可用于处理顶点和片元着色器所用可变变量的插值器最大数量。该值表示可被插值的各个浮点值的数量；声明为向量、矩阵和数组的可变变量都会占用多个插值器。该值必须至少为 32。

**GL_MAX_VERTEX_ATOMIC_COUNTERS** — `data` 返回一个值，即顶点着色器可用的原子计数器最大数量。

**GL_MAX_VERTEX_ATTRIBS** — `data` 返回一个值，即可被顶点着色器访问的 4 分量通用顶点属性的最大数量。该值必须至少为 16。参见 `glVertexAttrib`。

**GL_MAX_VERTEX_SHADER_STORAGE_BLOCKS** — `data` 返回一个值，即顶点着色器可访问的活动着色器存储块的最大数量。

**GL_MAX_VERTEX_TEXTURE_IMAGE_UNITS** — `data` 返回一个值，即可用于从顶点着色器访问纹理映射的最大受支持纹理图像单元数。该值可以至少为 16。参见 `glActiveTexture`。

**GL_MAX_VERTEX_UNIFORM_COMPONENTS** — `data` 返回一个值，即顶点着色器的 uniform 变量存储中可容纳的各个浮点、整数或布尔值的最大数量。该值必须至少为 1024。参见 `glUniform`。

**GL_MAX_VERTEX_UNIFORM_VECTORS** — `data` 返回一个值，即顶点着色器的 uniform 变量存储中可容纳的 4-向量最大数量。`GL_MAX_VERTEX_UNIFORM_VECTORS` 的值等于 `GL_MAX_VERTEX_UNIFORM_COMPONENTS` 的值，且必须至少为 256。

**GL_MAX_VERTEX_OUTPUT_COMPONENTS** — `data` 返回一个值，即顶点着色器所写出输出的最大分量数，必须至少为 64。

**GL_MAX_VERTEX_UNIFORM_BLOCKS** — `data` 返回一个值，即每个顶点着色器的 uniform 块最大数量。该值必须至少为 12。参见 `glUniformBlockBinding`。

**GL_MAX_VIEWPORT_DIMS** — `data` 返回两个值：视口所支持的最大宽度和高度。这些值必须至少与正在渲染到的显示器的可见尺寸一样大。参见 `glViewport`。

**GL_MAX_VIEWPORTS** — `data` 返回一个值，即所支持的同时存在的视口的最大数量。该值必须至少为 16。参见 `glViewportIndexed`。

**GL_MINOR_VERSION** — `data` 返回一个值，即当前上下文所支持的 OpenGL API 次版本号。

**GL_NUM_COMPRESSED_TEXTURE_FORMATS** — `data` 返回一个整数值，指示可用的压缩纹理格式数量。最小值为 4。参见 `glCompressedTexImage2D`。

**GL_NUM_EXTENSIONS** — `data` 返回一个值，即 GL 实现为当前上下文所支持的扩展数量。参见 `glGetString`。

**GL_NUM_PROGRAM_BINARY_FORMATS** — `data` 返回一个值，即该实现所支持的程序二进制格式数量。

**GL_NUM_SHADER_BINARY_FORMATS** — `data` 返回一个值，即该实现所支持的二进制着色器格式数量。如果该值大于零，则该实现支持加载二进制着色器。如果该值为零，则该实现不支持加载二进制着色器。

**GL_PACK_ALIGNMENT** — `data` 返回一个值，即写入像素数据到内存时使用的字节对齐方式。初始值为 4。参见 `glPixelStore`。

**GL_PACK_IMAGE_HEIGHT** — `data` 返回一个值，即写入像素数据到内存时使用的图像高度。初始值为 0。参见 `glPixelStore`。

**GL_PACK_LSB_FIRST** — `data` 返回一个布尔值，指示写入内存的单比特像素是否先写入每个无符号字节的最低有效位。初始值为 `GL_FALSE`。参见 `glPixelStore`。

**GL_PACK_ROW_LENGTH** — `data` 返回一个值，即写入像素数据到内存时使用的行长度。初始值为 0。参见 `glPixelStore`。

**GL_PACK_SKIP_IMAGES** — `data` 返回一个值，即在第一个像素写入内存之前所跳过的像素图像数。初始值为 0。参见 `glPixelStore`。

**GL_PACK_SKIP_PIXELS** — `data` 返回一个值，即在第一个像素写入内存之前所跳过的像素位置数。初始值为 0。参见 `glPixelStore`。

**GL_PACK_SKIP_ROWS** — `data` 返回一个值，即在第一个像素写入内存之前所跳过的像素位置行数。初始值为 0。参见 `glPixelStore`。

**GL_PACK_SWAP_BYTES** — `data` 返回一个布尔值，指示双字节和四字节的像素索引与分量在写入内存之前其字节是否被交换。初始值为 `GL_FALSE`。参见 `glPixelStore`。

**GL_PIXEL_PACK_BUFFER_BINDING** — `data` 返回一个值，即当前绑定到目标 `GL_PIXEL_PACK_BUFFER` 的缓冲区对象的名称。若没有缓冲区对象绑定到该目标，则返回 0。初始值为 0。参见 `glBindBuffer`。

**GL_PIXEL_UNPACK_BUFFER_BINDING** — `data` 返回一个值，即当前绑定到目标 `GL_PIXEL_UNPACK_BUFFER` 的缓冲区对象的名称。若没有缓冲区对象绑定到该目标，则返回 0。初始值为 0。参见 `glBindBuffer`。

**GL_POINT_FADE_THRESHOLD_SIZE** — `data` 返回一个值，即用于确定点大小的点尺寸阈值。参见 `glPointParameter`。

**GL_PRIMITIVE_RESTART_INDEX** — `data` 返回一个值，即当前的图元重启索引。初始值为 0。参见 `glPrimitiveRestartIndex`。

**GL_PROGRAM_BINARY_FORMATS** — `data` 返回一个由 `GL_NUM_PROGRAM_BINARY_FORMATS` 个值组成的数组，指示该实现所支持的程序二进制格式。

**GL_PROGRAM_PIPELINE_BINDING** — `data` 返回一个值，即当前绑定的程序管线对象的名称，若没有绑定程序管线对象则为零。参见 `glBindProgramPipeline`。

**GL_PROGRAM_POINT_SIZE** — `data` 返回一个布尔值，指示是否启用顶点程序点大小模式。如果启用，则点大小取自着色器内建变量 gl_PointSize。如果禁用，则点大小按 `glPointSize` 的规定取自点状态。初始值为 `GL_FALSE`。

**GL_PROVOKING_VERTEX** — `data` 返回一个值，即当前选择的引发顶点约定。初始值为 `GL_LAST_VERTEX_CONVENTION`。参见 `glProvokingVertex`。

**GL_POINT_SIZE** — `data` 返回一个值，即由 `glPointSize` 指定的点大小。初始值为 1。

**GL_POINT_SIZE_GRANULARITY** — `data` 返回一个值，即抗锯齿点的相邻受支持尺寸之间的尺寸差。参见 `glPointSize`。

**GL_POINT_SIZE_RANGE** — `data` 返回两个值：抗锯齿点所支持的最小和最大尺寸。最小尺寸必须至多为 1，最大尺寸必须至少为 1。参见 `glPointSize`。

**GL_POLYGON_OFFSET_FACTOR** — `data` 返回一个值，即用于确定可变偏移量的缩放因子，该偏移量被加到多边形光栅化时生成的每个片元的深度值上。初始值为 0。参见 `glPolygonOffset` 和 `glPolygonOffsetClamp`。

**GL_POLYGON_OFFSET_UNITS** — `data` 返回一个值。该值乘以一个实现相关的值，然后加到多边形光栅化时生成的每个片元的深度值上。初始值为 0。参见 `glPolygonOffset` 和 `glPolygonOffsetClamp`。

**GL_POLYGON_OFFSET_CLAMP** — `data` 返回一个值。该值用于钳制加到多边形光栅化时生成的每个片元深度值上的偏移量。初始值为 0。参见 `glPolygonOffsetClamp`。

**GL_POLYGON_OFFSET_FILL** — `data` 返回一个布尔值，指示是否为填充模式下的多边形启用多边形偏移。初始值为 `GL_FALSE`。参见 `glPolygonOffset` 和 `glPolygonOffsetClamp`。

**GL_POLYGON_OFFSET_LINE** — `data` 返回一个布尔值，指示是否为线模式下的多边形启用多边形偏移。初始值为 `GL_FALSE`。参见 `glPolygonOffset` 和 `glPolygonOffsetClamp`。

**GL_POLYGON_OFFSET_POINT** — `data` 返回一个布尔值，指示是否为点模式下的多边形启用多边形偏移。初始值为 `GL_FALSE`。参见 `glPolygonOffset` 和 `glPolygonOffsetClamp`。

**GL_POLYGON_SMOOTH** — `data` 返回一个布尔值，指示是否启用多边形的抗锯齿。初始值为 `GL_FALSE`。参见 `glPolygonMode`。

**GL_POLYGON_SMOOTH_HINT** — `data` 返回一个值，即一个符号常量，指示多边形抗锯齿提示的模式。初始值为 `GL_DONT_CARE`。参见 `glHint`。

**GL_READ_BUFFER** — `data` 返回一个值，即一个符号常量，指示为读取而选定的颜色缓冲区。如果存在后缓冲区，初始值为 `GL_BACK`，否则为 `GL_FRONT`。参见 `glReadPixels`。

**GL_RENDERBUFFER_BINDING** — `data` 返回一个值，即当前绑定到目标 `GL_RENDERBUFFER` 的渲染缓冲区对象的名称。若没有渲染缓冲区对象绑定到该目标，则返回 0。初始值为 0。参见 `glBindRenderbuffer`。

**GL_SAMPLE_BUFFERS** — `data` 返回一个整数值，指示与帧缓冲区关联的采样缓冲区数量。参见 `glSampleCoverage`。

**GL_SAMPLE_COVERAGE_VALUE** — `data` 返回一个正浮点值，指示当前的采样覆盖率值。参见 `glSampleCoverage`。

**GL_SAMPLE_COVERAGE_INVERT** — `data` 返回一个布尔值，指示是否应当对临时覆盖率值取反。参见 `glSampleCoverage`。

**GL_SAMPLE_MASK_VALUE** — `params` 返回一个值，指示当前的采样掩码值。参见 `glSampleMaski`。

**GL_SAMPLER_BINDING** — `data` 返回一个值，即当前绑定到活动纹理单元的采样器对象的名称。初始值为 0。参见 `glBindSampler`。

**GL_SAMPLES** — `data` 返回一个整数值，指示覆盖掩码的大小。参见 `glSampleCoverage`。

**GL_SCISSOR_BOX** — `data` 返回四个值：裁剪矩形的 x 和 y 窗口坐标，随后是其宽度和高度。初始时 x 和 y 窗口坐标均为 0，宽度和高度设置为窗口的尺寸。参见 `glScissor`。

**GL_SCISSOR_TEST** — `data` 返回一个布尔值，指示是否启用裁剪测试。初始值为 `GL_FALSE`。参见 `glScissor`。

**GL_SHADER_COMPILER** — `data` 返回一个布尔值，指示该实现中是否存在在线着色器编译器。所有桌面 OpenGL 实现都必须支持在线着色器编译，因此 `GL_SHADER_COMPILER` 的值始终为 `GL_TRUE`。

**GL_SHADER_STORAGE_BUFFER_BINDING** — 与 `glGet` 的非索引变体（如 `glGetIntegerv`）一起使用时，`data` 返回一个值，即当前绑定到目标 `GL_SHADER_STORAGE_BUFFER` 的缓冲区对象的名称。若没有缓冲区对象绑定到该目标，则返回 0。与 `glGet` 的索引变体（如 `glGetIntegeri_v`）一起使用时，`data` 返回一个值，即绑定到各索引着色器存储缓冲区的绑定点的缓冲区对象的名称。所有目标的初始值均为 0。参见 `glBindBuffer`、`glBindBufferBase` 和 `glBindBufferRange`。

**GL_SHADER_STORAGE_BUFFER_OFFSET_ALIGNMENT** — `data` 返回一个值，即着色器存储缓冲区大小和偏移所需的最小对齐量。初始值为 1。参见 `glShaderStorageBlockBinding`。

**GL_SHADER_STORAGE_BUFFER_START** — 与 `glGet` 的索引变体（如 `glGetInteger64i_v`）一起使用时，`data` 返回一个值，即每个索引着色器存储缓冲区绑定的绑定范围起始偏移量。所有绑定的初始值均为 0。参见 `glBindBufferRange`。

**GL_SHADER_STORAGE_BUFFER_SIZE** — 与 `glGet` 的索引变体（如 `glGetInteger64i_v`）一起使用时，`data` 返回一个值，即每个索引着色器存储缓冲区绑定的绑定范围大小。所有绑定的初始值均为 0。参见 `glBindBufferRange`。

**GL_SMOOTH_LINE_WIDTH_RANGE** — `data` 返回一对值，指示平滑（抗锯齿）线所支持的宽度范围。参见 `glLineWidth`。

**GL_SMOOTH_LINE_WIDTH_GRANULARITY** — `data` 返回一个值，指示施加于平滑线宽参数的量化级别。

**GL_STENCIL_BACK_FAIL** — `data` 返回一个值，即一个符号常量，指示模板测试失败时对背面多边形所采取的动作。初始值为 `GL_KEEP`。参见 `glStencilOpSeparate`。

**GL_STENCIL_BACK_FUNC** — `data` 返回一个值，即一个符号常量，指示背面多边形用于将模板参考值与模板缓冲区值进行比较的函数。初始值为 `GL_ALWAYS`。参见 `glStencilFuncSeparate`。

**GL_STENCIL_BACK_PASS_DEPTH_FAIL** — `data` 返回一个值，即一个符号常量，指示模板测试通过但深度测试失败时对背面多边形所采取的动作。初始值为 `GL_KEEP`。参见 `glStencilOpSeparate`。

**GL_STENCIL_BACK_PASS_DEPTH_PASS** — `data` 返回一个值，即一个符号常量，指示模板测试通过且深度测试通过时对背面多边形所采取的动作。初始值为 `GL_KEEP`。参见 `glStencilOpSeparate`。

**GL_STENCIL_BACK_REF** — `data` 返回一个值，即背面多边形用于与模板缓冲区内容进行比较的参考值。初始值为 0。参见 `glStencilFuncSeparate`。

**GL_STENCIL_BACK_VALUE_MASK** — `data` 返回一个值，即背面多边形用于在比较之前同时屏蔽模板参考值和模板缓冲区值的掩码。初始值为全 1。参见 `glStencilFuncSeparate`。

**GL_STENCIL_BACK_WRITEMASK** — `data` 返回一个值，即控制背面多边形模板位平面写入的掩码。初始值为全 1。参见 `glStencilMaskSeparate`。

**GL_STENCIL_CLEAR_VALUE** — `data` 返回一个值，即清除模板位平面时所使用的索引。初始值为 0。参见 `glClearStencil`。

**GL_STENCIL_FAIL** — `data` 返回一个值，即一个符号常量，指示模板测试失败时采取的动作。初始值为 `GL_KEEP`。参见 `glStencilOp`。该模板状态只影响非多边形和正面多边形。背面多边形使用单独的模板状态。参见 `glStencilOpSeparate`。

**GL_STENCIL_FUNC** — `data` 返回一个值，即一个符号常量，指示用于将模板参考值与模板缓冲区值进行比较的函数。初始值为 `GL_ALWAYS`。参见 `glStencilFunc`。该模板状态只影响非多边形和正面多边形。背面多边形使用单独的模板状态。参见 `glStencilFuncSeparate`。

**GL_STENCIL_PASS_DEPTH_FAIL** — `data` 返回一个值，即一个符号常量，指示模板测试通过但深度测试失败时采取的动作。初始值为 `GL_KEEP`。参见 `glStencilOp`。该模板状态只影响非多边形和正面多边形。背面多边形使用单独的模板状态。参见 `glStencilOpSeparate`。

**GL_STENCIL_PASS_DEPTH_PASS** — `data` 返回一个值，即一个符号常量，指示模板测试通过且深度测试通过时采取的动作。初始值为 `GL_KEEP`。参见 `glStencilOp`。该模板状态只影响非多边形和正面多边形。背面多边形使用单独的模板状态。参见 `glStencilOpSeparate`。

**GL_STENCIL_REF** — `data` 返回一个值，即用于与模板缓冲区内容进行比较的参考值。初始值为 0。参见 `glStencilFunc`。该模板状态只影响非多边形和正面多边形。背面多边形使用单独的模板状态。参见 `glStencilFuncSeparate`。

**GL_STENCIL_TEST** — `data` 返回一个布尔值，指示是否启用对片元的模板测试。初始值为 `GL_FALSE`。参见 `glStencilFunc` 和 `glStencilOp`。

**GL_STENCIL_VALUE_MASK** — `data` 返回一个值，即用于在比较之前同时屏蔽模板参考值和模板缓冲区值的掩码。初始值为全 1。参见 `glStencilFunc`。该模板状态只影响非多边形和正面多边形。背面多边形使用单独的模板状态。参见 `glStencilFuncSeparate`。

**GL_STENCIL_WRITEMASK** — `data` 返回一个值，即控制模板位平面写入的掩码。初始值为全 1。参见 `glStencilMask`。该模板状态只影响非多边形和正面多边形。背面多边形使用单独的模板状态。参见 `glStencilMaskSeparate`。

**GL_STEREO** — `data` 返回一个布尔值，指示是否支持立体缓冲区（左和右）。

**GL_SUBPIXEL_BITS** — `data` 返回一个值，即用于在窗口坐标中定位光栅化几何体的亚像素分辨率位数的一个估计值。该值必须至少为 4。

**GL_TEXTURE_BINDING_1D** — `data` 返回一个值，即当前绑定到目标 `GL_TEXTURE_1D` 的纹理名称。初始值为 0。参见 `glBindTexture`。

**GL_TEXTURE_BINDING_1D_ARRAY** — `data` 返回一个值，即当前绑定到目标 `GL_TEXTURE_1D_ARRAY` 的纹理名称。初始值为 0。参见 `glBindTexture`。

**GL_TEXTURE_BINDING_2D** — `data` 返回一个值，即当前绑定到目标 `GL_TEXTURE_2D` 的纹理名称。初始值为 0。参见 `glBindTexture`。

**GL_TEXTURE_BINDING_2D_ARRAY** — `data` 返回一个值，即当前绑定到目标 `GL_TEXTURE_2D_ARRAY` 的纹理名称。初始值为 0。参见 `glBindTexture`。

**GL_TEXTURE_BINDING_2D_MULTISAMPLE** — `data` 返回一个值，即当前绑定到目标 `GL_TEXTURE_2D_MULTISAMPLE` 的纹理名称。初始值为 0。参见 `glBindTexture`。

**GL_TEXTURE_BINDING_2D_MULTISAMPLE_ARRAY** — `data` 返回一个值，即当前绑定到目标 `GL_TEXTURE_2D_MULTISAMPLE_ARRAY` 的纹理名称。初始值为 0。参见 `glBindTexture`。

**GL_TEXTURE_BINDING_3D** — `data` 返回一个值，即当前绑定到目标 `GL_TEXTURE_3D` 的纹理名称。初始值为 0。参见 `glBindTexture`。

**GL_TEXTURE_BINDING_BUFFER** — `data` 返回一个值，即当前绑定到目标 `GL_TEXTURE_BUFFER` 的纹理名称。初始值为 0。参见 `glBindTexture`。

**GL_TEXTURE_BINDING_CUBE_MAP** — `data` 返回一个值，即当前绑定到目标 `GL_TEXTURE_CUBE_MAP` 的纹理名称。初始值为 0。参见 `glBindTexture`。

**GL_TEXTURE_BINDING_RECTANGLE** — `data` 返回一个值，即当前绑定到目标 `GL_TEXTURE_RECTANGLE` 的纹理名称。初始值为 0。参见 `glBindTexture`。

**GL_TEXTURE_COMPRESSION_HINT** — `data` 返回一个值，指示纹理压缩提示的模式。初始值为 `GL_DONT_CARE`。

**GL_TEXTURE_BUFFER_OFFSET_ALIGNMENT** — `data` 返回一个值，即纹理缓冲区大小和偏移所需的最小对齐量。初始值为 1。参见 `glUniformBlockBinding`。

**GL_TIMESTAMP** — `data` 返回一个值，即当前 GL 时间的 64 位值。参见 `glQueryCounter`。

**GL_TRANSFORM_FEEDBACK_BUFFER_BINDING** — 与 `glGet` 的非索引变体（如 `glGetIntegerv`）一起使用时，`data` 返回一个值，即当前绑定到目标 `GL_TRANSFORM_FEEDBACK_BUFFER` 的缓冲区对象的名称。若没有缓冲区对象绑定到该目标，则返回 0。与 `glGet` 的索引变体（如 `glGetIntegeri_v`）一起使用时，`data` 返回一个值，即绑定到索引变换反馈属性流的缓冲区对象的名称。所有目标的初始值均为 0。参见 `glBindBuffer`、`glBindBufferBase` 和 `glBindBufferRange`。

**GL_TRANSFORM_FEEDBACK_BUFFER_START** — 与 `glGet` 的索引变体（如 `glGetInteger64i_v`）一起使用时，`data` 返回一个值，即每个索引变换反馈属性流的绑定范围起始偏移量。所有流的初始值均为 0。参见 `glBindBufferRange`。

**GL_TRANSFORM_FEEDBACK_BUFFER_SIZE** — 与 `glGet` 的索引变体（如 `glGetInteger64i_v`）一起使用时，`data` 返回一个值，即每个索引变换反馈属性流的绑定范围大小。所有流的初始值均为 0。参见 `glBindBufferRange`。

**GL_UNIFORM_BUFFER_BINDING** — 与 `glGet` 的非索引变体（如 `glGetIntegerv`）一起使用时，`data` 返回一个值，即当前绑定到目标 `GL_UNIFORM_BUFFER` 的缓冲区对象的名称。若没有缓冲区对象绑定到该目标，则返回 0。与 `glGet` 的索引变体（如 `glGetIntegeri_v`）一起使用时，`data` 返回一个值，即绑定到索引 uniform 缓冲区绑定点的缓冲区对象的名称。所有目标的初始值均为 0。参见 `glBindBuffer`、`glBindBufferBase` 和 `glBindBufferRange`。

**GL_UNIFORM_BUFFER_OFFSET_ALIGNMENT** — `data` 返回一个值，即 uniform 缓冲区大小和偏移所需的最小对齐量。初始值为 1。参见 `glUniformBlockBinding`。

**GL_UNIFORM_BUFFER_SIZE** — 与 `glGet` 的索引变体（如 `glGetInteger64i_v`）一起使用时，`data` 返回一个值，即每个索引 uniform 缓冲区绑定的绑定范围大小。所有绑定的初始值均为 0。参见 `glBindBufferRange`。

**GL_UNIFORM_BUFFER_START** — 与 `glGet` 的索引变体（如 `glGetInteger64i_v`）一起使用时，`data` 返回一个值，即每个索引 uniform 缓冲区绑定的绑定范围起始偏移量。所有绑定的初始值均为 0。参见 `glBindBufferRange`。

**GL_UNPACK_ALIGNMENT** — `data` 返回一个值，即从内存读取像素数据时使用的字节对齐方式。初始值为 4。参见 `glPixelStore`。

**GL_UNPACK_IMAGE_HEIGHT** — `data` 返回一个值，即从内存读取像素数据时使用的图像高度。初始值为 0。参见 `glPixelStore`。

**GL_UNPACK_LSB_FIRST** — `data` 返回一个布尔值，指示从内存读取的单比特像素是否先从每个无符号字节的最低有效位读出。初始值为 `GL_FALSE`。参见 `glPixelStore`。

**GL_UNPACK_ROW_LENGTH** — `data` 返回一个值，即从内存读取像素数据时使用的行长度。初始值为 0。参见 `glPixelStore`。

**GL_UNPACK_SKIP_IMAGES** — `data` 返回一个值，即在从内存读取第一个像素之前所跳过的像素图像数。初始值为 0。参见 `glPixelStore`。

**GL_UNPACK_SKIP_PIXELS** — `data` 返回一个值，即在从内存读取第一个像素之前所跳过的像素位置数。初始值为 0。参见 `glPixelStore`。

**GL_UNPACK_SKIP_ROWS** — `data` 返回一个值，即在从内存读取第一个像素之前所跳过的像素位置行数。初始值为 0。参见 `glPixelStore`。

**GL_UNPACK_SWAP_BYTES** — `data` 返回一个布尔值，指示双字节和四字节的像素索引与分量在从内存读出之后其字节是否被交换。初始值为 `GL_FALSE`。参见 `glPixelStore`。

**GL_VERTEX_ARRAY_BINDING** — `data` 返回一个值，即当前绑定到上下文的顶点数组对象的名称。若没有顶点数组对象绑定到上下文，则返回 0。初始值为 0。参见 `glBindVertexArray`。

**GL_VERTEX_BINDING_DIVISOR** — 被索引形式接受。`data` 返回一个整数值，表示绑定到 `index` 的顶点属性在所绑定缓冲区数据存储中第一个元素的实例步长除数。

**GL_VERTEX_BINDING_OFFSET** — 被索引形式接受。`data` 返回一个整数值，表示绑定到 `index` 的顶点属性在所绑定缓冲区数据存储中第一个元素的字节偏移。

**GL_VERTEX_BINDING_STRIDE** — 被索引形式接受。`data` 返回一个整数值，表示绑定到 `index` 的顶点属性在所绑定缓冲区数据存储中各元素起始处之间的字节偏移。

**GL_VERTEX_BINDING_BUFFER** — 被索引形式接受。`data` 返回一个整数值，表示绑定到顶点绑定 `index` 的缓冲区的名称。

**GL_MAX_VERTEX_ATTRIB_RELATIVE_OFFSET** — `data` 返回一个整数值，其值为可加到顶点绑定偏移上的最大偏移。

**GL_MAX_VERTEX_ATTRIB_BINDINGS** — `data` 返回一个整数值，其值为可绑定的顶点缓冲区最大数量。

**GL_VIEWPORT** — 与 `glGet` 的非索引变体（如 `glGetIntegerv`）一起使用时，`data` 返回四个值：视口的 x 和 y 窗口坐标，随后是其宽度和高度。初始时 x 和 y 窗口坐标均设置为 0，宽度和高度设置为 GL 将要进行渲染的窗口的宽度和高度。参见 `glViewport`。

与 `glGet` 的索引变体（如 `glGetIntegeri_v`）一起使用时，`data` 返回四个值：索引视口的 x 和 y 窗口坐标，随后是其宽度和高度。初始时 x 和 y 窗口坐标均设置为 0，宽度和高度设置为 GL 将要进行渲染的窗口的宽度和高度。参见 `glViewportIndexedf`。

**GL_VIEWPORT_BOUNDS_RANGE** — `data` 返回两个值，即视口边界的最小和最大范围。最小范围应至少为 [-32768, 32767]。

**GL_VIEWPORT_INDEX_PROVOKING_VERTEX** — `data` 返回一个值，即实现相关的、用于选择视口索引的特定图元顶点。如果返回的值等同于 `GL_PROVOKING_VERTEX`，则顶点选择遵循 `glProvokingVertex` 指定的约定。如果返回的值等同于 `GL_FIRST_VERTEX_CONVENTION`，则始终从图元中的第一个顶点进行选择。如果返回的值等同于 `GL_LAST_VERTEX_CONVENTION`，则始终从图元中的最后一个顶点进行选择。如果返回的值等同于 `GL_UNDEFINED_VERTEX`，则不保证从图元中的任何特定顶点进行选择。

**GL_VIEWPORT_SUBPIXEL_BITS** — `data` 返回一个值，即 GL 用于解释浮点视口边界的亚像素精度位数。最小值为 0。

**GL_MAX_ELEMENT_INDEX** — `data` 返回一个值，即在通用顶点属性传输到 GL 期间可以指定的最大索引。

许多布尔参数也可以使用 `glIsEnabled` 更方便地查询。

**English original**

These commands return values for simple state variables in GL. `pname` is a symbolic constant indicating the state variable to be returned, and `data` is a pointer to an array of the indicated type in which to place the returned data.

Type conversion is performed if `data` has a different type than the state variable value being requested. If `glGetBooleanv` is called, a floating-point (or integer) value is converted to `GL_FALSE` if and only if it is 0.0 (or 0). Otherwise, it is converted to `GL_TRUE`. If `glGetIntegerv` is called, boolean values are returned as `GL_TRUE` or `GL_FALSE`, and most floating-point values are rounded to the nearest integer value. Floating-point colors and normals, however, are returned with a linear mapping that maps 1.0 to the most positive representable integer value and -1.0 to the most negative representable integer value. If `glGetFloatv` or `glGetDoublev` is called, boolean values are returned as `GL_TRUE` or `GL_FALSE`, and integer values are converted to floating-point values.

The following symbolic constants are accepted by `pname`:

**GL_ACTIVE_TEXTURE** — `data` returns a single value indicating the active multitexture unit. The initial value is `GL_TEXTURE0`. See `glActiveTexture`.

**GL_ALIASED_LINE_WIDTH_RANGE** — `data` returns a pair of values indicating the range of widths supported for aliased lines. See `glLineWidth`.

**GL_ARRAY_BUFFER_BINDING** — `data` returns a single value, the name of the buffer object currently bound to the target `GL_ARRAY_BUFFER`. If no buffer object is bound to this target, 0 is returned. The initial value is 0. See `glBindBuffer`.

**GL_BLEND** — `data` returns a single boolean value indicating whether blending is enabled. The initial value is `GL_FALSE`. See `glBlendFunc`.

**GL_BLEND_COLOR** — `data` returns four values, the red, green, blue, and alpha values which are the components of the blend color. See `glBlendColor`.

**GL_BLEND_DST_ALPHA** — `data` returns one value, the symbolic constant identifying the alpha destination blend function. The initial value is `GL_ZERO`. See `glBlendFunc` and `glBlendFuncSeparate`.

**GL_BLEND_DST_RGB** — `data` returns one value, the symbolic constant identifying the RGB destination blend function. The initial value is `GL_ZERO`. See `glBlendFunc` and `glBlendFuncSeparate`.

**GL_BLEND_EQUATION_RGB** — `data` returns one value, a symbolic constant indicating whether the RGB blend equation is `GL_FUNC_ADD`, `GL_FUNC_SUBTRACT`, `GL_FUNC_REVERSE_SUBTRACT`, `GL_MIN` or `GL_MAX`. See `glBlendEquationSeparate`.

**GL_BLEND_EQUATION_ALPHA** — `data` returns one value, a symbolic constant indicating whether the Alpha blend equation is `GL_FUNC_ADD`, `GL_FUNC_SUBTRACT`, `GL_FUNC_REVERSE_SUBTRACT`, `GL_MIN` or `GL_MAX`. See `glBlendEquationSeparate`.

**GL_BLEND_SRC_ALPHA** — `data` returns one value, the symbolic constant identifying the alpha source blend function. The initial value is `GL_ONE`. See `glBlendFunc` and `glBlendFuncSeparate`.

**GL_BLEND_SRC_RGB** — `data` returns one value, the symbolic constant identifying the RGB source blend function. The initial value is `GL_ONE`. See `glBlendFunc` and `glBlendFuncSeparate`.

**GL_COLOR_CLEAR_VALUE** — `data` returns four values: the red, green, blue, and alpha values used to clear the color buffers. Integer values, if requested, are linearly mapped from the internal floating-point representation such that 1.0 returns the most positive representable integer value, and -1.0 returns the most negative representable integer value. The initial value is (0, 0, 0, 0). See `glClearColor`.

**GL_COLOR_LOGIC_OP** — `data` returns a single boolean value indicating whether a fragment's RGBA color values are merged into the framebuffer using a logical operation. The initial value is `GL_FALSE`. See `glLogicOp`.

**GL_COLOR_WRITEMASK** — `data` returns four boolean values: the red, green, blue, and alpha write enables for the color buffers. The initial value is (`GL_TRUE`, `GL_TRUE`, `GL_TRUE`, `GL_TRUE`). See `glColorMask`.

**GL_COMPRESSED_TEXTURE_FORMATS** — `data` returns a list of symbolic constants of length `GL_NUM_COMPRESSED_TEXTURE_FORMATS` indicating which compressed texture formats are available. See `glCompressedTexImage2D`.

**GL_MAX_COMPUTE_SHADER_STORAGE_BLOCKS** — `data` returns one value, the maximum number of active shader storage blocks that may be accessed by a compute shader.

**GL_MAX_COMBINED_SHADER_STORAGE_BLOCKS** — `data` returns one value, the maximum total number of active shader storage blocks that may be accessed by all active shaders.

**GL_MAX_COMPUTE_UNIFORM_BLOCKS** — `data` returns one value, the maximum number of uniform blocks per compute shader. The value must be at least 14. See `glUniformBlockBinding`.

**GL_MAX_COMPUTE_TEXTURE_IMAGE_UNITS** — `data` returns one value, the maximum supported texture image units that can be used to access texture maps from the compute shader. The value must be at least 16. See `glActiveTexture`.

**GL_MAX_COMPUTE_UNIFORM_COMPONENTS** — `data` returns one value, the maximum number of individual floating-point, integer, or boolean values that can be held in uniform variable storage for a compute shader. The value must be at least 1024. See `glUniform`.

**GL_MAX_COMPUTE_ATOMIC_COUNTERS** — `data` returns a single value, the maximum number of atomic counters available to compute shaders.

**GL_MAX_COMPUTE_ATOMIC_COUNTER_BUFFERS** — `data` returns a single value, the maximum number of atomic counter buffers that may be accessed by a compute shader.

**GL_MAX_COMBINED_COMPUTE_UNIFORM_COMPONENTS** — `data` returns one value, the number of words for compute shader uniform variables in all uniform blocks (including default). The value must be at least 1. See `glUniform`.

**GL_MAX_COMPUTE_WORK_GROUP_INVOCATIONS** — `data` returns one value, the number of invocations in a single local work group (i.e., the product of the three dimensions) that may be dispatched to a compute shader.

**GL_MAX_COMPUTE_WORK_GROUP_COUNT** — Accepted by the indexed versions of `glGet`. `data` the maximum number of work groups that may be dispatched to a compute shader. Indices 0, 1, and 2 correspond to the X, Y and Z dimensions, respectively.

**GL_MAX_COMPUTE_WORK_GROUP_SIZE** — Accepted by the indexed versions of `glGet`. `data` the maximum size of a work groups that may be used during compilation of a compute shader. Indices 0, 1, and 2 correspond to the X, Y and Z dimensions, respectively.

**GL_DISPATCH_INDIRECT_BUFFER_BINDING** — `data` returns a single value, the name of the buffer object currently bound to the target `GL_DISPATCH_INDIRECT_BUFFER`. If no buffer object is bound to this target, 0 is returned. The initial value is 0. See `glBindBuffer`.

**GL_MAX_DEBUG_GROUP_STACK_DEPTH** — `data` returns a single value, the maximum depth of the debug message group stack.

**GL_DEBUG_GROUP_STACK_DEPTH** — `data` returns a single value, the current depth of the debug message group stack.

**GL_CONTEXT_FLAGS** — `data` returns one value, the flags with which the context was created (such as debugging functionality).

**GL_CULL_FACE** — `data` returns a single boolean value indicating whether polygon culling is enabled. The initial value is `GL_FALSE`. See `glCullFace`.

**GL_CULL_FACE_MODE** — `data` returns a single value indicating the mode of polygon culling. The initial value is `GL_BACK`. See `glCullFace`.

**GL_CURRENT_PROGRAM** — `data` returns one value, the name of the program object that is currently active, or 0 if no program object is active. See `glUseProgram`.

**GL_DEPTH_CLEAR_VALUE** — `data` returns one value, the value that is used to clear the depth buffer. Integer values, if requested, are linearly mapped from the internal floating-point representation such that 1.0 returns the most positive representable integer value, and -1.0 returns the most negative representable integer value. The initial value is 1. See `glClearDepth`.

**GL_DEPTH_FUNC** — `data` returns one value, the symbolic constant that indicates the depth comparison function. The initial value is `GL_LESS`. See `glDepthFunc`.

**GL_DEPTH_RANGE** — `data` returns two values: the near and far mapping limits for the depth buffer. Integer values, if requested, are linearly mapped from the internal floating-point representation such that 1.0 returns the most positive representable integer value, and -1.0 returns the most negative representable integer value. The initial value is (0, 1). See `glDepthRange`.

**GL_DEPTH_TEST** — `data` returns a single boolean value indicating whether depth testing of fragments is enabled. The initial value is `GL_FALSE`. See `glDepthFunc` and `glDepthRange`.

**GL_DEPTH_WRITEMASK** — `data` returns a single boolean value indicating if the depth buffer is enabled for writing. The initial value is `GL_TRUE`. See `glDepthMask`.

**GL_DITHER** — `data` returns a single boolean value indicating whether dithering of fragment colors and indices is enabled. The initial value is `GL_TRUE`.

**GL_DOUBLEBUFFER** — `data` returns a single boolean value indicating whether double buffering is supported.

**GL_DRAW_BUFFER** — `data` returns one value, a symbolic constant indicating which buffers are being drawn to. See `glDrawBuffer`. The initial value is `GL_BACK` if there are back buffers, otherwise it is `GL_FRONT`.

**GL_DRAW_BUFFERi** — `data` returns one value, a symbolic constant indicating which buffers are being drawn to by the corresponding output color. See `glDrawBuffers`. The initial value of `GL_DRAW_BUFFER0` is `GL_BACK` if there are back buffers, otherwise it is `GL_FRONT`. The initial values of draw buffers for all other output colors is `GL_NONE`.

**GL_DRAW_FRAMEBUFFER_BINDING** — `data` returns one value, the name of the framebuffer object currently bound to the `GL_DRAW_FRAMEBUFFER` target. If the default framebuffer is bound, this value will be zero. The initial value is zero. See `glBindFramebuffer`.

**GL_READ_FRAMEBUFFER_BINDING** — `data` returns one value, the name of the framebuffer object currently bound to the `GL_READ_FRAMEBUFFER` target. If the default framebuffer is bound, this value will be zero. The initial value is zero. See `glBindFramebuffer`.

**GL_ELEMENT_ARRAY_BUFFER_BINDING** — `data` returns a single value, the name of the buffer object currently bound to the target `GL_ELEMENT_ARRAY_BUFFER`. If no buffer object is bound to this target, 0 is returned. The initial value is 0. See `glBindBuffer`.

**GL_FRAGMENT_SHADER_DERIVATIVE_HINT** — `data` returns one value, a symbolic constant indicating the mode of the derivative accuracy hint for fragment shaders. The initial value is `GL_DONT_CARE`. See `glHint`.

**GL_IMPLEMENTATION_COLOR_READ_FORMAT** — `data` returns a single GLenum value indicating the implementation's preferred pixel data format. See `glReadPixels`.

**GL_IMPLEMENTATION_COLOR_READ_TYPE** — `data` returns a single GLenum value indicating the implementation's preferred pixel data type. See `glReadPixels`.

**GL_LINE_SMOOTH** — `data` returns a single boolean value indicating whether antialiasing of lines is enabled. The initial value is `GL_FALSE`. See `glLineWidth`.

**GL_LINE_SMOOTH_HINT** — `data` returns one value, a symbolic constant indicating the mode of the line antialiasing hint. The initial value is `GL_DONT_CARE`. See `glHint`.

**GL_LINE_WIDTH** — `data` returns one value, the line width as specified with `glLineWidth`. The initial value is 1.

**GL_LAYER_PROVOKING_VERTEX** — `data` returns one value, the implementation dependent specifc vertex of a primitive that is used to select the rendering layer. If the value returned is equivalent to `GL_PROVOKING_VERTEX`, then the vertex selection follows the convention specified by `glProvokingVertex`. If the value returned is equivalent to `GL_FIRST_VERTEX_CONVENTION`, then the selection is always taken from the first vertex in the primitive. If the value returned is equivalent to `GL_LAST_VERTEX_CONVENTION`, then the selection is always taken from the last vertex in the primitive. If the value returned is equivalent to `GL_UNDEFINED_VERTEX`, then the selection is not guaranteed to be taken from any specific vertex in the primitive.

**GL_LOGIC_OP_MODE** — `data` returns one value, a symbolic constant indicating the selected logic operation mode. The initial value is `GL_COPY`. See `glLogicOp`.

**GL_MAJOR_VERSION** — `data` returns one value, the major version number of the OpenGL API supported by the current context.

**GL_MAX_3D_TEXTURE_SIZE** — `data` returns one value, a rough estimate of the largest 3D texture that the GL can handle. The value must be at least 64. Use `GL_PROXY_TEXTURE_3D` to determine if a texture is too large. See `glTexImage3D`.

**GL_MAX_ARRAY_TEXTURE_LAYERS** — `data` returns one value. The value indicates the maximum number of layers allowed in an array texture, and must be at least 256. See `glTexImage2D`.

**GL_MAX_CLIP_DISTANCES** — `data` returns one value, the maximum number of application-defined clipping distances. The value must be at least 8.

**GL_MAX_COLOR_TEXTURE_SAMPLES** — `data` returns one value, the maximum number of samples in a color multisample texture.

**GL_MAX_COMBINED_ATOMIC_COUNTERS** — `data` returns a single value, the maximum number of atomic counters available to all active shaders.

**GL_MAX_COMBINED_FRAGMENT_UNIFORM_COMPONENTS** — `data` returns one value, the number of words for fragment shader uniform variables in all uniform blocks (including default). The value must be at least 1. See `glUniform`.

**GL_MAX_COMBINED_GEOMETRY_UNIFORM_COMPONENTS** — `data` returns one value, the number of words for geometry shader uniform variables in all uniform blocks (including default). The value must be at least 1. See `glUniform`.

**GL_MAX_COMBINED_TEXTURE_IMAGE_UNITS** — `data` returns one value, the maximum supported texture image units that can be used to access texture maps from the vertex shader and the fragment processor combined. If both the vertex shader and the fragment processing stage access the same texture image unit, then that counts as using two texture image units against this limit. The value must be at least 48. See `glActiveTexture`.

**GL_MAX_COMBINED_UNIFORM_BLOCKS** — `data` returns one value, the maximum number of uniform blocks per program. The value must be at least 70. See `glUniformBlockBinding`.

**GL_MAX_COMBINED_VERTEX_UNIFORM_COMPONENTS** — `data` returns one value, the number of words for vertex shader uniform variables in all uniform blocks (including default). The value must be at least 1. See `glUniform`.

**GL_MAX_CUBE_MAP_TEXTURE_SIZE** — `data` returns one value. The value gives a rough estimate of the largest cube-map texture that the GL can handle. The value must be at least 1024. Use `GL_PROXY_TEXTURE_CUBE_MAP` to determine if a texture is too large. See `glTexImage2D`.

**GL_MAX_DEPTH_TEXTURE_SAMPLES** — `data` returns one value, the maximum number of samples in a multisample depth or depth-stencil texture.

**GL_MAX_DRAW_BUFFERS** — `data` returns one value, the maximum number of simultaneous outputs that may be written in a fragment shader. The value must be at least 8. See `glDrawBuffers`.

**GL_MAX_DUAL_SOURCE_DRAW_BUFFERS** — `data` returns one value, the maximum number of active draw buffers when using dual-source blending. The value must be at least 1. See `glBlendFunc` and `glBlendFuncSeparate`.

**GL_MAX_ELEMENTS_INDICES** — `data` returns one value, the recommended maximum number of vertex array indices. See `glDrawRangeElements`.

**GL_MAX_ELEMENTS_VERTICES** — `data` returns one value, the recommended maximum number of vertex array vertices. See `glDrawRangeElements`.

**GL_MAX_FRAGMENT_ATOMIC_COUNTERS** — `data` returns a single value, the maximum number of atomic counters available to fragment shaders.

**GL_MAX_FRAGMENT_SHADER_STORAGE_BLOCKS** — `data` returns one value, the maximum number of active shader storage blocks that may be accessed by a fragment shader.

**GL_MAX_FRAGMENT_INPUT_COMPONENTS** — `data` returns one value, the maximum number of components of the inputs read by the fragment shader, which must be at least 128.

**GL_MAX_FRAGMENT_UNIFORM_COMPONENTS** — `data` returns one value, the maximum number of individual floating-point, integer, or boolean values that can be held in uniform variable storage for a fragment shader. The value must be at least 1024. See `glUniform`.

**GL_MAX_FRAGMENT_UNIFORM_VECTORS** — `data` returns one value, the maximum number of individual 4-vectors of floating-point, integer, or boolean values that can be held in uniform variable storage for a fragment shader. The value is equal to the value of `GL_MAX_FRAGMENT_UNIFORM_COMPONENTS` divided by 4 and must be at least 256. See `glUniform`.

**GL_MAX_FRAGMENT_UNIFORM_BLOCKS** — `data` returns one value, the maximum number of uniform blocks per fragment shader. The value must be at least 12. See `glUniformBlockBinding`.

**GL_MAX_FRAMEBUFFER_WIDTH** — `data` returns one value, the maximum width for a framebuffer that has no attachments, which must be at least 16384. See `glFramebufferParameter`.

**GL_MAX_FRAMEBUFFER_HEIGHT** — `data` returns one value, the maximum height for a framebuffer that has no attachments, which must be at least 16384. See `glFramebufferParameter`.

**GL_MAX_FRAMEBUFFER_LAYERS** — `data` returns one value, the maximum number of layers for a framebuffer that has no attachments, which must be at least 2048. See `glFramebufferParameter`.

**GL_MAX_FRAMEBUFFER_SAMPLES** — `data` returns one value, the maximum samples in a framebuffer that has no attachments, which must be at least 4. See `glFramebufferParameter`.

**GL_MAX_GEOMETRY_ATOMIC_COUNTERS** — `data` returns a single value, the maximum number of atomic counters available to geometry shaders.

**GL_MAX_GEOMETRY_SHADER_STORAGE_BLOCKS** — `data` returns one value, the maximum number of active shader storage blocks that may be accessed by a geometry shader.

**GL_MAX_GEOMETRY_INPUT_COMPONENTS** — `data` returns one value, the maximum number of components of inputs read by a geometry shader, which must be at least 64.

**GL_MAX_GEOMETRY_OUTPUT_COMPONENTS** — `data` returns one value, the maximum number of components of outputs written by a geometry shader, which must be at least 128.

**GL_MAX_GEOMETRY_TEXTURE_IMAGE_UNITS** — `data` returns one value, the maximum supported texture image units that can be used to access texture maps from the geometry shader. The value must be at least 16. See `glActiveTexture`.

**GL_MAX_GEOMETRY_UNIFORM_BLOCKS** — `data` returns one value, the maximum number of uniform blocks per geometry shader. The value must be at least 12. See `glUniformBlockBinding`.

**GL_MAX_GEOMETRY_UNIFORM_COMPONENTS** — `data` returns one value, the maximum number of individual floating-point, integer, or boolean values that can be held in uniform variable storage for a geometry shader. The value must be at least 1024. See `glUniform`.

**GL_MAX_INTEGER_SAMPLES** — `data` returns one value, the maximum number of samples supported in integer format multisample buffers.

**GL_MIN_MAP_BUFFER_ALIGNMENT** — `data` returns one value, the minimum alignment in basic machine units of pointers returned from`glMapBuffer` and `glMapBufferRange`. This value must be a power of two and must be at least 64.

**GL_MAX_LABEL_LENGTH** — `data` returns one value, the maximum length of a label that may be assigned to an object. See `glObjectLabel` and `glObjectPtrLabel`.

**GL_MAX_PROGRAM_TEXEL_OFFSET** — `data` returns one value, the maximum texel offset allowed in a texture lookup, which must be at least 7.

**GL_MIN_PROGRAM_TEXEL_OFFSET** — `data` returns one value, the minimum texel offset allowed in a texture lookup, which must be at most -8.

**GL_MAX_RECTANGLE_TEXTURE_SIZE** — `data` returns one value. The value gives a rough estimate of the largest rectangular texture that the GL can handle. The value must be at least 1024. Use `GL_PROXY_TEXTURE_RECTANGLE` to determine if a texture is too large. See `glTexImage2D`.

**GL_MAX_RENDERBUFFER_SIZE** — `data` returns one value. The value indicates the maximum supported size for renderbuffers. See `glFramebufferRenderbuffer`.

**GL_MAX_SAMPLE_MASK_WORDS** — `data` returns one value, the maximum number of sample mask words.

**GL_MAX_SERVER_WAIT_TIMEOUT** — `data` returns one value, the maximum `glWaitSync` timeout interval.

**GL_MAX_SHADER_STORAGE_BUFFER_BINDINGS** — `data` returns one value, the maximum number of shader storage buffer binding points on the context, which must be at least 8.

**GL_MAX_TESS_CONTROL_ATOMIC_COUNTERS** — `data` returns a single value, the maximum number of atomic counters available to tessellation control shaders.

**GL_MAX_TESS_EVALUATION_ATOMIC_COUNTERS** — `data` returns a single value, the maximum number of atomic counters available to tessellation evaluation shaders.

**GL_MAX_TESS_CONTROL_SHADER_STORAGE_BLOCKS** — `data` returns one value, the maximum number of active shader storage blocks that may be accessed by a tessellation control shader.

**GL_MAX_TESS_EVALUATION_SHADER_STORAGE_BLOCKS** — `data` returns one value, the maximum number of active shader storage blocks that may be accessed by a tessellation evaluation shader.

**GL_MAX_TEXTURE_BUFFER_SIZE** — `data` returns one value. The value gives the maximum number of texels allowed in the texel array of a texture buffer object. Value must be at least 65536.

**GL_MAX_TEXTURE_IMAGE_UNITS** — `data` returns one value, the maximum supported texture image units that can be used to access texture maps from the fragment shader. The value must be at least 16. See `glActiveTexture`.

**GL_MAX_TEXTURE_LOD_BIAS** — `data` returns one value, the maximum, absolute value of the texture level-of-detail bias. The value must be at least 2.0.

**GL_MAX_TEXTURE_SIZE** — `data` returns one value. The value gives a rough estimate of the largest texture that the GL can handle. The value must be at least 1024. Use a proxy texture target such as `GL_PROXY_TEXTURE_1D` or `GL_PROXY_TEXTURE_2D` to determine if a texture is too large. See `glTexImage1D` and `glTexImage2D`.

**GL_MAX_UNIFORM_BUFFER_BINDINGS** — `data` returns one value, the maximum number of uniform buffer binding points on the context, which must be at least 36.

**GL_MAX_UNIFORM_BLOCK_SIZE** — `data` returns one value, the maximum size in basic machine units of a uniform block, which must be at least 16384.

**GL_MAX_UNIFORM_LOCATIONS** — `data` returns one value, the maximum number of explicitly assignable uniform locations, which must be at least 1024.

**GL_MAX_VARYING_COMPONENTS** — `data` returns one value, the number components for varying variables, which must be at least 60.

**GL_MAX_VARYING_VECTORS** — `data` returns one value, the number 4-vectors for varying variables, which is equal to the value of `GL_MAX_VARYING_COMPONENTS` and must be at least 15.

**GL_MAX_VARYING_FLOATS** — `data` returns one value, the maximum number of interpolators available for processing varying variables used by vertex and fragment shaders. This value represents the number of individual floating-point values that can be interpolated; varying variables declared as vectors, matrices, and arrays will all consume multiple interpolators. The value must be at least 32.

**GL_MAX_VERTEX_ATOMIC_COUNTERS** — `data` returns a single value, the maximum number of atomic counters available to vertex shaders.

**GL_MAX_VERTEX_ATTRIBS** — `data` returns one value, the maximum number of 4-component generic vertex attributes accessible to a vertex shader. The value must be at least 16. See `glVertexAttrib`.

**GL_MAX_VERTEX_SHADER_STORAGE_BLOCKS** — `data` returns one value, the maximum number of active shader storage blocks that may be accessed by a vertex shader.

**GL_MAX_VERTEX_TEXTURE_IMAGE_UNITS** — `data` returns one value, the maximum supported texture image units that can be used to access texture maps from the vertex shader. The value may be at least 16. See `glActiveTexture`.

**GL_MAX_VERTEX_UNIFORM_COMPONENTS** — `data` returns one value, the maximum number of individual floating-point, integer, or boolean values that can be held in uniform variable storage for a vertex shader. The value must be at least 1024. See `glUniform`.

**GL_MAX_VERTEX_UNIFORM_VECTORS** — `data` returns one value, the maximum number of 4-vectors that may be held in uniform variable storage for the vertex shader. The value of `GL_MAX_VERTEX_UNIFORM_VECTORS` is equal to the value of `GL_MAX_VERTEX_UNIFORM_COMPONENTS` and must be at least 256.

**GL_MAX_VERTEX_OUTPUT_COMPONENTS** — `data` returns one value, the maximum number of components of output written by a vertex shader, which must be at least 64.

**GL_MAX_VERTEX_UNIFORM_BLOCKS** — `data` returns one value, the maximum number of uniform blocks per vertex shader. The value must be at least 12. See `glUniformBlockBinding`.

**GL_MAX_VIEWPORT_DIMS** — `data` returns two values: the maximum supported width and height of the viewport. These must be at least as large as the visible dimensions of the display being rendered to. See `glViewport`.

**GL_MAX_VIEWPORTS** — `data` returns one value, the maximum number of simultaneous viewports that are supported. The value must be at least 16. See `glViewportIndexed`.

**GL_MINOR_VERSION** — `data` returns one value, the minor version number of the OpenGL API supported by the current context.

**GL_NUM_COMPRESSED_TEXTURE_FORMATS** — `data` returns a single integer value indicating the number of available compressed texture formats. The minimum value is 4. See `glCompressedTexImage2D`.

**GL_NUM_EXTENSIONS** — `data` returns one value, the number of extensions supported by the GL implementation for the current context. See `glGetString`.

**GL_NUM_PROGRAM_BINARY_FORMATS** — `data` returns one value, the number of program binary formats supported by the implementation.

**GL_NUM_SHADER_BINARY_FORMATS** — `data` returns one value, the number of binary shader formats supported by the implementation. If this value is greater than zero, then the implementation supports loading binary shaders. If it is zero, then the loading of binary shaders by the implementation is not supported.

**GL_PACK_ALIGNMENT** — `data` returns one value, the byte alignment used for writing pixel data to memory. The initial value is 4. See `glPixelStore`.

**GL_PACK_IMAGE_HEIGHT** — `data` returns one value, the image height used for writing pixel data to memory. The initial value is 0. See `glPixelStore`.

**GL_PACK_LSB_FIRST** — `data` returns a single boolean value indicating whether single-bit pixels being written to memory are written first to the least significant bit of each unsigned byte. The initial value is `GL_FALSE`. See `glPixelStore`.

**GL_PACK_ROW_LENGTH** — `data` returns one value, the row length used for writing pixel data to memory. The initial value is 0. See `glPixelStore`.

**GL_PACK_SKIP_IMAGES** — `data` returns one value, the number of pixel images skipped before the first pixel is written into memory. The initial value is 0. See `glPixelStore`.

**GL_PACK_SKIP_PIXELS** — `data` returns one value, the number of pixel locations skipped before the first pixel is written into memory. The initial value is 0. See `glPixelStore`.

**GL_PACK_SKIP_ROWS** — `data` returns one value, the number of rows of pixel locations skipped before the first pixel is written into memory. The initial value is 0. See `glPixelStore`.

**GL_PACK_SWAP_BYTES** — `data` returns a single boolean value indicating whether the bytes of two-byte and four-byte pixel indices and components are swapped before being written to memory. The initial value is `GL_FALSE`. See `glPixelStore`.

**GL_PIXEL_PACK_BUFFER_BINDING** — `data` returns a single value, the name of the buffer object currently bound to the target `GL_PIXEL_PACK_BUFFER`. If no buffer object is bound to this target, 0 is returned. The initial value is 0. See `glBindBuffer`.

**GL_PIXEL_UNPACK_BUFFER_BINDING** — `data` returns a single value, the name of the buffer object currently bound to the target `GL_PIXEL_UNPACK_BUFFER`. If no buffer object is bound to this target, 0 is returned. The initial value is 0. See `glBindBuffer`.

**GL_POINT_FADE_THRESHOLD_SIZE** — `data` returns one value, the point size threshold for determining the point size. See `glPointParameter`.

**GL_PRIMITIVE_RESTART_INDEX** — `data` returns one value, the current primitive restart index. The initial value is 0. See `glPrimitiveRestartIndex`.

**GL_PROGRAM_BINARY_FORMATS** — `data` an array of `GL_NUM_PROGRAM_BINARY_FORMATS` values, indicating the proram binary formats supported by the implementation.

**GL_PROGRAM_PIPELINE_BINDING** — `data` a single value, the name of the currently bound program pipeline object, or zero if no program pipeline object is bound. See `glBindProgramPipeline`.

**GL_PROGRAM_POINT_SIZE** — `data` returns a single boolean value indicating whether vertex program point size mode is enabled. If enabled, then the point size is taken from the shader built-in gl_PointSize. If disabled, then the point size is taken from the point state as specified by `glPointSize`. The initial value is `GL_FALSE`.

**GL_PROVOKING_VERTEX** — `data` returns one value, the currently selected provoking vertex convention. The initial value is `GL_LAST_VERTEX_CONVENTION`. See `glProvokingVertex`.

**GL_POINT_SIZE** — `data` returns one value, the point size as specified by `glPointSize`. The initial value is 1.

**GL_POINT_SIZE_GRANULARITY** — `data` returns one value, the size difference between adjacent supported sizes for antialiased points. See `glPointSize`.

**GL_POINT_SIZE_RANGE** — `data` returns two values: the smallest and largest supported sizes for antialiased points. The smallest size must be at most 1, and the largest size must be at least 1. See `glPointSize`.

**GL_POLYGON_OFFSET_FACTOR** — `data` returns one value, the scaling factor used to determine the variable offset that is added to the depth value of each fragment generated when a polygon is rasterized. The initial value is 0. See `glPolygonOffset` and `glPolygonOffsetClamp`.

**GL_POLYGON_OFFSET_UNITS** — `data` returns one value. This value is multiplied by an implementation-specific value and then added to the depth value of each fragment generated when a polygon is rasterized. The initial value is 0. See `glPolygonOffset` and `glPolygonOffsetClamp`.

**GL_POLYGON_OFFSET_CLAMP** — `data` returns one value. This value is used to clamp the offset added to the depth value of each fragment generated when a polygon is resterized. The initial value is 0. See `glPolygonOffsetClamp`.

**GL_POLYGON_OFFSET_FILL** — `data` returns a single boolean value indicating whether polygon offset is enabled for polygons in fill mode. The initial value is `GL_FALSE`. See `glPolygonOffset` and `glPolygonOffsetClamp`.

**GL_POLYGON_OFFSET_LINE** — `data` returns a single boolean value indicating whether polygon offset is enabled for polygons in line mode. The initial value is `GL_FALSE`. See `glPolygonOffset` and `glPolygonOffsetClamp`.

**GL_POLYGON_OFFSET_POINT** — `data` returns a single boolean value indicating whether polygon offset is enabled for polygons in point mode. The initial value is `GL_FALSE`. See `glPolygonOffset` and `glPolygonOffsetClamp`.

**GL_POLYGON_SMOOTH** — `data` returns a single boolean value indicating whether antialiasing of polygons is enabled. The initial value is `GL_FALSE`. See `glPolygonMode`.

**GL_POLYGON_SMOOTH_HINT** — `data` returns one value, a symbolic constant indicating the mode of the polygon antialiasing hint. The initial value is `GL_DONT_CARE`. See `glHint`.

**GL_READ_BUFFER** — `data` returns one value, a symbolic constant indicating which color buffer is selected for reading. The initial value is `GL_BACK` if there is a back buffer, otherwise it is `GL_FRONT`. See `glReadPixels`.

**GL_RENDERBUFFER_BINDING** — `data` returns a single value, the name of the renderbuffer object currently bound to the target `GL_RENDERBUFFER`. If no renderbuffer object is bound to this target, 0 is returned. The initial value is 0. See `glBindRenderbuffer`.

**GL_SAMPLE_BUFFERS** — `data` returns a single integer value indicating the number of sample buffers associated with the framebuffer. See `glSampleCoverage`.

**GL_SAMPLE_COVERAGE_VALUE** — `data` returns a single positive floating-point value indicating the current sample coverage value. See `glSampleCoverage`.

**GL_SAMPLE_COVERAGE_INVERT** — `data` returns a single boolean value indicating if the temporary coverage value should be inverted. See `glSampleCoverage`.

**GL_SAMPLE_MASK_VALUE** — `params` returns one value indicating the current sample mask value. See `glSampleMaski`.

**GL_SAMPLER_BINDING** — `data` returns a single value, the name of the sampler object currently bound to the active texture unit. The initial value is 0. See `glBindSampler`.

**GL_SAMPLES** — `data` returns a single integer value indicating the coverage mask size. See `glSampleCoverage`.

**GL_SCISSOR_BOX** — `data` returns four values: the x and y window coordinates of the scissor box, followed by its width and height. Initially the x and y window coordinates are both 0 and the width and height are set to the size of the window. See `glScissor`.

**GL_SCISSOR_TEST** — `data` returns a single boolean value indicating whether scissoring is enabled. The initial value is `GL_FALSE`. See `glScissor`.

**GL_SHADER_COMPILER** — `data` returns a single boolean value indicating whether an online shader compiler is present in the implementation. All desktop OpenGL implementations must support online shader compilations, and therefore the value of `GL_SHADER_COMPILER` will always be `GL_TRUE`.

**GL_SHADER_STORAGE_BUFFER_BINDING** — When used with non-indexed variants of `glGet` (such as `glGetIntegerv`), `data` returns a single value, the name of the buffer object currently bound to the target `GL_SHADER_STORAGE_BUFFER`. If no buffer object is bound to this target, 0 is returned. When used with indexed variants of `glGet` (such as `glGetIntegeri_v`), `data` returns a single value, the name of the buffer object bound to the indexed shader storage buffer binding points. The initial value is 0 for all targets. See `glBindBuffer`, `glBindBufferBase`, and `glBindBufferRange`.

**GL_SHADER_STORAGE_BUFFER_OFFSET_ALIGNMENT** — `data` returns a single value, the minimum required alignment for shader storage buffer sizes and offset. The initial value is 1. See `glShaderStorageBlockBinding`.

**GL_SHADER_STORAGE_BUFFER_START** — When used with indexed variants of `glGet` (such as `glGetInteger64i_v`), `data` returns a single value, the start offset of the binding range for each indexed shader storage buffer binding. The initial value is 0 for all bindings. See `glBindBufferRange`.

**GL_SHADER_STORAGE_BUFFER_SIZE** — When used with indexed variants of `glGet` (such as `glGetInteger64i_v`), `data` returns a single value, the size of the binding range for each indexed shader storage buffer binding. The initial value is 0 for all bindings. See `glBindBufferRange`.

**GL_SMOOTH_LINE_WIDTH_RANGE** — `data` returns a pair of values indicating the range of widths supported for smooth (antialiased) lines. See `glLineWidth`.

**GL_SMOOTH_LINE_WIDTH_GRANULARITY** — `data` returns a single value indicating the level of quantization applied to smooth line width parameters.

**GL_STENCIL_BACK_FAIL** — `data` returns one value, a symbolic constant indicating what action is taken for back-facing polygons when the stencil test fails. The initial value is `GL_KEEP`. See `glStencilOpSeparate`.

**GL_STENCIL_BACK_FUNC** — `data` returns one value, a symbolic constant indicating what function is used for back-facing polygons to compare the stencil reference value with the stencil buffer value. The initial value is `GL_ALWAYS`. See `glStencilFuncSeparate`.

**GL_STENCIL_BACK_PASS_DEPTH_FAIL** — `data` returns one value, a symbolic constant indicating what action is taken for back-facing polygons when the stencil test passes, but the depth test fails. The initial value is `GL_KEEP`. See `glStencilOpSeparate`.

**GL_STENCIL_BACK_PASS_DEPTH_PASS** — `data` returns one value, a symbolic constant indicating what action is taken for back-facing polygons when the stencil test passes and the depth test passes. The initial value is `GL_KEEP`. See `glStencilOpSeparate`.

**GL_STENCIL_BACK_REF** — `data` returns one value, the reference value that is compared with the contents of the stencil buffer for back-facing polygons. The initial value is 0. See `glStencilFuncSeparate`.

**GL_STENCIL_BACK_VALUE_MASK** — `data` returns one value, the mask that is used for back-facing polygons to mask both the stencil reference value and the stencil buffer value before they are compared. The initial value is all 1's. See `glStencilFuncSeparate`.

**GL_STENCIL_BACK_WRITEMASK** — `data` returns one value, the mask that controls writing of the stencil bitplanes for back-facing polygons. The initial value is all 1's. See `glStencilMaskSeparate`.

**GL_STENCIL_CLEAR_VALUE** — `data` returns one value, the index to which the stencil bitplanes are cleared. The initial value is 0. See `glClearStencil`.

**GL_STENCIL_FAIL** — `data` returns one value, a symbolic constant indicating what action is taken when the stencil test fails. The initial value is `GL_KEEP`. See `glStencilOp`. This stencil state only affects non-polygons and front-facing polygons. Back-facing polygons use separate stencil state. See `glStencilOpSeparate`.

**GL_STENCIL_FUNC** — `data` returns one value, a symbolic constant indicating what function is used to compare the stencil reference value with the stencil buffer value. The initial value is `GL_ALWAYS`. See `glStencilFunc`. This stencil state only affects non-polygons and front-facing polygons. Back-facing polygons use separate stencil state. See `glStencilFuncSeparate`.

**GL_STENCIL_PASS_DEPTH_FAIL** — `data` returns one value, a symbolic constant indicating what action is taken when the stencil test passes, but the depth test fails. The initial value is `GL_KEEP`. See `glStencilOp`. This stencil state only affects non-polygons and front-facing polygons. Back-facing polygons use separate stencil state. See `glStencilOpSeparate`.

**GL_STENCIL_PASS_DEPTH_PASS** — `data` returns one value, a symbolic constant indicating what action is taken when the stencil test passes and the depth test passes. The initial value is `GL_KEEP`. See `glStencilOp`. This stencil state only affects non-polygons and front-facing polygons. Back-facing polygons use separate stencil state. See `glStencilOpSeparate`.

**GL_STENCIL_REF** — `data` returns one value, the reference value that is compared with the contents of the stencil buffer. The initial value is 0. See `glStencilFunc`. This stencil state only affects non-polygons and front-facing polygons. Back-facing polygons use separate stencil state. See `glStencilFuncSeparate`.

**GL_STENCIL_TEST** — `data` returns a single boolean value indicating whether stencil testing of fragments is enabled. The initial value is `GL_FALSE`. See `glStencilFunc` and `glStencilOp`.

**GL_STENCIL_VALUE_MASK** — `data` returns one value, the mask that is used to mask both the stencil reference value and the stencil buffer value before they are compared. The initial value is all 1's. See `glStencilFunc`. This stencil state only affects non-polygons and front-facing polygons. Back-facing polygons use separate stencil state. See `glStencilFuncSeparate`.

**GL_STENCIL_WRITEMASK** — `data` returns one value, the mask that controls writing of the stencil bitplanes. The initial value is all 1's. See `glStencilMask`. This stencil state only affects non-polygons and front-facing polygons. Back-facing polygons use separate stencil state. See `glStencilMaskSeparate`.

**GL_STEREO** — `data` returns a single boolean value indicating whether stereo buffers (left and right) are supported.

**GL_SUBPIXEL_BITS** — `data` returns one value, an estimate of the number of bits of subpixel resolution that are used to position rasterized geometry in window coordinates. The value must be at least 4.

**GL_TEXTURE_BINDING_1D** — `data` returns a single value, the name of the texture currently bound to the target `GL_TEXTURE_1D`. The initial value is 0. See `glBindTexture`.

**GL_TEXTURE_BINDING_1D_ARRAY** — `data` returns a single value, the name of the texture currently bound to the target `GL_TEXTURE_1D_ARRAY`. The initial value is 0. See `glBindTexture`.

**GL_TEXTURE_BINDING_2D** — `data` returns a single value, the name of the texture currently bound to the target `GL_TEXTURE_2D`. The initial value is 0. See `glBindTexture`.

**GL_TEXTURE_BINDING_2D_ARRAY** — `data` returns a single value, the name of the texture currently bound to the target `GL_TEXTURE_2D_ARRAY`. The initial value is 0. See `glBindTexture`.

**GL_TEXTURE_BINDING_2D_MULTISAMPLE** — `data` returns a single value, the name of the texture currently bound to the target `GL_TEXTURE_2D_MULTISAMPLE`. The initial value is 0. See `glBindTexture`.

**GL_TEXTURE_BINDING_2D_MULTISAMPLE_ARRAY** — `data` returns a single value, the name of the texture currently bound to the target `GL_TEXTURE_2D_MULTISAMPLE_ARRAY`. The initial value is 0. See `glBindTexture`.

**GL_TEXTURE_BINDING_3D** — `data` returns a single value, the name of the texture currently bound to the target `GL_TEXTURE_3D`. The initial value is 0. See `glBindTexture`.

**GL_TEXTURE_BINDING_BUFFER** — `data` returns a single value, the name of the texture currently bound to the target `GL_TEXTURE_BUFFER`. The initial value is 0. See `glBindTexture`.

**GL_TEXTURE_BINDING_CUBE_MAP** — `data` returns a single value, the name of the texture currently bound to the target `GL_TEXTURE_CUBE_MAP`. The initial value is 0. See `glBindTexture`.

**GL_TEXTURE_BINDING_RECTANGLE** — `data` returns a single value, the name of the texture currently bound to the target `GL_TEXTURE_RECTANGLE`. The initial value is 0. See `glBindTexture`.

**GL_TEXTURE_COMPRESSION_HINT** — `data` returns a single value indicating the mode of the texture compression hint. The initial value is `GL_DONT_CARE`.

**GL_TEXTURE_BUFFER_OFFSET_ALIGNMENT** — `data` returns a single value, the minimum required alignment for texture buffer sizes and offset. The initial value is 1. See `glUniformBlockBinding`.

**GL_TIMESTAMP** — `data` returns a single value, the 64-bit value of the current GL time. See `glQueryCounter`.

**GL_TRANSFORM_FEEDBACK_BUFFER_BINDING** — When used with non-indexed variants of `glGet` (such as `glGetIntegerv`), `data` returns a single value, the name of the buffer object currently bound to the target `GL_TRANSFORM_FEEDBACK_BUFFER`. If no buffer object is bound to this target, 0 is returned. When used with indexed variants of `glGet` (such as `glGetIntegeri_v`), `data` returns a single value, the name of the buffer object bound to the indexed transform feedback attribute stream. The initial value is 0 for all targets. See `glBindBuffer`, `glBindBufferBase`, and `glBindBufferRange`.

**GL_TRANSFORM_FEEDBACK_BUFFER_START** — When used with indexed variants of `glGet` (such as `glGetInteger64i_v`), `data` returns a single value, the start offset of the binding range for each transform feedback attribute stream. The initial value is 0 for all streams. See `glBindBufferRange`.

**GL_TRANSFORM_FEEDBACK_BUFFER_SIZE** — When used with indexed variants of `glGet` (such as `glGetInteger64i_v`), `data` returns a single value, the size of the binding range for each transform feedback attribute stream. The initial value is 0 for all streams. See `glBindBufferRange`.

**GL_UNIFORM_BUFFER_BINDING** — When used with non-indexed variants of `glGet` (such as `glGetIntegerv`), `data` returns a single value, the name of the buffer object currently bound to the target `GL_UNIFORM_BUFFER`. If no buffer object is bound to this target, 0 is returned. When used with indexed variants of `glGet` (such as `glGetIntegeri_v`), `data` returns a single value, the name of the buffer object bound to the indexed uniform buffer binding point. The initial value is 0 for all targets. See `glBindBuffer`, `glBindBufferBase`, and `glBindBufferRange`.

**GL_UNIFORM_BUFFER_OFFSET_ALIGNMENT** — `data` returns a single value, the minimum required alignment for uniform buffer sizes and offset. The initial value is 1. See `glUniformBlockBinding`.

**GL_UNIFORM_BUFFER_SIZE** — When used with indexed variants of `glGet` (such as `glGetInteger64i_v`), `data` returns a single value, the size of the binding range for each indexed uniform buffer binding. The initial value is 0 for all bindings. See `glBindBufferRange`.

**GL_UNIFORM_BUFFER_START** — When used with indexed variants of `glGet` (such as `glGetInteger64i_v`), `data` returns a single value, the start offset of the binding range for each indexed uniform buffer binding. The initial value is 0 for all bindings. See `glBindBufferRange`.

**GL_UNPACK_ALIGNMENT** — `data` returns one value, the byte alignment used for reading pixel data from memory. The initial value is 4. See `glPixelStore`.

**GL_UNPACK_IMAGE_HEIGHT** — `data` returns one value, the image height used for reading pixel data from memory. The initial is 0. See `glPixelStore`.

**GL_UNPACK_LSB_FIRST** — `data` returns a single boolean value indicating whether single-bit pixels being read from memory are read first from the least significant bit of each unsigned byte. The initial value is `GL_FALSE`. See `glPixelStore`.

**GL_UNPACK_ROW_LENGTH** — `data` returns one value, the row length used for reading pixel data from memory. The initial value is 0. See `glPixelStore`.

**GL_UNPACK_SKIP_IMAGES** — `data` returns one value, the number of pixel images skipped before the first pixel is read from memory. The initial value is 0. See `glPixelStore`.

**GL_UNPACK_SKIP_PIXELS** — `data` returns one value, the number of pixel locations skipped before the first pixel is read from memory. The initial value is 0. See `glPixelStore`.

**GL_UNPACK_SKIP_ROWS** — `data` returns one value, the number of rows of pixel locations skipped before the first pixel is read from memory. The initial value is 0. See `glPixelStore`.

**GL_UNPACK_SWAP_BYTES** — `data` returns a single boolean value indicating whether the bytes of two-byte and four-byte pixel indices and components are swapped after being read from memory. The initial value is `GL_FALSE`. See `glPixelStore`.

**GL_VERTEX_ARRAY_BINDING** — `data` returns a single value, the name of the vertex array object currently bound to the context. If no vertex array object is bound to the context, 0 is returned. The initial value is 0. See `glBindVertexArray`.

**GL_VERTEX_BINDING_DIVISOR** — Accepted by the indexed forms. `data` returns a single integer value representing the instance step divisor of the first element in the bound buffer's data store for vertex attribute bound to `index`.

**GL_VERTEX_BINDING_OFFSET** — Accepted by the indexed forms. `data` returns a single integer value representing the byte offset of the first element in the bound buffer's data store for vertex attribute bound to `index`.

**GL_VERTEX_BINDING_STRIDE** — Accepted by the indexed forms. `data` returns a single integer value representing the byte offset between the start of each element in the bound buffer's data store for vertex attribute bound to `index`.

**GL_VERTEX_BINDING_BUFFER** — Accepted by the indexed forms. `data` returns a single integer value representing the name of the buffer bound to vertex binding `index`.

**GL_MAX_VERTEX_ATTRIB_RELATIVE_OFFSET** — `data` returns a single integer value containing the maximum offset that may be added to a vertex binding offset.

**GL_MAX_VERTEX_ATTRIB_BINDINGS** — `data` returns a single integer value containing the maximum number of vertex buffers that may be bound.

**GL_VIEWPORT** — When used with non-indexed variants of `glGet` (such as `glGetIntegerv`), `data` returns four values: the x and y window coordinates of the viewport, followed by its width and height. Initially the x and y window coordinates are both set to 0, and the width and height are set to the width and height of the window into which the GL will do its rendering. See `glViewport`.

When used with indexed variants of `glGet` (such as `glGetIntegeri_v`), `data` returns four values: the x and y window coordinates of the indexed viewport, followed by its width and height. Initially the x and y window coordinates are both set to 0, and the width and height are set to the width and height of the window into which the GL will do its rendering. See `glViewportIndexedf`.

**GL_VIEWPORT_BOUNDS_RANGE** — `data` returns two values, the minimum and maximum viewport bounds range. The minimum range should be at least [-32768, 32767].

**GL_VIEWPORT_INDEX_PROVOKING_VERTEX** — `data` returns one value, the implementation dependent specifc vertex of a primitive that is used to select the viewport index. If the value returned is equivalent to `GL_PROVOKING_VERTEX`, then the vertex selection follows the convention specified by `glProvokingVertex`. If the value returned is equivalent to `GL_FIRST_VERTEX_CONVENTION`, then the selection is always taken from the first vertex in the primitive. If the value returned is equivalent to `GL_LAST_VERTEX_CONVENTION`, then the selection is always taken from the last vertex in the primitive. If the value returned is equivalent to `GL_UNDEFINED_VERTEX`, then the selection is not guaranteed to be taken from any specific vertex in the primitive.

**GL_VIEWPORT_SUBPIXEL_BITS** — `data` returns a single value, the number of bits of sub-pixel precision which the GL uses to interpret the floating point viewport bounds. The minimum value is 0.

**GL_MAX_ELEMENT_INDEX** — `data` returns a single value, the maximum index that may be specified during the transfer of generic vertex attributes to the GL.

Many of the boolean parameters can also be queried more easily using `glIsEnabled`.

## 注意 / Notes

以下参数返回活动纹理单元所对应的值：`GL_TEXTURE_1D`、`GL_TEXTURE_BINDING_1D`、`GL_TEXTURE_2D`、`GL_TEXTURE_BINDING_2D`、`GL_TEXTURE_3D` 和 `GL_TEXTURE_BINDING_3D`。

`GL_MAX_VIEWPORTS`、`GL_VIEWPORT_SUBPIXEL_BITS`、`GL_VIEWPORT_BOUNDS_RANGE`、`GL_LAYER_PROVOKING_VERTEX` 和 `GL_VIEWPORT_INDEX_PROVOKING_VERTEX` 仅在 GL 版本为 4.1 或更高时可用。

`GL_MAX_VERTEX_ATOMIC_COUNTERS`、`GL_MAX_TESS_CONTROL_ATOMIC_COUNTERS`、`GL_MAX_TESS_EVALUATION_ATOMIC_COUNTERS`、`GL_MAX_GEOMETRY_ATOMIC_COUNTERS`、`GL_MAX_FRAMGENT_ATOMIC_COUNTERS` 和 `GL_MIN_MAP_BUFFER_ALIGNMENT` 仅在 GL 版本为 4.2 或更高时才被 `pname` 接受。

`GL_MAX_ELEMENT_INDEX` 仅在 GL 版本为 4.3 或更高时才被 `pname` 接受。

`GL_MAX_COMPUTE_UNIFORM_BLOCKS`、`GL_MAX_COMPUTE_TEXTURE_IMAGE_UNITS`、`GL_MAX_COMPUTE_UNIFORM_COMPONENTS`、`GL_MAX_COMPUTE_ATOMIC_COUNTERS`、`GL_MAX_COMPUTE_ATOMIC_COUNTER_BUFFERS`、`GL_MAX_COMBINED_COMPUTE_UNIFORM_COMPONENTS`、`GL_MAX_COMPUTE_WORK_GROUP_INVOCATIONS`、`GL_MAX_COMPUTE_WORK_GROUP_COUNT`、`GL_MAX_COMPUTE_WORK_GROUP_SIZE` 和 `GL_DISPATCH_INDIRECT_BUFFER_BINDING` 仅在 GL 版本为 4.3 或更高时可用。

`GL_MAX_DEBUG_GROUP_STACK_DEPTH`、`GL_DEBUG_GROUP_STACK_DEPTH` 和 `GL_MAX_LABEL_LENGTH` 仅在 GL 版本为 4.3 或更高时才被接受。

`GL_MAX_UNIFORM_LOCATIONS` 仅在 GL 版本为 4.3 或更高时才被接受。

`GL_MAX_FRAMEBUFFER_WIDTH`、`GL_MAX_FRAMEBUFFER_HEIGHT`、`GL_MAX_FRAMEBUFFER_LAYERS` 和 `GL_MAX_FRAMEBUFFER_SAMPLES` 仅在 GL 版本为 4.3 或更高时可用。

`GL_MAX_VERTEX_SHADER_STORAGE_BLOCKS`、`GL_MAX_TESS_CONTROL_SHADER_STORAGE_BLOCKS`、`GL_MAX_TESS_EVALUATION_SHADER_STORAGE_BLOCKS`、`GL_MAX_GEOMETRY_SHADER_STORAGE_BLOCKS`、`GL_MAX_FRAGMENT_SHADER_STORAGE_BLOCKS` 和 `GL_MAX_COMPUTE_SHADER_STORAGE_BLOCKS` 仅在 GL 版本为 4.3 或更高时可用。

`GL_TEXTURE_BUFFER_OFFSET_ALIGNMENT` 仅在 GL 版本为 4.3 或更高时可用。

`GL_VERTEX_BINDING_DIVISOR`、`GL_VERTEX_BINDING_OFFSET`、`GL_VERTEX_BINDING_STRIDE`、`GL_VERTEX_BINDING_BUFFER`、`GL_MAX_VERTEX_ATTRIB_RELATIVE_OFFSET` 和 `GL_MAX_VERTEX_ATTRIB_BINDINGS` 仅在 GL 版本为 4.3 或更高时可用。

**English original**

The following parameters return the associated value for the active texture unit: `GL_TEXTURE_1D`, `GL_TEXTURE_BINDING_1D`, `GL_TEXTURE_2D`, `GL_TEXTURE_BINDING_2D`, `GL_TEXTURE_3D` and `GL_TEXTURE_BINDING_3D`.

`GL_MAX_VIEWPORTS`, `GL_VIEWPORT_SUBPIXEL_BITS`, `GL_VIEWPORT_BOUNDS_RANGE`, `GL_LAYER_PROVOKING_VERTEX`, and `GL_VIEWPORT_INDEX_PROVOKING_VERTEX` are available only if the GL version is 4.1 or greater.

`GL_MAX_VERTEX_ATOMIC_COUNTERS`, `GL_MAX_TESS_CONTROL_ATOMIC_COUNTERS`, `GL_MAX_TESS_EVALUATION_ATOMIC_COUNTERS`, `GL_MAX_GEOMETRY_ATOMIC_COUNTERS`, `GL_MAX_FRAMGENT_ATOMIC_COUNTERS`, and `GL_MIN_MAP_BUFFER_ALIGNMENT` are accepted by `pname` only if the GL version is 4.2 or greater.

`GL_MAX_ELEMENT_INDEX` is accepted by `pname` only if the GL version is 4.3 or greater.

`GL_MAX_COMPUTE_UNIFORM_BLOCKS`, `GL_MAX_COMPUTE_TEXTURE_IMAGE_UNITS`, `GL_MAX_COMPUTE_UNIFORM_COMPONENTS`, `GL_MAX_COMPUTE_ATOMIC_COUNTERS`, `GL_MAX_COMPUTE_ATOMIC_COUNTER_BUFFERS`, `GL_MAX_COMBINED_COMPUTE_UNIFORM_COMPONENTS`, `GL_MAX_COMPUTE_WORK_GROUP_INVOCATIONS`, `GL_MAX_COMPUTE_WORK_GROUP_COUNT`, and `GL_MAX_COMPUTE_WORK_GROUP_SIZE` and `GL_DISPATCH_INDIRECT_BUFFER_BINDING` are available only if the GL version is 4.3 or greater.

`GL_MAX_DEBUG_GROUP_STACK_DEPTH`, `GL_DEBUG_GROUP_STACK_DEPTH` and `GL_MAX_LABEL_LENGTH` are accepted only if the GL version is 4.3 or greater.

`GL_MAX_UNIFORM_LOCATIONS` is accepted only if the GL version is 4.3 or greater.

`GL_MAX_FRAMEBUFFER_WIDTH`, `GL_MAX_FRAMEBUFFER_HEIGHT`, `GL_MAX_FRAMEBUFFER_LAYERS`, and `GL_MAX_FRAMEBUFFER_SAMPLES` are available only if the GL version is 4.3 or greater.

`GL_MAX_VERTEX_SHADER_STORAGE_BLOCKS`, `GL_MAX_TESS_CONTROL_SHADER_STORAGE_BLOCKS`, `GL_MAX_TESS_EVALUATION_SHADER_STORAGE_BLOCKS`, `GL_MAX_GEOMETRY_SHADER_STORAGE_BLOCKS`, `GL_MAX_FRAGMENT_SHADER_STORAGE_BLOCKS`, and `GL_MAX_COMPUTE_SHADER_STORAGE_BLOCKS` are available only if the GL version is 4.3 or higher.

`GL_TEXTURE_BUFFER_OFFSET_ALIGNMENT` is available only if the GL version is 4.3 or greater.

`GL_VERTEX_BINDING_DIVISOR`, `GL_VERTEX_BINDING_OFFSET`, `GL_VERTEX_BINDING_STRIDE`, `GL_VERTEX_BINDING_BUFFER`, `GL_MAX_VERTEX_ATTRIB_RELATIVE_OFFSET` and `GL_MAX_VERTEX_ATTRIB_BINDINGS` are available only if the GL version is 4.3 or greater.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `pname` is not an accepted value.

`GL_INVALID_VALUE` is generated on any of `glGetBooleani_v`, `glGetIntegeri_v`, or `glGetInteger64i_v` if `index` is outside of the valid range for the indexed state `target`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetBooleani_v` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetBooleanv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetDoublei_v` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetDoublev` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetFloati_v` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetFloatv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetInteger64i_v` | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetInteger64v` | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetIntegeri_v` | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glGetIntegerv` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGetActiveUniform`](../gl-api/glGetActiveUniform.md), [`glGetAttachedShaders`](../gl-api/glGetAttachedShaders.md), [`glGetAttribLocation`](../gl-api/glGetAttribLocation.md), [`glGetBufferParameter`](../gl-api/glGetBufferParameter.md), [`glGetBufferPointerv`](../gl-api/glGetBufferPointerv.md), [`glGetBufferSubData`](../gl-api/glGetBufferSubData.md), [`glGetCompressedTexImage`](../gl-api/glGetCompressedTexImage.md), [`glGetError`](../gl-api/glGetError.md), [`glGetProgram`](../gl-api/glGetProgram.md), [`glGetProgramInfoLog`](../gl-api/glGetProgramInfoLog.md), [`glGetQueryiv`](../gl-api/glGetQueryiv.md), [`glGetQueryObject`](../gl-api/glGetQueryObject.md), [`glGetShader`](../gl-api/glGetShader.md), [`glGetShaderInfoLog`](../gl-api/glGetShaderInfoLog.md), [`glGetShaderSource`](../gl-api/glGetShaderSource.md), [`glGetString`](../gl-api/glGetString.md), [`glGetTexImage`](../gl-api/glGetTexImage.md), [`glGetTexLevelParameter`](../gl-api/glGetTexLevelParameter.md), [`glGetTexParameter`](../gl-api/glGetTexParameter.md), [`glGetUniform`](../gl-api/glGetUniform.md), [`glGetUniformLocation`](../gl-api/glGetUniformLocation.md), [`glGetVertexAttrib`](../gl-api/glGetVertexAttrib.md), [`glGetVertexAttribPointerv`](../gl-api/glGetVertexAttribPointerv.md), [`glIsEnabled`](../gl-api/glIsEnabled.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
