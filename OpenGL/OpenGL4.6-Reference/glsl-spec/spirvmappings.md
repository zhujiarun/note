# Non-Normative SPIR-V Mappings

> 本附录包括：

This appendix includes:

> - 对 Vulkan 和 OpenGL 而言，与不使用 SPIR-V 相比在特性差异方面的对照

  - a comparison of feature differences with SPIR-V versus without, for both Vulkan and OpenGL

> - 讨论 GLSL 特性在逻辑上如何映射到 SPIR-V 特性。

  - a discussion of how GLSL features logically map to SPIR-V features.

## Feature Comparisons

> 以下特性在 OpenGL 和 Vulkan 中均被移除：

The following features are removed for both OpenGL and Vulkan:

> - 子例程

  - subroutines

> - 共享块布局和打包块布局

  - shared and packed block layouts

> - 已经废弃的纹理函数（例如 `texture2D()`）

  - the already deprecated texturing functions (e.g., `texture2D()`)

> - 已经废弃的噪声函数（例如 `noise1()`）

  - the already deprecated noise functions (e.g., `noise1()`)

> - 兼容性配置的特性

  - compatibility-profile features

> - *gl\_DepthRangeParameters* 和 *gl\_NumSamples*

  - *gl\_DepthRangeParameters* and *gl\_NumSamples*

> Vulkan 移除了以下特性，而这些特性在 OpenGL 中仍然存在：

Vulkan removed the following features, which are still present for OpenGL:

> - 非不透明类型的默认 uniform：**UniformConstant** 存储类可以应用于全局作用域中的单个变量。（也就是说，uniform 不必位于块中，除非它们是 GLSL 4.5 或更高版本中位于块内的内建成员。）

  - Default uniforms, for non-opaque types: The **UniformConstant** storage class can be used on individual variables at global scope. (That is, uniforms don’t have to be in a block, unless they are built-in members that are in block in GLSL version 4.5 or above.)

> - GLSL 原子计数器绑定具有 *offset* 布局限定符 → SPIR-V **AtomicCounter** 存储类，使用 **Offset** 修饰

  - GLSL atomic-counter bindings have the *offset* layout qualifier → SPIR-V **AtomicCounter** storage class using the **Offset** decoration

> - GLSL *origin\_lower\_left* → SPIR-V **OriginLowerLeft**

  - GLSL *origin\_lower\_left* → SPIR-V **OriginLowerLeft**

> - 顶点着色器中输入双精度浮点数的 location 的特殊规则

  - special rules for locations for input doubles in the vertex shader

> - *gl\_VertexID* 和 *gl\_InstanceID*（后有更详细的说明）

  - *gl\_VertexID* and *gl\_InstanceID* (more detail follows)

> 以下特性在 OpenGL 和 Vulkan 中均被添加：

The following features are added for both OpenGL and Vulkan:

> - 特化常量

  - specialization constants

> - *offset* 可以使成员以不同于声明顺序的顺序排列

  - *offset* can organize members in a different order than declaration order

> - 对于此前不支持它们的版本，为 uniform 块和缓冲块提供 *offset* 和 *align* 布局限定符

  - *offset* and *align* layout qualifiers for uniform/buffer blocks for versions that did not support them

> 仅限 Vulkan：添加了以下特性：

Vulkan Only: The following features are added:

> - 推送常量缓冲区

  - push-constant buffers

> - 在着色器中合并独立的纹理和采样器（SPIR-V **OpTypeSampler**）

  - shader combining of separate textures and samplers (SPIR-V **OpTypeSampler**)

> - 描述符集（**DescriptorSet** 如果存在则必须为 0）

  - descriptor sets (**DescriptorSet** must be 0, if present)

> - *gl\_VertexIndex* 和 *gl\_InstanceIndex*

  - *gl\_VertexIndex* and *gl\_InstanceIndex*

> - 子通道输入目标和输入附件（*input\_attachment\_index*）

  - subpass-input targets and input attachments (*input\_attachment\_index*)

> 以下特性在 OpenGL 和 Vulkan 中均发生改变：

The following features are changed in both OpenGL and Vulkan:

> - *gl\_FragColor* 将不再表示隐式广播

  - *gl\_FragColor* will no longer indicate an implicit broadcast

> 仅限 Vulkan：以下特性发生了改变：

Vulkan Only: The following features are changed:

> - 精度限定符（**mediump** 和 **lowp**）将在所有版本中受到尊重，而不会在桌面版本中被丢弃（桌面版本所有类型的默认精度均为 **highp**）

  - precision qualifiers (**mediump** and **lowp**) will be respected for all versions, not dropped for desktop versions (default precision for desktop versions is **highp** for all types)

> - uniform 数组和缓冲块只为整个对象占用一个绑定号，而不是每个数组元素各占一个

  - arrays of uniforms and buffer blocks take only one binding number for the entire object, not one per array element

> - 默认原点为 *origin\_upper\_left* 而不是 *origin\_lower\_left*

  - the default origin is *origin\_upper\_left* instead of *origin\_lower\_left*

> Vulkan 在其 SPIR-V 环境规范中不允许像 UBO 和 SSBO 这样的多维资源数组。SPIR-V 支持这种情况，并且 OpenGL 对 GLSL 着色器已经允许这种情况。为 OpenGL 生成的 SPIR-V 也允许这种情况。

Vulkan does not allow multi-dimensional arrays of resources like UBOs and SSBOs in its SPIR-V environment spec. SPIR-V supports it and OpenGL already allows this for GLSL shaders. SPIR-V for OpenGL also allows it.

## Mapping from GLSL to SPIR-V

### Specialization Constants

> SPIR-V 特化常量可以由客户端 API 稍后设置，可使用 `layout(constant_id=…)` 声明。例如，要声明一个默认值为 12 的特化常量：

SPIR-V specialization constants, which can be set later by the client API, can be declared using `layout(constant_id=…​)`. For example, to make a specialization constant with a default value of 12:

> layout(constant_id = 17) const int arraySize = 12;

    layout(constant_id = 17) const int arraySize = 12;

> 上例中，`17` 是 API 或其他工具此后引用该特定特化常量所使用的 ID。API 或中间工具随后可以在其完全降为可执行代码之前，将其值更改为另一个常量整数。如果在最终降级之前从未被更改，它将保持 12 的值。

Above, `17` is the ID by which the API or other tools can later refer to this specific specialization constant. The API or an intermediate tool can then change its value to another constant integer before it is fully lowered to executable code. If it is never changed before final lowering, it will retain the value of 12.

> 特化常量具有常量的语义，但它们不会被折叠。因此，可以使用上面的 `arraySize` 声明一个数组：

Specialization constants have const semantics, except they don’t fold. Hence, an array can be declared with `arraySize` from above:

> vec4 data[arraySize];  // 合法，即使 arraySize 可能改变

    vec4 data[arraySize];  // legal, even though arraySize might change

> 特化常量可以出现在表达式中：

Specialization constants can be in expressions:

> vec4 data2[arraySize + 2];

    vec4 data2[arraySize + 2];

> 这将使 `data2` 的大小比常量值 `arraySize` 在降为可执行代码时所取的值大 2。

This will make `data2` be sized by 2 more than whatever constant value `arraySize` has when it is time to lower the shader to executable code.

> 由特化常量构成的表达式在着色器中的行为也如同一个特化常量，而不像一个常量。

An expression formed with specialization constants also behaves in the shader like a specialization constant, not a like a constant.

> arraySize + 2       // 一个特化常量（没有 constant_id）

    arraySize + 2       // a specialization constant (with no constant_id)

> 此类表达式可以用在与常量相同的位置。

Such expressions can be used in the same places as a constant.

> *constant\_id* 只能应用于标量整数、标量浮点数或标量布尔值。

The *constant\_id* can only be applied to a scalar integer, a scalar floating-point or a scalar Boolean.

> 只有基本运算符和构造函数可以应用于特化常量，且其结果仍为特化常量：

Only basic operators and constructors can be applied to a specialization constant and still result in a specialization constant:

> layout(constant_id = 17) const int arraySize = 12;
>     sin(float(arraySize));    // 结果不是特化常量

    layout(constant_id = 17) const int arraySize = 12;
    sin(float(arraySize));    // result is not a specialization constant

> 虽然 SPIR-V 特化常量仅适用于标量，但可以通过对标量进行运算来构造向量：

While SPIR-V specialization constants are only for scalars, a vector can be made by operations on scalars:

> layout(constant_id = 18) const int scX = 1;
>     layout(constant_id = 19) const int scZ = 1;
>     const ivec3 scVec = ivec3(scX, 1, scZ);  // 部分特化的向量

    layout(constant_id = 18) const int scX = 1;
    layout(constant_id = 19) const int scZ = 1;
    const ivec3 scVec = ivec3(scX, 1, scZ);  // partially specialized vector

> 内建变量可以附加一个 *constant\_id*：

A built-in variable can have a *constant\_id* attached to it:

> layout(constant_id = 18) gl_MaxImageUnits;

    layout(constant_id = 18) gl_MaxImageUnits;

> 这会使它的行为如同一个特化常量。这不是完整的重新声明；其他所有特性仍保留原内建声明中的内容。

This makes it behave as a specialization constant. It is not a full redeclaration; all other characteristics are left intact from the original built-in declaration.

> 内建向量 *gl\_WorkGroupSize* 可以通过应用于 **in** 限定符的特殊布局 `local_size_x/y/z_id` 进行特化。例如：

The built-in vector *gl\_WorkGroupSize* can be specialized using special layout `local_size_x/y/z_id` applied to the **in** qualifier. For example:

> layout(local_size_x_id = 18, local_size_z_id = 19) in;

    layout(local_size_x_id = 18, local_size_z_id = 19) in;

> 这使得 *gl\_WorkGroupSize.y* 保持为非特化常量，而 *gl\_WorkGroupSize* 成为一个部分特化的向量。它的 *x* 和 *z* 分量此后可以使用 ID 18 和 19 进行特化。

This leaves *gl\_WorkGroupSize.y* as a non-specialization constant, with *gl\_WorkGroupSize* being a partially specialized vector. Its *x* and *z* components can be later specialized using the ID’s 18 and 19.

### Vulkan Only: Push Constants

> 推送常量位于一个 uniform 块中，该块使用新的布局限定符 id *push\_constant* 声明，应用于 uniform 块声明。API 将一组常量写入推送常量缓冲区，着色器则从 *push\_constant* 块中读取它们：

Push constants reside in a uniform block declared using the new layout-qualifier-id *push\_constant* applied to a uniform-block declaration. The API writes a set of constants to a push-constant buffer, and the shader reads them from a *push\_constant* block:

> layout(push_constant) uniform BlockName {
>         int member1;
>         float member2;
>         ...
>     } InstanceName; // 可选的实例名
>     ... = InstanceName.member2; // 读取一个推送常量

    layout(push_constant) uniform BlockName {
        int member1;
        float member2;
        ...
    } InstanceName; // optional instance name
    ... = InstanceName.member2; // read a push constant

> 用于 *push\_constant* uniform 块的内存计量方式与其他 uniform 块不同：它必须容纳在一个独立的内存池中。默认情况下，*push\_constant* 缓冲区遵循 std430 打包规则。

The memory accounting used for the *push\_constant* uniform block is different than for other uniform blocks: There is a separate small pool of memory it must fit within. By default, a *push\_constant* buffer follows the std430 packing rules.

### Vulkan Only: Descriptor Sets

> 描述符集中的每个着色器资源都被分配一个（集合号、绑定号、数组元素）三元组，该三元组定义了它在描述符集布局中的位置。在 GLSL 中，集合号和绑定号分别通过 *set* 和 *binding* 布局限定符指定，而数组元素则隐式地连续分配，数组的第一个元素索引从零开始（对于非数组变量，数组元素为零）：

Each shader resource in a descriptor set is assigned a tuple of (set number, binding number, array element) that defines its location within a descriptor set layout. In GLSL, the set number and binding number are assigned via the *set* and *binding* layout qualifiers respectively, and the array element is implicitly assigned consecutively starting with index equal to zero for the first element of an array (and array element is zero for non-array variables):

> // 指定集合号 = M、绑定号 = N、数组元素 = 0
>     layout (set=M, binding=N) uniform sampler2D variableName;

    // Assign set number = M, binding number = N, array element = 0
    layout (set=M, binding=N) uniform sampler2D variableName;

> // 为所有数组元素指定集合号 = M、绑定号 = N，
>     // 并为大小为 I 的数组的第 i 个成员指定数组元素 = i。
>     layout (set=M, binding=N) uniform sampler2D variableNameArray[I];

    // Assign set number = M, binding number = N for all array elements,
    // and array element = i for the ith member of an array of size I.
    layout (set=M, binding=N) uniform sampler2D variableNameArray[I];

> 例如，两个合并的纹理/采样器对象可以按如下方式声明在两个不同的描述符集中

For example, two combined texture/sampler objects can be declared in two different descriptor sets as follows

> layout(set = 0, binding = 0) uniform sampler2D ts3;
>     layout(set = 1, binding = 0) uniform sampler2D ts4;

    layout(set = 0, binding = 0) uniform sampler2D ts3;
    layout(set = 1, binding = 0) uniform sampler2D ts4;

> 有关描述符集的操作模型的更多细节，请参见 API 文档。

See the API documentation for more detail on the operation model of descriptor sets.

### Vulkan Only: Samplers, Images, Textures, and Buffers

#### Storage Images

> 存储图像在 GLSL 着色器源代码中使用具有相应维度的 uniform 图像变量以及格式布局限定符（如果需要）来声明：

Storage images are declared in GLSL shader source using uniform image variables of the appropriate dimensionality as well as a format layout qualifier (if necessary):

> layout (set=m, binding=n, r32f) uniform image2D myStorageImage;

    layout (set=m, binding=n, r32f) uniform image2D myStorageImage;

> 它映射到以下 SPIR-V：

Which maps to the following SPIR-V:

```
        ...
%1 = OpExtInstImport "GLSL.std.450"
        ...
        OpName %9 "myStorageImage"
        OpDecorate %9 DescriptorSet m
        OpDecorate %9 Binding n
%2 = OpTypeVoid
%3 = OpTypeFunction %2
%6 = OpTypeFloat 32
%7 = OpTypeImage %6 2D 0 0 0 2 R32f
%8 = OpTypePointer UniformConstant %7
%9 = OpVariable %8 UniformConstant
        ...
```

#### Samplers

> SPIR-V 采样器在 GLSL 着色器源代码中使用 uniform **sampler** 和 **samplerShadow** 类型声明：

SPIR-V samplers are declared in GLSL shader source using uniform **sampler** and **samplerShadow** types:

> layout (set=m, binding=n) uniform sampler mySampler;

    layout (set=m, binding=n) uniform sampler mySampler;

> 它映射到以下 SPIR-V：

Which maps to the following SPIR-V:

```
        ...
%1 = OpExtInstImport "GLSL.std.450"
        ...
        OpName %8 "mySampler"
        OpDecorate %8 DescriptorSet m
        OpDecorate %8 Binding n
%2 = OpTypeVoid
%3 = OpTypeFunction %2
%6 = OpTypeSampler
%7 = OpTypePointer UniformConstant %6
%8 = OpVariable %7 UniformConstant
        ...
```

#### Textures (Sampled Images)

> 纹理在 GLSL 着色器源代码中使用具有相应维度的 uniform 纹理变量声明：

Textures are declared in GLSL shader source using uniform texture variables of the appropriate dimensionality:

> layout (set=m, binding=n) uniform texture2D mySampledImage;

    layout (set=m, binding=n) uniform texture2D mySampledImage;

> 它映射到以下 SPIR-V：

Which maps to the following SPIR-V:

```
        ...
%1 = OpExtInstImport "GLSL.std.450"
        ...
        OpName %9 "mySampledImage"
        OpDecorate %9 DescriptorSet m
        OpDecorate %9 Binding n
%2 = OpTypeVoid
%3 = OpTypeFunction %2
%6 = OpTypeFloat 32
%7 = OpTypeImage %6 2D 0 0 0 1 Unknown
%8 = OpTypePointer UniformConstant %7
%9 = OpVariable %8 UniformConstant
        ...
```

#### Combined Texture and Samplers

> 合并的纹理和采样器在 GLSL 着色器源代码中使用具有相应维度的 uniform 合并纹理采样器变量声明：

Combined textures and samplers are declared in GLSL shader source using uniform texture-combined sampler variables of the appropriate dimensionality:

> layout (set=m, binding=n) uniform sampler2D myCombinedImageSampler;

    layout (set=m, binding=n) uniform sampler2D myCombinedImageSampler;

> 它映射到以下 SPIR-V：

Which maps to the following SPIR-V:

```
        ...
%1 = OpExtInstImport "GLSL.std.450"
        ...
        OpName %10 "myCombinedImageSampler"
        OpDecorate %10 DescriptorSet m
        OpDecorate %10 Binding n
%2 = OpTypeVoid
%3 = OpTypeFunction %2
%6 = OpTypeFloat 32
%7 = OpTypeImage %6 2D 0 0 0 1 Unknown
%8 = OpTypeSampledImage %7
%9 = OpTypePointer UniformConstant %8
%10 = OpVariable %9 UniformConstant
        ...
```

> 注意，根据以上各节，合并图像采样器描述符在着色器中可以仅作为图像或仅作为采样器来引用。

Note that a combined image sampler descriptor can be referred to as just an image or sampler in the shader as per the above sections.

#### Combining Separate Samplers and Textures

> 使用关键字 **sampler** 声明的采样器只包含过滤信息，既不包含纹理也不包含图像：

A sampler, declared with the keyword **sampler**, contains just filtering information, containing neither a texture nor an image:

> uniform sampler s;    // 指向过滤信息的句柄

    uniform sampler s;    // a handle to filtering information

> 使用 **texture2D** 等关键字声明的纹理只包含图像信息，不包含过滤信息：

A texture, declared with keywords like **texture2D**, contains just image information, not filtering information:

> uniform texture2D t;  // 指向纹理的句柄（SPIR-V 中的图像）

    uniform texture2D t;  // a handle to a texture (an image in SPIR-V)

> 随后可以使用构造函数在发出纹理查找调用的地方组合采样器和纹理：

Constructors can then be used to combine a sampler and a texture at the point of making a texture lookup call:

> texture(sampler2D(t, s), ...);

    texture(sampler2D(t, s), ...);

> 注意，为清晰起见，上面省略了 `layout()` 信息。

Note, `layout()` information is omitted above for clarity of this feature.

#### Texture Buffers (Uniform Texel Buffers)

> 纹理缓冲区在 GLSL 着色器源代码中使用 uniform textureBuffer 变量声明：

Texture buffers are declared in GLSL shader source using uniform textureBuffer variables:

> layout (set=m, binding=n) uniform textureBuffer myUniformTexelBuffer;

    layout (set=m, binding=n) uniform textureBuffer myUniformTexelBuffer;

> 它映射到以下 SPIR-V：

Which maps to the following SPIR-V:

```
        ...
%1 = OpExtInstImport "GLSL.std.450"
        ...
        OpName %9 "myUniformTexelBuffer"
        OpDecorate %9 DescriptorSet m
        OpDecorate %9 Binding n
%2 = OpTypeVoid
%3 = OpTypeFunction %2
%6 = OpTypeFloat 32
%7 = OpTypeImage %6 Buffer 0 0 0 1 Unknown
%8 = OpTypePointer UniformConstant %7
%9 = OpVariable %8 UniformConstant
        ...
```

#### Image Buffers (Storage Texel Buffers)

> 图像缓冲区在 GLSL 着色器源代码中使用 uniform imageBuffer 变量声明：

Image buffers are declared in GLSL shader source using uniform imageBuffer variables:

> layout (set=m, binding=n, r32f) uniform imageBuffer myStorageTexelBuffer;

    layout (set=m, binding=n, r32f) uniform imageBuffer myStorageTexelBuffer;

> 它映射到以下 SPIR-V：

Which maps to the following SPIR-V:

```
        ...
%1 = OpExtInstImport "GLSL.std.450"
        ...
        OpName %9 "myStorageTexelBuffer"
        OpDecorate %9 DescriptorSet m
        OpDecorate %9 Binding n
%2 = OpTypeVoid
%3 = OpTypeFunction %2
%6 = OpTypeFloat 32
%7 = OpTypeImage %6 Buffer 0 0 0 2 R32f
%8 = OpTypePointer UniformConstant %7
%9 = OpVariable %8 UniformConstant
        ...
```

#### Storage Buffers

> 存储缓冲区在 GLSL 着色器源代码中使用 buffer 存储限定符和块语法声明：

Storage buffers are declared in GLSL shader source using buffer storage qualifier and block syntax:

> layout (set=m, binding=n) buffer myStorageBuffer
>     {
>         vec4 myElement[];
>     };

    layout (set=m, binding=n) buffer myStorageBuffer
    {
        vec4 myElement[];
    };

> 它映射到以下 SPIR-V：

Which maps to the following SPIR-V:

```
        ...
%1 = OpExtInstImport "GLSL.std.450"
        ...
        OpName %9 "myStorageBuffer"
        OpMemberName %9 0 "myElement"
        OpName %11 ""
        OpDecorate %8 ArrayStride 16
        OpMemberDecorate %9 0 Offset 0
        OpDecorate %9 BufferBlock
        OpDecorate %11 DescriptorSet m
        OpDecorate %11 Binding n
%2 = OpTypeVoid
%3 = OpTypeFunction %2
%6 = OpTypeFloat 32
%7 = OpTypeVector %6 4
%8 = OpTypeRuntimeArray %7
%9 = OpTypeStruct %8
%10 = OpTypePointer Uniform %9
%11 = OpVariable %10 Uniform
        ...
```

#### Uniform Buffers

> uniform 缓冲区在 GLSL 着色器源代码中使用 uniform 存储限定符和块语法声明：

Uniform buffers are declared in GLSL shader source using the uniform storage qualifier and block syntax:

> layout (set=m, binding=n) uniform myUniformBuffer
>     {
>         vec4 myElement[32];
>     };

    layout (set=m, binding=n) uniform myUniformBuffer
    {
        vec4 myElement[32];
    };

> 它映射到以下 SPIR-V：

Which maps to the following SPIR-V:

```
        ...
%1 = OpExtInstImport "GLSL.std.450"
        ...
        OpName %11 "myUniformBuffer"
        OpMemberName %11 0 "myElement"
        OpName %13 ""
        OpDecorate %10 ArrayStride 16
        OpMemberDecorate %11 0 Offset 0
        OpDecorate %11 Block
        OpDecorate %13 DescriptorSet m
        OpDecorate %13 Binding n
%2 = OpTypeVoid
%3 = OpTypeFunction %2
%6 = OpTypeFloat 32
%7 = OpTypeVector %6 4
%8 = OpTypeInt 32 0
%9 = OpConstant %8 32
%10 = OpTypeArray %7 %9
%11 = OpTypeStruct %10
%12 = OpTypePointer Uniform %11
%13 = OpVariable %12 Uniform
        ...
```

#### Subpass Inputs

> 在一次渲染通道中，一个子通道可以将结果写入某个输出目标，随后该输出目标可由下一个子通道作为输入子通道读取。“子通道输入（Subpass Input）”特性所指的正是读取输出目标的能力。

Within a rendering pass, a subpass can write results to an output target that can then be read by the next subpass as an input subpass. The "Subpass Input" feature regards the ability to read an output target.

> 子通道输入通过一组新的类型读取，这些类型仅对片元着色器可用：

Subpass inputs are read through a new set of types, available only to fragment shaders:

> subpassInput
>     subpassInputMS
>     isubpassInput
>     isubpassInputMS
>     usubpassInput
>     usubpassInputMS

    subpassInput
    subpassInputMS
    isubpassInput
    isubpassInputMS
    usubpassInput
    usubpassInputMS

> 与采样器对象和图像对象不同，子通道输入隐式地使用片元的（*x*、*y*、*layer*）坐标寻址。

Unlike sampler and image objects, subpass inputs are implicitly addressed by the fragment’s (*x*, *y*, *layer*) coordinate.

> 输入附件除了描述符集号和绑定号之外，还用其输入附件索引进行修饰。

Input attachments are decorated with their input attachment index in addition to descriptor set and binding numbers.

> layout (input_attachment_index=i, set=m, binding=n) uniform subpassInput myInputAttachment;

    layout (input_attachment_index=i, set=m, binding=n) uniform subpassInput myInputAttachment;

> 它映射到以下 SPIR-V：

Which maps to the following SPIR-V:

```
        ...
%1 = OpExtInstImport "GLSL.std.450"
        ...
        OpName %9 "myInputAttachment"
        OpDecorate %9 DescriptorSet m
        OpDecorate %9 Binding n
        OpDecorate %9 InputAttachmentIndex i
%2 = OpTypeVoid
%3 = OpTypeFunction %2
%6 = OpTypeFloat 32
%7 = OpTypeImage %6 SubpassData 0 0 0 2 Unknown
%8 = OpTypePointer UniformConstant %7
%9 = OpVariable %8 UniformConstant
        ...
```

> 值为 i 的 *input\_attachment\_index* 选中输入通道列表中的第 i 个条目。（更多信息请参见 API 规范。）

An *input\_attachment\_index* of i selects the ith entry in the input pass list. (See API specification for more information.)

> 这些对象支持通过以下函数读取子通道输入：

These objects support reading the subpass input through the following functions:

> gvec4 subpassLoad(gsubpassInput   subpass);
>     gvec4 subpassLoad(gsubpassInputMS subpass, int sample);

    gvec4 subpassLoad(gsubpassInput   subpass);
    gvec4 subpassLoad(gsubpassInputMS subpass, int sample);

### Mapping Variables

#### *gl\_FragColor*

> 片元阶段的内建变量 *gl\_FragColor* 隐含了对所有输出的广播，在 SPIR-V 中并不存在。允许写入 *gl\_FragColor* 的着色器仍然可以写入它，但这仅意味着写入一个输出：

The fragment-stage built-in *gl\_FragColor*, which implies a broadcast to all outputs, is not present in SPIR-V. Shaders where writing to *gl\_FragColor* is allowed can still write to it, but it only means to write to an output:

> - 类型与 *gl\_FragColor* 相同

  - of the same type as *gl\_FragColor*

> - 用 location 0 修饰

  - decorated with location 0

> - 不作为内建变量进行修饰。

  - not decorated as a built-in variable.

> 不存在隐式广播。

There is no implicit broadcast.

#### Vulkan *gl\_VertexIndex* and *gl\_InstanceIndex*

> 添加两个新的内建变量 *gl\_VertexIndex* 和 *gl\_InstanceIndex*，以取代现有的内建变量 *gl\_VertexID* 和 *gl\_InstanceID*。

Adds two new built-in variables, *gl\_VertexIndex* and *gl\_InstanceIndex* to replace the existing built-in variables *gl\_VertexID* and *gl\_InstanceID*.

> 在索引相对于某个基准偏移量的情况下，对 Vulkan 而言，这些内建变量定义为取如下值：

In the situations where the indexing is relative to some base offset, these built-in variables are defined, for Vulkan, to take on values as follows:

> gl_VertexIndex             base, base+1, base+2, ...
>     gl_InstanceIndex           base, base+1, base+2, ...

    gl_VertexIndex             base, base+1, base+2, ...
    gl_InstanceIndex           base, base+1, base+2, ...

> 具体基准为何取决于具体情况。

Where it depends on the situation what the base actually is.

#### Storage Classes:

> uniform sampler2D...;        -> UniformConstant
>     uniform blockN { ... } ...;  -> Uniform，带有 Block 修饰
>     in / out variable            -> Input/Output，可能带有块（见下文）
>     in / out block...            -> Input/Output，带有 Block 修饰
>     buffer  blockN { ... } ...;  -> Uniform，带有 BufferBlock 修饰
>     shared                       -> Workgroup
>     <normal global>              -> Private

    uniform sampler2D...;        -> UniformConstant
    uniform blockN { ... } ...;  -> Uniform, with Block decoration
    in / out variable            -> Input/Output, possibly with block (below)
    in / out block...            -> Input/Output, with Block decoration
    buffer  blockN { ... } ...;  -> Uniform, with BufferBlock decoration
    shared                       -> Workgroup
    <normal global>              -> Private

> 仅限 Vulkan: buffer  blockN { ... } ...;  -> 按请求的 StorageBuffer
>     仅限 OpenGL: uniform variable (non-block) -> UniformConstant
>     仅限 OpenGL: ... uniform atomic_uint ...  -> AtomicCounter

    Vulkan Only: buffer  blockN { ... } ...;  -> StorageBuffer, when requested
    OpenGL Only: uniform variable (non-block) -> UniformConstant
    OpenGL Only: ... uniform atomic_uint ...  -> AtomicCounter

#### Input/Output

> 输入/输出块或变量的映射对所有版本的 GLSL 或 ESSL 都是相同的。只要某版本提供了相应的变量或成员，其位置如下：

Mapping of input/output blocks or variables is the same for all versions of GLSL or ESSL. To the extent variables or members are available in a version, its location is as follows:

> 这些被映射到 SPIR-V 的单个变量，并带有拼写相近的内建装饰（除另有说明者外）：

These are mapped to SPIR-V individual variables, with similarly spelled built-in decorations (except as noted):

> 任意阶段：

Any stage:

> in gl_VertexIndex          (仅限 Vulkan)
>     in gl_VertexID             (仅限 OpenGL)
>     in gl_InstanceIndex        (仅限 Vulkan)
>     in gl_InstanceID           (仅限 OpenGL)
>     in gl_InvocationID
>     in gl_PatchVerticesIn      (PatchVertices)
>     in gl_PrimitiveIDIn        (PrimitiveID)
>     in/out gl_PrimitiveID      (仅依据存储限定符决定 in/out)
>     in gl_TessCoord

    in gl_VertexIndex          (Vulkan only)
    in gl_VertexID             (OpenGL only)
    in gl_InstanceIndex        (Vulkan only)
    in gl_InstanceID           (OpenGL only)
    in gl_InvocationID
    in gl_PatchVerticesIn      (PatchVertices)
    in gl_PrimitiveIDIn        (PrimitiveID)
    in/out gl_PrimitiveID      (in/out based only on storage qualifier)
    in gl_TessCoord

> in/out gl_Layer
>     in/out gl_ViewportIndex

    in/out gl_Layer
    in/out gl_ViewportIndex

> patch in/out gl_TessLevelOuter  (使用 Patch 装饰)
>     patch in/out gl_TessLevelInner  (使用 Patch 装饰)

    patch in/out gl_TessLevelOuter  (uses Patch decoration)
    patch in/out gl_TessLevelInner  (uses Patch decoration)

> 仅计算阶段：

Compute stage only:

> in gl_NumWorkGroups
>     in gl_WorkGroupSize
>     in gl_WorkGroupID
>     in gl_LocalInvocationID
>     in gl_GlobalInvocationID
>     in gl_LocalInvocationIndex

    in gl_NumWorkGroups
    in gl_WorkGroupSize
    in gl_WorkGroupID
    in gl_LocalInvocationID
    in gl_GlobalInvocationID
    in gl_LocalInvocationIndex

> 仅片元阶段：

Fragment stage only:

> in gl_FragCoord
>     in gl_FrontFacing
>     in gl_ClipDistance
>     in gl_CullDistance
>     in gl_PointCoord
>     in gl_SampleID
>     in gl_SamplePosition
>     in gl_HelperInvocation
>     out gl_FragDepth
>     in gl_SampleMaskIn        (SampleMask)
>     out gl_SampleMask         (仅依据存储限定符决定 in/out)

    in gl_FragCoord
    in gl_FrontFacing
    in gl_ClipDistance
    in gl_CullDistance
    in gl_PointCoord
    in gl_SampleID
    in gl_SamplePosition
    in gl_HelperInvocation
    out gl_FragDepth
    in gl_SampleMaskIn        (SampleMask)
    out gl_SampleMask         (in/out based only on storage qualifier)

> 如伪代码所示，这些被映射到 SPIR-V 块，其成员带有拼写相近的内建装饰：

These are mapped to SPIR-V blocks, as implied by the pseudo code, with the members decorated with similarly spelled built-in decorations:

> 非片元阶段：

Non-fragment stage:

> in/out gl_PerVertex {   // 其中某些成员会被使用
>         gl_Position
>         gl_PointSize
>         gl_ClipDistance
>         gl_CullDistance
>     }                       // 块名仅用于调试

    in/out gl_PerVertex {   // some subset of these members will be used
        gl_Position
        gl_PointSize
        gl_ClipDistance
        gl_CullDistance
    }                       // name of block is for debug only

> 在 SPIR-V 中，每个阶段至多有一个输入块和一个输出块。共享同一接口的各阶段之间，成员的子集和顺序将保持一致。

There is at most one input and one output block per stage in SPIR-V. The subset and order of members will match between stages sharing an interface.

### Vulkan Only: Mapping of Precision Qualifiers

> lowp     -> RelaxedPrecision，应用于存储变量和操作
>     mediump  -> RelaxedPrecision，应用于存储变量和操作
>     highp    -> 32 位，与 int 或 float 相同

    lowp     -> RelaxedPrecision, on storage variable and operation
    mediump  -> RelaxedPrecision, on storage variable and operation
    highp    -> 32-bit, same as int or float

> 可移植性工具/模式  -> OpQuantizeToF16

    portability tool/mode  -> OpQuantizeToF16

### Mapping of **precise**:

> precise -> NoContraction

    precise -> NoContraction

### OpenGL Mapping of **atomic\_uint** *offset* layout qualifier

> offset         ->  Offset（装饰）

    offset         ->  Offset (decoration)

### Mapping of Images

> imageLoad()   -> OpImageRead
>     imageStore()  -> OpImageWrite
>     texelFetch()  -> OpImageFetch
>     subpassInput  -> Dim 为 SubpassData 的 OpTypeImage（仅限 Vulkan）
>     subpassLoad() -> OpImageRead                         （仅限 Vulkan）

    imageLoad()   -> OpImageRead
    imageStore()  -> OpImageWrite
    texelFetch()  -> OpImageFetch
    subpassInput  -> OpTypeImage with Dim of SubpassData (Vulkan only)
    subpassLoad() -> OpImageRead                         (Vulkan only)

> imageAtomicXXX(params, data)  -> %ptr = OpImageTexelPointer params
>                                             OpAtomicXXX %ptr, data

    imageAtomicXXX(params, data)  -> %ptr = OpImageTexelPointer params
                                            OpAtomicXXX %ptr, data

> XXXQueryXXX(combined) -> %image = OpImage combined
>                                     OpXXXQueryXXX %image

    XXXQueryXXX(combined) -> %image = OpImage combined
                                    OpXXXQueryXXX %image

### Mapping of Layouts

> std140/std430  ->  显式的 Offset、ArrayStride 和 MatrixStride
>                         应用于结构体成员的 Decoration
>     shared/packed  ->  不允许
>     <default>      ->  非 shared，但为 std140 或 std430
>     xfb_offset     ->  对象或结构体成员上的 Offset Decoration
>     xfb_buffer     ->  对象上的 XfbBuffer Decoration
>     xfb_stride     ->  对象上的 XfbStride Decoration
>     any xfb_*      ->  设置 Xfb Execution Mode
>     captured XFB   ->  同时具有 XfbBuffer 和 Offset
>     non-captured   ->  缺少 XfbBuffer 或 Offset

    std140/std430  ->  explicit Offset, ArrayStride, and MatrixStride
                        Decoration on struct members
    shared/packed  ->  not allowed
    <default>      ->  not shared, but std140 or std430
    xfb_offset     ->  Offset Decoration on the object or struct member
    xfb_buffer     ->  XfbBuffer Decoration on the object
    xfb_stride     ->  XfbStride Decoration on the object
    any xfb_*      ->  the Xfb Execution Mode is set
    captured XFB   ->  has both XfbBuffer and Offset
    non-captured   ->  lacking XfbBuffer or Offset

> max_vertices   ->  OutputVertices

    max_vertices   ->  OutputVertices

### Mapping of barriers

> barrier() (compute) -> OpControlBarrier(/*Execution*/Workgroup,
>                                             /*Memory*/Workgroup,
>                                             /*Semantics*/AcquireRelease |
>                                                         WorkgroupMemory)

    barrier() (compute) -> OpControlBarrier(/*Execution*/Workgroup,
                                            /*Memory*/Workgroup,
                                            /*Semantics*/AcquireRelease |
                                                        WorkgroupMemory)

> barrier() (tess control) -> OpControlBarrier(/*Execution*/Workgroup,
>                                                 /*Memory*/Invocation,
>                                                 /*Semantics*/None)

    barrier() (tess control) -> OpControlBarrier(/*Execution*/Workgroup,
                                                /*Memory*/Invocation,
                                                /*Semantics*/None)

> memoryBarrier() -> OpMemoryBarrier(/*Memory*/Device,
>                                         /*Semantics*/AcquireRelease |
>                                                     UniformMemory |
>                                                     WorkgroupMemory |
>                                                     ImageMemory)

    memoryBarrier() -> OpMemoryBarrier(/*Memory*/Device,
                                        /*Semantics*/AcquireRelease |
                                                    UniformMemory |
                                                    WorkgroupMemory |
                                                    ImageMemory)

> memoryBarrierBuffer() -> OpMemoryBarrier(/*Memory*/Device,
>                                             /*Semantics*/AcquireRelease |
>                                                         UniformMemory)

    memoryBarrierBuffer() -> OpMemoryBarrier(/*Memory*/Device,
                                            /*Semantics*/AcquireRelease |
                                                        UniformMemory)

> memoryBarrierShared() -> OpMemoryBarrier(/*Memory*/Device,
>                                             /*Semantics*/AcquireRelease |
>                                                         WorkgroupMemory)

    memoryBarrierShared() -> OpMemoryBarrier(/*Memory*/Device,
                                            /*Semantics*/AcquireRelease |
                                                        WorkgroupMemory)

> memoryBarrierImage() -> OpMemoryBarrier(/*Memory*/Device,
>                                             /*Semantics*/AcquireRelease |
>                                                         ImageMemory)

    memoryBarrierImage() -> OpMemoryBarrier(/*Memory*/Device,
                                            /*Semantics*/AcquireRelease |
                                                        ImageMemory)

> groupMemoryBarrier() -> OpMemoryBarrier(/*Memory*/Workgroup,
>                                             /*Semantics*/AcquireRelease |
>                                                         UniformMemory |
>                                                         WorkgroupMemory |
>                                                         ImageMemory)

    groupMemoryBarrier() -> OpMemoryBarrier(/*Memory*/Workgroup,
                                            /*Semantics*/AcquireRelease |
                                                        UniformMemory |
                                                        WorkgroupMemory |
                                                        ImageMemory)

### Mapping of atomics

> 所有原子内建函数 -> Semantics = None(Relaxed)

    all atomic builtin functions -> Semantics = None(Relaxed)

> atomicExchange()             -> OpAtomicExchange
>     imageAtomicExchange()        -> OpAtomicExchange
>     atomicCompSwap()             -> OpAtomicCompareExchange
>     imageAtomicCompSwap()        -> OpAtomicCompareExchange
>     N/A                          -> OpAtomicCompareExchangeWeak

    atomicExchange()             -> OpAtomicExchange
    imageAtomicExchange()        -> OpAtomicExchange
    atomicCompSwap()             -> OpAtomicCompareExchange
    imageAtomicCompSwap()        -> OpAtomicCompareExchange
    N/A                          -> OpAtomicCompareExchangeWeak

### OpenGL Only: Mapping of Atomics

> atomicCounterIncrement -> OpAtomicIIncrement
>     atomicCounterDecrement -> OpAtomicIDecrement
>     atomicCounter          -> OpAtomicLoad

    atomicCounterIncrement -> OpAtomicIIncrement
    atomicCounterDecrement -> OpAtomicIDecrement
    atomicCounter          -> OpAtomicLoad

### Mapping of other instructions

> %     -> OpUMod/OpSMod
>     mod() -> OpFMod
>     N/A   -> OpSRem/OpFRem

    %     -> OpUMod/OpSMod
    mod() -> OpFMod
    N/A   -> OpSRem/OpFRem

> pack/unpack (转换)    -> GLSL 扩展指令中的 pack/unpack
>     pack/unpack (无转换) -> OpBitcast

    pack/unpack (conversion)    -> pack/unpack in GLSL extended instructions
    pack/unpack (no conversion) -> OpBitcast

