# Built-In Variables

## Built-In Language Variables

> 某些操作发生在着色器功能之外，需要向着色器可执行文件提供值或从着色器可执行文件接收值。着色器通过使用内建输入变量和输出变量与固定功能管线阶段通信，并且可选地与其它着色器可执行文件通信。

Some operations occur outside shader functionality and need to provide values to or receive values from shader executables. Shaders communicate with fixed-function pipeline stages, and optionally with other shader executables, through the use of built-in input and output variables.

### Vertex Shader Special Variables

> 内建顶点着色器变量声明如下：

The built-in vertex shader variables are intrinsically declared as follows:

``` glsl
in int gl_VertexID;       // only present when not targeting Vulkan
in int gl_InstanceID;     // only present when not targeting Vulkan
in int gl_VertexIndex;    // only present when targeting Vulkan
in int gl_InstanceIndex;  // only present when targeting Vulkan
in int gl_DrawID;
in int gl_BaseVertex;
in int gl_BaseInstance;

out gl_PerVertex {
    vec4 gl_Position;
    float gl_PointSize;
    float gl_ClipDistance[];
    float gl_CullDistance[];
};
```

> 变量 *gl\_Position* 用于写入齐次顶点位置。它可以在着色器执行期间的任何时刻被写入。如果存在顶点处理之后对图元进行操作的基本图元组装、裁剪、剔除以及其它固定功能操作，则该值将被这些操作使用。如果顶点着色器可执行文件未写入 *gl\_Position*，则其值在顶点处理阶段之后是未定义的。

The variable *gl\_Position* is intended for writing the homogeneous vertex position. It can be written at any time during shader execution. This value will be used by primitive assembly, clipping, culling, and other fixed functionality operations, if present, that operate on primitives after vertex processing has occurred. Its value is undefined after the vertex processing stage if the vertex shader executable does not write *gl\_Position*.

> 变量 *gl\_PointSize* 用于让着色器写入将要被光栅化的点的大小。它以像素为单位度量。如果未写入 *gl\_PointSize*，则其值在后续管线阶段中是未定义的。

The variable *gl\_PointSize* is intended for a shader to write the size of the point to be rasterized. It is measured in pixels. If *gl\_PointSize* is not written to, its value is undefined in subsequent pipe stages.

> 变量 *gl\_ClipDistance* 用于写入裁剪距离，并提供了用于控制用户裁剪的前向兼容机制。元素 *gl\_ClipDistance\[i\]* 为每个半空间 *i* 指定一个裁剪距离。距离为 0 表示顶点位于该半空间的边界上，正距离表示顶点位于裁剪体内部，负距离表示该点位于裁剪体外部。裁剪距离将在图元上线性插值，插值后距离小于 0 的那部分图元将被裁剪掉。

The variable *gl\_ClipDistance* is intended for writing clip distances, and provides the forward compatible mechanism for controlling user clipping. The element *gl\_ClipDistance\[i\]* specifies a clip distance for each half-space *i*. A distance of 0 means the vertex is on the boundary of the half-space, a positive distance means the vertex is inside the clip volume, and a negative distance means the point is outside the clip volume. The clip distances will be linearly interpolated across the primitive and the portion of the primitive with interpolated distances less than 0 will be clipped.

> *gl\_ClipDistance* 数组被预声明为无长度，并且必须或者由着色器重新声明并指定长度来显式定长，或者通过仅用常量整数表达式对其索引来隐式定长。这需要把数组大小定为包含所有通过 API 启用的裁剪半空间；如果该大小未包含所有已启用的半空间，则结果未定义。该大小最多为 *gl\_MaxClipDistances*。*gl\_ClipDistance* 所消耗的 varying 分量数（见 *gl\_MaxVaryingComponents)*）将与数组大小一致，无论启用了多少个半空间。着色器还必须设置 *gl\_ClipDistance* 中所有已通过 API 启用的值，否则结果未定义。写入未启用半空间的 *gl\_ClipDistance* 中的值没有任何效果。

The *gl\_ClipDistance* array is predeclared as unsized and must be either explicitly sized by the shader redeclaring it with a size or implicitly sized by indexing it only with constant integral expressions. This needs to size the array to include all the clip half-spaces that are enabled via the API; if the size does not include all enabled half-spaces, results are undefined. The size can be at most *gl\_MaxClipDistances*. The number of varying components (see *gl\_MaxVaryingComponents)* consumed by *gl\_ClipDistance* will match the size of the array, no matter how many half-spaces are enabled. The shader must also set all values in *gl\_ClipDistance* that have been enabled via the API, or results are undefined. Values written into *gl\_ClipDistance* for half-spaces that are not enabled have no effect.

> 变量 *gl\_CullDistance* 提供了用于控制用户剔除的机制。元素 *gl\_CullDistance\[i\]* 为半空间 *i* 指定一个剔除距离。距离为 0 表示顶点位于该半空间的边界上，正距离表示顶点位于剔除体内部，负距离表示该点位于剔除体外部。其所有顶点在半空间 *i* 上都具有负剔除距离的图元将被丢弃。

The variable *gl\_CullDistance* provides a mechanism for controlling user culling. The element *gl\_CullDistance\[i\]* specifies a cull distance for half-space *i*. A distance of 0 means the vertex is on the boundary of the half-space, a positive distance means the vertex is inside the cull volume, and a negative distance means the point is outside the cull volume. Primitives whose vertices all have a negative cull distance for half-spaces *i* will be discarded.

> *gl\_CullDistance* 数组被预声明为无长度，并且必须或者由着色器重新声明并指定长度来显式定长，或者通过仅用常量整数表达式对其索引来隐式定长。该大小决定已启用的剔除距离的数量与集合，最多可为 *gl\_MaxCullDistances*。*gl\_CullDistance* 所消耗的 varying 分量数（见 *gl\_MaxVaryingComponents*）将与数组大小一致。写入 *gl\_CullDistance* 的着色器必须写入所有已启用的距离，否则剔除结果未定义。

The *gl\_CullDistance* array is predeclared as unsized and must be either explicitly sized by the shader redeclaring it with a size or implicitly sized by indexing it only with constant integral expressions. The size determines the number and set of enabled cull distances and can be at most *gl\_MaxCullDistances*. The number of varying components (see *gl\_MaxVaryingComponents*) consumed by *gl\_CullDistance* will match the size of the array. Shaders writing *gl\_CullDistance* must write all enabled distances, or culling results are undefined.

> 作为输出变量，*gl\_CullDistance* 为着色器写入这些距离提供了位置。作为除片元语言之外所有语言中的输入，它读取在前一着色器阶段中写入的值。在片元语言中，*gl\_CullDistance* 数组包含由着色器写入到 *gl\_CullDistance* 顶点输出变量的顶点值的线性插值结果。

As an output variable, *gl\_CullDistance* provides the place for the shader to write these distances. As an input in all but the fragment language, it reads the values written in the previous shader stage. In the fragment language, *gl\_CullDistance* array contains linearly interpolated values for the vertex values written by a shader to the *gl\_CullDistance* vertex output variable.

> 如果组成一个程序的着色器集合中 *gl\_ClipDistance* 和 *gl\_CullDistance* 数组的大小之和大于 *gl\_MaxCombinedClipAndCullDistances*，则会产生编译期或链接期错误。

It is a compile-time or link-time error for the set of shaders forming a program to have the sum of the sizes of the *gl\_ClipDistance* and *gl\_CullDistance* arrays to be larger than *gl\_MaxCombinedClipAndCullDistances*.

> 变量 *gl\_VertexID* 是一个顶点着色器输入变量，保存顶点的整数索引，其定义参见 [OpenGL Specification](#references) 第 11.1.3.9 节“Shader Inputs”中的“Shader Inputs”。它仅在非以 Vulkan 为目标时存在。即使存在，*gl\_VertexID* 的值也不总是有定义的。

The variable *gl\_VertexID* is a vertex shader input variable that holds an integer index for the vertex, as defined under “Shader Inputs” in section 11.1.3.9 “Shader Inputs” of the [OpenGL Specification](#references). It is only present when not targeting Vulkan. Even when present, the value of *gl\_VertexID* is not always defined.

> 变量 *gl\_InstanceID* 是一个顶点着色器输入变量，保存在实例化绘制调用中当前图元的实例编号（参见 [OpenGL Specification](#references) 第 11.1.3.9 节“Shader Inputs”中的“Shader Inputs”）。它仅在非以 Vulkan 为目标时存在。如果当前图元并非来自实例化绘制调用，则 *gl\_InstanceID* 的值为零。

The variable *gl\_InstanceID* is a vertex shader input variable that holds the instance number of the current primitive in an instanced draw call (see “Shader Inputs” in section 11.1.3.9 “Shader Inputs” of the [OpenGL Specification](#references)). It is only present when not targeting Vulkan. If the current primitive does not come from an instanced draw call, the value of *gl\_InstanceID* is zero.

> 变量 *gl\_VertexIndex* 是一个顶点语言输入变量，保存相对于某个基址的顶点整数索引。它仅在以 Vulkan 为目标时存在。即使存在，*gl\_VertexIndex* 的值也不总是有定义的。

The variable *gl\_VertexIndex* is a vertex language input variable that holds an integer index for the vertex, relative to a base. It is only present when targeting Vulkan. Even when present, the value of *gl\_VertexIndex* is not always defined.

> 变量 *gl\_InstanceIndex* 是一个顶点语言输入变量，保存在实例化绘制调用中当前图元的、相对于某个基址的实例编号。它仅在以 Vulkan 为目标时存在。如果当前图元并非来自实例化绘制调用，则 gl\_InstanceIndex 的值为零。

The variable *gl\_InstanceIndex* is a vertex language input variable that holds the instance number of the current primitive in an instanced draw call, relative to a base. It is only present when targeting Vulkan. If the current primitive does not come from an instanced draw call, the value of gl\_InstanceIndex is zero.

> 变量 *gl\_DrawID* 是一个顶点着色器输入变量，保存当前顶点所属绘制命令的整数索引（参见 [OpenGL Specification](#references) 第 11.1.3.9 节中的“Shader Inputs”）。如果该顶点不是由绘制命令的 **Multi**\* 形式所调用，则 *gl\_DrawID* 的值为零。

The variable *gl\_DrawID* is a vertex shader input variable that holds the integer index of the drawing command to which the current vertex belongs (see “Shader Inputs” in section 11.1.3.9 of the [OpenGL Specification](#references)). If the vertex is not invoked by a **Multi**\* form of a draw command, then the value of *gl\_DrawID* is zero.

> 变量 *gl\_BaseVertex* 是一个顶点着色器输入变量，保存导致当前着色器调用所产生的命令的 baseVertex 参数所传入的整数值（参见 [OpenGL Specification](#references) 第 11.1.3.9 节中的“Shader Inputs”）。

The variable *gl\_BaseVertex* is a vertex shader input variable that holds the integer value passed to the baseVertex parameter of the command that resulted in the current shader invocation (see “Shader Inputs” in section 11.1.3.9 of the [OpenGL Specification](#references)).

> 变量 *gl\_BaseInstance* 是一个顶点着色器输入变量，保存导致当前着色器调用所产生的命令的 baseInstance 参数所传入的整数值（参见 [OpenGL Specification](#references) 第 11.1.3.9 节中的“Shader Inputs”）。

The variable *gl\_BaseInstance* is a vertex shader input variable that holds the integer value passed to the baseInstance parameter of the command that resulted in the current shader invocation (see “Shader Inputs” in section 11.1.3.9 of the [OpenGL Specification](#references)).

### Tessellation Control Shader Special Variables

> 在细分控制着色器中，内建变量被隐式声明为：

In the tessellation control shader, built-in variables are intrinsically declared as:

``` glsl
in gl_PerVertex {
    vec4 gl_Position;
    float gl_PointSize;
    float gl_ClipDistance[];
    float gl_CullDistance[];
} gl_in[gl_MaxPatchVertices];

in int gl_PatchVerticesIn;
in int gl_PrimitiveID;
in int gl_InvocationID;

out gl_PerVertex {
    vec4 gl_Position;
    float gl_PointSize;
    float gl_ClipDistance[];
    float gl_CullDistance[];
} gl_out[];

patch out float gl_TessLevelOuter[4];
patch out float gl_TessLevelInner[2];
```

#### Tessellation Control Input Variables

> *gl\_Position*、*gl\_PointSize*、*gl\_ClipDistance* 和 *gl\_CullDistance* 包含上一个着色器阶段写入相应输出的值。

*gl\_Position*, *gl\_PointSize*, *gl\_ClipDistance*, and *gl\_CullDistance* contain the values written in the previous shader stage to the corresponding outputs.

> *gl\_PatchVerticesIn* 包含正由着色器处理的输入图元的顶点数。单个着色器可以读取大小不同的图元，因此 *gl\_PatchVerticesIn* 的值在不同图元之间可能不同。

*gl\_PatchVerticesIn* contains the number of vertices in the input patch being processed by the shader. A single shader can read patches of differing sizes, so the value of *gl\_PatchVerticesIn* may differ between patches.

> *gl\_PrimitiveID* 包含自当前一组渲染图元开始以来由着色器处理的基本体数目。

*gl\_PrimitiveID* contains the number of primitives processed by the shader since the current set of rendering primitives was started.

> *gl\_InvocationID* 包含分配给细分控制着色器调用的输出图元顶点的编号。它被赋予 \[0, N-1\] 范围内的整数值，其中 N 是每个基本体的输出图元顶点数。

*gl\_InvocationID* contains the number of the output patch vertex assigned to the tessellation control shader invocation. It is assigned integer values in the range \[0, N-1\], where N is the number of output patch vertices per primitive.

#### Tessellation Control Output Variables

> *gl\_Position*、*gl\_PointSize*、*gl\_ClipDistance* 和 *gl\_CullDistance* 的使用方式与顶点着色器中相应的输出变量相同。

*gl\_Position*, *gl\_PointSize*, *gl\_ClipDistance*, and *gl\_CullDistance* are used in the same fashion as the corresponding output variables in the vertex shader.

> 写入 *gl\_TessLevelOuter* 和 *gl\_TessLevelInner* 的值被赋给输出图元相应的外层和内层细分级别。它们由细分图元生成器用于控制图元的细分，也可以被细分求值着色器读取。

The values written to *gl\_TessLevelOuter* and *gl\_TessLevelInner* are assigned to the corresponding outer and inner tessellation levels of the output patch. They are used by the tessellation primitive generator to control primitive tessellation and may be read by tessellation evaluation shaders.

### Tessellation Evaluation Shader Special Variables

> 在细分求值着色器中，内建变量被隐式声明为：

In the tessellation evaluation shader, built-in variables are intrinsically declared as:

``` glsl
in gl_PerVertex {
    vec4 gl_Position;
    float gl_PointSize;
    float gl_ClipDistance[];
    float gl_CullDistance[];
} gl_in[gl_MaxPatchVertices];

in int gl_PatchVerticesIn;
in int gl_PrimitiveID;
in vec3 gl_TessCoord;
patch in float gl_TessLevelOuter[4];
patch in float gl_TessLevelInner[2];

out gl_PerVertex {
    vec4 gl_Position;
    float gl_PointSize;
    float gl_ClipDistance[];
    float gl_CullDistance[];
};
```

#### Tessellation Evaluation Input Variables

> *gl\_Position*、*gl\_PointSize*、*gl\_ClipDistance* 和 *gl\_CullDistance* 包含上一个着色器阶段写入相应输出的值。

*gl\_Position*, *gl\_PointSize*, *gl\_ClipDistance*, and *gl\_CullDistance* contain the values written in the previous shader stage to the corresponding outputs.

> *gl\_PatchVerticesIn* 和 *gl\_PrimitiveID* 的定义方式与细分控制着色器中相应的输入变量相同。

*gl\_PatchVerticesIn* and *gl\_PrimitiveID* are defined in the same fashion as the corresponding input variables in the tessellation control shader.

> *gl\_TessCoord* 指定一个三分量 *(u,v,w)* 向量，用于标识正由着色器处理的顶点相对于被细分基本体的位置。其取值将满足如下性质

*gl\_TessCoord* specifies a three-component *(u,v,w)* vector identifying the position of the vertex being processed by the shader relative to the primitive being tessellated. Its values will obey the properties

``` glsl
gl_TessCoord.x == 1.0 - (1.0 - gl_TessCoord.x) // two operations performed
gl_TessCoord.y == 1.0 - (1.0 - gl_TessCoord.y) // two operations performed
gl_TessCoord.z == 1.0 - (1.0 - gl_TessCoord.z) // two operations performed
```

> 以有助于复现细分计算。

to aid in replicating subdivision computations.

> *gl\_TessLevelOuter* 和 *gl\_TessLevelInner* 由细分控制着色器写入的相应输出填充。否则，它们将被赋予 [OpenGL Specification](#references) 第 11.2.3.3 节“细分求值着色器输入”中指定的默认细分级别。

*gl\_TessLevelOuter* and *gl\_TessLevelInner* are filled with the corresponding outputs written by the tessellation control shader. Otherwise, they are assigned with default tessellation levels specified in section 11.2.3.3 “Tessellation Evaluation Shader Inputs” of the [OpenGL Specification](#references).

#### Tessellation Evaluation Output Variables

> *gl\_Position*、*gl\_PointSize*、*gl\_ClipDistance* 和 *gl\_CullDistance* 的使用方式与顶点着色器中相应的输出变量相同。

*gl\_Position*, *gl\_PointSize*, *gl\_ClipDistance*, and *gl\_CullDistance* are used in the same fashion as the corresponding output variables in the vertex shader.

### Geometry Shader Special Variables

> 在几何着色器中，内建变量被隐式声明为：

In the geometry shader, built-in variables are intrinsically declared as:

``` glsl
in gl_PerVertex {
    vec4 gl_Position;
    float gl_PointSize;
    float gl_ClipDistance[];
    float gl_CullDistance[];
} gl_in[];

in int gl_PrimitiveIDIn;
in int gl_InvocationID;

out gl_PerVertex {
    vec4 gl_Position;
    float gl_PointSize;
    float gl_ClipDistance[];
    float gl_CullDistance[];
};

out int gl_PrimitiveID;
out int gl_Layer;
out int gl_ViewportIndex;
```

#### Geometry Shader Input Variables

> *gl\_Position*、*gl\_PointSize*、*gl\_ClipDistance* 和 *gl\_CullDistance* 包含上一个着色器阶段写入相应输出的值。

*gl\_Position*, *gl\_PointSize*, *gl\_ClipDistance*, and *gl\_CullDistance* contain the values written in the previous shader stage to the corresponding outputs.

> *gl\_PrimitiveIDIn* 包含自当前一组渲染图元开始以来由着色器处理的基本体数目。

*gl\_PrimitiveIDIn* contains the number of primitives processed by the shader since the current set of rendering primitives was started.

> *gl\_InvocationID* 包含分配给几何着色器调用的调用编号。它被赋予 \[0, N-1\] 范围内的整数值，其中 N 是每个基本体的几何着色器调用次数。

*gl\_InvocationID* contains the invocation number assigned to the geometry shader invocation. It is assigned integer values in the range \[0, N-1\], where N is the number of geometry shader invocations per primitive.

#### Geometry Shader Output Variables

> *gl\_Position*、*gl\_PointSize*、*gl\_ClipDistance* 和 *gl\_CullDistance* 的使用方式与顶点着色器中相应的输出变量相同。

*gl\_Position*, *gl\_PointSize*, *gl\_ClipDistance*, and *gl\_CullDistance* are used in the same fashion as the corresponding output variables in the vertex shader.

> *gl\_PrimitiveID* 被填充为一个整数，作为传递给片元着色器的图元标识符。片元着色器随后可使用该值，它将从正在着色图元的触发顶点（provoking vertex）处选取所写入的图元 ID。如果使用 *gl\_PrimitiveID* 的片元着色器处于活动状态，且几何着色器也处于活动状态，则几何着色器必须写入 *gl\_PrimitiveID*，否则片元着色器输入 *gl\_PrimitiveID* 是未定义的。更多信息参见 [OpenGL Specification](#references)。

*gl\_PrimitiveID* is filled with a single integer that serves as a primitive identifier to the fragment shader. This is then available to fragment shaders, which will select the written primitive ID from the provoking vertex of the primitive being shaded. If a fragment shader using *gl\_PrimitiveID* is active and a geometry shader is also active, the geometry shader must write to *gl\_PrimitiveID* or the fragment shader input *gl\_PrimitiveID* is undefined. [OpenGL Specification](#references) for more information.

> *gl\_Layer* 用于选择多层帧缓冲附加的特定层（或立方体贴图的某个面和层）。实际使用的层将来自正在着色图元中的某一个顶点。层来自哪个顶点按 [OpenGL Specification](#references) 第 11.3.4.6 节“Layer and Viewport Selection”中所述确定，但可能是未定义的，因此最好为图元的所有顶点写入相同的层值。如果着色器静态地为 *gl\_Layer* 赋值，则启用分层渲染模式。更多信息参见 [OpenGL Specification](#references) 第 11.3.4.5 节“Geometry Shader Outputs”和第 9.4.9 节“Layered Framebuffers”。如果着色器静态地为 *gl\_Layer* 赋值，并且着色器中存在一条不设置 *gl\_Layer* 的执行路径，那么对于走该路径的着色器执行，*gl\_Layer* 的值是未定义的。

*gl\_Layer* is used to select a specific layer (or face and layer of a cube map) of a multi-layer framebuffer attachment. The actual layer used will come from one of the vertices in the primitive being shaded. Which vertex the layer comes from is determined as discussed in section 11.3.4.6 “Layer and Viewport Selection” of the [OpenGL Specification](#references) but may be undefined, so it is best to write the same layer value for all vertices of a primitive. If a shader statically assigns a value to *gl\_Layer*, layered rendering mode is enabled. See section 11.3.4.5 “Geometry Shader Outputs” and section 9.4.9 “Layered Framebuffers” of the [OpenGL Specification](#references) for more information. If a shader statically assigns a value to *gl\_Layer*, and there is an execution path through the shader that does not set *gl\_Layer*, then the value of *gl\_Layer* is undefined for executions of the shader that take that path.

> 当与立方体贴图数组一起使用时，输出变量 *gl\_Layer* 取一个特殊值。它不再仅用于指代层，而是用于选择一个立方体贴图面和一个层。将 *gl\_Layer* 设置为值 *layer\*6+face* 将渲染到第 *layer* 层所定义立方体的第 *face* 个面。面值定义在 [OpenGL Specification](#references) 第 9.4.9 节“Layered Framebuffers”的表 9.3 中，为清晰起见在此重复列出。

The output variable *gl\_Layer* takes on a special value when used with an array of cube map textures. Instead of only referring to the layer, it is used to select a cube map face and a layer. Setting *gl\_Layer* to the value *layer\*6+face* will render to face *face* of the cube defined in layer *layer*. The face values are defined in table 9.3 of section 9.4.9 “Layered Framebuffers” of the [OpenGL Specification](#references), but repeated below for clarity.

| Face Value | Resulting Target                |
| ---------- | ------------------------------- |
| 0          | TEXTURE\_CUBE\_MAP\_POSITIVE\_X |
| 1          | TEXTURE\_CUBE\_MAP\_NEGATIVE\_X |
| 2          | TEXTURE\_CUBE\_MAP\_POSITIVE\_Y |
| 3          | TEXTURE\_CUBE\_MAP\_NEGATIVE\_Y |
| 4          | TEXTURE\_CUBE\_MAP\_POSITIVE\_Z |
| 5          | TEXTURE\_CUBE\_MAP\_NEGATIVE\_Z |

> 例如，要渲染到立方体贴图数组中第 5 层的正 *y* 立方体贴图面，应将 *gl\_Layer* 设置为 *5 \* 6 + 2*。

For example, to render to the positive *y* cube map face located in the 5th layer of the cube map array, *gl\_Layer* should be set to *5 \* 6 + 2*.

> 输出变量 *gl\_ViewportIndex* 提供视口索引，指示从几何着色器发出的下一个基本体应绘制到哪个视口。由几何着色器生成的基本体将接受视口变换和裁剪测试，所使用的视口变换和裁剪矩形由 *gl\_ViewportIndex* 的值选定。所使用的视口索引将来自正在着色图元中的某一个顶点。然而，视口索引来自哪个顶点是实现相关的，因此最好为图元的所有顶点使用相同的视口索引。如果几何着色器未给 *gl\_ViewportIndex* 赋值，则将使用视口变换和裁剪矩形零。如果几何着色器静态地为 *gl\_ViewportIndex* 赋值，且着色器中存在一条不给 *gl\_ViewportIndex* 赋值的路径，那么对于走该路径的着色器执行，*gl\_ViewportIndex* 的值是未定义的。更多信息参见 [OpenGL Specification](#references) 第 11.3.4.6 节“Layer and Viewport Selection”。

The output variable *gl\_ViewportIndex* provides the index of the viewport to which the next primitive emitted from the geometry shader should be drawn. Primitives generated by the geometry shader will undergo viewport transformation and scissor testing using the viewport transformation and scissor rectangle selected by the value of *gl\_ViewportIndex*. The viewport index used will come from one of the vertices in the primitive being shaded. However, which vertex the viewport index comes from is implementation-dependent, so it is best to use the same viewport index for all vertices of the primitive. If a geometry shader does not assign a value to *gl\_ViewportIndex*, viewport transform and scissor rectangle zero will be used. If a geometry shader statically assigns a value to *gl\_ViewportIndex* and there is a path through the shader that does not assign a value to *gl\_ViewportIndex*, the value of *gl\_ViewportIndex* is undefined for executions of the shader that take that path. See section 11.3.4.6 “Layer and Viewport Selection” of the [OpenGL Specification](#references) for more information.

### Fragment Shader Special Variables

> 可从片元着色器访问的内建特殊变量被隐式声明如下：

The built-in special variables that are accessible from a fragment shader are intrinsically declared as follows:

``` glsl
in vec4 gl_FragCoord;
in bool gl_FrontFacing;
in float gl_ClipDistance[];
in float gl_CullDistance[];
in vec2 gl_PointCoord;
in int gl_PrimitiveID;
in int gl_SampleID;
in vec2 gl_SamplePosition;
in int gl_SampleMaskIn[];
in int gl_Layer;
in int gl_ViewportIndex;
in bool gl_HelperInvocation;

out float gl_FragDepth;
out int gl_SampleMask[];
```

> 片元着色器可执行程序的输出由 API 流水线后端的固定功能操作处理。

The output of the fragment shader executable is processed by the fixed function operations at the back end of the API pipeline.

> 某个片元由固定功能计算出的深度可通过读取 *gl\_FragCoord.z* 获得，如下文所述。

The fixed functionality computed depth for a fragment may be obtained by reading *gl\_FragCoord.z*, described below.

> 写入 *gl\_FragDepth* 将确定正在处理的片元的深度值。如果启用了深度缓冲，且没有任何着色器写入 *gl\_FragDepth*，则将使用固定功能的深度值作为该片元的深度值。如果着色器静态地为 *gl\_FragDepth* 赋值，且着色器中存在一条不设置 *gl\_FragDepth* 的执行路径，那么对于走该路径的着色器执行，该片元的深度可能是未定义的。也就是说，如果所链接的片元着色器集合静态地包含对 *gl\_FragDepth* 的写入，那么它就有责任始终写入该变量。

Writing to *gl\_FragDepth* will establish the depth value for the fragment being processed. If depth buffering is enabled, and no shader writes *gl\_FragDepth*, then the fixed function value for depth will be used as the fragment’s depth value. If a shader statically assigns a value to *gl\_FragDepth*, and there is an execution path through the shader that does not set *gl\_FragDepth*, then the value of the fragment’s depth may be undefined for executions of the shader that take that path. That is, if the set of linked fragment shaders statically contain a write to *gl\_FragDepth*, then it is responsible for always writing it.

> 如果着色器执行了 **discard** 关键字，则该片元被丢弃，任何用户定义的片元输出、*gl\_FragDepth* 和 *gl\_SampleMask* 的值都变得无关紧要。

If a shader executes the **discard** keyword, the fragment is discarded, and the values of any user-defined fragment outputs, *gl\_FragDepth*, and *gl\_SampleMask* become irrelevant.

> 变量 *gl\_FragCoord* 可作为输入变量在片元着色器内部访问，它保存片元的窗口相对坐标 (*x*, *y*, *z*, *1/w*) 值。如果使用多重采样，该值可以对应像素内任意位置，或者对应其中一个片元采样。使用 **centroid** 并不会进一步将该值限制在当前基本体内部。该值是顶点处理之后对基本体进行插值以生成片元的固定功能的结果。*z* 分量是在没有任何着色器包含对 *gl\_FragDepth* 的写入时将被用作该片元深度的深度值。如果着色器有条件地计算 *gl\_FragDepth*，但在其他情况下希望使用固定功能的片元深度，这将有助于保证不变性。

The variable *gl\_FragCoord* is available as an input variable from within fragment shaders and it holds the window relative coordinates (*x*, *y*, *z*, *1/w*) values for the fragment. If multi-sampling, this value can be for any location within the pixel, or one of the fragment samples. The use of **centroid** does not further restrict this value to be inside the current primitive. This value is the result of the fixed functionality that interpolates primitives after vertex processing to generate fragments. The *z* component is the depth value that would be used for the fragment’s depth if no shader contained any writes to *gl\_FragDepth*. This is useful for invariance if a shader conditionally computes *gl\_FragDepth* but otherwise wants the fixed functionality fragment depth.

> 片元着色器可以访问输入内建变量 *gl\_FrontFacing*，当片元属于朝向正面的基本体时其值为 **true**。其用途之一是通过在顶点着色器或几何着色器计算出的两种颜色中进行选择，来模拟双面光照。

Fragment shaders have access to the input built-in variable *gl\_FrontFacing*, whose value is **true** if the fragment belongs to a front-facing primitive. One use of this is to emulate two-sided lighting by selecting one of two colors calculated by a vertex or geometry shader.

> *gl\_PointCoord* 中的值是二维坐标，指示启用点精灵时当前片元在点基本体内的位置。它们在点内从 0.0 到 1.0 取值。如果当前基本体不是点，或未启用点精灵，则从 *gl\_PointCoord* 读出的值是未定义的。

The values in *gl\_PointCoord* are two-dimensional coordinates indicating where within a point primitive the current fragment is located, when point sprites are enabled. They range from 0.0 to 1.0 across the point. If the current primitive is not a point, or if point sprites are not enabled, then the values read from *gl\_PointCoord* are undefined.

> 对于输入数组 *gl\_SampleMaskIn\[\]* 和输出数组 *gl\_SampleMask\[\]*，掩码 *M*（*gl\_SampleMaskIn\[M\]* 或 *gl\_SampleMask\[M\]*）的第 *B* 位对应采样 *32\*M+B*。这些数组具有 **ceil**(*s*/32) 个元素，其中 *s* 是实现所支持的颜色采样最大数量。

For both the input array *gl\_SampleMaskIn\[\]* and the output array *gl\_SampleMask\[\]*, bit *B* of mask *M* (*gl\_SampleMaskIn\[M\]* or *gl\_SampleMask\[M\]*) corresponds to sample *32\*M+B*. These arrays have **ceil**(*s*/32) elements, where *s* is the maximum number of color samples supported by the implementation.

> 输入变量 *gl\_SampleMaskIn* 指示在多重采样光栅化过程中生成该片元的基本体所覆盖的采样集合。当且仅当某采样被认为对本次片元着色器调用被覆盖时，相应的采样位才被置位。

The input variable *gl\_SampleMaskIn* indicates the set of samples covered by the primitive generating the fragment during multisample rasterization. It has a sample bit set if and only if the sample is considered covered for this fragment shader invocation.

> 输出数组 *gl\_SampleMask\[\]* 为正在处理的片元设置采样掩码。当前片元的覆盖范围将成为覆盖掩码与输出 *gl\_SampleMask* 的逻辑与。该数组必须在片元着色器中以隐式或显式方式定尺寸，不得超过由最大采样数决定的、与实现相关的最大采样掩码（以 32 位元素数组表示）。如果片元着色器静态地为 *gl\_SampleMask* 赋值，则对于任何未能赋值的片元着色器调用，其数组元素的采样掩码将是未定义的。如果着色器没有静态地为 *gl\_SampleMask* 赋值，则采样掩码对片元的处理没有影响。

The output array *gl\_SampleMask\[\]* sets the sample mask for the fragment being processed. Coverage for the current fragment will become the logical AND of the coverage mask and the output *gl\_SampleMask*. This array must be sized in the fragment shader either implicitly or explicitly, to be no larger than the implementation-dependent maximum sample-mask (as an array of 32bit elements), determined by the maximum number of samples.. If the fragment shader statically assigns a value to *gl\_SampleMask*, the sample mask will be undefined for any array elements of any fragment shader invocations that fail to assign a value. If a shader does not statically assign a value to *gl\_SampleMask*, the sample mask has no effect on the processing of a fragment.

> 输入变量 *gl\_SampleID* 被填充为当前正在处理的采样的采样编号。该变量的取值范围为 *0* 到 *gl\_NumSamples-1*，其中 *gl\_NumSamples* 是帧缓冲中的采样总数，或者在渲染到非多重采样帧缓冲时为 1。在片元着色器中静态使用该变量会导致整个着色器按采样逐个求值。

The input variable *gl\_SampleID* is filled with the sample number of the sample currently being processed. This variable is in the range *0* to *gl\_NumSamples-1*, where *gl\_NumSamples* is the total number of samples in the framebuffer, or 1 if rendering to a non-multisample framebuffer. Any static use of this variable in a fragment shader causes the entire shader to be evaluated per-sample.

> 输入变量 *gl\_SamplePosition* 包含当前采样在多重采样绘制缓冲中的位置。*gl\_SamplePosition* 的 *x* 和 *y* 分量包含当前采样的子像素坐标，取值范围为 0.0 到 1.0。在片元着色器中静态使用该变量会导致整个着色器按采样逐个求值。

The input variable *gl\_SamplePosition* contains the position of the current sample within the multisample draw buffer. The *x* and *y* components of *gl\_SamplePosition* contain the sub-pixel coordinate of the current sample and will have values in the range 0.0 to 1.0. Any static use of this variable in a fragment shader causes the entire shader to be evaluated per sample.

> 值 *gl\_HelperInvocation* 在片元着色器调用被视为*辅助调用*时为 **true**，否则为 **false**。辅助调用是仅为计算导数以供非辅助片元着色器调用使用而创建的片元着色器调用。此类导数在内建函数 **texture**()（参见“[Texture Functions](#texture-functions)”）中隐式计算，并在“[Derivative Functions](#derivative-functions)”中的导数函数中显式计算，例如 **dFdx**() 和 **dFdy**()。

The value *gl\_HelperInvocation* is **true** if the fragment shader invocation is considered a *helper invocation* and is **false** otherwise. A helper invocation is a fragment shader invocation that is created solely for the purposes of evaluating derivatives for use in non-helper fragment shader invocations. Such derivatives are computed implicitly in the built-in function **texture**() (see “[Texture Functions](#texture-functions)”), and explicitly in the derivative functions in “[Derivative Functions](#derivative-functions)”, for example **dFdx**() and **dFdy**().

> 片元着色器的辅助调用执行与非辅助调用相同的着色器代码，但不会产生修改帧缓冲或其他着色器可访问内存的副作用。特别地：

Fragment shader helper invocations execute the same shader code as non-helper invocations, but will not have side effects that modify the framebuffer or other shader-accessible memory. In particular:

> - 对应于辅助调用的片元在着色器执行完成时被丢弃，且不更新帧缓冲。

  - Fragments corresponding to helper invocations are discarded when shader execution is complete, without updating the framebuffer.

> - 由辅助调用对图像和缓冲变量执行的存储对底层的图像或缓冲内存没有影响。

  - Stores to image and buffer variables performed by helper invocations have no effect on the underlying image or buffer memory.

> - 由辅助调用对图像、缓冲或原子计数器变量执行的原子操作对底层的图像或缓冲内存没有影响。此类原子操作返回的值是未定义的。

  - Atomic operations to image, buffer, or atomic counter variables performed by helper invocations have no effect on the underlying image or buffer memory. The values returned by such atomic operations are undefined.

> 辅助调用可能为未被正在渲染的基本体覆盖的像素生成。虽然通常要求以 **centroid** 限定的片元着色器输入在像素与基本体的交集内被采样，但对于此类像素该要求被忽略，因为像素与基本体之间不存在交集。

Helper invocations may be generated for pixels not covered by a primitive being rendered. While fragment shader inputs qualified with **centroid** are normally required to be sampled in the intersection of the pixel and the primitive, the requirement is ignored for such pixels since there is no intersection between the pixel and primitive.

> 当片元被早期片元测试（使用 **early\_fragment\_tests** 限定符）杀死，或者实现能够确定执行片元着色器除了协助为其他片元着色器调用计算导数之外别无作用时，辅助调用也可能为正在渲染的基本体所覆盖的片元生成。

Helper invocations may also be generated for fragments that are covered by a primitive being rendered when the fragment is killed by early fragment tests (using the **early\_fragment\_tests** qualifier) or where the implementation is able to determine that executing the fragment shader would have no effect other than assisting in computing derivatives for other fragment shader invocations.

> 处理任意一组图元时生成的辅助调用集合是实现相关的。

The set of helper invocations generated when processing any set of primitives is implementation-dependent.

> *gl\_ClipDistance* 包含着色器写入 *gl\_ClipDistance* 输出变量的顶点流水线值的线性插值结果。该数组中只有启用了裁剪的元素才具有已定义的值。

*gl\_ClipDistance* contains linearly interpolated values for the vertex- pipeline values written by a shader to the *gl\_ClipDistance* output variable. Only elements in this array that have clipping enabled will have defined values.

> *gl\_CullDistance* 包含着色器写入 *gl\_CullDistance* 输出变量的顶点流水线值的线性插值结果。

*gl\_CullDistance* contains linearly interpolated values for the vertex- pipeline values written by a shader to the *gl\_CullDistance* output variable.

> 如果存在几何着色器，输入变量 *gl\_PrimitiveID* 被填充为写入 *gl\_PrimitiveID* 几何着色器输出的值。否则，它被填充为自当前一组渲染图元开始以来由着色器处理的基本体数目。

The input variable *gl\_PrimitiveID* is filled with the value written to the *gl\_PrimitiveID* geometry shader output, if a geometry shader is present. Otherwise, it is filled with the number of primitives processed by the shader since the current set of rendering primitives was started.

> 如果存在几何着色器，输入变量 *gl\_Layer* 被填充为写入 *gl\_Layer* 几何着色器输出的值。如果几何阶段没有动态地为 *gl\_Layer* 赋值，则片元阶段中 *gl\_Layer* 的值是未定义的。如果几何阶段没有对 *gl\_Layer* 作静态赋值，则片元阶段将读到零。否则，片元阶段将读到与几何阶段所写入相同的值，即使该值超出范围。如果片元着色器包含对 *gl\_Layer* 的静态访问，它将计入片元阶段输入数量最大值的实现定义限制。

The input variable *gl\_Layer* is filled with the value written to the *gl\_Layer* geometry shader output, if a geometry shader is present. If the geometry stage does not dynamically assign a value to *gl\_Layer*, the value of *gl\_Layer* in the fragment stage will be undefined. If the geometry stage makes no static assignment to *gl\_Layer*, the input value in the fragment stage will be zero. Otherwise, the fragment stage will read the same value written by the geometry stage, even if that value is out of range. If a fragment shader contains a static access to *gl\_Layer*, it will count against the implementation defined limit for the maximum number of inputs to the fragment stage.

> 如果存在几何着色器，输入变量 *gl\_ViewportIndex* 被填充为几何阶段中输出变量 *gl\_ViewportIndex* 所写入的值。如果几何阶段没有动态地为 *gl\_ViewportIndex* 赋值，则片元着色器中 *gl\_ViewportIndex* 的值是未定义的。如果几何阶段没有对 *gl\_ViewportIndex* 作静态赋值，则片元阶段将读到零。否则，片元阶段将读到与几何阶段所写入相同的值，即使该值超出范围。如果片元着色器包含对 *gl\_ViewportIndex* 的静态访问，它将计入片元阶段输入数量最大值的实现定义限制。

The input variable *gl\_ViewportIndex* is filled with the value written to the output variable *gl\_ViewportIndex* in the geometry stage, if a geometry shader is present. If the geometry stage does not dynamically assign a value to *gl\_ViewportIndex*, the value of *gl\_ViewportIndex* in the fragment shader will be undefined. If the geometry stage makes no static assignment to *gl\_ViewportIndex*, the fragment stage will read zero. Otherwise, the fragment stage will read the same value written by the geometry stage, even if that value is out of range. If a fragment shader contains a static access to *gl\_ViewportIndex*, it will count against the implementation defined limit for the maximum number of inputs to the fragment stage.

### Compute Shader Special Variables

> 在计算着色器中，内建变量声明如下：

In the compute shader, built-in variables are declared as follows:

``` glsl
// workgroup dimensions
in uvec3 gl_NumWorkGroups;
const uvec3 gl_WorkGroupSize;

// workgroup and invocation IDs
in uvec3 gl_WorkGroupID;
in uvec3 gl_LocalInvocationID;

// derived variables
in uvec3 gl_GlobalInvocationID;
in uint gl_LocalInvocationIndex;
```

> 内建变量 *gl\_NumWorkGroups* 是一个计算着色器输入变量，包含将执行该计算着色器的分派在各维度上的工作组数量。其内容等于传递给 *DispatchCompute* API 入口点的 *num\_groups\_x*、*num\_groups\_y* 和 *num\_groups\_z* 参数所指定的值。

The built-in variable *gl\_NumWorkGroups* is a compute-shader input variable containing the number of workgroups in each dimension of the dispatch that will execute the compute shader. Its content is equal to the values specified in the *num\_groups\_x*, *num\_groups\_y*, and *num\_groups\_z* parameters passed to the *DispatchCompute* API entry point.

> 内建常量 *gl\_WorkGroupSize* 是一个计算着色器常量，包含该着色器的工作组大小。工作组在 *X*、*Y* 和 *Z* 维度上的大小分别存储在 *x*、*y* 和 *z* 分量中。*gl\_WorkGroupSize* 中的常量值将与当前着色器所要求的 **local\_size\_x**、**local\_size\_y** 和 **local\_size\_z** 布局限定符中指定的值相符。它是一个常量，以便用于为可在工作组内共享的内存定尺寸的数组。在未声明固定工作组大小的着色器中，或在该着色器使用 **local\_size\_x**、**local\_size\_y** 和 **local\_size\_z** 声明固定工作组大小之前使用 *gl\_WorkGroupSize*，是编译时错误。然而，使用其值派生自 *gl\_WorkGroupSize* 的变量不受必须遵循固定工作组大小声明这一要求的约束。

The built-in constant *gl\_WorkGroupSize* is a compute-shader constant containing the workgroup size of the shader. The size of the workgroup in the *X*, *Y*, and *Z* dimensions is stored in the *x*, *y*, and *z* components. The constant values in *gl\_WorkGroupSize* will match those specified in the required **local\_size\_x**, **local\_size\_y**, and **local\_size\_z** layout qualifiers for the current shader. This is a constant so that it can be used to size arrays of memory that can be shared within the workgroup. It is a compile-time error to use *gl\_WorkGroupSize* in a shader that does not declare a fixed workgroup size, or before that shader has declared a fixed workgroup size, using **local\_size\_x**, **local\_size\_y**, and **local\_size\_z**. Use of variables whose values are derived from *gl\_WorkGroupSize*, however, is not constrained to follow a declaration of the fixed workgroup size.

> 内建变量 *gl\_WorkGroupID* 是一个计算着色器输入变量，包含当前调用所处工作组的三维索引。其可能取值范围跨越传递给 *DispatchCompute* 的参数，即从 (0, 0, 0) 到 (*gl\_NumWorkGroups.x* - 1, *gl\_NumWorkGroups.y* - 1, *gl\_NumWorkGroups.z* -1)。

The built-in variable *gl\_WorkGroupID* is a compute-shader input variable containing the three-dimensional index of the workgroup that the current invocation is executing in. The possible values range across the parameters passed into *DispatchCompute*, i.e., from (0, 0, 0) to (*gl\_NumWorkGroups.x* - 1, *gl\_NumWorkGroups.y* - 1, *gl\_NumWorkGroups.z* -1).

> 内建变量 *gl\_LocalInvocationID* 是一个计算着色器输入变量，包含当前工作项在工作组内的三维索引。该变量的可能取值范围跨越工作组大小，即从 (0,0,0) 到 (*gl\_WorkGroupSize.x* - 1, *gl\_WorkGroupSize.y* - 1, *gl\_WorkGroupSize.z* - 1)。允许在 **local\_size\_x**、**local\_size\_y** 和 **local\_size\_z** 的声明之前使用 *gl\_LocalInvocationID*。

The built-in variable *gl\_LocalInvocationID* is a compute-shader input variable containing the three-dimensional index of the current work item within the workgroup. The possible values for this variable range across the workgroup size, i.e., (0,0,0) to (*gl\_WorkGroupSize.x* - 1, *gl\_WorkGroupSize.y* - 1, *gl\_WorkGroupSize.z* - 1). Use of *gl\_LocalInvocationID* is allowed before declarations of **local\_size\_x**, **local\_size\_y**, and **local\_size\_z**.

> 内建变量 *gl\_GlobalInvocationID* 是一个计算着色器输入变量，包含当前工作项的全局索引。该值在当前 *DispatchCompute* 调用发起的所有工作组中的所有其他调用之中唯一标识本次调用。其计算方式为：

The built-in variable *gl\_GlobalInvocationID* is a compute shader input variable containing the global index of the current work item. This value uniquely identifies this invocation from all other invocations across all workgroups initiated by the current *DispatchCompute* call. This is computed as:

``` glsl
gl_GlobalInvocationID =
    gl_WorkGroupID * gl_WorkGroupSize + gl_LocalInvocationID;
```

> 内建变量 *gl\_LocalInvocationIndex* 是一个计算着色器输入变量，包含 *gl\_LocalInvocationID* 的一维表示。其计算方式为：

The built-in variable *gl\_LocalInvocationIndex* is a compute shader input variable that contains the one-dimensional representation of the *gl\_LocalInvocationID*. This is computed as:

``` glsl
gl_LocalInvocationIndex =
    gl_LocalInvocationID.z * gl_WorkGroupSize.x * gl_WorkGroupSize.y +
    gl_LocalInvocationID.y * gl_WorkGroupSize.x +
    gl_LocalInvocationID.x;
```

> 允许在 **local\_size\_x**、**local\_size\_y** 和 **local\_size\_z** 的声明之前使用 *gl\_LocalInvocationIndex*。

Use of *gl\_LocalInvocationIndex* is allowed before declarations of **local\_size\_x**, **local\_size\_y**, and **local\_size\_z**.

### Compatibility Profile Built-In Language Variables

> 使用兼容性配置文件时，GL 可以为顶点和片元可编程流水线阶段提供固定功能行为。例如，将固定功能顶点阶段与可编程片元阶段相混用。

When using the compatibility profile, the GL can provide fixed functionality behavior for the vertex and fragment programmable pipeline stages. For example, mixing a fixed functionality vertex stage with a programmable fragment stage.

> 以下内建的顶点、细分控制、细分求值和几何输出变量可用于为后续的可编程着色器阶段或固定功能片元阶段指定输入。如果相应的片元着色器或固定流水线中使用了其中某个变量或由其导出的状态，则应写入该变量。否则，行为是未定义的。以下成员被添加到这些语言的输出 *gl\_PerVertex* 块中：

The following built-in vertex, tessellation control, tessellation evaluation, and geometry output variables are available to specify inputs for the subsequent programmable shader stage or the fixed functionality fragment stage. A particular one should be written to if any functionality in a corresponding fragment shader or fixed pipeline uses it or state derived from it. Otherwise, behavior is undefined. The following members are added to the output *gl\_PerVertex* block in these languages:

``` glsl
out gl_PerVertex { // part of the gl_PerVertex block described in 7.1
    // in addition to other gl_PerVertex members...
    vec4  gl_ClipVertex;
    vec4  gl_FrontColor;
    vec4  gl_BackColor;
    vec4  gl_FrontSecondaryColor;
    vec4  gl_BackSecondaryColor;
    vec4  gl_TexCoord[];
    float gl_FogFragCoord;
};
```

> 输出变量 *gl\_ClipVertex* 为顶点和几何着色器提供了一个位置，用于写入将与用户裁剪半空间一起使用的坐标。写入 *gl\_ClipDistance* 是用户裁剪的首选方法。如果构成一个程序的着色器集合静态地同时读取或写入 *gl\_ClipVertex* 以及 *gl\_ClipDistance* 或 *gl\_CullDistance* 中的任一个，则是编译时错误或链接时错误。如果 *gl\_ClipVertex* 和 *gl\_ClipDistance* 均未被写入，则它们的值是未定义的，针对用户裁剪半空间的任何裁剪也都是未定义的。

The output variable *gl\_ClipVertex* provides a place for vertex and geometry shaders to write the coordinate to be used with the user clipping half-spaces. Writing to *gl\_ClipDistance* is the preferred method for user clipping. It is a compile-time or link-time error for the set of shaders forming a program to statically read or write both *gl\_ClipVertex* and either *gl\_ClipDistance* or *gl\_CullDistance*. If neither *gl\_ClipVertex* nor *gl\_ClipDistance* is written, their values are undefined and any clipping against user clip half-spaces is also undefined.

> 与之前针对核心配置文件所述的情况类似，可以在着色器中重新声明 *gl\_PerVertex* 块，以显式包含这些额外的成员。例如：

Similarly to what was previously described for the core profile, the *gl\_PerVertex* block can be redeclared in a shader to explicitly include these additional members. For example:

``` glsl
out gl_PerVertex {
    vec4 gl_Position;    // will use gl_Position
    vec4 gl_FrontColor;  // will consume gl_color in the fragment shader
    vec4 gl_BackColor;
    vec4 gl_TexCoord[3]; // 3 elements of gl_TexCoord will be used
}; // no other aspects of the fixed interface will be used
```

> 用户必须确保裁剪顶点与用户裁剪半空间在同一坐标系中定义。

The user must ensure the clip vertex and user clipping half-spaces are defined in the same coordinate space.

> 输出变量 *gl\_FrontColor*、*glFrontSecondaryColor*、*gl\_BackColor* 和 *glBackSecondaryColor* 为包含正在处理顶点的图元的前面和后面指定主颜色和次颜色。输出变量 *gl\_TexCoord* 为正在处理的顶点指定纹理坐标。

The output variables *gl\_FrontColor*, *glFrontSecondaryColor*, *gl\_BackColor*, and *glBackSecondaryColor* assign primary and secondary colors for front and back faces of primitives containing the vertex being processed. The output variable *gl\_TexCoord* assigns texture coordinates for the vertex being processed.

> 对于 *gl\_FogFragCoord*，所写入的值将由固定功能流水线用作 [OpenGL Specification](#references) 兼容性配置文件第 16.4 节“Fog”中的“c”值。例如，如果需要片元在眼空间中的 z 坐标作为“c”，那么顶点着色器可执行程序就应当将这一值写入 *gl\_FogFragCoord*。

For *gl\_FogFragCoord*, the value written will be used as the “c” value in section 16.4 “Fog” of the Compatibility profile of the [OpenGL Specification](#references), by the fixed functionality pipeline. For example, if the z-coordinate of the fragment in eye space is desired as “c”, then that’s what the vertex shader executable should write into *gl\_FogFragCoord*.

> 与所有数组一样，用于下标访问 *gl\_TexCoord* 的索引必须是常量整型表达式，或者该数组必须由着色器以带大小的方式重新声明。该大小最多为 *gl\_MaxTextureCoords*。使用接近 0 的索引可能有助于实现保留 varying 资源。*gl\_TexCoord* 的重新声明也可以在全局作用域中完成，例如：

As with all arrays, indices used to subscript *gl\_TexCoord* must either be a constant integral expressions, or this array must be redeclared by the shader with a size. The size can be at most *gl\_MaxTextureCoords*. Using indices close to 0 may aid the implementation in preserving varying resources. The redeclaration of *gl\_TexCoord* can also be done at global scope as, for example:

``` glsl
in vec4 gl_TexCoord[3];
out vec4 gl_TexCoord[4];
```

> （这种处理方式是针对 *gl\_TexCoord\[\]* 的特例，而不是重新声明块成员的通用方法。）如果存在对相应内建块的重新声明，则在全局作用域中重新声明 *gl\_TexCoord\[\]* 是编译时错误；在着色器内部只允许一种形式的重新声明（因此在阶段内部也是如此，因为块的重新声明必须在所有使用它的着色器之间保持一致）。

(This treatment is a special case for *gl\_TexCoord\[\]*, not a general method for redeclaring members of blocks.) It is a compile-time error to redeclare *gl\_TexCoord\[\]* at global scope if there is a redeclaration of the corresponding built-in block; only one form of redeclaration is allowed within a shader (and hence within a stage, as block redeclarations must match across all shaders using it).

> 在细分控制、细分求值和几何着色器中，上述前一阶段的输出在这些语言的输入 *gl\_PerVertex* 块中同样可用。

In the tessellation control, evaluation, and geometry shaders, the outputs of the previous stage described above are also available in the input *gl\_PerVertex* block in these languages.

``` glsl
in gl_PerVertex { // part of the gl_PerVertex block described in 7.1
    // in addition to other gl_PerVertex members...
    vec4  gl_ClipVertex;
    vec4  gl_FrontColor;
    vec4  gl_BackColor;
    vec4  gl_FrontSecondaryColor;
    vec4  gl_BackSecondaryColor;
    vec4  gl_TexCoord[];
    float gl_FogFragCoord;
} gl_in[];
```

> 可以重新声明它们以建立显式的流水线接口，与上面对输出块 *gl\_PerVertex* 的描述相同，并且输入的重新声明必须与前一阶段的输出重新声明相匹配。但是，当重新声明带实例名的内建接口块（例如 *gl\_in*）时，必须在重新声明中包含该实例名。不包含内建实例名或更改其名称是编译时错误。例如，

These can be redeclared to establish an explicit pipeline interface, the same way as described above for the output block *gl\_PerVertex*, and the input redeclaration must match the output redeclaration of the previous stage. However, when a built-in interface block with an instance name is redeclared (e.g. *gl\_in*), the instance name must be included in the redeclaration. It is a compile-time error to not include the built-in instance name or to change its name. For example,

``` glsl
in gl_PerVertex {
    vec4 gl_ClipVertex;
    vec4 gl_FrontColor;
} gl_in[]; // must be present and must be "gl_in[]"
```

> 以带大小方式预声明的内建块数组可以用无大小的语法重新声明。这将使其大小保持与原先预声明的大小相等。

Built-in block arrays predeclared with a size can be redeclared with unsized syntax. This keeps their size equal to the original predeclared size.

> 对 *gl\_TexCoord\[\]* 重新声明的处理方式，与针对输出块 *gl\_TexCoord\[\]* 重新声明所描述的完全相同。

Treatment of *gl\_TexCoord\[\]* redeclaration is also identical to that described for the output block *gl\_TexCoord\[\]* redeclaration.

> 使用兼容性配置文件时，以下片元输入块在片元着色器中同样可用：

The following fragment input block is also available in a fragment shader when using the compatibility profile:

``` glsl
in gl_PerFragment {
    in float gl_FogFragCoord;
    in vec4  gl_TexCoord[];
    in vec4  gl_Color;
    in vec4  gl_SecondaryColor;
};
```

> *gl\_Color* 和 *gl\_SecondaryColor* 中的值将由系统根据产生该片元的基本体中可见的是哪一个面，自动从 *gl\_FrontColor*、*gl\_BackColor*、*gl\_FrontSecondaryColor* 和 *gl\_BackSecondaryColor* 导出。如果顶点处理使用固定功能，则 *gl\_FogFragCoord* 将是片元在眼空间中的 z 坐标，或是雾坐标的插值结果，如 [OpenGL Specification](#references) 兼容性配置文件第 16.4 节“Fog”中所述。*gl\_TexCoord\[\]* 的值是从顶点着色器插值得到的 *gl\_TexCoord\[\]* 值，或来自任何基于固定流水线的顶点功能的纹理坐标。

The values in *gl\_Color* and *gl\_SecondaryColor* will be derived automatically by the system from *gl\_FrontColor*, *gl\_BackColor*, *gl\_FrontSecondaryColor*, and *gl\_BackSecondaryColor* based on which face is visible in the primitive producing the fragment. If fixed functionality is used for vertex processing, then *gl\_FogFragCoord* will either be the z-coordinate of the fragment in eye space, or the interpolation of the fog coordinate, as described in section 16.4 “Fog” of the Compatibility profile of the [OpenGL Specification](#references). The *gl\_TexCoord\[\]* values are the interpolated *gl\_TexCoord\[\]* values from a vertex shader or the texture coordinates of any fixed pipeline based vertex functionality.

> 片元着色器 *gl\_TexCoord* 数组的索引如上文顶点着色器部分所述。

Indices to the fragment shader *gl\_TexCoord* array are as described above in the vertex shader text.

> 如上文关于输入和输出 *gl\_PerVertex* 块所述，*gl\_PerFragment* 块可以被重新声明，以创建到另一个程序的显式接口。在不同程序之间匹配这些接口时，*gl\_PerVertex* 输出块中的成员必须被声明，当且仅当由它们生成的相应片元着色器成员存在于 *gl\_PerFragment* 输入块中。这些匹配关系在 [OpenGL Specification](#references) 的第 7.4.1 节“Shader Interface Matching”中有详细描述。如果它们在同一个程序内不匹配，将产生链接时错误。如果不匹配发生在两个程序之间，则在程序之间传递的值是未定义的。与所有其他块匹配不同，*gl\_PerFragment* 内的声明顺序在不同着色器之间不必匹配，也不必与匹配的 *gl\_PerVertex* 重新声明中的声明顺序相对应。

As described above for the input and output *gl\_PerVertex* blocks, the *gl\_PerFragment* block can be redeclared to create an explicit interface to another program. When matching these interfaces between separate programs, members in the *gl\_PerVertex* output block must be declared if and only if the corresponding fragment shader members generated from them are present in the *gl\_PerFragment* input block. These matches are described in detail in section 7.4.1 “Shader Interface Matching” of the [OpenGL Specification](#references). If they don’t match within a program, a link-time error will result. If the mismatch is between two programs, values passed between programs are undefined. Unlike with all other block matching, the order of declaration within *gl\_PerFragment* does not have to match across shaders and does not have to correspond with order of declaration in a matching *gl\_PerVertex* redeclaration.

> 使用兼容剖面时，以下片段输出变量在片元着色器中可用：

The following fragment output variables are available in a fragment shader when using the compatibility profile:

``` glsl
out vec4 gl_FragColor;
out vec4 gl_FragData[gl_MaxDrawBuffers];
```

> 向 *gl\_FragColor* 写入指定了后续固定功能流水线所使用的片段颜色。如果后续固定功能消耗了片段颜色，而片元着色器可执行文件的某次执行没有向 *gl\_FragColor* 写入值，则所消耗的片段颜色是未定义的。

Writing to *gl\_FragColor* specifies the fragment color that will be used by the subsequent fixed functionality pipeline. If subsequent fixed functionality consumes fragment color and an execution of the fragment shader executable does not write a value to *gl\_FragColor* then the fragment color consumed is undefined.

> 变量 *gl\_FragData* 是一个数组。向 *gl\_FragData\[n\]* 写入指定了后续固定功能流水线为数据 *n* 所使用的片段数据。如果后续固定功能消耗了片段数据，而片元着色器可执行文件的某次执行没有向其写入值，则所消耗的片段数据是未定义的。

The variable *gl\_FragData* is an array. Writing to *gl\_FragData\[n\]* specifies the fragment data that will be used by the subsequent fixed functionality pipeline for data *n*. If subsequent fixed functionality consumes fragment data and an execution of a fragment shader executable does not write a value to it, then the fragment data consumed is undefined.

> 如果一个着色器静态地向 *gl\_FragColor* 赋值，则它不得向 *gl\_FragData* 的任何元素赋值。如果一个着色器静态地向 *gl\_FragData* 的任何元素写入值，则它不得向 *gl\_FragColor* 赋值。也就是说，一个着色器可以向 *gl\_FragColor* 或 *gl\_FragData* 中的一个赋值，但不能同时向两者赋值。链接在一起的多个着色器也必须一致地只写入这两个变量中的一个。类似地，如果正在使用用户声明的输出变量（对其静态赋值），则不得向内建变量 *gl\_FragColor* 和 *gl\_FragData* 赋值。所有这些不正确的用法都会产生编译时错误或链接时错误。

If a shader statically assigns a value to *gl\_FragColor*, it may not assign a value to any element of *gl\_FragData*. If a shader statically writes a value to any element of *gl\_FragData*, it may not assign a value to *gl\_FragColor*. That is, a shader may assign values to either *gl\_FragColor* or *gl\_FragData*, but not both. Multiple shaders linked together must also consistently write just one of these variables. Similarly, if user-declared output variables are in use (statically assigned to), then the built-in variables *gl\_FragColor* and *gl\_FragData* may not be assigned to. These incorrect usages all generate compile-time or link-time errors.

> 如果着色器执行了 **discard** 关键字，则该片段被丢弃，并且 *gl\_FragDepth* 和 *gl\_FragColor* 的值变得无关紧要。

If a shader executes the **discard** keyword, the fragment is discarded, and the values of *gl\_FragDepth* and *gl\_FragColor* become irrelevant.

## Compatibility Profile Vertex Shader Built-In Inputs

> 使用兼容剖面时，可以在顶点着色器内部使用以下预声明的输入名来访问 OpenGL 状态的当前值。

The following predeclared input names can be used from within a vertex shader to access the current values of OpenGL state when using the compatibility profile.

``` glsl
in vec4 gl_Color;
in vec4 gl_SecondaryColor;
in vec3 gl_Normal;
in vec4 gl_Vertex;
in vec4 gl_MultiTexCoord0;
in vec4 gl_MultiTexCoord1;
in vec4 gl_MultiTexCoord2;
in vec4 gl_MultiTexCoord3;
in vec4 gl_MultiTexCoord4;
in vec4 gl_MultiTexCoord5;
in vec4 gl_MultiTexCoord6;
in vec4 gl_MultiTexCoord7;
in float gl_FogCoord;
```

## Built-In Constants

> 以下内建常量在所有着色器中都有声明。实际使用的取值取决于实现，但必须至少为所示的值。

The following built-in constants are declared in all shaders. The actual values used are implementation-dependent, but must be at least the value shown.

``` glsl
//
// Implementation-dependent constants. The example values below
// are the minimum values allowed for these maximums.
//
```

``` glsl
const int gl_MaxVertexAttribs = 16;
const int gl_MaxVertexUniformVectors = 256;
const int gl_MaxVertexUniformComponents = 1024;
const int gl_MaxVertexOutputComponents = 64;
const int gl_MaxVaryingComponents = 60;
const int gl_MaxVaryingVectors = 15;
const int gl_MaxVertexTextureImageUnits = 16;
const int gl_MaxVertexImageUniforms = 0;
const int gl_MaxVertexAtomicCounters = 0;
const int gl_MaxVertexAtomicCounterBuffers = 0;

const int gl_MaxTessPatchComponents = 120;
const int gl_MaxPatchVertices = 32;
const int gl_MaxTessGenLevel = 64;

const int gl_MaxTessControlInputComponents = 128;
const int gl_MaxTessControlOutputComponents = 128;
const int gl_MaxTessControlTextureImageUnits = 16;
const int gl_MaxTessControlUniformComponents = 1024;
const int gl_MaxTessControlTotalOutputComponents = 4096;
const int gl_MaxTessControlImageUniforms = 0;
const int gl_MaxTessControlAtomicCounters = 0;
const int gl_MaxTessControlAtomicCounterBuffers = 0;

const int gl_MaxTessEvaluationInputComponents = 128;
const int gl_MaxTessEvaluationOutputComponents = 128;
const int gl_MaxTessEvaluationTextureImageUnits = 16;
const int gl_MaxTessEvaluationUniformComponents = 1024;
const int gl_MaxTessEvaluationImageUniforms = 0;
const int gl_MaxTessEvaluationAtomicCounters = 0;
const int gl_MaxTessEvaluationAtomicCounterBuffers = 0;

const int gl_MaxGeometryInputComponents = 64;
const int gl_MaxGeometryOutputComponents = 128;
const int gl_MaxGeometryImageUniforms = 0;
const int gl_MaxGeometryTextureImageUnits = 16;
const int gl_MaxGeometryOutputVertices = 256;
const int gl_MaxGeometryTotalOutputComponents = 1024;
const int gl_MaxGeometryUniformComponents = 1024;
const int gl_MaxGeometryVaryingComponents = 64;            // deprecated
const int gl_MaxGeometryAtomicCounters = 0;
const int gl_MaxGeometryAtomicCounterBuffers = 0;

const int gl_MaxFragmentImageUniforms = 8;
const int gl_MaxFragmentInputComponents = 128;
const int gl_MaxFragmentUniformVectors = 256;
const int gl_MaxFragmentUniformComponents = 1024;
const int gl_MaxFragmentAtomicCounters = 8;
const int gl_MaxFragmentAtomicCounterBuffers = 1;

const int gl_MaxDrawBuffers = 8;
const int gl_MaxTextureImageUnits = 16;
const int gl_MinProgramTexelOffset = -8;
const int gl_MaxProgramTexelOffset = 7;
const int gl_MaxImageUnits = 8;
const int gl_MaxSamples = 4;
const int gl_MaxImageSamples = 0;
const int gl_MaxClipDistances = 8;
const int gl_MaxCullDistances = 8;
const int gl_MaxViewports = 16;

const int gl_MaxComputeImageUniforms = 8;
const ivec3 gl_MaxComputeWorkGroupCount = { 65535, 65535, 65535 };
const ivec3 gl_MaxComputeWorkGroupSize = { 1024, 1024, 64 };
const int gl_MaxComputeUniformComponents = 1024;
const int gl_MaxComputeTextureImageUnits = 16;
const int gl_MaxComputeAtomicCounters = 8;
const int gl_MaxComputeAtomicCounterBuffers = 8;

const int gl_MaxCombinedTextureImageUnits = 96;
const int gl_MaxCombinedImageUniforms = 48;
const int gl_MaxCombinedImageUnitsAndFragmentOutputs = 8;  // deprecated
const int gl_MaxCombinedShaderOutputResources = 16;
const int gl_MaxCombinedAtomicCounters = 8;
const int gl_MaxCombinedAtomicCounterBuffers = 1;
const int gl_MaxCombinedClipAndCullDistances = 8;
const int gl_MaxAtomicCounterBindings = 1;
const int gl_MaxAtomicCounterBufferSize = 32;

const int gl_MaxTransformFeedbackBuffers = 4;
const int gl_MaxTransformFeedbackInterleavedComponents = 64;

const highp int gl_MaxInputAttachments = 1;  // only present when targeting Vulkan
```

> 常量 *gl\_MaxVaryingFloats* 在核心剖面中已被移除，请改用 *gl\_MaxVaryingComponents*。

The constant *gl\_MaxVaryingFloats* is removed in the core profile, use *gl\_MaxVaryingComponents* instead.

### Compatibility Profile Built-In Constants

``` glsl
const int gl_MaxTextureUnits = 2;
const int gl_MaxTextureCoords = 8;
const int gl_MaxClipPlanes = 8;
const int gl_MaxVaryingFloats = 60;
```

## Built-In Uniform State

> 在生成 SPIR-V 时，内建 uniform 状态不可用。除此之外，作为访问 OpenGL 处理状态的辅助手段，以下 uniform 变量被内建于 OpenGL 着色语言之中。

Built-in uniform state is not available when generating SPIR-V. Otherwise, as an aid to accessing OpenGL processing state, the following uniform variables are built into the OpenGL Shading Language.

``` glsl
//
// Depth range in window coordinates,
// section 13.6.1 "Controlling the Viewport" in the
// OpenGL Specification.
//
// Note: Depth-range state is only for viewport 0.
//
struct gl_DepthRangeParameters {
    float near; // n
    float far;  // f
    float diff; // f - n
};
uniform gl_DepthRangeParameters gl_DepthRange;
uniform int gl_NumSamples;
```

> 这些变量仅保证在片元阶段可用。在其他阶段，它们是否存在以及其功能由实现定义。

These variables are only guaranteed to be available in the fragment stage. In other stages, their presence and function is implementation-defined.

### Compatibility Profile State

> 这些变量仅存在于兼容剖面中。它们对计算着色器不可用，但对所有其他着色器可用。

These variables are present only in the compatibility profile. They are not available to compute shaders, but are available to all other shaders.

``` glsl
//
// compatibility profile only
//
uniform mat4 gl_ModelViewMatrix;
uniform mat4 gl_ProjectionMatrix;
uniform mat4 gl_ModelViewProjectionMatrix;
uniform mat4 gl_TextureMatrix[gl_MaxTextureCoords];

//
// compatibility profile only
//
uniform mat3 gl_NormalMatrix; // transpose of the inverse of the
                              // upper leftmost 3x3 of gl_ModelViewMatrix

uniform mat4 gl_ModelViewMatrixInverse;
uniform mat4 gl_ProjectionMatrixInverse;
uniform mat4 gl_ModelViewProjectionMatrixInverse;
uniform mat4 gl_TextureMatrixInverse[gl_MaxTextureCoords];

uniform mat4 gl_ModelViewMatrixTranspose;
uniform mat4 gl_ProjectionMatrixTranspose;
uniform mat4 gl_ModelViewProjectionMatrixTranspose;
uniform mat4 gl_TextureMatrixTranspose[gl_MaxTextureCoords];

uniform mat4 gl_ModelViewMatrixInverseTranspose;
uniform mat4 gl_ProjectionMatrixInverseTranspose;
uniform mat4 gl_ModelViewProjectionMatrixInverseTranspose;
uniform mat4 gl_TextureMatrixInverseTranspose[gl_MaxTextureCoords];

//
// compatibility profile only
//
uniform float gl_NormalScale;

//
// compatibility profile only
//
uniform vec4 gl_ClipPlane[gl_MaxClipPlanes];

//
// compatibility profile only
//
struct gl_PointParameters {
    float size;
    float sizeMin;
    float sizeMax;
    float fadeThresholdSize;
    float distanceConstantAttenuation;
    float distanceLinearAttenuation;
    float distanceQuadraticAttenuation;
};

uniform gl_PointParameters gl_Point;

//
// compatibility profile only
//
struct gl_MaterialParameters {
 vec4 emission;   // Ecm
 vec4 ambient;    // Acm
 vec4 diffuse;    // Dcm
 vec4 specular;   // Scm
 float shininess; // Srm
};
uniform gl_MaterialParameters gl_FrontMaterial;
uniform gl_MaterialParameters gl_BackMaterial;

//
// compatibility profile only
//
struct gl_LightSourceParameters {
    vec4 ambient;               // Acli
    vec4 diffuse;               // Dcli
    vec4 specular;              // Scli
    vec4 position;              // Ppli
    vec4 halfVector;            // Derived: Hi
    vec3 spotDirection;         // Sdli
    float spotExponent;         // Srli
    float spotCutoff;           // Crli
                                // (range: [0.0,90.0], 180.0)
    float spotCosCutoff;        // Derived: cos(Crli)
                                // (range: [1.0,0.0],-1.0)
    float constantAttenuation;  // K0
    float linearAttenuation;    // K1
    float quadraticAttenuation; // K2
};

uniform gl_LightSourceParameters gl_LightSource[gl_MaxLights];

struct gl_LightModelParameters {
    vec4 ambient;                  // Acs
};

uniform gl_LightModelParameters gl_LightModel;

//
// compatibility profile only
//
// Derived state from products of light and material.
//

struct gl_LightModelProducts {
    vec4 sceneColor; // Derived. Ecm + Acm * Acs
};

uniform gl_LightModelProducts gl_FrontLightModelProduct;
uniform gl_LightModelProducts gl_BackLightModelProduct;

struct gl_LightProducts {
    vec4 ambient; // Acm * Acli
    vec4 diffuse; // Dcm * Dcli
    vec4 specular; // Scm * Scli
};

uniform gl_LightProducts gl_FrontLightProduct[gl_MaxLights];
uniform gl_LightProducts gl_BackLightProduct[gl_MaxLights];

//
// compatibility profile only
//
uniform vec4 gl_TextureEnvColor[gl_MaxTextureUnits];
uniform vec4 gl_EyePlaneS[gl_MaxTextureCoords];
uniform vec4 gl_EyePlaneT[gl_MaxTextureCoords];
uniform vec4 gl_EyePlaneR[gl_MaxTextureCoords];
uniform vec4 gl_EyePlaneQ[gl_MaxTextureCoords];
uniform vec4 gl_ObjectPlaneS[gl_MaxTextureCoords];
uniform vec4 gl_ObjectPlaneT[gl_MaxTextureCoords];
uniform vec4 gl_ObjectPlaneR[gl_MaxTextureCoords];
uniform vec4 gl_ObjectPlaneQ[gl_MaxTextureCoords];

//
// compatibility profile only
//
struct gl_FogParameters {
    vec4 color;
    float density;
    float start;
    float end;
    float scale; // Derived: 1.0 / (end - start)
};

uniform gl_FogParameters gl_Fog;
```

## Redeclaring Built-In Blocks

> 可以在着色器中重新声明 *gl\_PerVertex* 块，以明确指出将使用固定流水线接口的哪个子集。这是建立多个程序之间接口所必需的。例如：

The *gl\_PerVertex* block can be redeclared in a shader to explicitly indicate what subset of the fixed pipeline interface will be used. This is necessary to establish the interface between multiple programs. For example:

``` glsl
out gl_PerVertex {
    vec4 gl_Position;   // will use gl_Position
    float gl_PointSize; // will use gl_PointSize
    vec4 t;             // error, only gl_PerVertex members allowed
}; // no other members of gl_PerVertex will be used
```

> 这确立了着色器将用于后续流水线阶段的输出接口。它必须是 *gl\_PerVertex* 内建成员的一个子集。这样的重新声明还可以添加 **invariant** 限定符、插值限定符，以及布局限定符 **xfb\_offset**、**xfb\_buffer** 和 **xfb\_stride**。它还可以为不定长数组添加数组大小。例如：

This establishes the output interface the shader will use with the subsequent pipeline stage. It must be a subset of the built-in members of *gl\_PerVertex*. Such a redeclaration can also add the **invariant** qualifier, interpolation qualifiers, and the layout qualifiers **xfb\_offset**, **xfb\_buffer**, and **xfb\_stride**. It can also add an array size for unsized arrays. For example:

``` glsl
out layout(xfb_buffer = 1, xfb_stride = 16) gl_PerVertex {
    vec4 gl_Position;
    layout(xfb_offset = 0) float gl_ClipDistance[4];
};
```

> 除非另有明确说明，其他布局限定符（例如 **location**）不能添加到这样的重新声明中。

Other layout qualifiers, like **location**, cannot be added to such a redeclaration, unless specifically stated.

> 如果重新声明了一个内建接口块，它必须出现在着色器中任何对内建声明所含成员的使用之前，否则将产生编译时错误。多次重新声明该块，或者重新声明一个内建块之后又使用该内建块中未被包含在重新声明里的成员，同样是编译时错误。此外，如果重新声明了一个内建接口块，则内建声明中的任何成员都不能在该块重新声明之外被重新声明。如果使用属于同一接口的内建块成员的多个着色器被链接到同一个程序中，则它们必须全部以相同的方式重新声明该内建块，如“[Interface Blocks](#interface-blocks)”中关于接口块匹配所描述的，否则将产生链接时错误。如果程序中某些着色器重新声明了某个特定的内建接口块，而该程序中另一个着色器并未重新声明该接口块却仍使用了该接口块的成员，这也将是链接时错误。如果一个内建块接口是在不同程序的着色器之间形成的，则这些着色器必须全部以相同的方式重新声明该内建块（如同单个程序中的情况），否则沿该接口传递的值是未定义的。

If a built-in interface block is redeclared, it must appear in the shader before any use of any member included in the built-in declaration, or a compile-time error will result. It is also a compile-time error to redeclare the block more than once or to redeclare a built-in block and then use a member from that built-in block that was not included in the redeclaration. Also, if a built-in interface block is redeclared, no member of the built-in declaration can be redeclared outside the block redeclaration. If multiple shaders using members of a built-in block belonging to the same interface are linked together in the same program, they must all redeclare the built-in block in the same way, as described in “[Interface Blocks](#interface-blocks)” for interface block matching, or a link-time error will result. It will also be a link-time error if some shaders in a program redeclare a specific built-in interface block while another shader in that program does not redeclare that interface block yet still uses a member of that interface block. If a built-in block interface is formed across shaders in different programs, the shaders must all redeclare the built-in block in the same way (as described for a single program), or the values passed along the interface are undefined.

