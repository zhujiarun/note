# Variables and Types

> 所有变量和函数都必须在使用前声明。变量名和函数名都是标识符。

All variables and functions must be declared before being used. Variable and function names are identifiers.

> 不存在默认类型。所有变量和函数声明都必须具有已声明的类型，并可选地带有限定符。通过指定其类型，后跟一个或多个以逗号分隔的名称来声明变量。在许多情况下，可以使用赋值运算符（**=**）在声明变量的同时对其进行初始化。

There are no default types. All variable and function declarations must have a declared type, and optionally qualifiers. A variable is declared by specifying its type followed by one or more names separated by commas. In many cases, a variable can be initialized as part of its declaration by using the assignment operator (**=**).

> 可以使用 **struct** 定义用户自定义类型，将一系列已有类型聚合到单个名称之下。

User-defined types may be defined using **struct** to aggregate a list of existing types into a single name.

> OpenGL 着色语言是类型安全的。类型之间存在一些隐式转换。发生转换的确切方式与时机在“[Implicit Conversions](#implicit-conversions)”一节中描述，本规范的其他章节也引用了该节。

The OpenGL Shading Language is type safe. There are some implicit conversions between types. Exactly how and when this can occur is described in section “[Implicit Conversions](#implicit-conversions)” and as referenced by other sections in this specification.

## Basic Types

> - 定义
>     *基本类型*是由语言中的关键字所定义的类型。

  - Definition
    A *basic type* is a type defined by a keyword in the language.

> OpenGL 着色语言支持以下基本数据类型，分组如下。

The OpenGL Shading Language supports the following basic data types, grouped as follows.

> **透明类型**

**Transparent Types**

| Type        | Meaning                                                            |
| ----------- | ------------------------------------------------------------------ |
| **void**    | for functions that do not return a value                           |
| **bool**    | a conditional type, taking on values of true or false              |
| **int**     | a signed integer                                                   |
| **uint**    | an unsigned integer                                                |
| **float**   | a single-precision floating-point scalar                           |
| **double**  | a double-precision floating-point scalar                           |
| **vec2**    | a two-component single-precision floating-point vector             |
| **vec3**    | a three-component single-precision floating-point vector           |
| **vec4**    | a four-component single-precision floating-point vector            |
| **dvec2**   | a two-component double-precision floating-point vector             |
| **dvec3**   | a three-component double-precision floating-point vector           |
| **dvec4**   | a four-component double-precision floating-point vector            |
| **bvec2**   | a two-component Boolean vector                                     |
| **bvec3**   | a three-component Boolean vector                                   |
| **bvec4**   | a four-component Boolean vector                                    |
| **ivec2**   | a two-component signed integer vector                              |
| **ivec3**   | a three-component signed integer vector                            |
| **ivec4**   | a four-component signed integer vector                             |
| **uvec2**   | a two-component unsigned integer vector                            |
| **uvec3**   | a three-component unsigned integer vector                          |
| **uvec4**   | a four-component unsigned integer vector                           |
| **mat2**    | a 2 × 2 single-precision floating-point matrix               |
| **mat3**    | a 3 × 3 single-precision floating-point matrix               |
| **mat4**    | a 4 × 4 single-precision floating-point matrix               |
| **mat2x2**  | same as a **mat2**                                                 |
| **mat2x3**  | a single-precision floating-point matrix with 2 columns and 3 rows |
| **mat2x4**  | a single-precision floating-point matrix with 2 columns and 4 rows |
| **mat3x2**  | a single-precision floating-point matrix with 3 columns and 2 rows |
| **mat3x3**  | same as a **mat3**                                                 |
| **mat3x4**  | a single-precision floating-point matrix with 3 columns and 4 rows |
| **mat4x2**  | a single-precision floating-point matrix with 4 columns and 2 rows |
| **mat4x3**  | a single-precision floating-point matrix with 4 columns and 3 rows |
| **mat4x4**  | same as a **mat4**                                                 |
| **dmat2**   | a 2 × 2 double-precision floating-point matrix               |
| **dmat3**   | a 3 × 3 double-precision floating-point matrix               |
| **dmat4**   | a 4 × 4 double-precision floating-point matrix               |
| **dmat2x2** | same as a **dmat2**                                                |
| **dmat2x3** | a double-precision floating-point matrix with 2 columns and 3 rows |
| **dmat2x4** | a double-precision floating-point matrix with 2 columns and 4 rows |
| **dmat3x2** | a double-precision floating-point matrix with 3 columns and 2 rows |
| **dmat3x3** | same as a **dmat3**                                                |
| **dmat3x4** | a double-precision floating-point matrix with 3 columns and 4 rows |
| **dmat4x2** | a double-precision floating-point matrix with 4 columns and 2 rows |
| **dmat4x3** | a double-precision floating-point matrix with 4 columns and 3 rows |
| **dmat4x4** | same as a **dmat4**                                                |

> 注意，在下面的表格中提到“访问纹理”之处，**sampler\*** 不透明类型访问指定类型的纹理，而 **image\*** 不透明类型访问指定类型的图像。

Note that where the following tables say “accessing a texture”, the **sampler\*** opaque types access textures, and the **image\*** opaque types access images, of a specified type.

> **浮点不透明类型**

**Floating-Point Opaque Types**

> <table>
> <colgroup>
> <col style="width: 50%" />
> <col style="width: 50%" />
> </colgroup>
> <thead>
> <tr class="header">
> <th>类型</th>
> <th>含义</th>
> </tr>
> </thead>
> <tbody>
> <tr class="odd">
> <td><p><strong>sampler1D</strong><br />
> <strong>texture1D</strong><br />
> <strong>image1D</strong></p></td>
> <td><p>用于访问 1D 纹理的句柄</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>sampler1DShadow</strong></p></td>
> <td><p>用于访问带比较的 1D 深度纹理的句柄</p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>sampler1DArray</strong><br />
> <strong>texture1DArray</strong><br />
> <strong>image1DArray</strong></p></td>
> <td><p>用于访问 1D 数组纹理的句柄</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>sampler1DArrayShadow</strong></p></td>
> <td><p>用于访问带比较的 1D 数组深度纹理的句柄</p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>sampler2D</strong><br />
> <strong>texture2D</strong><br />
> <strong>image2D</strong></p></td>
> <td><p>用于访问 2D 纹理的句柄</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>sampler2DShadow</strong></p></td>
> <td><p>用于访问带比较的 2D 深度纹理的句柄</p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>sampler2DArray</strong><br />
> <strong>texture2DArray</strong><br />
> <strong>image2DArray</strong></p></td>
> <td><p>用于访问 2D 数组纹理的句柄</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>sampler2DArrayShadow</strong></p></td>
> <td><p>用于访问带比较的 2D 数组深度纹理的句柄</p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>sampler2DMS</strong><br />
> <strong>texture2DMS</strong><br />
> <strong>image2DMS</strong></p></td>
> <td><p>用于访问 2D 多重采样纹理的句柄</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>sampler2DMSArray</strong><br />
> <strong>texture2DMSArray</strong><br />
> <strong>image2DMSArray</strong></p></td>
> <td><p>用于访问 2D 多重采样数组纹理的句柄</p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>sampler2DRect</strong><br />
> <strong>texture2DRect</strong><br />
> <strong>image2DRect</strong></p></td>
> <td><p>用于访问矩形纹理的句柄</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>sampler2DRectShadow</strong></p></td>
> <td><p>用于访问带比较的矩形纹理的句柄</p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>sampler3D</strong><br />
> <strong>texture3D</strong><br />
> <strong>image3D</strong></p></td>
> <td><p>用于访问 3D 纹理的句柄</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>samplerCube</strong><br />
> <strong>textureCube</strong><br />
> <strong>imageCube</strong></p></td>
> <td><p>用于访问立方体贴图纹理的句柄</p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>samplerCubeShadow</strong></p></td>
> <td><p>用于访问带比较的立方体贴图深度纹理的句柄</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>samplerCubeArray</strong><br />
> <strong>textureCubeArray</strong><br />
> <strong>imageCubeArray</strong></p></td>
> <td><p>用于访问立方体贴图数组纹理的句柄</p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>samplerCubeArrayShadow</strong></p></td>
> <td><p>用于访问带比较的立方体贴图数组深度纹理的句柄</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>samplerBuffer</strong><br />
> <strong>textureBuffer</strong><br />
> <strong>imageBuffer</strong></p></td>
> <td><p>用于访问缓冲区纹理的句柄</p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>subpassInput</strong></p></td>
> <td><p>用于访问浮点 subpass 输入的句柄</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>subpassInputMS</strong></p></td>
> <td><p>用于访问多重采样的浮点 subpass 输入的句柄</p></td>
> </tr>
> </tbody>
> </table>

<table>
<colgroup>
<col style="width: 50%" />
<col style="width: 50%" />
</colgroup>
<thead>
<tr class="header">
<th>Type</th>
<th>Meaning</th>
</tr>
</thead>
<tbody>
<tr class="odd">
<td><p><strong>sampler1D</strong><br />
<strong>texture1D</strong><br />
<strong>image1D</strong></p></td>
<td><p>a handle for accessing a 1D texture</p></td>
</tr>
<tr class="even">
<td><p><strong>sampler1DShadow</strong></p></td>
<td><p>a handle for accessing a 1D depth texture with comparison</p></td>
</tr>
<tr class="odd">
<td><p><strong>sampler1DArray</strong><br />
<strong>texture1DArray</strong><br />
<strong>image1DArray</strong></p></td>
<td><p>a handle for accessing a 1D array texture</p></td>
</tr>
<tr class="even">
<td><p><strong>sampler1DArrayShadow</strong></p></td>
<td><p>a handle for accessing a 1D array depth texture with comparison</p></td>
</tr>
<tr class="odd">
<td><p><strong>sampler2D</strong><br />
<strong>texture2D</strong><br />
<strong>image2D</strong></p></td>
<td><p>a handle for accessing a 2D texture</p></td>
</tr>
<tr class="even">
<td><p><strong>sampler2DShadow</strong></p></td>
<td><p>a handle for accessing a 2D depth texture with comparison</p></td>
</tr>
<tr class="odd">
<td><p><strong>sampler2DArray</strong><br />
<strong>texture2DArray</strong><br />
<strong>image2DArray</strong></p></td>
<td><p>a handle for accessing a 2D array texture</p></td>
</tr>
<tr class="even">
<td><p><strong>sampler2DArrayShadow</strong></p></td>
<td><p>a handle for accessing a 2D array depth texture with comparison</p></td>
</tr>
<tr class="odd">
<td><p><strong>sampler2DMS</strong><br />
<strong>texture2DMS</strong><br />
<strong>image2DMS</strong></p></td>
<td><p>a handle for accessing a 2D multisample texture</p></td>
</tr>
<tr class="even">
<td><p><strong>sampler2DMSArray</strong><br />
<strong>texture2DMSArray</strong><br />
<strong>image2DMSArray</strong></p></td>
<td><p>a handle for accessing a 2D multisample array texture</p></td>
</tr>
<tr class="odd">
<td><p><strong>sampler2DRect</strong><br />
<strong>texture2DRect</strong><br />
<strong>image2DRect</strong></p></td>
<td><p>a handle for accessing a rectangle texture</p></td>
</tr>
<tr class="even">
<td><p><strong>sampler2DRectShadow</strong></p></td>
<td><p>a handle for accessing a rectangle texture with comparison</p></td>
</tr>
<tr class="odd">
<td><p><strong>sampler3D</strong><br />
<strong>texture3D</strong><br />
<strong>image3D</strong></p></td>
<td><p>a handle for accessing a 3D texture</p></td>
</tr>
<tr class="even">
<td><p><strong>samplerCube</strong><br />
<strong>textureCube</strong><br />
<strong>imageCube</strong></p></td>
<td><p>a handle for accessing a cube mapped texture</p></td>
</tr>
<tr class="odd">
<td><p><strong>samplerCubeShadow</strong></p></td>
<td><p>a handle for accessing a cube map depth texture with comparison</p></td>
</tr>
<tr class="even">
<td><p><strong>samplerCubeArray</strong><br />
<strong>textureCubeArray</strong><br />
<strong>imageCubeArray</strong></p></td>
<td><p>a handle for accessing a cube map array texture</p></td>
</tr>
<tr class="odd">
<td><p><strong>samplerCubeArrayShadow</strong></p></td>
<td><p>a handle for accessing a cube map array depth texture with comparison</p></td>
</tr>
<tr class="even">
<td><p><strong>samplerBuffer</strong><br />
<strong>textureBuffer</strong><br />
<strong>imageBuffer</strong></p></td>
<td><p>a handle for accessing a buffer texture</p></td>
</tr>
<tr class="odd">
<td><p><strong>subpassInput</strong></p></td>
<td><p>a handle for accessing a floating-point subpass input</p></td>
</tr>
<tr class="even">
<td><p><strong>subpassInputMS</strong></p></td>
<td><p>a handle for accessing a multi-sampled floating-point subpass input</p></td>
</tr>
</tbody>
</table>

> **有符号整数不透明类型**

**Signed Integer Opaque Types**

> <table>
> <colgroup>
> <col style="width: 50%" />
> <col style="width: 50%" />
> </colgroup>
> <thead>
> <tr class="header">
> <th>类型</th>
> <th>含义</th>
> </tr>
> </thead>
> <tbody>
> <tr class="odd">
> <td><p><strong>isampler1D</strong><br />
> <strong>itexture1D</strong><br />
> <strong>iimage1D</strong></p></td>
> <td><p>用于访问整数 1D 纹理的句柄</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>isampler1DArray</strong><br />
> <strong>itexture1DArray</strong><br />
> <strong>iimage1DArray</strong></p></td>
> <td><p>用于访问整数 1D 数组纹理的句柄</p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>isampler2D</strong><br />
> <strong>itexture2D</strong><br />
> <strong>iimage2D</strong></p></td>
> <td><p>用于访问整数 2D 纹理的句柄</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>isampler2DArray</strong><br />
> <strong>itexture2DArray</strong><br />
> <strong>iimage2DArray</strong></p></td>
> <td><p>用于访问整数 2D 数组纹理的句柄</p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>isampler2DMS</strong><br />
> <strong>itexture2DMS</strong><br />
> <strong>iimage2DMS</strong></p></td>
> <td><p>用于访问整数 2D 多重采样纹理的句柄</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>isampler2DMSArray</strong><br />
> <strong>itexture2DMSArray</strong><br />
> <strong>iimage2DMSArray</strong></p></td>
> <td><p>用于访问整数 2D 多重采样数组纹理的句柄</p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>isampler2DRect</strong><br />
> <strong>itexture2DRect</strong><br />
> <strong>iimage2DRect</strong></p></td>
> <td><p>用于访问整数 2D 矩形纹理的句柄</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>isampler3D</strong><br />
> <strong>itexture3D</strong><br />
> <strong>iimage3D</strong></p></td>
> <td><p>用于访问整数 3D 纹理的句柄</p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>isamplerCube</strong><br />
> <strong>itextureCube</strong><br />
> <strong>iimageCube</strong></p></td>
> <td><p>用于访问整数立方体贴图纹理的句柄</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>isamplerCubeArray</strong><br />
> <strong>itextureCubeArray</strong><br />
> <strong>iimageCubeArray</strong></p></td>
> <td><p>用于访问整数立方体贴图数组纹理的句柄</p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>isamplerBuffer</strong><br />
> <strong>itextureBuffer</strong><br />
> <strong>iimageBuffer</strong></p></td>
> <td><p>用于访问整数缓冲区纹理的句柄</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>isubpassInput</strong></p></td>
> <td><p>用于访问整数 subpass 输入的句柄</p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>isubpassInputMS</strong></p></td>
> <td><p>用于访问多重采样的整数 subpass 输入的句柄</p></td>
> </tr>
> </tbody>
> </table>

<table>
<colgroup>
<col style="width: 50%" />
<col style="width: 50%" />
</colgroup>
<thead>
<tr class="header">
<th>Type</th>
<th>Meaning</th>
</tr>
</thead>
<tbody>
<tr class="odd">
<td><p><strong>isampler1D</strong><br />
<strong>itexture1D</strong><br />
<strong>iimage1D</strong></p></td>
<td><p>a handle for accessing an integer 1D texture</p></td>
</tr>
<tr class="even">
<td><p><strong>isampler1DArray</strong><br />
<strong>itexture1DArray</strong><br />
<strong>iimage1DArray</strong></p></td>
<td><p>a handle for accessing an integer 1D array texture</p></td>
</tr>
<tr class="odd">
<td><p><strong>isampler2D</strong><br />
<strong>itexture2D</strong><br />
<strong>iimage2D</strong></p></td>
<td><p>a handle for accessing an integer 2D texture</p></td>
</tr>
<tr class="even">
<td><p><strong>isampler2DArray</strong><br />
<strong>itexture2DArray</strong><br />
<strong>iimage2DArray</strong></p></td>
<td><p>a handle for accessing an integer 2D array texture</p></td>
</tr>
<tr class="odd">
<td><p><strong>isampler2DMS</strong><br />
<strong>itexture2DMS</strong><br />
<strong>iimage2DMS</strong></p></td>
<td><p>a handle for accessing an integer 2D multisample texture</p></td>
</tr>
<tr class="even">
<td><p><strong>isampler2DMSArray</strong><br />
<strong>itexture2DMSArray</strong><br />
<strong>iimage2DMSArray</strong></p></td>
<td><p>a handle for accessing an integer 2D multisample array texture</p></td>
</tr>
<tr class="odd">
<td><p><strong>isampler2DRect</strong><br />
<strong>itexture2DRect</strong><br />
<strong>iimage2DRect</strong></p></td>
<td><p>a handle for accessing an integer 2D rectangle texture</p></td>
</tr>
<tr class="even">
<td><p><strong>isampler3D</strong><br />
<strong>itexture3D</strong><br />
<strong>iimage3D</strong></p></td>
<td><p>a handle for accessing an integer 3D texture</p></td>
</tr>
<tr class="odd">
<td><p><strong>isamplerCube</strong><br />
<strong>itextureCube</strong><br />
<strong>iimageCube</strong></p></td>
<td><p>a handle for accessing an integer cube mapped texture</p></td>
</tr>
<tr class="even">
<td><p><strong>isamplerCubeArray</strong><br />
<strong>itextureCubeArray</strong><br />
<strong>iimageCubeArray</strong></p></td>
<td><p>a handle for accessing an integer cube map array texture</p></td>
</tr>
<tr class="odd">
<td><p><strong>isamplerBuffer</strong><br />
<strong>itextureBuffer</strong><br />
<strong>iimageBuffer</strong></p></td>
<td><p>a handle for accessing an integer buffer texture</p></td>
</tr>
<tr class="even">
<td><p><strong>isubpassInput</strong></p></td>
<td><p>a handle for accessing an integer subpass input</p></td>
</tr>
<tr class="odd">
<td><p><strong>isubpassInputMS</strong></p></td>
<td><p>a handle for accessing a multi-sampled integer subpass input</p></td>
</tr>
</tbody>
</table>

> **无符号整数不透明类型**

**Unsigned Integer Opaque Types**

> <table>
> <colgroup>
> <col style="width: 50%" />
> <col style="width: 50%" />
> </colgroup>
> <thead>
> <tr class="header">
> <th>类型</th>
> <th>含义</th>
> </tr>
> </thead>
> <tbody>
> <tr class="odd">
> <td><p><strong>usampler1D</strong><br />
> <strong>utexture1D</strong><br />
> <strong>uimage1D</strong></p></td>
> <td><p>用于访问无符号整数 1D 纹理的句柄</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>usampler1DArray</strong><br />
> <strong>utexture1DArray</strong><br />
> <strong>uimage1DArray</strong></p></td>
> <td><p>用于访问无符号整数 1D 数组纹理的句柄</p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>usampler2D</strong><br />
> <strong>utexture2D</strong><br />
> <strong>uimage2D</strong></p></td>
> <td><p>用于访问无符号整数 2D 纹理的句柄</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>usampler2DArray</strong><br />
> <strong>utexture2DArray</strong><br />
> <strong>uimage2DArray</strong></p></td>
> <td><p>用于访问无符号整数 2D 数组纹理的句柄</p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>usampler2DMS</strong><br />
> <strong>utexture2DMS</strong><br />
> <strong>uimage2DMS</strong></p></td>
> <td><p>用于访问无符号整数 2D 多重采样纹理的句柄</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>usampler2DMSArray</strong><br />
> <strong>utexture2DMSArray</strong><br />
> <strong>uimage2DMSArray</strong></p></td>
> <td><p>用于访问无符号整数 2D 多重采样数组纹理的句柄</p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>usampler2DRect</strong><br />
> <strong>utexture2DRect</strong><br />
> <strong>uimage2DRect</strong></p></td>
> <td><p>用于访问无符号整数矩形纹理的句柄</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>usampler3D</strong><br />
> <strong>utexture3D</strong><br />
> <strong>uimage3D</strong></p></td>
> <td><p>用于访问无符号整数 3D 纹理的句柄</p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>usamplerCube</strong><br />
> <strong>utextureCube</strong><br />
> <strong>uimageCube</strong></p></td>
> <td><p>用于访问无符号整数立方体贴图纹理的句柄</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>usamplerCubeArray</strong><br />
> <strong>utextureCubeArray</strong><br />
> <strong>uimageCubeArray</strong></p></td>
> <td><p>用于访问无符号整数立方体贴图数组纹理的句柄</p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>usamplerBuffer</strong><br />
> <strong>utextureBuffer</strong><br />
> <strong>uimageBuffer</strong></p></td>
> <td><p>用于访问无符号整数缓冲区纹理的句柄</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>atomic_uint</strong></p></td>
> <td><p>用于访问无符号整数原子计数器的句柄</p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>usubpassInput</strong></p></td>
> <td><p>用于访问无符号整数 subpass 输入的句柄</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>usubpassInputMS</strong></p></td>
> <td><p>用于访问多重采样的无符号整数 subpass 输入的句柄</p></td>
> </tr>
> </tbody>
> </table>

<table>
<colgroup>
<col style="width: 50%" />
<col style="width: 50%" />
</colgroup>
<thead>
<tr class="header">
<th>Type</th>
<th>Meaning</th>
</tr>
</thead>
<tbody>
<tr class="odd">
<td><p><strong>usampler1D</strong><br />
<strong>utexture1D</strong><br />
<strong>uimage1D</strong></p></td>
<td><p>a handle for accessing an unsigned integer 1D texture</p></td>
</tr>
<tr class="even">
<td><p><strong>usampler1DArray</strong><br />
<strong>utexture1DArray</strong><br />
<strong>uimage1DArray</strong></p></td>
<td><p>a handle for accessing an unsigned integer 1D array texture</p></td>
</tr>
<tr class="odd">
<td><p><strong>usampler2D</strong><br />
<strong>utexture2D</strong><br />
<strong>uimage2D</strong></p></td>
<td><p>a handle for accessing an unsigned integer 2D texture</p></td>
</tr>
<tr class="even">
<td><p><strong>usampler2DArray</strong><br />
<strong>utexture2DArray</strong><br />
<strong>uimage2DArray</strong></p></td>
<td><p>a handle for accessing an unsigned integer 2D array texture</p></td>
</tr>
<tr class="odd">
<td><p><strong>usampler2DMS</strong><br />
<strong>utexture2DMS</strong><br />
<strong>uimage2DMS</strong></p></td>
<td><p>a handle for accessing an unsigned integer 2D multisample texture</p></td>
</tr>
<tr class="even">
<td><p><strong>usampler2DMSArray</strong><br />
<strong>utexture2DMSArray</strong><br />
<strong>uimage2DMSArray</strong></p></td>
<td><p>a handle for accessing an unsigned integer 2D multisample array texture</p></td>
</tr>
<tr class="odd">
<td><p><strong>usampler2DRect</strong><br />
<strong>utexture2DRect</strong><br />
<strong>uimage2DRect</strong></p></td>
<td><p>a handle for accessing an unsigned integer rectangle texture</p></td>
</tr>
<tr class="even">
<td><p><strong>usampler3D</strong><br />
<strong>utexture3D</strong><br />
<strong>uimage3D</strong></p></td>
<td><p>a handle for accessing an unsigned integer 3D texture</p></td>
</tr>
<tr class="odd">
<td><p><strong>usamplerCube</strong><br />
<strong>utextureCube</strong><br />
<strong>uimageCube</strong></p></td>
<td><p>a handle for accessing an unsigned integer cube mapped texture</p></td>
</tr>
<tr class="even">
<td><p><strong>usamplerCubeArray</strong><br />
<strong>utextureCubeArray</strong><br />
<strong>uimageCubeArray</strong></p></td>
<td><p>a handle for accessing an unsigned integer cube map array texture</p></td>
</tr>
<tr class="odd">
<td><p><strong>usamplerBuffer</strong><br />
<strong>utextureBuffer</strong><br />
<strong>uimageBuffer</strong></p></td>
<td><p>a handle for accessing an unsigned integer buffer texture</p></td>
</tr>
<tr class="even">
<td><p><strong>atomic_uint</strong></p></td>
<td><p>a handle for accessing an unsigned integer atomic counter</p></td>
</tr>
<tr class="odd">
<td><p><strong>usubpassInput</strong></p></td>
<td><p>a handle for accessing an unsigned-integer subpass input</p></td>
</tr>
<tr class="even">
<td><p><strong>usubpassInputMS</strong></p></td>
<td><p>a handle for accessing a multi-sampled unsigned-integer subpass input</p></td>
</tr>
</tbody>
</table>

> **采样器不透明类型**

**Sampler Opaque Types**

| Type              | Meaning                                                                               |
| ----------------- | ------------------------------------------------------------------------------------- |
| **sampler**       | a handle for accessing state describing how to sample a texture                       |
| **samplerShadow** | a handle for accessing state describing how to sample a depth texture with comparison |

> 此外，着色器可以使用数组和结构体来聚合这些基本类型，以构建更复杂的类型。

In addition, a shader can aggregate these basic types using arrays and structures to build more complex types.

> 不存在指针类型。

There are no pointer types.

> 在本规范中，*聚合类型*指结构体或数组。（矩阵和向量本身不是聚合类型。）聚合类型、矩阵和向量统称为*复合类型*。

In this specification, an *aggregate* will mean a structure or array. (Matrices and vectors are not by themselves aggregates.) Aggregates, matrices, and vectors will collectively be referred to as *composites*.

### Void

> 不返回值的函数必须声明为 **void**。不存在默认的函数返回类型。关键字 **void** 不能用于任何其他声明中（空的形参表或实参表除外），否则将产生编译时错误。

Functions that do not return a value must be declared as **void**. There is no default function return type. The keyword **void** cannot be used in any other declarations (except for empty formal or actual parameter lists), or compile-time error results.

### Booleans

> - 定义
>     *布尔类型*是任意布尔标量或向量类型（**bool**、**bvec2**、**bvec3**、**bvec4**）

  - Definition
    A *boolean type* is any boolean scalar or vector type (**bool**, **bvec2**, **bvec3**, **bvec4**)

> 为了便于表达代码的条件执行，支持 **bool** 类型。并不期望硬件直接支持该类型的变量。它是一个真正的布尔类型，只持有表示真或假的两个值之一。关键字 **true** 和 **false** 可以用作布尔字面量常量。布尔值的声明及可选初始化如下例所示：

To make conditional execution of code easier to express, the type **bool** is supported. There is no expectation that hardware directly supports variables of this type. It is a genuine Boolean type, holding only one of two values meaning either true or false. Two keywords **true** and **false** can be used as literal Boolean constants. Booleans are declared and optionally initialized as in the follow example:

``` glsl
bool success;      // declare "success" to be a Boolean
bool done = false; // declare and initialize "done"
```

> 用于条件跳转（**if**、**for**、**?:**、**while**、**do**-**while**）的表达式必须求值为 **bool** 类型。

Expressions used for conditional jumps (**if**, **for**, **?:**, **while**, **do**-**while**) must evaluate to the type **bool**.

### Integers

> - 定义
>     *整数类型*是任意有符号或无符号的标量或向量整数类型。它不包括数组和结构体。

  - Definitions
    An *integral type* is any signed or unsigned, scalar or vector integer type. It excludes arrays and structures.

> -
>     *标量整数类型*是标量的有符号或无符号整数类型：

  -
    A *scalar integral type* is a scalar signed or unsigned integer type:

> -
>     *向量整数类型*是有符号或无符号整数的向量：

  -
    A *vector integral type* is a vector of signed or unsigned integers:

> 有符号整数变量和无符号整数变量都得到完全支持。在本文档中，术语*整数*一般同时包含有符号整数和无符号整数。

Signed and unsigned integer variables are fully supported. In this document, the term *integer* is meant to generally include both signed and unsigned integers.

> 无符号整数恰好具有 32 位精度。

unsigned integers have exactly 32 bits of precision.

> 有符号整数使用 32 位（包括一个符号位），采用二进制补码形式。

signed integers use 32 bits, including a sign bit, in two’s complement form.

> 以 Vulkan 为目标时，**mediump** 和 **lowp** 整数按 SPIR-V **RelaxedPrecision** 装饰的定义来解释。

When targeting Vulkan, **mediump** and **lowp** integers are as defined by the SPIR-V **RelaxedPrecision** decoration.

> 减法和乘法产生溢出或下溢时，将得到正确结果 R 的低位比特，其中 R 是以足够的精度计算出来以避免溢出或下溢的。除法导致溢出将产生未定义值。

subtraction and multiplication resulting in overflow or underflow will result in the low-order bits of the correct result R, where R is computed with enough precision to avoid overflow or underflow. Division resulting in overflow will result in an undefined value.

> 整数按如下示例那样用整数表达式声明并可选地初始化：

Integers are declared and optionally initialized with integer expressions, as in the following example:

``` glsl
int i, j = 42; // default integer literal type is int
uint k = 3u;   // "u" establishes the type as uint
```

> 字面量整数常量可以按如下方式用十进制（基数 10）、八进制（基数 8）或十六进制（基数 16）表示。

Literal integer constants can be expressed in decimal (base 10), octal (base 8), or hexadecimal (base 16) as follows.

``` bnf
_integer-constant_ : ::
    _decimal-constant_ _integer-suffix~opt~_ +
    _octal-constant_ _integer-suffix~opt~_ +
    _hexadecimal-constant_ _integer-suffix~opt~_

_integer-suffix_ : one of ::
    *u* *U*

_decimal-constant_ : ::
    _nonzero-digit_ +
    _decimal-constant_ _digit_

_octal-constant_ : ::
    *0* +
    _octal-constant_ _octal-digit_

_hexadecimal-constant_ : ::
    *0x* _hexadecimal-digit_ +
    *0X* _hexadecimal-digit_ +
    _hexadecimal-constant_ _hexadecimal-digit_

_digit_ : ::
    *0* +
    _nonzero-digit_

_nonzero-digit_ : one of ::
    *1 2 3 4 5 6 7 8 9*

_octal-digit_ : one of ::
    *0 1 2 3 4 5 6 7*

_hexadecimal-digit_ : one of ::
    *0 1 2 3 4 5 6 7 8 9 +
    a b c d e f +
    A B C D E F*
```

> 整数常量的数字之间不允许有空白，包括在前导 **0** 之后、在前导 **0x** 或 **0X** 之后，或在后缀 **u** 或 **U** 之前。在词法分析时，将先识别与上述形式匹配的最长记号，然后才开始新的记号。当存在后缀 **u** 或 **U** 时，该字面量的类型为 **uint**，否则类型为 **int**。前导的一元减号 (-) 被解释为算术一元取负，而不是常量的一部分。因此，字面量本身总是以非负语法表示，尽管它们可能产生负值。

No white space is allowed between the digits of an integer constant, including after the leading **0** or after the leading **0x** or **0X** of a constant, or before the suffix **u** or **U**. When tokenizing, the maximal token matching the above will be recognized before a new token is started. When the suffix **u** or **U** is present, the literal has type **uint**, otherwise the type is **int**. A leading unary minus sign (-) is interpreted as an arithmetic unary negation, not as part of the constant. Hence, literals themselves are always expressed with non-negative syntax, though they could result in a negative value.

> 如果给出的字面量整数的位模式无法容纳在 32 位内，则是编译时错误。该字面量的位模式始终被原样使用。因此，一个位模式中包含置位符号位的带符号字面量将产生负值。

It is compile-time error to provide a literal integer whose bit pattern cannot fit in 32 bits. The bit pattern of the literal is always used unmodified. So a signed literal whose bit pattern includes a set sign bit creates a negative value.

> 例如，

For example,

``` glsl
1             // OK. Signed integer, value 1
1u            // OK. Unsigned integer, value 1
-1            // OK. Unary minus applied to signed integer.
              // result is a signed integer, value -1
-1u           // OK. Unary minus applies to unsigned integer.
              // Result is an unsigned integer, value 0xffffffff
0xA0000000    // OK. 32-bit signed hexadecimal
0xABcdEF00u   // OK. 32-bit unsigned hexadecimal
0xffffffff    // OK. Signed integer, value -1
0x80000000    // OK. Evaluates to -2147483648
0xffffffffu   // OK. Unsigned integer, value 0xffffffff
0xfffffffff   // Error: needs more than 32 bits
3000000000    // OK. A signed decimal literal taking 32 bits.
              // It evaluates to -1294967296
2147483648    // OK. Evaluates to -2147483648 (the literal set the sign bit)
5000000000    // Error: needs more than 32 bits
```

### Floats

> 单精度和双精度浮点变量可用于各种标量计算。一般而言，术语*浮点*同时指单精度浮点和双精度浮点。浮点变量的定义如下例所示：

Single-precision and double-precision floating-point variables are available for use in a variety of scalar calculations. Generally, the term *floating-point* will refer to both single- and double-precision floating-point. Floating-point variables are defined as in the following examples:

``` glsl
float a, b = 1.5;    // single-precision floating-point
double c, d = 2.0LF; // double-precision floating-point
```

> 作为各处理单元的输入值，单精度或双精度浮点变量应当在精度和动态范围上与相应的 IEEE 754 浮点定义相匹配。着色器内的浮点变量也按照 IEEE 754 单精度浮点值规范进行编码（逻辑上如此，不一定是物理上）。虽然编码在逻辑上是 IEEE 754，但运算（加法、乘法等）不一定按 IEEE 754 的要求执行。有关精度以及 NaN（非数）和 Inf（正无穷或负无穷）的使用的更多细节，参见“[Range and Precision](#range-and-precision)”。

As an input value to one of the processing units, a single-precision or double-precision floating-point variable is expected to match the corresponding IEEE 754 floating-point definition for precision and dynamic range. Floating-point variables within a shader are also encoded according to the IEEE 754 specification for single-precision floating-point values (logically, not necessarily physically). While encodings are logically IEEE 754, operations (addition, multiplication, etc.) are not necessarily performed as required by IEEE 754. See “[Range and Precision](#range-and-precision)” for more details on precision and usage of NaNs (Not a Number) and Infs (positive or negative infinities).

> 浮点常量定义如下。

Floating-point constants are defined as follows.

``` bnf
_floating-constant_ : ::
    _fractional-constant_ _exponent-part~opt~_ _floating-suffix~opt~_ +
    _digit-sequence_ _exponent-part_ _floating-suffix~opt~_

_fractional-constant_ : ::
    _digit-sequence_ *.* _digit-sequence_ +
    _digit-sequence_ *.* +
    *.* _digit-sequence_

_exponent-part_ : ::
    *e* _sign~opt~_ _digit-sequence_ +
    *E* _sign~opt~_ _digit-sequence_

_sign_ : one of ::
    *+* *-*

_digit-sequence_ : ::
    _digit_ +
    _digit-sequence_ _digit_

_floating-suffix_ : one of ::
    *f* *F*
```

> 如果存在指数部分，则不需要小数点（**.**）。浮点常量的任何位置都不得出现空白，包括在后缀之前。在词法分析时，将先识别与上述形式匹配的最长记号，然后才开始新的记号。当存在后缀 "lf" 或 "LF" 时，该字面量的类型为 **double**。否则该字面量的类型为 **float**。前导的一元减号 (**-**) 被解释为一元运算符，不属于浮点常量的一部分。

A decimal point (**.**) is not needed if the exponent part is present. No white space may appear anywhere within a floating-point constant, including before a suffix. When tokenizing, the maximal token matching the above will be recognized before a new token is started. When the suffix "lf" or "LF" is present, the literal has type **double**. Otherwise, the literal has type **float**. A leading unary minus sign (**-**) is interpreted as a unary operator and is not part of the floating-point constant.

### Vectors

> OpenGL 着色语言内置了用于浮点值、整数和布尔的通用 2 分量、3 分量和 4 分量向量的数据类型。浮点向量变量可用于存储颜色、法线、位置、纹理坐标、纹理查找结果等。布尔向量可用于对数值向量进行逐分量比较。向量声明的一些示例：

The OpenGL Shading Language includes data types for generic 2-, 3-, and 4-component vectors of floating-point values, integers, and Booleans. Floating-point vector variables can be used to store colors, normals, positions, texture coordinates, texture lookup results and the like. Boolean vectors can be used for component-wise comparisons of numeric vectors. Some examples of vector declarations are:

``` glsl
vec2 texcoord1, texcoord2;
vec3 position;
vec4 myRGBA;
ivec2 textureLookup;
bvec3 less;
```

> 向量的初始化可以使用构造函数完成。参见“[Vector and Matrix Constructors](#vector-and-matrix-constructors)”。

Initialization of vectors can be done with constructors. See “[Vector and Matrix Constructors](#vector-and-matrix-constructors)”.

### Matrices

> OpenGL 着色语言为 2 × 2、2 × 3、2 × 4、3 × 2、3 × 3、3 × 4、4 × 2、4 × 3 和 4 × 4 的浮点数矩阵提供了内置类型。以 "**mat**" 开头的矩阵类型具有单精度分量，而以 "**dmat**" 开头的矩阵类型具有双精度分量。类型中的第一个数字是列数，第二个是行数。如果只有一个数字，则该矩阵为方阵。矩阵声明的示例：

The OpenGL Shading Language has built-in types for 2 × 2, 2 × 3, 2 × 4, 3 × 2, 3 × 3, 3 × 4, 4 × 2, 4 × 3, and 4 × 4 matrices of floating-point numbers. Matrix types beginning with "**mat**" have single-precision components while matrix types beginning with "**dmat**" have double-precision components. The first number in the type is the number of columns, the second is the number of rows. If there is only one number, the matrix is square. Example matrix declarations:

``` glsl
mat2 mat2D;
mat3 optMatrix;
mat4 view, projection;
mat4x4 view; // an alternate way of declaring a mat4
mat3x2 m;    // a matrix with 3 columns and 2 rows
dmat4 highPrecisionMVP;
dmat2x4 dm;
```

> 矩阵值的初始化使用构造函数（见“[Vector and Matrix Constructors](#vector-and-matrix-constructors)”）按列主序完成。

Initialization of matrix values is done with constructors (described in “[Vector and Matrix Constructors](#vector-and-matrix-constructors)”) in column-major order.

### Opaque Types

> - 定义
>     *不透明类型*是其内部结构对该语言隐藏的类型。

  - Definition
    An *opaque type* is a type where the internal structure of the type is hidden from the language.

> 如下各节所列的不透明类型声明的变量，实际上是到其他对象的句柄。这些对象通过内置函数访问，而不是通过直接读取或写入所声明的变量来访问。它们只能被声明为函数参数，或者声明在带 **uniform** 限定的变量中（参见“[Uniform Variables](#uniform-variables)”）。唯一可以带内存限定符的不透明类型是图像类型。除了数组索引、结构体成员选择和括号之外，不允许不透明变量作为表达式中的操作数；这样的用法将产生编译时错误。

The opaque types, as listed in the following sections, declare variables that are effectively opaque handles to other objects. These objects are accessed through built-in functions, not through direct reading or writing of the declared variable. They can only be declared as function parameters or in **uniform**-qualified variables (see “[Uniform Variables](#uniform-variables)”). The only opaque types that take memory qualifiers are the image types. Except for array indexing, structure member selection, and parentheses, opaque variables are not allowed to be operands in expressions; such use results in a compile-time error.

> 当在着色器内被聚合到数组中时，除非另有说明，不透明类型只能用动态一致的整数表达式进行索引（参见“Dynamically Uniform Expressions”）；否则结果未定义。

When aggregated into arrays within a shader, opaque types can only be indexed with a dynamically uniform integral expression (see “Dynamically Uniform Expressions”) unless otherwise noted; otherwise, results are undefined.

> 不透明变量不能被视为左值；因此不能用作 **out** 或 **inout** 函数参数，也不能被赋值。任何这样的用法都将导致编译时错误。不过，它们可以作为 **in** 参数传递，且类型与内存限定符必须匹配。它们不能带初始化器声明。

Opaque variables cannot be treated as l-values; hence cannot be used as **out** or **inout** function parameters, nor can they be assigned into. Any such use results in a compile-time error. However, they can be passed as **in** parameters with matching types and memory qualifiers. They cannot be declared with an initializer.

> 由于单个不透明类型声明实际上声明了两个对象——不透明句柄本身以及它所句柄指向的对象——因此存储限定符和内存限定符都有各自的适用空间。存储限定符限定不透明句柄，而内存限定符限定它所句柄指向的对象。

Because a single opaque type declaration effectively declares two objects, the opaque handle itself and the object it is a handle to, there is room for both a storage qualifier and a memory qualifier. The storage qualifier will qualify the opaque handle, while the memory qualifier will qualify the object it is a handle to.

#### Texture-Combined Samplers

> 纹理组合采样器类型（例如 **sampler2D**）是基本类型表中所描述的、作为访问纹理句柄的采样器类型。（它们不包括 **sampler** 和 **samplerShadow**。）每个纹理目标都有各自不同的纹理组合采样器类型，并且对于 float、integer 和 unsigned integer 这三种数据类型也各不相同。纹理访问通过内置纹理函数完成（见“[Texture Functions](#texture-functions)”），纹理组合采样器用于指定访问哪个纹理以及如何对其进行过滤。

Texture-combined sampler types (e.g. **sampler2D**) are the sampler types described in the Basic Types tables as handles for accessing textures. (They do not include **sampler** and **samplerShadow**.) There are distinct texture-combined sampler types for each texture target, and for each of float, integer, and unsigned integer data types. Texture accesses are done through built-in texture functions (described in “[Texture Functions](#texture-functions)”) and texture-combined samplers are used to specify which texture to access and how it is to be filtered.

> 纹理组合采样器类型是不透明类型，其声明和行为如上文中针对不透明类型所描述的那样。

Texture-combined sampler types are opaque types, declared and behaving as described above for opaque types.

#### Images

> 图像类型是不透明类型，其声明和行为如上文中针对不透明类型所描述的那样。它们还可以进一步加上内存限定符。

Image types are opaque types, declared and behaving as described above for opaque types. They can be further qualified with memory qualifiers.

> 图像变量是二维或三维图像的句柄，对应绑定到某个图像单元的纹理图像的单个级别或该级别的一部分。对于每种纹理目标以及每种浮点、整数和无符号整数数据类型，都有各自不同的图像变量类型。图像访问应当使用与绑定到该图像单元的纹理之目标相匹配的图像类型；对于 3D 图像或数组图像的非分层绑定，则应使用与该图像层之维度相匹配的图像类型（即，3D、2DArray、Cube 或 CubeArray 的层应使用 **image2D**，1DArray 的层应使用 **image1D**，2DMSArray 的层应使用 **image2DMS**）。如果图像目标类型未以这种方式与所绑定的图像匹配，或数据类型与所绑定的图像不匹配，或格式布局限定符与 [OpenGL 规范](#references) 中“Texture Image Loads and Stores”一节所述的图像单元格式不匹配，则图像访问的结果是未定义的，但不得导致程序终止。

Image variables are handles to two-, or three-dimensional images corresponding to all or a portion of a single level of a texture image bound to an image unit. There are distinct image variable types for each texture target, and for each of float, integer, and unsigned integer data types. Image accesses should use an image type that matches the target of the texture whose level is bound to the image unit, or for non-layered bindings of 3D or array images should use the image type that matches the dimensionality of the layer of the image (i.e., a layer of 3D, 2DArray, Cube, or CubeArray should use **image2D**, a layer of 1DArray should use **image1D**, and a layer of 2DMSArray should use **image2DMS**). If the image target type does not match the bound image in this manner, if the data type does not match the bound image, or if the format layout qualifier does not match the image unit format as described in section “Texture Image Loads and Stores” of the [OpenGL Specification](#references), the results of image accesses are undefined but cannot include program termination.

> 图像变量用于“[Image Functions](#image-functions)”一节中所述的图像 load、store 和 atomic 函数中，以指定要访问的图像。

Image variables are used in the image load, store, and atomic functions described in “[Image Functions](#image-functions)” to specify an image to access.

#### Atomic Counters

> 原子计数器类型（例如 **atomic\_uint**）是计数器的 opaque 句柄，其声明和行为如上文对 opaque 类型所述。它们所声明的变量指定在使用内置原子计数器函数时要访问的计数器，如“[Atomic Counter Functions](#atomic-counter-functions)”一节所述。它们按照“[Atomic Counter Layout Qualifiers](#atomic-counter-layout-qualifiers)”一节所述绑定到缓冲区。

Atomic counter types (e.g. **atomic\_uint**) are opaque handles to counters, declared and behaving as described above for opaque types. The variables they declare specify which counter to access when using the built-in atomic counter functions as described in “[Atomic Counter Functions](#atomic-counter-functions)”. They are bound to buffers as described in “[Atomic Counter Layout Qualifiers](#atomic-counter-layout-qualifiers)”.

> 结构的成员不能声明为原子计数器类型。

Members of structures cannot be declared as atomic counter types.

> 以 Vulkan 为目标时，原子计数器类型不可用。

Atomic counter types are not available when targeting Vulkan.

#### Texture, **sampler**, and **samplerShadow** Types

> 纹理（例如 **texture2D**）、**sampler** 和 **samplerShadow** 类型是 opaque 类型，其声明和行为如上文对 opaque 类型所述。这些类型仅在以 Vulkan 为目标时可用。纹理变量是一维、二维和三维纹理、立方体贴图等对象的句柄，如基本类型表中所列。对于每种纹理目标以及每种浮点、整数和无符号整数数据类型，都有各自不同的纹理类型。纹理可以与类型为 **sampler** 或 **samplerShadow** 的变量组合，以创建纹理组合采样器类型（例如 sampler2D 或 sampler2DShadow）。这是通过构造函数完成的，例如 `sampler2D(texture2D, sampler)`、`sampler2DShadow(texture2D, sampler)`、`sampler2DShadow(texture2D, samplerShadow)` 或 `sampler2D(texture2D, samplerShadow)`，更多细节见 5.4 节“Constructors”。

Texture (e.g., **texture2D**), **sampler**, and **samplerShadow** types are opaque types, declared and behaving as described above for opaque types. These types are only available when targeting Vulkan. Texture variables are handles to one-, two-, and three-dimensional textures, cube maps, etc., as enumerated in the basic types tables. There are distinct texture types for each texture target, and for each of float, integer, and unsigned integer data types. Textures can be combined with a variable of type **sampler** or **samplerShadow** to create a texture-combined sampler type (e.g., sampler2D, or sampler2DShadow). This is done with a constructor, e.g., `sampler2D(texture2D, sampler)`, `sampler2DShadow(texture2D, sampler)`, `sampler2DShadow(texture2D, samplerShadow)`, or `sampler2D(texture2D, samplerShadow)` and is described in more detail in section 5.4 "Constructors".

#### Subpass Inputs

> 子通道输入（subpass-input）类型仅在以 Vulkan 为目标时可用。

Subpass-input types are only available when targeting Vulkan.

> 子通道输入类型（例如 **subpassInput**）是 opaque 类型，其声明和行为如上文对 opaque 类型所述。

Subpass-input types (e.g., **subpassInput**) are opaque types, declared and behaving as described above for opaque types.

> 子通道输入类型是二维单采样或多采样图像的句柄，对于每种浮点、整数和无符号整数数据类型都有各自不同的类型。

Subpass-input types are handles to two-dimensional single sampled or multi-sampled images, with distinct types for each of float, integer, and unsigned integer data types.

> 子通道输入类型仅可在片元着色器中使用。在任何其他阶段使用它们都会导致编译时错误。

Subpass-input types are only available in fragment shaders. It is compile-time error to use them in any other stage.

### Structures

> 可以通过使用 **struct** 关键字将其他已定义的类型聚合到一个结构体中来创建用户自定义类型。例如，

User-defined types can be created by aggregating other already defined types into a structure using the **struct** keyword. For example,

``` glsl
struct light {
    float intensity;
    vec3 position;
} lightVar;
```

> 在此示例中，*light* 成为新类型的名称，而 *lightVar* 成为类型为 *light* 的变量。要声明该新类型的变量，请使用其名称（不带关键字 **struct**）。

In this example, *light* becomes the name of the new type, and *lightVar* becomes a variable of type *light*. To declare variables of the new type, use its name (without the keyword **struct**).

``` glsl
light lightVar2;
```

> 更正式地说，结构体的声明方式如下。不过，最终权威的语法规则如“[Shading Language Grammar](#shading-language-grammar)”一节所给出。

More formally, structures are declared as follows. However, the definitive grammar is as given in “[Shading Language Grammar](#shading-language-grammar)”.

``` bnf
_struct-definition_ : ::
    _qualifier~opt~_ *struct* name~opt~_ *{* _member-list_ *}*
    _declarators~opt~_ *;*

_member-list_ : ::
    _member-declaration_ *;* +
    _member-declaration_ _member-list_ *;*

_member-declaration_ : ::
    _basic-type_ _declarators_ *;*
```

> 其中 *name* 成为用户自定义类型，可用于声明该新类型的变量。*name* 与其他变量、类型和函数共享同一个名字空间。所有此前可见的同名变量、类型、构造函数或函数都会被隐藏。可选的 *qualifier* 仅适用于任何 *declarators*，且不属于为 *name* 所定义的类型的一部分。

where *name* becomes the user-defined type, and can be used to declare variables to be of this new type. The *name* shares the same name space as other variables, types, and functions. All previously visible variables, types, constructors, or functions with that name are hidden. The optional *qualifier* only applies to any *declarators*, and is not part of the type being defined for *name*.

> 结构体必须至少有一个成员声明。不支持位域。成员类型必须是已经定义好的类型（不允许前向引用）。

Structures must have at least one member declaration. Bit fields are not supported. Member types must be already defined (there are no forward references).

> 成员声明可以包含精度限定符，但使用任何其他限定符都会导致编译时错误。如果某个成员声明未包含精度限定符，则该成员的精度在结构体类型声明处按 [Default Precision Qualifiers](#default-precision-qualifiers) 所述进行推断。

Member declarations may contain precision qualifiers, but use of any other qualifier results in compile-time error. Where a member declaration does not include a precision qualifier the member’s precision is inferred as described in [Default Precision Qualifiers](#default-precision-qualifiers) at the point of the struct type’s declaration.

> 如果成员声明中包含初始化器，则会导致编译时错误。成员声明符可以包含数组。这类数组必须指定大小，且该大小必须是大于零的常量整型表达式（见“[Constant Expressions](#constant-expressions)”）。结构体的每一层级别都为成员声明符中给出的名字拥有各自的名字空间；这类名字只需在该名字空间内唯一即可。

A compile-time error results if a member declaration contains an initializer. Member declarators can contain arrays. Such arrays must have a size specified, and the size must be a constant integral expression that’s greater than zero (see “[Constant Expressions](#constant-expressions)”). Each level of structure has its own name space for names given in member declarators; such names need only be unique within that name space.

> 不支持匿名结构体。不支持嵌套的结构体定义。

Anonymous structures are not supported. Embedded structure definitions are not supported.

``` glsl
struct S { float f; }; // Allowed: S is defined as a structure.

struct T {
    S;              // Error: anonymous structures disallowed
    struct { ... }; // Error: embedded structures disallowed
    S s;            // Allowed: nested structure with a name.
};
```

> 结构体可以在声明时使用构造函数进行初始化，如“[Structure Constructors](#structure-constructors)”一节所讨论。

Structures can be initialized at declaration time using constructors, as discussed in “[Structure Constructors](#structure-constructors)”.

> 对某种类型或限定符使用的任何限制，同样适用于包含该类型或限定符之成员的任何结构体。这同样递归适用于本身是结构体的结构体成员。

Any restrictions on the usage of a type or qualifier also apply to any structure that contains a member of that type or qualifier. This also applies to structure members that are structures, recursively.

### Arrays

> 同类型的变量可以通过声明一个名称后跟方括号（**\[ \]**）来聚合成数组，方括号中包含一个可选的大小。当存在大小时，数组大小必须是大于零的常量整型表达式（见“[Constant Expressions](#constant-expressions)”）。大小参数的类型可以是有符号或无符号整数，类型的选择不影响所生成数组的类型。数组只有一个维度（即“\[ \]”中只有一个数），不过可以声明数组的数组。任何类型都可以构成数组。

Variables of the same type can be aggregated into arrays by declaring a name followed by brackets (**\[ \]**) enclosing an optional size. When present, the array size must be a constant integral expression (see “[Constant Expressions](#constant-expressions)”) greater than zero. The type of the size parameter can be a signed or unsigned integer and the choice of type does not affect the type of the resulting array. Arrays only have a single dimension (a single number within “\[ \]”), however, arrays of arrays can be declared. Any type can be formed into an array.

> 数组对象有 3 种类型：

There are 3 types of array objects:

> - 显式定长
>     数组中元素的数量被显式给出。

  - Explicitly Sized
    The number of elements in the array is explicitly given.

> - 运行时定长
>     未给出元素的数量，并且该数组是着色器存储块最后所声明成员的最外层维度（见“[Interface Blocks](#interface-blocks)”一节）。数组大小在运行时从为该着色器存储块提供后备存储的数据存储的大小推断得出。

  - Runtime Sized
    The number of elements is not given and the array is the outermost dimension of the last declared member of a shader storage block (see section “[Interface Blocks](#interface-blocks)”). The array size is inferred at run-time from the size of the data store backing the shader storage block.

> - 无长度
>     未给出数组元素的数量，且该数组不是运行时定长的。

  - Unsized
    The number of array elements is not given and the array is not runtime sized.

> 无长度数组可以在跟随一个显式定长的初始化器之后，或在以显式大小重新声明之后，变为显式定长（显式定长和运行时定长的数组不得重新声明）。以不同的底层成员类型重新声明数组是编译时错误。

Unsized arrays may become explicitly sized following either an explicitly-sized initializer or a redeclaration with an explicit size (Explicitly-sized and runtime-sized arrays may not be redeclared). It is a compile-time error to redeclare an array with a different underlying member type.

> 但是请注意，除非另有说明，块不能重新声明；因此，用户声明的块中的无长度数组成员不能通过重新声明该块来指定大小。

Note, however, unless noted otherwise, blocks cannot be redeclared; so an unsized array member in a user-declared block cannot be sized by a block redeclaration.

> 如果在任何初始化器之后，数组包含任何本身是无长度数组或包含无长度数组的类型，则是编译时错误。

It is compile-time error if, following any initializer, an array contains any type that is or includes an unsized array.

> 在下列情况下是编译时错误：

It is compile-time error if:

> - 使用常量整型表达式以外的东西对无长度数组进行索引。

  - an unsized array is indexed with anything other than a constant integral expression.

> - 无长度数组被声明为函数的形式参数。

  - an unsized array is declared as a formal parameter to a function.

> - 无长度数组被声明为函数的返回类型。

  - an unsized array is declared as the return type of a function.

> - 运行时定长或无长度数组被作为函数实参传递。

  - a runtime-sized or unsized array is passed as a function argument.

> - 使用负的常量表达式对任何数组进行索引。

  - any array is indexed using a negative constant expression.

> - 使用大于或等于所声明大小的常量表达式对显式定长数组进行索引。

  - an explicitly sized array is indexed with a constant expression greater than or equal to the declared size.

> - 无长度数组被重新声明为一个小于或等于此前着色器中用于索引该数组的任一常量索引的大小。

  - an unsized array is redeclared with a size less than or equal to any constant index used earlier in the shader to index the array.

> 使用大于或等于数组大小的非恒定表达式、或小于 0 的表达式对数组进行索引，会导致未定义行为。

Undefined behavior results from indexing an array with a non-constant expression that’s greater than or equal to the array’s size or less than 0.

> <div class="note">

<div class="note">

> <div class="title">

<div class="title">

> 注意

Note

> </div>

</div>

> GLSL 范围之外的某些特性，例如 OpenGL 或 Vulkan 的“Robust Buffer Access（稳健缓冲区访问）”特性，可能会进一步约束此处哪些行为是有效的。通常，这些特性会阻止越界索引导致程序终止，并可能决定必须返回哪些值。

Some features outside the scope of GLSL, for example OpenGL or Vulkan’s "Robust Buffer Access" features, may further constrain what behaviors are valid here. Typically these features will prevent out-of-bounds indexing causing program termination and may determine which values must be returned.

> </div>

</div>

> <div class="note">

<div class="note">

> <div class="title">

<div class="title">

> 注意

Note

> </div>

</div>

> 所有数组本质上都是同构的；除一个例外之外，它们由所有具有相同类型和相同大小的元素构成。着色器存储块的数组若其最后一个成员是运行时定长数组，则允许各个块具有不同的大小，因而末尾数组中元素的数量也可以不同。

All arrays are inherently homogeneous; made of elements all having the same type and size, with one exception. An array of shader storage blocks whose last member is a runtime-sized array allows the individual blocks to have different sizes and hence a different number of elements in the trailing array.

> </div>

</div>

> 数组声明的一些示例如下：

Some examples of array declarations are:

``` glsl
float frequencies[3];
uniform vec4 lightPosition[4u];
light lights[];            // Unsized. Valid in GLSL, illegal in ESSL.
const int numLights = 2;
light lights[numLights];
vec4 a[3][2];

// a shader storage block, introduced in section 4.3.7 "Buffer Variables"
buffer b {
    float u[]; // an error, unless u gets statically sized by link time
    vec4 v[];  // okay, v will be sized dynamically, if not statically
} name[3];     // when the block is arrayed, all u will be the same size,
               // but not necessarily all v, if sized dynamically
```

> 数组类型可以由指定一个非数组类型（[???](#type_specifier_nonarray)）后跟一个 [???](#array_specifier) 来构成。请注意，在此上下文中，构造 *type \[size\]* 并不总是产生长度为 *size*、类型为 *type* 的数组。例如，

An array type can be formed by specifying a non-array type ([???](#type_specifier_nonarray)) followed by an [???](#array_specifier). Note that in this context the construct *type \[size\]* does not always result in an array of length *size* of type *type*. For example,

``` glsl
float[5]    // an array of size [5] of float
float[2][3] // an array of size [2] of array of size [3] of float,
            // not size [3] of float[2]
```

> 这样的数组类型可以用在任何其他类型可用的地方，包括作为函数的返回值、作为数组的构造函数以及在声明中使用。

Such an array type can be used anywhere any other type can be used, including as the return value from a function, as a constructor of an array and in declarations.

``` glsl
// As a function return type
float[5] foo() { }
// As an array constructor
float[5](3.4, 4.2, 5.0, 5.2, 1.1)
// In declaring an unnamed parameter
void foo(float[5])
// In normal declarations
float[5] a;

// The following 3 declarations are equivalent:
vec4 a[3][2]; // size-3 array of size-2 array of vec4
vec4[2] a[3];
vec4[3][2] a;
```

> 如果这样的数组类型是无长度的，并且被用作构造函数，则数组的大小由构造函数实参推断得出。例如，

If such an array type is unsized and used as a constructor then the size of the array is inferred from the constructor arguments. For example,

``` glsl
float a[5] = float[5](3.4, 4.2, 5.0, 5.2, 1.1);
float a[5] = float[](3.4, 4.2, 5.0, 5.2, 1.1);  // Constructor also of type float[5]
```

> 对运行时定长或无长度数组（而非其特定元素）进行赋值或从其赋值都是编译时错误。请注意，这是一个少见的、初始化器与赋值似乎具有不同语义的情况。无长度数组的初始化器是有效的并会为该数组指定大小，但等价的赋值则无效。例如，

It is compile-time error to assign either to or from a runtime-sized or unsized array (rather than specific elements). Note, this is a rare case that initializers and assignments appear to have different semantics. An initializer for an unsized array is valid and will size the array, but the equivalent assigment is not valid. For example,

``` glsl
float a[5];
float b[];
// An initializer sizes an array ...
float c[] = a;  // c is explicitly size 5
// ... but the equivalent assignment is not valid
float d[];
d = a;          // Error. Assignment to an unsized array
// It is never valid to assign from an unsized array
float e[] = b;  // Error. b is unsized so cannot be assigned
```

> 另外，可以使用初始化器列表语法来初始化数组的数组：

Alternatively, the initializer-list syntax can be used to initialize an array of arrays:

``` glsl
vec4 a[3][2] = { vec4[2](vec4(0.0), vec4(1.0)),
                 vec4[2](vec4(0.0), vec4(1.0)),
                 vec4[2](vec4(0.0), vec4(1.0)) };
```

> 对于数组的数组，任何无长度的维度都由初始化器显式定长：

For arrays of arrays, any unsized dimension is explicitly sized by the initializer:

``` glsl
vec4 a[][] = { vec4[2](vec4(0.0), vec4(1.0)), // okay, size to a[3][2]
               vec4[2](vec4(0.0), vec4(1.0)),
               vec4[2](vec4(0.0), vec4(1.0)) };
```

> 当处于透明内存中时（例如在 uniform 块中），其布局为最内层（声明中最右侧）的维度比外层维度迭代得更快。也就是说，对于上述情形，内存中的顺序为：

When in transparent memory (like in a uniform block), the layout is that the inner-most (right-most in declaration) dimensions iterate faster than the outer dimensions. That is, for the above, the order in memory would be:

> -
>     低地址 : a\[0\]\[0\] : a\[0\]\[1\] : a\[1\]\[0\] : a\[1\]\[1\] : a\[2\]\[0\] : a\[2\]\[1\] : 高地址

  -
    Low address : a\[0\]\[0\] : a\[0\]\[1\] : a\[1\]\[0\] : a\[1\]\[1\] : a\[2\]\[0\] : a\[2\]\[1\] : High address

#### The **length**() Method

> 数组中元素的数量可以通过使用 **length**() 方法获得：

The number of elements in an array can be obtained by using the **length**() method:

``` glsl
float a[5];
a.length(); // returns 5

vec4 a[3][2];
a.length()    // returns 3
a[x].length() // returns 2
```

> 返回值的类型为 **int**。

The return value has type **int**.

> 在无长度数组上使用 **length**() 方法是编译时错误。仅当且仅当数组是显式定长的时，返回值才是常量表达式。

It is compile-time error to use the **length**() method on an unsized array. The return value is a constant expression if and only if the array is explicitly-sized.

> 当 **length**() 方法返回编译期常量时，施加 **length**() 方法的表达式仍会被解析，并受普通语言规则的约束，但其中的任何数组都不会被解引用。这意味着，即使索引在运行时越界，所返回的值仍然是良定义的。但是请注意，由于作为常量表达式的索引仍会被检查，因此对于常量索引越界仍会产生错误。

When the **length**() method returns a compile-time constant, the expression the **length**() method is applied to will be parsed and is subject to the normal language rules but any arrays will not be dereferenced. This means that the value returned is well-defined even if the indices are out of bounds at runtime. Note, however, that because indices which are constant expressions are still checked, an error will still be generated for constant indexing out-of-bounds.

> 当 **length**() 方法返回编译期常量，且施加 **length**() 方法的表达式包含任何副作用时（例如对表达式内的左值进行写入，或调用本身具有副作用的函数），其行为是未定义的。实现可以给出编译时或链接时错误，但不作要求。

When the **length**() method returns a compile-time constant and the expression the **length**() method is applied to contains any side effects (such as writes to l-values within the expression, or function calls that themselves have side effects), behavior is undefined. A compile- or link-time error may be given by the implementation but this is not required.

``` glsl
float a, b;
float[2](a=3.0, ++b).length(); // Behavior undefined. Illegal side effects

float c[5][3];
c[7].length(); // Error. Static indexing out of bounds.
c[i].length(); // Valid, returns 3 even if i < 0 or i >= 5 at runtime.

struct S {
    float a[3];
} s[5];
s[i+3].a.length(); // Valid. Returns 3 for all inputs i.
s[i++].a.length(); // Behavior undefined. Illegal side-effects.

buffer B {
    float x[3];
    float y[];
} b[5];
b[i++].x.length(); // Behaviour undefined. Illegal side-effects.
b[i++].y.length(); // Valid. i is incremented and b dereferenced. The runtime size
                   // of y is returned if 0 <= x < 5, behavior undefined if not.
```

> 精度按照与其他没有固有精度的情况相同的规则确定。见“[Precision Qualifiers](#precision-qualifiers)”。

The precision is determined using the same rules as for other cases where there is no intrinsic precision. See “[Precision Qualifiers](#precision-qualifiers)”.

### Implicit Conversions

> 在某些情况下，一个表达式及其类型会被隐式转换为不同的类型。下表列出了所有允许的隐式转换：

In some situations, an expression and its type will be implicitly converted to a different type. The following table shows all allowed implicit conversions:

> <table>
> <colgroup>
> <col style="width: 50%" />
> <col style="width: 50%" />
> </colgroup>
> <thead>
> <tr class="header">
> <th>表达式的类型</th>
> <th>可隐式转换为</th>
> </tr>
> </thead>
> <tbody>
> <tr class="odd">
> <td><p><strong>int</strong></p></td>
> <td><p><strong>uint</strong></p></td>
> </tr>
> <tr class="even">
> <td><p><strong>int</strong><br />
> <strong>uint</strong></p></td>
> <td><p><strong>float</strong></p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>int</strong><br />
> <strong>uint</strong><br />
> <strong>float</strong></p></td>
> <td><p><strong>double</strong></p></td>
> </tr>
> <tr class="even">
> <td><p><strong>ivec2</strong></p></td>
> <td><p><strong>uvec2</strong></p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>ivec3</strong></p></td>
> <td><p><strong>uvec3</strong></p></td>
> </tr>
> <tr class="even">
> <td><p><strong>ivec4</strong></p></td>
> <td><p><strong>uvec4</strong></p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>ivec2</strong><br />
> <strong>uvec2</strong></p></td>
> <td><p><strong>vec2</strong></p></td>
> </tr>
> <tr class="even">
> <td><p><strong>ivec3</strong><br />
> <strong>uvec3</strong></p></td>
> <td><p><strong>vec3</strong></p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>ivec4</strong><br />
> <strong>uvec4</strong></p></td>
> <td><p><strong>vec4</strong></p></td>
> </tr>
> <tr class="even">
> <td><p><strong>ivec2</strong><br />
> <strong>uvec2</strong><br />
> <strong>vec2</strong></p></td>
> <td><p><strong>dvec2</strong></p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>ivec3</strong><br />
> <strong>uvec3</strong><br />
> <strong>vec3</strong></p></td>
> <td><p><strong>dvec3</strong></p></td>
> </tr>
> <tr class="even">
> <td><p><strong>ivec4</strong><br />
> <strong>uvec4</strong><br />
> <strong>vec4</strong></p></td>
> <td><p><strong>dvec4</strong></p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>mat2</strong></p></td>
> <td><p><strong>dmat2</strong></p></td>
> </tr>
> <tr class="even">
> <td><p><strong>mat3</strong></p></td>
> <td><p><strong>dmat3</strong></p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>mat4</strong></p></td>
> <td><p><strong>dmat4</strong></p></td>
> </tr>
> <tr class="even">
> <td><p><strong>mat2x3</strong></p></td>
> <td><p><strong>dmat2x3</strong></p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>mat2x4</strong></p></td>
> <td><p><strong>dmat2x4</strong></p></td>
> </tr>
> <tr class="even">
> <td><p><strong>mat3x2</strong></p></td>
> <td><p><strong>dmat3x2</strong></p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>mat3x4</strong></p></td>
> <td><p><strong>dmat3x4</strong></p></td>
> </tr>
> <tr class="even">
> <td><p><strong>mat4x2</strong></p></td>
> <td><p><strong>dmat4x2</strong></p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>mat4x3</strong></p></td>
> <td><p><strong>dmat4x3</strong></p></td>
> </tr>
> </tbody>
> </table>

<table>
<colgroup>
<col style="width: 50%" />
<col style="width: 50%" />
</colgroup>
<thead>
<tr class="header">
<th>Type of expression</th>
<th>Can be implicitly converted to</th>
</tr>
</thead>
<tbody>
<tr class="odd">
<td><p><strong>int</strong></p></td>
<td><p><strong>uint</strong></p></td>
</tr>
<tr class="even">
<td><p><strong>int</strong><br />
<strong>uint</strong></p></td>
<td><p><strong>float</strong></p></td>
</tr>
<tr class="odd">
<td><p><strong>int</strong><br />
<strong>uint</strong><br />
<strong>float</strong></p></td>
<td><p><strong>double</strong></p></td>
</tr>
<tr class="even">
<td><p><strong>ivec2</strong></p></td>
<td><p><strong>uvec2</strong></p></td>
</tr>
<tr class="odd">
<td><p><strong>ivec3</strong></p></td>
<td><p><strong>uvec3</strong></p></td>
</tr>
<tr class="even">
<td><p><strong>ivec4</strong></p></td>
<td><p><strong>uvec4</strong></p></td>
</tr>
<tr class="odd">
<td><p><strong>ivec2</strong><br />
<strong>uvec2</strong></p></td>
<td><p><strong>vec2</strong></p></td>
</tr>
<tr class="even">
<td><p><strong>ivec3</strong><br />
<strong>uvec3</strong></p></td>
<td><p><strong>vec3</strong></p></td>
</tr>
<tr class="odd">
<td><p><strong>ivec4</strong><br />
<strong>uvec4</strong></p></td>
<td><p><strong>vec4</strong></p></td>
</tr>
<tr class="even">
<td><p><strong>ivec2</strong><br />
<strong>uvec2</strong><br />
<strong>vec2</strong></p></td>
<td><p><strong>dvec2</strong></p></td>
</tr>
<tr class="odd">
<td><p><strong>ivec3</strong><br />
<strong>uvec3</strong><br />
<strong>vec3</strong></p></td>
<td><p><strong>dvec3</strong></p></td>
</tr>
<tr class="even">
<td><p><strong>ivec4</strong><br />
<strong>uvec4</strong><br />
<strong>vec4</strong></p></td>
<td><p><strong>dvec4</strong></p></td>
</tr>
<tr class="odd">
<td><p><strong>mat2</strong></p></td>
<td><p><strong>dmat2</strong></p></td>
</tr>
<tr class="even">
<td><p><strong>mat3</strong></p></td>
<td><p><strong>dmat3</strong></p></td>
</tr>
<tr class="odd">
<td><p><strong>mat4</strong></p></td>
<td><p><strong>dmat4</strong></p></td>
</tr>
<tr class="even">
<td><p><strong>mat2x3</strong></p></td>
<td><p><strong>dmat2x3</strong></p></td>
</tr>
<tr class="odd">
<td><p><strong>mat2x4</strong></p></td>
<td><p><strong>dmat2x4</strong></p></td>
</tr>
<tr class="even">
<td><p><strong>mat3x2</strong></p></td>
<td><p><strong>dmat3x2</strong></p></td>
</tr>
<tr class="odd">
<td><p><strong>mat3x4</strong></p></td>
<td><p><strong>dmat3x4</strong></p></td>
</tr>
<tr class="even">
<td><p><strong>mat4x2</strong></p></td>
<td><p><strong>dmat4x2</strong></p></td>
</tr>
<tr class="odd">
<td><p><strong>mat4x3</strong></p></td>
<td><p><strong>dmat4x3</strong></p></td>
</tr>
</tbody>
</table>

> 不存在数组或结构体的隐式转换。例如，**int** 数组不能被隐式转换为 **float** 数组。

There are no implicit array or structure conversions. For example, an array of **int** cannot be implicitly converted to an array of **float**.

> 进行隐式转换时，其转换方式与使用构造函数进行显式转换时的方式相同。通过构造函数进行的显式转换见 [Conversion and Scalar Constructors](#conversion-and-scalar-constructors)。

When an implicit conversion is done, it is the same conversion that would be done under explicit conversion, using a constructor. The explicit conversions via constructors are described in [Conversion and Scalar Constructors](#conversion-and-scalar-constructors).

> 为二元运算符执行隐式转换时，两个操作数可能都可转换为多个数据类型。例如，在将一个 **int** 值与一个 **uint** 值相加时，两个值都可以被隐式转换为 **uint**、**float** 和 **double**。在这种情况下，若任一操作数具有浮点类型，则选择浮点类型。否则，若任一操作数具有无符号整数类型，则选择无符号整数类型。否则选择有符号整数类型。如果操作数可隐式转换为派生自同一基础数据类型的多个数据类型，则使用分量大小最小的类型。

When performing implicit conversion for binary operators, there may be multiple data types to which the two operands can be converted. For example, when adding an **int** value to a **uint** value, both values can be implicitly converted to **uint**, **float**, and **double**. In such cases, a floating-point type is chosen if either operand has a floating-point type. Otherwise, an unsigned integer type is chosen if either operand has an unsigned integer type. Otherwise, a signed integer type is chosen. If operands can be implicitly converted to multiple data types deriving from the same base data type, the type with the smallest component size is used.

> 上表中的转换仅在本规范其他章节明确指明的情况下进行。

The conversions in the table above are done only as indicated by other sections of this specification.

### Initializers

> 在声明时，可以为变量提供一个初始值，其写法为等号（=）后跟一个初始化器。初始化器要么是一个 *assignment-expression*，要么是一个用花括号括起来的初始化器列表。初始化器的语法如下：

At declaration, an initial value for a variable may be provided, specified as an equals (=) followed by an initializer. The initializer is either an *assignment-expression* or a list of initializers enclosed in curly braces. The grammar for the initializer is:

``` bnf
_initializer_ : ::
    _assignment-expression_ +
    *{* _initializer-list_ *}* +
    *{* _initializer-list_ *,* *}*

_initializer-list_ : ::
    _initializer_ +
    _initializer-list_ , _initializer_
```

> *assignment-expression* 是一个普通表达式，但其中圆括号之外的逗号（**,**）被解释为初始化器的结束，而不是序列运算符。如下文更详细的解释，这允许创建嵌套初始化器：变量类型与其初始化器在嵌套层次、每一层所含的分量/元素/成员数量以及分量/元素/成员的类型方面必须完全匹配。全局作用域中的 *assignment-expression* 可以包含对用户自定义函数的调用。

The *assignment-expression* is a normal expression except that a comma (**,**) outside parentheses is interpreted as the end of the initializer, not as the sequence operator. As explained in more detail below, this allows creation of nested initializers: The variable type and its initializer must exactly match in terms of nesting, number of components/elements/members present at each level, and types of components/elements/members. An *assignment-expression* at global scope can include calls to user-defined functions.

> 初始化器中的 *assignment-expression* 必须与它所初始化的对象类型相同，或者是根据“[Implicit Conversions](#implicit-conversions)”可转换为该对象类型的类型。由于这些转换包括构造函数，因此复合变量既可以用构造函数也可以用初始化器列表来初始化；初始化器列表中的元素可以是构造函数。

An *assignment-expression* in an initializer must be either the same type as the object it initializes or be a type that can be converted to the object’s type according to “[Implicit Conversions](#implicit-conversions)”. Since these include constructors, a composite variable can be initialized by either a constructor or an initializer list; and an element in an initializer list can be a constructor.

> 如果初始化器是由花括号括起来的初始化器列表，则被声明的变量必须是向量、矩阵、数组或结构体。

If an initializer is a list of initializers enclosed in curly braces, the variable being declared must be a vector, a matrix, an array, or a structure.

``` glsl
int i = { 1 }; // illegal, i is not a composite
```

> 用一对匹配的花括号括起来的初始化器列表被应用于某一个复合对象。该复合对象可以是正在声明的变量，也可以是该变量内所包含的复合对象。初始化器列表中的各个初始化器按顺序应用于该复合对象的元素/成员。

A list of initializers enclosed in a matching set of curly braces is applied to one composite. This may be the variable being declared or a composite contained in the variable being declared. Individual initializers from the initializer list are applied to the elements/members of the composite, in order.

> 如果该复合对象具有向量类型，则列表中的初始化器按顺序应用于向量的各个分量，从分量 0 开始。初始化器的数量必须与分量的数量相匹配。

If the composite has a vector type, initializers from the list are applied to the components of the vector, in order, starting with component 0. The number of initializers must match the number of components.

> 如果该复合对象具有矩阵类型，则列表中的初始化器必须是向量初始化器，并按顺序应用于矩阵的各列，从第 0 列开始。初始化器的数量必须与列的数量相匹配。

If the composite has a matrix type, initializers from the list must be vector initializers and are applied to the columns of the matrix, in order, starting with column 0. The number of initializers must match the number of columns.

> 如果该复合对象具有结构体类型，则列表中的初始化器按结构体中声明的顺序应用于结构体的各成员，从第一个成员开始。初始化器的数量必须与成员的数量相匹配。

If the composite has a structure type, initializers from the list are applied to the members of the structure, in the order declared in the structure, starting with the first member. The number of initializers must match the number of members.

> 应用这些规则，下列矩阵声明是等价的：

Applying these rules, the following matrix declarations are equivalent:

``` glsl
mat2x2 a = mat2(  vec2( 1.0, 0.0 ), vec2( 0.0, 1.0 ) );
mat2x2 b =      { vec2( 1.0, 0.0 ), vec2( 0.0, 1.0 ) };
mat2x2 c =      {     { 1.0, 0.0 },     { 0.0, 1.0 } };
```

> 以下所有声明都会导致编译时错误。

All of the following declarations result in a compile-time error.

``` glsl
float a[2] = { 3.4, 4.2, 5.0 };         // illegal
vec2 b = { 1.0, 2.0, 3.0 };             // illegal
mat3x3 c = { vec3(0.0), vec3(1.0), vec3(2.0), vec3(3.0) }; // illegal
mat2x2 d = { 1.0, 0.0, 0.0, 1.0 };      // illegal, can't flatten nesting
struct {
    float a;
    int b;
} e = { 1.2, 2, 3 };                    // illegal
```

> 在所有情况下，应用于某个对象的最内层初始化器（即，不是用花括号括起来的初始化器列表）必须与被初始化的对象类型相同，或者是根据“[Implicit Conversions](#implicit-conversions)”可转换为该对象类型的类型。在后一种情况下，将在执行赋值之前对初始化器进行隐式转换。

In all cases, the inner-most initializer (i.e., not a list of initializers enclosed in curly braces) applied to an object must have the same type as the object being initialized or be a type that can be converted to the object’s type according to “[Implicit Conversions](#implicit-conversions)”. In the latter case, an implicit conversion will be done on the initializer before the assignment is done.

``` glsl
struct {
    float a;
    int b;
} e = { 1.2, 2 }; // legal, all types match
struct {
    float a;
    int b;
} e = { 1, 3 };   // legal, first initializer is converted
```

> 以下所有声明都会导致编译时错误。

All of the following declarations result in a compile-time error.

``` glsl
int a = true;                         // illegal
vec4 b[2] = { vec4(0.0), 1.0 };       // illegal
mat4x2 c = { vec3(0.0), vec3(1.0) };  // illegal

struct S1 {
    vec4 a;
    vec4 b;
};

struct {
    float s;
    float t;
} d[] = { S1(vec4(0.0), vec4(1.1)) }; // illegal
```

> 如果为无长度数组提供了初始化器（无论何种形式），则数组的大小由该初始化器中顶层（非嵌套）初始化器的数量决定。以下所有声明都创建了具有五个元素的显式定长数组：

If an initializer (of either form) is provided for an unsized array, the size of the array is determined by the number of top-level (non-nested) initializers within the initializer. All of the following declarations create arrays explicitly sized with five elements:

``` glsl
float a[] = float[](3.4, 4.2, 5.0, 5.2, 1.1);
float b[] = { 3.4, 4.2, 5.0, 5.2, 1.1 };
float c[] = a;                          // c is explicitly size 5
float d[5] = b;                         // means the same thing
```

> 在被初始化复合对象的初始化器列表中，初始化器过少或过多都是编译时错误。也就是说，数组的所有元素、结构体的所有成员、矩阵的所有列以及向量的所有分量都必须恰好存在一个初始化器表达式，且没有未被消耗的初始化器。

It is a compile-time error to have too few or too many initializers in an initializer list for the composite being initialized. That is, all elements of an array, all members of a structure, all columns of a matrix, and all components of a vector must have exactly one initializer expression present, with no unconsumed initializers.

## Scoping

> 变量的作用域由其声明位置决定。如果它在所有函数定义之外声明，则具有全局作用域，该作用域从声明处开始，并持续到它所声明的着色器结束。如果它在 **while** 测试或 **for** 语句中声明，则其作用域延续到随后的子语句结束。如果它在 **if** 或 **else** 语句中声明，则其作用域延续到该语句结束。（关于语句和子语句的位置，见“[Selection](#selection)”和“[Iteration](#iteration)”。）否则，如果它作为语句在复合语句中声明，则其作用域延续到该复合语句结束。如果它作为函数定义中的参数声明，则其作用域延续到该函数定义结束。函数的参数声明与其函数体共同构成一个嵌套在全局作用域之内的单一作用域。**if** 语句的表达式不允许声明新变量，因此不构成新的作用域。

The scope of a variable is determined by where it is declared. If it is declared outside all function definitions, it has global scope, which starts from where it is declared and persists to the end of the shader it is declared in. If it is declared in a **while** test or a **for** statement, then it is scoped to the end of the following sub-statement. If it is declared in an **if** or **else** statement, it is scoped to the end of that statement. (See “[Selection](#selection)” and “[Iteration](#iteration)” for the location of statements and sub-statements.) Otherwise, if it is declared as a statement within a compound statement, it is scoped to the end of that compound statement. If it is declared as a parameter in a function definition, it is scoped until the end of that function definition. A function’s parameter declarations and body together form a single scope nested in the global scope. The **if** statement’s expression does not allow new variables to be declared, hence does not form a new scope.

> 在一个声明内部，名字的作用域从初始化器（如果存在）之后立即开始；若不存在初始化器，则从被声明的名字之后立即开始。若干示例如下：

Within a declaration, the scope of a name starts immediately after the initializer if present or immediately after the name being declared if not. Several examples:

``` glsl
int x = 1;
{
    int x = 2, y = x; // y is initialized to 2
}

struct S
{
    int x;
};

{
    S S = S(0); // 'S' is only visible as a struct and constructor
    S;          // 'S' is now visible as a variable
}

int x = x; // Error if x has not been previously defined.
           // If the previous definition of x was in this
           // same scope, this causes a redeclaration error.

int f( /* nested scope begins here */ int k)
{
    int k = k + 3; // redeclaration error of the name k
    ...
}

int f(int k)
{
    {
        int k = k + 3; // 2nd k is parameter, initializing nested first k
        int m = k;     // use of new k, which is hiding the parameter
    }
}
```

> 对于 **for** 和 **while** 循环，子语句本身并不为变量名字引入新的作用域，因此以下情形会产生重复声明的编译时错误：

For both **for** and **while** loops, the sub-statement itself does not introduce a new scope for variable names, so the following has a redeclaration compile-time error:

``` glsl
for ( /* nested scope begins here */ int i = 0; i < 10; i++) {
    int i; // redeclaration error
}
```

> **do**-**while** 循环的循环体引入一个新的作用域，该作用域仅存在于 **do** 与 **while** 之间（不包含 while 的测试表达式），无论循环体是简单语句还是复合语句：

The body of a **do**-**while** loop introduces a new scope lasting only between the **do** and **while** (not including the while test expression), whether or not the body is simple or compound:

``` glsl
int i = 17;
do
    int i = 4;  // okay, in nested scope_
while (i == 0); // i is 17, scoped outside the do-while body
```

> **switch**（…) 之后的语句构成一个嵌套作用域。

The statement following a **switch** (…​) forms a nested scope.

> 在给定作用域内的所有变量名字、结构体类型名字和函数名字共享同一个名字空间。函数名字可以在同一作用域内重新声明，参数可以相同也可以不同，而不会产生错误。隐式定长的数组可以在同一作用域内重新声明为具有相同基础类型的数组。除此之外，在一个编译单元内，已声明的名字不得在同一作用域内重新声明；这样做会产生重复声明的编译时错误。如果嵌套作用域重新声明了外层作用域中使用的名字，则它会隐藏该名字的所有现有用法。除非退出隐藏它的作用域，否则没有任何办法可以访问被隐藏的名字或使其不再隐藏。

All variable names, structure type names, and function names in a given scope share the same name space. Function names can be redeclared in the same scope, with the same or different parameters, without error. An implicitly-sized array can be redeclared in the same scope as an array of the same base type. Otherwise, within one compilation unit, a declared name cannot be redeclared in the same scope; doing so results in a redeclaration compile-time error. If a nested scope redeclares a name used in an outer scope, it hides all existing uses of that name. There is no way to access the hidden name or make it unhidden, without exiting the scope that hid it.

> 内置函数的作用域位于用户声明全局变量的作用域之外。也就是说，着色器的全局作用域（可供用户自定义函数和全局变量使用）嵌套在包含内置函数的作用域之内。当函数名字在嵌套作用域内被重新声明时，它会隐藏外层作用域中以该名字声明的所有函数。函数声明（原型）不能出现在函数内部；它们必须位于全局作用域，或者对于内置函数而言位于全局作用域之外，否则会产生编译时错误。

The built-in functions are scoped in a scope outside the global scope that users declare global variables in. That is, a shader’s global scope, available for user-defined functions and global variables, is nested inside the scope containing the built-in functions. When a function name is redeclared in a nested scope, it hides all functions declared with that name in the outer scope. Function declarations (prototypes) cannot occur inside of functions; they must be at global scope, or for the built-in functions, outside the global scope, otherwise a compile-time error results.

> 共享全局变量是指在同一种语言（即同一阶段，例如顶点）内被独立编译的单元（着色器）中以相同名字声明、并在构建单个程序时被链接到一起的全局变量。（构成两种不同着色器语言之间接口的全局变量在其他章节中讨论。）共享全局变量共享同一个名字空间，并且必须以相同的类型声明。它们将共享同一份存储。

Shared globals are global variables declared with the same name in independently compiled units (shaders) within the same language (i.e., same stage, e.g. vertex) that are linked together when making a single program. (Globals forming the interface between two different shader languages are discussed in other sections.) Shared globals share the same name space, and must be declared with the same type. They will share the same storage.

> 共享全局数组必须具有相同的基础类型和相同的显式大小。在某个着色器中隐式定长的数组，可以由同一阶段中的另一个着色器显式定长。如果某阶段中没有着色器为该数组给出显式大小，则使用该阶段中最大的隐式大小（比所用最大索引大 1）。不存在跨阶段的数组定长。如果在声明某个隐式定长数组的阶段内没有对该数组的静态访问，则该数组被赋予大小 1；这一点在该数组声明于与其他阶段或应用程序共享的接口块中时是相关的（其他未被使用的数组可能会被优化器消除）。

Shared global arrays must have the same base type and the same explicit size. An array implicitly sized in one shader can be explicitly sized by another shader in the same stage. If no shader in a stage has an explicit size for the array, the largest implicit size (one more than the largest index used) in that stage is used. There is no cross-stage array sizing. If there is no static access to an implicitly sized array within the stage declaring it, then the array is given a size of 1, which is relevant when the array is declared within an interface block that is shared with other stages or the application (other unused arrays might be eliminated by the optimizer).

> 共享全局标量必须具有完全相同的类型名字和类型定义。结构体要被视为同一类型，则必须具有相同的名字、相同的类型名字序列、相同的类型定义以及相同的成员名字。此规则递归适用于嵌套或嵌入的类型。如果某个共享全局变量有多个初始化器，则这些初始化器都必须是常量表达式，并且它们必须具有相同的值。否则将产生链接时错误。（只有一个初始化器的共享全局变量不要求该初始化器是常量表达式。）

Shared global scalars must have exactly the same type name and type definition. Structures must have the same name, sequence of type names, and type definitions, and member names to be considered the same type. This rule applies recursively for nested or embedded types. If a shared global has multiple initializers, the initializers must all be constant expressions, and they must all have the same value. Otherwise, a link-time error will result. (A shared global having only one initializer does not require that initializer to be a constant expression.)

## Storage Qualifiers

> 变量声明在类型之前最多可以指定一个存储限定符。它们概括如下：

Variable declarations may have at most one storage qualifier specified in front of the type. These are summarized as

| Storage Qualifier | Meaning                                                                                                                                                 |
| ----------------- | ------------------------------------------------------------------------------------------------------------------------------------------------------- |
| \<none: default\> | local read/write memory, or an input parameter to a function                                                                                            |
| **const**         |                                                                                                                                                         |
| **in**            | linkage into a shader from a previous stage, variable is copied in                                                                                      |
| **out**           | linkage out of a shader to a subsequent stage, variable is copied out                                                                                   |
| **attribute**     | compatibility profile only and vertex language only; same as **in** when in a vertex shader                                                             |
| **uniform**       | value does not change across the primitive being processed, uniforms form the linkage between a shader, API, and the application                        |
| **varying**       | compatibility profile only and vertex and fragment languages only; same as **out** when in a vertex shader and same as **in** when in a fragment shader |
| **buffer**        | value is stored in a buffer object, and can be read or written both by shader invocations and the API                                                   |
| **shared**        | compute shader only; variable storage is shared across all work items in a workgroup                                                                    |

> 某些带输入和输出限定的变量还可以再带最多一个附加的辅助存储限定符：

Some input and output qualified variables can be qualified with at most one additional auxiliary storage qualifier:

| Auxiliary Storage Qualifier | Meaning                           |
| --------------------------- | --------------------------------- |
| **centroid**                | centroid-based interpolation      |
| **sample**                  | per-sample interpolation          |
| **patch**                   | per-tessellation-patch attributes |

> 并非所有限定组合都是允许的。辅助存储限定符只能与 **in** 或 **out** 存储限定符一起使用。附加的限定符规则将在后续章节中定义。

Not all combinations of qualification are allowed. Auxiliary storage qualifiers can only be used with the **in** or **out** storage qualifiers. Additional qualifier rules are defined in upcoming sections.

> 局部变量只能使用 **const** 存储限定符（或者不使用任何存储限定符）。

Local variables can only use the **const** storage qualifier (or use no storage qualifier).

> 请注意，函数参数可以使用 **const**、**in** 和 **out** 限定符，但它们是作为*参数限定符*使用的。参数限定符在“[Function Calling Conventions](#function-calling-conventions)”一节中讨论。

Note that function parameters can use **const**, **in**, and **out** qualifiers, but as *parameter qualifiers*. Parameter qualifiers are discussed in “[Function Calling Conventions](#function-calling-conventions)”.

> 函数返回类型和结构体成员不使用存储限定符。

Function return types and structure members do not use storage qualifiers.

> 全局声明中的初始化器只能用于声明没有存储限定符、带有 **const** 限定符或带有 **uniform** 限定符的全局变量。既未在声明中初始化、也未由应用程序初始化的无存储限定符全局变量将不被初始化，而是在进入 *main()* 时带有未定义的值。

Initializers in global declarations may only be used in declarations of global variables with no storage qualifier, with a **const** qualifier, or with a **uniform** qualifier. Global variables without storage qualifiers that are not initialized in their declaration or by the application will not be initialized, but rather will enter *main()* with undefined values.

> 当把一个着色器阶段的输出与后续着色器阶段的输入相比较时，如果它们的辅助限定符（或缺少限定符）不相同，则输入与输出不匹配。

When comparing an output from one shader stage to an input of a subsequent shader stage, the input and output don’t match if their auxiliary qualifiers (or lack thereof) are not the same.

### Default Storage Qualifier

> 如果全局变量上没有限定符，则该变量与应用程序以及运行在其他流水线阶段上的着色器之间没有链接关系。对于全局或局部的无限定符变量，其声明看起来会分配与其目标处理器相关联的内存。该变量将提供对这块已分配内存的读/写访问。

If no qualifier is present on a global variable, then the variable has no linkage to the application or shaders running on other pipeline stages. For either global or local unqualified variables, the declaration will appear to allocate memory associated with the processor it targets. This variable will provide read/write access to this allocated memory.

### Constant Qualifier

> 可以使用 **const** 限定符声明具名的编译时常量。**const** 限定符可用于任何非 void 的透明基本数据类型，也可用于这些类型的结构体和数组。在其声明之外写入 **const** 变量是编译时错误，因此它们必须在声明时进行初始化。例如，

Named compile-time constants can be declared using the **const** qualifier. The **const** qualifier can be used with any of the non-void transparent basic data types, as well as with structures and arrays of these. It is compile-time error to write to a **const** variable outside of its declaration, so they must be initialized when declared. For example,

``` glsl
const vec3 zAxis = vec3 (0.0, 0.0, 1.0);
const float ceiling = a + b; // a and b not necessarily constants
```

> 结构体成员不可以用 **const** 限定。结构体变量可以声明为 **const**，并用一个结构体

Structure members may not be qualified with **const**. Structure variables can be declared as **const**, and initialized with a structure

> **const** 声明的初始化器必须是常量表达式，其定义见“[常量表达式](#constant-expressions)”。

Initializers for **const** declarations must be constant expressions, as defined in “[Constant Expressions](#constant-expressions)”.

### Constant Expressions

> SPIR-V 特化常量在 GLSL 中表现为带 **constant\_id** 布局限定符的 **const**，其描述见“[特化常量限定符](#specialization-constant-qualifier)”

SPIR-V specialization constants are expressed in GLSL as **const** with the layout qualifier **constant\_id**, as described in “[Specialization-Constant Qualifier.](#specialization-constant-qualifier)”

> *常量表达式*是下列之一

A *constant expression* is one of

> - 字面值（例如 **5** 或 **true**）。

  - A literal value (e.g. **5** or **true**).

> - 带有 **const** 限定符和初始化器声明的变量，其中该初始化器是常量表达式。这包括既带特化常量布局限定符声明的 **const**（例如 **layout**(**constant\_id** = …)），也不带特化常量布局限定符声明的 **const**。

  - A variable declared with the **const** qualifier and an initializer, where the initializer is a constant expression. This includes both **const** declared with a specialization-constant layout qualifier, e.g. **layout**(**constant\_id** = …​), and those declared without a specialization-constant layout qualifier.

> - 以 **const** 限定的内建变量。

  - Built-in variables qualified as **const**.

> - 由运算符作用于全部为常量表达式的操作数而形成的表达式，包括获取常量数组的元素、常量结构体的成员或常量向量的分量。不过，序列运算符 (**,**) 和赋值运算符 (**=**、**+=**、**…**) 中优先级最低的运算符不包括在可构成常量表达式的运算符之列。此外，以特化常量作为索引的数组访问也不会产生常量表达式。

  - An expression formed by an operator on operands that are all constant expressions, including getting an element of a constant array, or a member of a constant structure, or components of a constant vector. However, the lowest precedence operators of the sequence operator (**,**) and the assignment operators (**=**, **+=**, **…​**) are not included in the operators that can create a constant expression. Also, an array access with a specialization constant as an index does not result in a constant expression.

> - 对显式定长对象有效使用 **length**() 方法，无论该对象本身是否为常量（隐式定长或运行时定长的数组不返回常量表达式）。

  - Valid use of the **length**() method on an explicitly sized object, whether or not the object itself is constant (implicitly sized or run-time sized arrays do not return a constant expression).

> - 所有参数均为常量表达式的构造函数。

  - A constructor whose arguments are all constant expressions.

> - 仅适用于非特化常量：某些内建函数调用的返回值，其参数全部为常量表达式，至少包括下面的列表。其他任何不访问内存（纹理查找函数、图像访问、原子计数器等除外）、返回类型非 **void**、没有 **out** 参数且不是噪声函数的内建函数，也可能被视为常量。当函数以特化常量作为参数被调用时，其结果不是常量表达式。

  - For non-specialization constants only: The value returned by certain built-in function calls whose arguments are all constant expressions, including at least the list below. Any other built-in function that does not access memory (not the texture lookup functions, image access, atomic counter, etc.), that has a non-**void** return type, that has no **out** parameter, and is not a noise function might also be considered a constant. When a function is called with an argument that is a specialization constant, the result is not a constant expression.


> - 角度与三角函数

      - Angle and Trigonometric Functions


> - **radians**

          - **radians**


> - **degrees**

          - **degrees**


> - **sin**

          - **sin**


> - **cos**

          - **cos**


> - **asin**

          - **asin**


> - **acos**

          - **acos**


> - 指数函数

      - Exponential Functions


> - **pow**

          - **pow**


> - **exp**

          - **exp**


> - **log**

          - **log**


> - **exp2**

          - **exp2**


> - **log2**

          - **log2**


> - **sqrt**

          - **sqrt**


> - **inversesqrt**

          - **inversesqrt**


> - 通用函数

      - Common Functions


> - **abs**

          - **abs**


> - **sign**

          - **sign**


> - **floor**

          - **floor**


> - **trunc**

          - **trunc**


> - **round**

          - **round**


> - **ceil**

          - **ceil**


> - **mod**

          - **mod**


> - **min**

          - **min**


> - **max**

          - **max**


> - **clamp**

          - **clamp**


> - 几何函数

      - Geometric Functions


> - **length**

          - **length**


> - **dot**

          - **dot**


> - **normalize**

          - **normalize**

> 对用户自定义函数（非内建函数）的调用不能用于构成常量表达式。

  - Function calls to user-defined functions (non-built-in functions) cannot be used to form constant expressions.

> *常量整型表达式*是求值为标量有符号或无符号整数的常量表达式。

A *constant integral expression* is a constant expression that evaluates to a scalar signed or unsigned integer.

> 常量表达式将以不变的方式求值，以便在多个着色器中出现相同常量表达式时产生相同的值。有关如何创建不变表达式的更多细节，见“[不变性限定符](#the-invariant-qualifier)”；有关表达式如何求值的细节，见“[精度限定符](#precision-qualifiers)”。

Constant expressions will be evaluated in an invariant way so as to create the same value in multiple shaders when the same constant expressions appear in those shaders. See “[The Invariant Qualifier](#the-invariant-qualifier)” for more details on how to create invariant expressions and “[Precision Qualifiers](#precision-qualifiers)” for detail on how expressions are evaluated.

> 常量表达式遵从 **precise** 和 **invariant** 限定符，但始终将以不变的方式求值，与是否使用这些限定符无关，以便在多个着色器中出现相同常量表达式时产生相同的值。有关如何创建不变表达式的更多细节，见“[不变性限定符](#the-invariant-qualifier)”和“[precise 限定符](#the-precise-qualifier)”。

Constant expressions respect the **precise** and **invariant** qualifiers but will be always be evaluated in an invariant way, independent of the use of such qualification, so as to create the same value in multiple shaders when the same constant expressions appear in those shaders. See “[The Invariant Qualifier](#the-invariant-qualifier)” and “[The Precise Qualifier](#the-precise-qualifier)” for more details on how to create invariant expressions.

> 常量表达式可以由主机平台求值，因此并不要求计算出与在着色器执行目标上求值相同的值。然而，主机必须使用与目标相同或更高的精度。当无法确定精度限定时，该表达式按 **highp** 求值。见“[默认精度限定符](#default-precision-qualifiers)”。

Constant-expressions may be evaluated by a host platform, and are therefore not required to compute the same value that the same expression would evaluate to on the shader execution target. However, the host must use the same or greater precision than the target would use. When the precision qualification cannot be determined, the expression is evaluated at **highp**. See “[Default Precision Qualifiers](#default-precision-qualifiers)”.

> 特化常量表达式从不由编译器前端求值，而是保留该表达式中所需的操作，以便稍后在主机上求值。

Specialization-constant expressions are never evaluated by the compiler front end, but instead retain the expression’s operations needed to evaluate them later on the host.

### Input Variables

> 着色器输入变量使用 **in** 存储限定符声明。它们构成 API 流水线先前阶段与声明它们的着色器之间的输入接口。输入变量必须声明在全局作用域。来自前一流水线阶段的值在着色器执行开始时被复制到输入变量中。写入被声明为输入的变量是编译时错误。

Shader input variables are declared with the **in** storage qualifier. They form the input interface between previous stages of the API pipeline and the declaring shader. Input variables must be declared at global scope. Values from the previous pipeline stage are copied into input variables at the beginning of shader execution. It is compile-time error to write to a variable declared as an input.

> 只有被读取的输入变量才需要由前一阶段写入；允许存在多余的输入变量声明。下面的表格展示了这一点。

Only the input variables that are read need to be written by the previous stage; it is allowed to have superfluous declarations of input variables. This is shown in the following table.

|                                         |                                    |                         |                                            |                 |
| --------------------------------------- | ---------------------------------- | ----------------------- | ------------------------------------------ | --------------- |
| Treatment of Mismatched Input Variables | Consuming Shader (input variables) |                         |                                            |                 |
| No Declaration                          | Declared but no Static Use         | Declared and Static Use |                                            |                 |
| Generating Shader (output variables)    | No Declaration                     | Allowed                 | Allowed                                    | Link-Time Error |
| Declared but no Static Use              | Allowed                            | Allowed                 | Allowed (values are undefined)             |                 |
| Declared and Static Use                 | Allowed                            | Allowed                 | Allowed (values are potentially undefined) |                 |

> 消耗错误仅基于静态使用进行判定。对于编译器能够推导出的、可能导致消耗未定义值的任何动态使用，编译可以产生警告，但不会产生错误。

Consumption errors are based on static use only. Compilation may generate a warning, but not an error, for any dynamic use the compiler can deduce that might cause consumption of undefined values.

> 内建输入名称列表见“[内建变量](#built-in-variables)”。

See “[Built-In Variables](#built-in-variables)” for a list of the built-in input names.

> 顶点着色器输入变量（或属性）接收逐顶点的数据。在顶点着色器输入上使用辅助存储限定符或插值限定符是编译时错误。被复制进来的值由 API 确定，或通过使用布局标识符 **location** 确定。

Vertex shader input variables (or attributes) receive per-vertex data. It is compile-time error to use auxiliary storage or interpolation qualifiers on a vertex shader input. The values copied in are established by the API or through the use of the layout identifier **location**.

> 声明顶点着色器输入为下列类型之一，或包含下列类型之一，是编译时错误：

It is a compile-time error to declare a vertex shader input with, or that contains, any of the following types:

> - [布尔类型](#booleans)

  - A [boolean type](#booleans)

> - [不透明类型](#opaque-types)

  - An [opaque type](#opaque-types)

> - 结构体

  - A structure

> 顶点着色器中的声明示例：

Example declarations in a vertex shader:

``` glsl
in vec4 position;
in vec3 normal;
in vec2 texCoord[4];
```

> 预期图形硬件会具有少量固定的向量位置用于传递顶点输入。因此，OpenGL 着色语言定义每个非矩阵输入变量占用这样一个向量位置。可用的位置数量存在依赖于实现的限制，若超出该限制将导致链接时错误。（被声明但未被静态使用的输入变量不计入此限制。）一个标量输入与一个 **vec4** 计入此限制的量相同，因此应用程序可能需要考虑将四个互不相关的浮点输入分组打包到一个向量中，以更好地利用底层硬件的能力。矩阵输入将占用多个位置。所用的位置数等于矩阵中的列数。

It is expected that graphics hardware will have a small number of fixed vector locations for passing vertex inputs. Therefore, the OpenGL Shading Language defines each non-matrix input variable as taking up one such vector location. There is an implementation-dependent limit on the number of locations that can be used, and if this is exceeded it will cause a link-time error. (Declared input variables that are not statically used do not count against this limit.) A scalar input counts the same amount against this limit as a **vec4**, so applications may want to consider packing groups of four unrelated float inputs together into a vector to better utilize the capabilities of the underlying hardware. A matrix input will use up multiple locations. The number of locations used will equal the number of columns in the matrix.

> 细分控制、细分求值和几何着色器的输入变量获得前一活动着色器阶段中同名输出变量所写出的逐顶点值。对于这些输入，允许使用 **centroid** 和插值限定符，但它们不起作用。由于细分控制、细分求值和几何着色器在一组顶点上操作，每个输入变量（或输入块，见下文的[接口块](#interface-blocks)）都需要声明为数组。例如，

Tessellation control, evaluation, and geometry shader input variables get the per-vertex values written out by output variables of the same names in the previous active shader stage. For these inputs, **centroid** and interpolation qualifiers are allowed, but have no effect. Since tessellation control, tessellation evaluation, and geometry shaders operate on a set of vertices, each input variable (or input block, see [Interface Blocks](#interface-blocks) below) needs to be declared as an array. For example,

``` glsl
in float foo[]; // geometry shader input for vertex "out float foo"
```

> 此类数组的每个元素对应正在处理的基本图元的一个顶点。每个数组可以选择性地声明大小。对于几何着色器，数组大小将由确立输入基本图元类型的输入 **layout** 声明（或者如果给出，则必须与之保持一致）确定，其描述见后文的“[输入布局限定符](#input-layout-qualifiers)”。

Each element of such an array corresponds to one vertex of the primitive being processed. Each array can optionally have a size declared. For geometry shaders, the array size will be set by, (or if provided must be consistent with) the input **layout** declaration(s) establishing the type of input primitive, as described later in “[Input Layout Qualifiers](#input-layout-qualifiers)”.

> 某些输入和输出是*数组化*的，这意味着对于两个着色器阶段之间的接口，输入或输出声明之一需要额外一级数组索引才能相互匹配。例如，在顶点着色器与几何着色器之间的接口上，顶点着色器的输出变量与几何着色器的同名输入变量必须具有匹配的类型，区别在于几何着色器比顶点着色器多一个数组维度，以允许进行顶点索引。如果这样的数组化接口变量没有声明所需的多余输入或输出数组维度，将导致链接时错误。几何着色器输入、细分控制着色器输入和输出以及细分求值输入，相对于其他着色器的输入和输出都具有额外一级数组性。这些输入和输出称为*逐顶点数组化*输入和输出。数组化接口的分量限制（例如 *gl\_MaxTessControlInputComponents*）是逐顶点的限制，而不是整个接口的限制。

Some inputs and outputs are *arrayed*, meaning that for an interface between two shader stages either the input or output declaration requires an extra level of array indexing for the declarations to match. For example, with the interface between a vertex shader and a geometry shader, vertex shader output variables and geometry shader input variables of the same name must have matching types, except that the geometry shader will have one more array dimension than the vertex shader, to allow for vertex indexing. If such an arrayed interface variable is not declared with the necessary additional input or output array dimension, a link-time error will result. Geometry shader inputs, tessellation control shader inputs and outputs, and tessellation evaluation inputs all have an additional level of arrayness relative to other shader inputs and outputs. These inputs and outputs are known as *per-vertex-arrayed* inputs and outputs. Component limits for arrayed interfaces (e.g. *gl\_MaxTessControlInputComponents*) are limits per vertex, not limits for the entire interface.

> 对于非数组化接口（即各阶段之间数组维度保持不变），如果输入变量没有与匹配输出变量声明为相同的类型（包括数组维度），则是链接时错误。

For non-arrayed interfaces (meaning array dimensionally stays the same between stages), it is a link-time error if the input variable is not declared with the same type, including array dimensionality, as the matching output variable.

> 链接时的类型匹配规则适用于所有已声明的输入和输出变量，无论它们是否被使用。

The link-time type-matching rules apply to all declared input and output variables, whether or not they are used.

> 此外，细分求值着色器支持使用 **patch** 和 **in** 限定符声明的逐面片输入变量。逐面片输入变量用细分控制着色器写出的逐面片输出变量的值填充。逐面片输入可以声明为一维数组，但不由顶点编号索引。只能在细分求值着色器中对输入应用 **patch** 限定符。与其他输入变量一样，逐面片输入必须使用与前一（细分控制）着色器阶段的逐面片输出相同的类型和限定进行声明。在任何其他阶段中对输入使用 **patch** 都是编译时错误。

Additionally, tessellation evaluation shaders support per-patch input variables declared with the **patch** and **in** qualifiers. Per-patch input variables are filled with the values of per-patch output variables written by the tessellation control shader. Per-patch inputs may be declared as one-dimensional arrays, but are not indexed by vertex number. Applying the **patch** qualifier to inputs can only be done in tessellation evaluation shaders. As with other input variables, per-patch inputs must be declared using the same type and qualification as per-patch outputs from the previous (tessellation control) shader stage. It is a compile-time error to use **patch** with inputs in any other stage.

> 声明细分控制、细分求值或几何着色器输入为下列类型之一，或包含下列类型之一，是编译时错误：

It is a compile-time error to declare a tessellation control, tessellation evaluation or geometry shader input with, or that contains, any of the following types:

> - [布尔类型](#booleans)

  - A [boolean type](#booleans)

> - [不透明类型](#opaque-types)

  - An [opaque type](#opaque-types)

> 片元着色器输入获得逐片元的值，通常由前一阶段的输出插值得到。也可以应用辅助存储限定符 **centroid** 和 **sample**，以及插值限定符 **flat**、**noperspective** 和 **smooth。**

Fragment shader inputs get per-fragment values, typically interpolated from a previous stage’s outputs. The auxiliary storage qualifiers **centroid** and **sample** can also be applied, as well as the interpolation qualifiers **flat**, **noperspective**, and **smooth.**

> 声明片元着色器输入为下列类型之一，或包含下列类型之一，是编译时错误：

It is a compile-time error to declare a fragment shader input with, or that contains, any of the following types:

> - [布尔类型](#booleans)

  - A [boolean type](#booleans)

> - [不透明类型](#opaque-types)

  - An [opaque type](#opaque-types)

> 为整型类型或包含整型类型的片元着色器输入必须用插值限定符 **flat** 限定。

Fragment shader inputs that are, or contain, integral types must be qualified with the interpolation qualifier **flat**.

> 片元输入按如下示例声明：

Fragment inputs are declared as in the following examples:

``` glsl
in vec3 normal;
centroid in vec2 TexCoord;
noperspective in float temperature;
flat in vec3 myColor;
noperspective centroid in vec2 myTexCoord;
```

> 片元着色器输入与顶点处理流水线中最后一个活动着色器构成接口。对于此接口，最后活动着色器阶段的输出变量与片元着色器中同名的输入变量必须在类型和限定上匹配，但存在少量例外：存储限定符当然必须不同（一个是 **in**，另一个是 **out**）。此外，辅助限定（例如 **centroid**）可以不同。这些不匹配允许出现在任意一对阶段之间。当辅助限定符不匹配时，以片元着色器中提供的为准。当片元着色器中完全缺少任何这类限定符时，使用默认值，而不是先前阶段中可能已声明的任何限定符。也就是说，起决定作用的是片元着色器中声明的内容，而不是先前阶段着色器中声明的内容。

The fragment shader inputs form an interface with the last active shader in the vertex processing pipeline. For this interface, the last active shader stage output variables and fragment shader input variables of the same name must match in type and qualification, with a few exceptions: The storage qualifiers must, of course, differ (one is **in** and one is **out**). Also, auxiliary qualification (e.g. **centroid**) may differ. These mismatches are allowed between any pair of stages. When auxiliary qualifiers do not match, those provided in the fragment shader supersede those provided in previous stages. If any such qualifiers are completely missing in the fragment shaders, then the default is used, rather than any qualifiers that may have been declared in previous stages. That is, what matters is what is declared in the fragment shaders, not what is declared in shaders in previous stages.

> 当使用来自两个独立程序对象的着色器来构成着色器阶段之间的接口时，在程序链接时无法检测输入与输出之间的不匹配。当此类接口上的输入与输出之间存在不匹配时，跨越该接口传递的值将部分或完全未定义。

When an interface between shader stages is formed using shaders from two separate program objects, it is not possible to detect mismatches between inputs and outputs when the programs are linked. When there are mismatches between inputs and outputs on such interfaces, the values passed across the interface will be partially or completely undefined.

> 着色器可以通过使用输入和输出布局限定符（章节“[输入布局限定符](#input-layout-qualifiers)”和“[输出布局限定符](#output-layout-qualifiers)”），或通过使用块或变量的完全相同的输入和输出声明，来确保此类接口上的匹配。接口匹配的完整规则见 [OpenGL 规范](#references)第 7.4.1 节“着色器接口匹配”。

Shaders can ensure matches across such interfaces either by using input and output layout qualifiers (sections “[Input Layout Qualifiers](#input-layout-qualifiers)” and “[Output Layout Qualifiers](#output-layout-qualifiers)”) or by using identical input and output declarations of blocks or variables. Complete rules for interface matching are found in section 7.4.1 “Shader Interface Matching” of the [OpenGL Specification](#references).

> 计算着色器不允许用户定义的输入变量，也不与任何其他着色器阶段构成正式接口。关于内建计算着色器输入变量的描述，见“[计算着色器特殊变量](#compute-shader-special-variables)”。计算着色器的所有其他输入都通过图像加载、纹理取样、从 uniform 或 uniform 缓冲区的加载，或其他用户提供的代码显式获取。不允许在计算着色器中重新声明内建输入变量。

Compute shaders do not permit user-defined input variables and do not form a formal interface with any other shader stage. See “[Compute Shader Special Variables](#compute-shader-special-variables)” for a description of built-in compute shader input variables. All other input to a compute shader is retrieved explicitly through image loads, texture fetches, loads from uniforms or uniform buffers, or other user supplied code. Redeclaration of built-in input variables in compute shaders is not permitted.

### Uniform Variables

> **uniform** 限定符用于声明其值在被处理的整个基本图元范围内都相同的全局变量。所有 **uniform** 变量都是只读的，并且在链接时或通过 API 在外部初始化。链接时的初始值是变量的初始化器的值（如果存在），或者在不存在初始化器时为 0。不透明类型不能带有初始化器，否则会产生编译时错误。以 Vulkan 为目标时，在块之外声明 **uniform** 变量是编译时错误。

The **uniform** qualifier is used to declare global variables whose values are the same across the entire primitive being processed. All **uniform** variables are read-only and are initialized externally either at link time or through the API. The link-time initial value is either the value of the variable’s initializer, if present, or 0 if no initializer is present. Opaque types cannot have initializers, or a compile-time error results. When targeting Vulkan, it is compile-time error to declare **uniform** variables outside a block.

> 声明示例如下：

Example declarations are:

``` glsl
uniform vec4 lightPosition;
uniform vec3 color = vec3(0.7, 0.7, 0.2); // value assigned at link time
```

> **uniform** 限定符可用于任何基本数据类型，也可用于声明类型为结构体的变量，或上述任何类型的数组。

The **uniform** qualifier can be used with any of the basic data types, or when declaring a variable whose type is a structure, or an array of any of these.

> 每种类型的着色器所能使用的 uniform 存储量存在依赖于实现的限制，若超出该限制将导致编译时错误或链接时错误。被声明但未使用的 uniform 变量不计入此限制。着色器中使用的用户定义 uniform 变量数量与内建 uniform 变量数量相加，用于确定是否超出了可用的 uniform 存储量。

There is an implementation-dependent limit on the amount of storage for uniforms that can be used for each type of shader and if this is exceeded it will cause a compile-time or link-time error. Uniform variables that are declared but not used do not count against this limit. The number of user-defined uniform variables and the number of built-in uniform variables that are used within a shader are added together to determine whether available uniform storage has been exceeded.

> 着色器中的 uniform 在链接进程序或可分离程序时共享同一个全局命名空间。因此，所有被静态使用且同名 uniform 变量的类型以及任何位置说明符，必须在所有链接进单个程序的着色器之间保持一致。然而并不要求在所有被链接的着色器中重复该位置说明符。虽然这一单一 uniform 命名空间是跨阶段的，但 uniform 变量的名字作用域是逐阶段的：如果一个 uniform 变量名在某个阶段（例如顶点着色器）中被声明，而在另一个阶段（例如片元着色器）中未被声明，那么该名字在另一个阶段中仍可用于其他用途。

Uniforms in shaders all share a single global name space when linked into a program or separable program. Hence, the types, and any location specifiers of all statically used uniform variables with the same name must match across all shaders that are linked into a single program. However it is not required to repeat the location specifier in all the linked shaders. While this single uniform name space is cross stage, a uniform variable name’s scope is per stage: If a uniform variable name is declared in one stage (e.g. a vertex shader) but not in another (e.g. a fragment shader), then that name is still available in the other stage for a different use.

### Output Variables

> 着色器输出变量使用 **out** 存储限定符声明。它们构成声明它们的着色器与 API 流水线后续阶段之间的输出接口。输出变量必须声明在全局作用域。在着色器执行期间，它们的行为与普通的无限定符全局变量相同。着色器退出时，它们的值被复制到后续流水线阶段。只有被后续流水线阶段读取的输出变量才需要写入；允许存在多余的输出变量声明。

Shader output variables are declared with the **out** storage qualifier. They form the output interface between the declaring shader and the subsequent stages of the API pipeline. Output variables must be declared at global scope. During shader execution they will behave as normal unqualified global variables. Their values are copied out to the subsequent pipeline stage on shader exit. Only output variables that are read by the subsequent pipeline stage need to be written; it is allowed to have superfluous declarations of output variables.

> 不存在用于把同一个变量名同时声明为着色器输入和输出的 **inout** 存储限定符。此外，不能同时用 **in** 和 **out** 限定符声明一个变量，否则会产生编译时错误或链接时错误。输出变量必须使用与输入变量不同的名字。但是，把输入或输出嵌套在带有实例名的接口块中，则允许使用相同的名字，其中一个通过块实例名引用。

There is *not* an **inout** storage qualifier for declaring a single variable name as both input and output to a shader. Also, a variable cannot be declared with both the **in** and the **out** qualifiers, this will result in a compile-time or link-time error. Output variables must be declared with different names than input variables. However, nesting an input or output inside an interface block with an instance name allows the same names with one referenced through a block instance name.

> 顶点、细分求值和几何输出变量输出逐顶点数据，使用 **out** 存储限定符声明。只能在细分控制着色器中对输出应用 **patch**。在任何其他阶段中对输出使用 **patch** 都是编译时错误。

Vertex, tessellation evaluation, and geometry output variables output per-vertex data and are declared using the **out** storage qualifier. Applying **patch** to an output can only be done in a tessellation control shader. It is a compile-time error to use **patch** on outputs in any other stage.

> 声明顶点、细分求值、细分控制或几何着色器输出为下列类型之一，或包含下列类型之一，是编译时错误：

It is a compile-time error to declare a vertex, tessellation evaluation, tessellation control, or geometry shader output with, or that contains, any of the following types:

> - [布尔类型](#booleans)

  - A [boolean type](#booleans)

> - [不透明类型](#opaque-types)

  - An [opaque type](#opaque-types)

> 单个输出的声明如下示例所示：

Individual outputs are declared as in the following examples:

``` glsl
out vec3 normal;
centroid out vec2 TexCoord;
invariant centroid out vec4 Color;
flat out vec3 myColor;
sample out vec4 perSampleColor;
```

> 这些也可以出现在接口块中，其描述见“[接口块](#interface-blocks)”。接口块使得从顶点着色器到几何着色器的接口更容易添加数组。它们还允许片元着色器针对给定的顶点着色器具有与几何着色器相同的输入接口。

These can also appear in interface blocks, as described in “[Interface Blocks](#interface-blocks)”. Interface blocks allow simpler addition of arrays to the interface from vertex to geometry shader. They also allow a fragment shader to have the same input interface as a geometry shader for a given vertex shader.

> 细分控制着色器输出变量用于输出逐顶点和逐面片数据。逐顶点输出变量是数组化的（见“[输入变量](#input-variables)”下的 *arrayed*），使用 **out** 限定符声明而不带 **patch** 限定符。逐面片输出变量使用 **patch** 和 **out** 限定符声明。

Tessellation control shader output variables are used to output per-vertex and per-patch data. Per-vertex output variables are arrayed (see *arrayed* under “[Input Variables](#input-variables)”) and declared using the **out** qualifier without the **patch** qualifier. Per-patch output variables are declared using the **patch** and **out** qualifiers.

> 由于细分控制着色器产生由多个顶点组成的数组化基本图元，每个逐顶点输出变量（或输出块，见下文的[接口块](#interface-blocks)）都需要声明为数组。例如，

Since tessellation control shaders produce an arrayed primitive comprising multiple vertices, each per-vertex output variable (or output block, see [Interface Blocks](#interface-blocks) below) needs to be declared as an array. For example,

``` glsl
out float foo[]; // feeds next stage input "in float foo[]"
```

> 此类数组的每个元素对应所生成基本图元的一个顶点。每个数组可以选择性地声明大小。数组大小将由确立输出面片中顶点数量的输出布局声明（或者如果给出，则必须与之保持一致）确定，其描述见后文的“[细分控制输出](#tessellation-control-outputs)”。

Each element of such an array corresponds to one vertex of the primitive being produced. Each array can optionally have a size declared. The array size will be set by (or if provided must be consistent with) the output layout declaration(s) establishing the number of vertices in the output patch, as described later in “[Tessellation Control Outputs](#tessellation-control-outputs)”.

> 每次细分控制着色器调用都有一个对应的输出面片顶点，并且只有当逐顶点输出属于该对应顶点时才可以为其赋值。如果逐顶点输出变量被用作左值，而指示顶点索引的表达式不是标识符 *gl\_InvocationID*，则这是编译时错误或链接时错误。

Each tessellation control shader invocation has a corresponding output patch vertex, and may assign values to per-vertex outputs only if they belong to that corresponding vertex. If a per-vertex output variable is used as an l-value, it is a compile-time or link-time error if the expression indicating the vertex index is not the identifier *gl\_InvocationID*.

> 细分控制着色器一次调用的执行相对于同一输入面片的其它调用的执行顺序是未定义的，除非使用了内建函数 **barrier**()。这提供了一定的相对执行顺序控制。当一次着色器调用调用 **barrier**() 时，其执行将暂停，直到所有其它调用都到达相同的执行点。在调用 **barrier**() 之前由任何已执行的调用所做的输出变量赋值，在 **barrier**() 调用返回之后对任何其它调用都是可见的。

The order of execution of a tessellation control shader invocation relative to the other invocations for the same input patch is undefined unless the built-in function **barrier**() is used. This provides some control over relative execution order. When a shader invocation calls **barrier**(), its execution pauses until all other invocations have reached the same point of execution. Output variable assignments performed by any invocation executed prior to calling **barrier**() will be visible to any other invocation after the call to **barrier**() returns.

> 由于细分控制着色器的各次调用在屏障之间以未定义的顺序执行，逐顶点或逐面片输出变量的值有时将是未定义的。把着色器执行的开头和结尾以及每次对 **barrier**() 的调用看作同步点。在以下三种情况中的任何一种下，输出变量的值将是未定义的：

Because tessellation control shader invocations execute in undefined order between barriers, the values of per-vertex or per-patch output variables will sometimes be undefined. Consider the beginning and end of shader execution and each call to **barrier**() as synchronization points. The value of an output variable will be undefined in any of the three following cases:

> 1.  在执行开始时。

1.  At the beginning of execution.

> 2.  在每个同步点处，除非

2.  At each synchronization point, unless


> - 该值在上一个同步点之后是良定义的，且此后没有被任何调用写入，或者

      - the value was well-defined after the previous synchronization point and was not written by any invocation since, or


> - 该值在上一个同步点之后被恰好一次着色器调用写入，或者

      - the value was written by exactly one shader invocation since the previous synchronization point, or


> - 该值在上一个同步点之后被多次着色器调用写入，且所有这些调用的最后一次写入写入了相同的值。

      - the value was written by multiple shader invocations since the previous synchronization point, and the last write performed by all such invocations wrote the same value.

> 3.  当被一次着色器调用读取时，如果

3.  When read by a shader invocation, if


> - 该值在上一个同步点处是未定义的，且此后没有被同一次着色器调用写入，或者

      - the value was undefined at the previous synchronization point and has not been written by the same shader invocation since, or


> - 在上一个同步点与下一个同步点之间，该输出变量被任何其它着色器调用写入，即使该赋值发生在读取之后的代码中。

      - the output variable is written to by any other shader invocation between the previous and next synchronization points, even if that assignment occurs in code following the read.

> 片元输出输出逐片元数据，使用 **out** 存储限定符声明。在片元着色器输出声明中使用辅助存储限定符或插值限定符是编译时错误。声明片元着色器输出为下列类型之一，或包含下列类型之一，是编译时错误：

Fragment outputs output per-fragment data and are declared using the **out** storage qualifier. It is compile-time error to use auxiliary storage qualifiers or interpolation qualifiers in a fragment shader output declaration. It is a compile-time error to declare a fragment shader output with, or that contains, any of the following types:

> - [布尔类型](#booleans)

  - A [boolean type](#booleans)

> - 双精度标量或向量（**double**、**dvec2**、**dvec3**、**dvec4**）

  - A double-precision scalar or vector (**double**, **dvec2**, **dvec3**, **dvec4**)

> - [不透明类型](#opaque-types)

  - An [opaque type](#opaque-types)

> - 矩阵类型

  - A matrix type

> - 结构体

  - A structure

> 片元输出按如下示例声明：

Fragment outputs are declared as in the following examples:

``` glsl
out vec4 FragmentColor;
out uint Luminosity;
```

> 计算着色器没有内建输出变量，不支持用户定义的输出变量，也不与任何其他着色器阶段构成正式接口。计算着色器的所有输出都表现为副作用的形式，例如图像存储以及对原子计数器的操作。

Compute shaders have no built-in output variables, do not support user-defined output variables and do not form a formal interface with any other shader stage. All outputs from a compute shader take the form of the side effects such as image stores and operations on atomic counters.

### Buffer Variables

> **buffer** 限定符用于声明其值存储在通过 API 绑定的缓冲对象数据存储中的全局变量。缓冲变量可以读也可以写，其底层存储由所有活动的着色器调用共享。在单次着色器调用内部，缓冲变量的内存读写按顺序处理。然而，一次调用中所进行的读写相对于另一次调用中所进行的读写，其顺序在很大程度上是未定义的。缓冲变量可以用影响底层内存访问方式的内存限定符限定，其描述见“[内存限定符](#memory-qualifiers)”。

The **buffer** qualifier is used to declare global variables whose values are stored in the data store of a buffer object bound through the API. Buffer variables can be read and written, with the underlying storage shared among all active shader invocations. Buffer variable memory reads and writes within a single shader invocation are processed in order. However, the order of reads and writes performed in one invocation relative to those performed by another invocation is largely undefined. Buffer variables may be qualified with memory qualifiers affecting how the underlying memory is accessed, as described in “[Memory Qualifiers](#memory-qualifiers)”.

> **buffer** 限定符可用于声明接口块（见“[接口块](#interface-blocks)”），这些块随后被称为着色器存储块。在块之外声明缓冲变量是编译时错误。

The **buffer** qualifier can be used to declare interface blocks (see “[Interface Blocks](#interface-blocks)”), which are then referred to as shader storage blocks. It is a compile-time error to declare buffer variables outside a block.

``` glsl
// use buffer to create a buffer block (shader storage block)
buffer BufferName { // externally visible name of buffer
    int count;      // typed, shared memory...
    ...             // ...
    vec4 v[];       // last member may be an array that is not sized
                    // until after link time (dynamically sized)
} Name;             // name of block within the shader
```

> 每种类型的着色器所使用的着色器存储块数量、单个程序所使用的着色器存储块总数，以及各个着色器存储块所需的存储量，都存在依赖于实现的限制。如果超出其中任何一项限制，将导致编译时错误或链接时错误。

There are implementation-dependent limits on the number of shader storage blocks used for each type of shader, the combined number of shader storage blocks used for a program, and the amount of storage required by each individual shader storage block. If any of these limits are exceeded, it will cause a compile-time or link-time error.

> 如果多个着色器被链接在一起，那么它们将共享一个单一的全局缓冲变量命名空间。因此，所有被声明且同名的缓冲变量的类型，必须在所有链接进单个程序的着色器之间保持一致。

If multiple shaders are linked together, then they will share a single global buffer variable name space. Hence, the types of all declared buffer variables with the same name must match across all shaders that are linked into a single program.

### Shared Variables

> **shared** 限定符用于声明全局变量，这些变量在计算着色器工作组的全部工作项之间共享存储。声明为 **shared** 的变量只能在计算着色器中使用（见“[Compute Processor](#compute-processor)”）。以其他任何方式声明 **shared** 变量都是编译时错误。共享变量隐式具有一致性（见“[Memory Qualifiers](#memory-qualifiers)”）。

The **shared** qualifier is used to declare global variables that have storage shared between all work items in a compute shader workgroup. Variables declared as **shared** may only be used in compute shaders (see “[Compute Processor](#compute-processor)”). Any other declaration of a **shared** variable is compile-time error. Shared variables are implicitly coherent (see “[Memory Qualifiers](#memory-qualifiers)”).

> 声明为 **shared** 的变量不得带有初始化器，其内容在着色器开始执行时是未定义的。写入 **shared** 变量的任何数据，对同一工作组内的其他工作项（执行同一着色器）都是可见的。

Variables declared as **shared** may not have initializers and their contents are undefined at the beginning of shader execution. Any data written to **shared** variables will be visible to other work items (executing the same shader) within the same workgroup.

> 在没有同步的情况下，着色器的不同调用对同一 **shared** 变量的读写顺序是未定义的。

In the absence of synchronization, the order of reads and writes to the same **shared** variable by different invocations of a shader is not defined.

> 为了在 **shared** 变量的读写方面实现顺序保证，必须使用 **barrier**() 函数进行控制流屏障（见“[Shader Invocation Control Functions](#shader-invocation-control-functions)”）。

In order to achieve ordering with respect to reads and writes to **shared** variables, control flow barriers must be employed using the **barrier**() function (see “[Shader Invocation Control Functions](#shader-invocation-control-functions)”).

> 单个程序中声明为 **shared** 的所有变量的总大小是有限制的。该限制以基本机器单元为单位表示，可以通过使用 OpenGL API 查询 MAX\_COMPUTE\_SHARED\_MEMORY\_SIZE 的值来确定。

There is a limit to the total size of all variables declared as **shared** in a single program. This limit, expressed in units of basic machine units may be determined by using the OpenGL API to query the value of MAX\_COMPUTE\_SHARED\_MEMORY\_SIZE.

### Interface Blocks

> 输入、输出、uniform 和 buffer 变量声明可以组合成带命名的接口块，以提供比单独声明所能实现的更粗粒度的后备存储。它们可以带有一个可选的实例名，在着色器中用来引用其成员。某个可编程阶段的输出块由后续可编程阶段中相应的输入块提供后备存储。*uniform 块*由应用程序使用缓冲对象提供后备存储。*buffer 块*（也称为*着色器存储块*）同样由应用程序使用缓冲对象提供后备存储。在顶点着色器中包含输入块，或在片元着色器中包含输出块，都是编译时错误。这些用法保留供将来使用。

Input, output, uniform, and buffer variable declarations can be grouped into named interface blocks to provide coarser granularity backing than is achievable with individual declarations. They can have an optional instance name, used in the shader to reference their members. An output block of one programmable stage is backed by a corresponding input block in the subsequent programmable stage. A *uniform block* is backed by the application with a buffer object. A *buffer block*, also known as a *shader storage block*, is also backed by the application with a buffer object. It is a compile-time error to have an input block in a vertex shader or an output block in a fragment shader. These uses are reserved for future use.

> 接口块声明在文法中定义如下：

An interface block declaration is defined in the grammar as follows:

``` bnf
_interface-block_ : ::
    _type_qualifier_ _block-name_ *{* _member-list_ *}* _instance-name~opt~_ *;*

_block-name_ : ::
    _identifier_

_member-list_ : ::
    _member-declaration_ +
    _member-declaration_ _member-list_

_member-declaration_ : ::
    _layout-qualifier~opt~_ _qualifiers~opt~_ _type_ _declarators_ *;*

// Note: Qualifiers can be in any order.

_instance-name_ : ::
    _identifier_ +
    _identifier_ _array-specifier_ +
```

> 上述各元素讨论如下。

Each of the above elements is discussed below.

> 首先，给出一个例子，

First, an example,

``` glsl
uniform Transform {
    mat4 ModelViewMatrix;
    mat4 ModelViewProjectionMatrix;
    uniform mat3 NormalMatrix;      // allowed restatement of qualifier
    float Deformation;
};
```

> 上述代码建立了一个名为 “Transform” 的 uniform 块，其中分组了四个 uniform。

The above establishes a uniform block named “Transform” with four uniforms grouped inside it.

> *type-qualifier* 决定该块所属的接口，并可选地指定应用于该块的附加限定符。如果其中不包含存储限定符 **in**、**out**、**uniform** 或 **buffer** 之一，则是编译时错误。它可以可选地包含[布局限定符](#layout-qualifiers)、[辅助存储限定符](#storage-qualifiers) **patch**，以及 [precise 限定符](#the-precise-qualifier)。**buffer** 块还可以额外包含 [Memory Qualifiers](#memory-qualifiers)。包含任何其他限定符都是编译时错误。

*type-qualifier* determines the interface of which the block will be a part and, optionally, additional qualifiers that are applied to the block. It is a compile-time error if it does not include one of the storage qualifiers **in**, **out**, **uniform** or **buffer**. It may optionally include [layout qualifiers](#layout-qualifiers), the [auxiliary storage qualifier](#storage-qualifiers) **patch**, and the [precise qualifier](#the-precise-qualifier). **buffer** blocks may additionally include [Memory Qualifiers](#memory-qualifiers). It is a compile-time error to include any other qualifiers.

> *member-list* 声明要被组合到块中的变量。其类型和声明符与块外的其他输入、输出、uniform 和 buffer 变量声明相同，但有以下例外：

*member-list* declares the variables that are to be grouped into the block. Types and declarators are the same as for other input, output, uniform, and buffer variable declarations outside blocks, with these exceptions:

> - 不允许使用初始化器

  - Initializers are not allowed

> - 不允许使用不透明类型

  - Opaque types are not allowed

> - 结构体定义不能嵌套在块内部

  - Structure definitions cannot be nested inside a block

> 上述任何一种情况都会导致编译时错误。

Any of these would result in a compile-time error.

> 如果成员声明中未使用任何可选限定符，则该成员的限定性包括由 *interface-qualifier* 决定的全部 **in**、**out**、**patch**、**uniform** 或 **buffer**。如果使用了可选限定符，则它们可以包含插值限定符、辅助存储限定符、精度限定符和存储限定符，并且它们必须声明与该块的接口限定符相一致的输入、输出或 uniform 成员：输入变量、输出变量、uniform 变量和 **buffer** 成员分别只能出现在 **in** 块、**out** 块、**uniform** 块和着色器存储块中。

If no optional qualifier is used in a member-declaration, the qualification of the member includes all **in**, **out**, **patch**, **uniform**, or **buffer** as determined by *interface-qualifier*. If optional qualifiers are used, they can include interpolation qualifiers, auxiliary storage qualifiers, precision qualifiers, and storage qualifiers and they must declare an input, output, or uniform member consistent with the interface qualifier of the block: Input variables, output variables, uniform variables, and **buffer** members can only be in **in** blocks, **out** blocks, **uniform** blocks, and shader storage blocks, respectively.

> 为某个成员的存储限定符重复写出 **in**、**out**、**patch**、**uniform** 或 **buffer** 接口限定符是可选的。例如，

Repeating the **in**, **out**, **patch**, **uniform**, or **buffer** interface qualifier for a member’s storage qualifier is optional. For example,

``` glsl
in Material {
    smooth in vec4 Color1; // legal, input inside in block
    smooth vec4 Color2;    // legal, 'in' inherited from 'in Material'
    vec2 TexCoord;         // legal, TexCoord is an input
    uniform float Atten;   // illegal, mismatched storage qualifier
};
```

> **uniform** 或 **buffer** 存储块的成员在内存中始终表示为 **highp**，与该声明相关联的任何精度限定符无关。当从这些变量读取值或向其写入值时，会按照 [Conversion Between Precisions](#conversion-between-precisions) 所述在声明的精度之间进行转换。着色器内部对这些值进行的运算则照常使用声明的精度进行。

Members of **uniform** or **buffer** storage blocks are always represented in memory as **highp**, regardless of any precision qualifier associated with the declaration. When values are read from or written to such variables they are converted to or from the declared precision as described in [Conversion Between Precisions](#conversion-between-precisions). Operations on the values within the shader will take place using the declared precision as normal.

> *着色器接口*定义为以下之一：

A *shader interface* is defined to be one of these:

> - 程序中声明的所有 uniform 变量和 uniform 块。这涵盖一个程序内链接在一起的所有编译单元。

  - All the uniform variables and uniform blocks declared in a program. This spans all compilation units linked together within one program.

> - 程序中声明的所有 **buffer** 块。

  - All the **buffer** blocks declared in a program.

> - 相邻可编程流水线阶段之间的边界：这涵盖第一个阶段所有编译单元中声明的所有输出，以及第二个阶段所有编译单元中声明的所有输入。注意，就此定义而言，片元着色器与其前一个着色器被认为共享一个边界，尽管在实践中，传递给片元着色器的所有值都首先要经过光栅化器和插值器。

  - The boundary between adjacent programmable pipeline stages: This spans all the outputs declared in all compilation units of the first stage and all the inputs declared in all compilation units of the second stage. Note that for the purposes of this definition, the fragment shader and the preceding shader are considered to have a shared boundary even though in practice, all values passed to the fragment shader first pass through the rasterizer and interpolator.

> 块名（*block-name*）用于在着色器接口内进行匹配：某个流水线阶段的输出块将匹配后续流水线阶段中同名的输入块。对于 uniform 块或着色器存储块，应用程序使用块名来标识该块。在着色器内部，块名除接口匹配之外没有其他用途；在全局作用域中把块名用于除块名之外的其他任何用途都是编译时错误（例如，当前保留将块名用作全局变量名或函数名）。在同一个着色器中，同一着色器接口（如上所定义）内的多个块声明使用相同的块名是编译时错误，即使这些块的内容完全相同。

The block name (*block-name*) is used to match within shader interfaces: an output block of one pipeline stage will be matched to an input block with the same name in the subsequent pipeline stage. For uniform or shader storage blocks, the application uses the block name to identify the block. Block names have no other use within a shader beyond interface matching; it is compile-time error to use a block name at global scope for anything other than as a block name (e.g. use of a block name for a global variable name or function name is currently reserved). It is a compile-time error to use the same block name for more than one block declaration in the same shader interface (as defined above) within one shader, even if the block contents are identical.

> 着色器接口（如上所定义）内相互匹配的块名必须在以下方面匹配：具有相同数量的声明、相同的类型序列、相同的成员名序列，以及匹配的逐成员布局限定（见下一节）。相互匹配的 uniform 块名或着色器存储块名（但不包括输入块名或输出块名）还必须要么全部没有实例名，要么全部具有实例名，从而将其成员置于相同的作用域层级。当相互匹配的块名上存在实例名时，允许实例名彼此不同；块要匹配并不要求实例名匹配。此外，如果某个匹配块被声明为数组，则数组大小也必须匹配（或遵循连续着色器阶段之间着色器接口的数组匹配规则）。任何不匹配都会产生链接时错误。允许块名在同一个着色器内的不同着色器接口中具有不同的定义，例如允许输入块和输出块具有相同的名称。

Matched block names within a shader interface (as defined above) must match in terms of having the same number of declarations with the same sequence of types and the same sequence of member names, as well as having matching member-wise layout qualification (see next section). Matched uniform or shader storage block names (but not input or output block names) must also either all be lacking an instance name or all having an instance name, putting their members at the same scoping level. When instance names are present on matched block names, it is allowed for the instance names to differ; they need not match for the blocks to match. Furthermore, if a matching block is declared as an array, then the array sizes must also match (or follow array matching rules for the shader interface between consecutive shader stages). Any mismatch will generate a link-time error. A block name is allowed to have different definitions in different shader interfaces within the same shader, allowing, for example, an input block and output block to have the same name.

> 如果未使用实例名（*instance-name*），则在块内声明的名称作用域为全局作用域，并且访问方式就如同它们声明在块外一样。如果使用了实例名（*instance-name*），则它将所有成员置于其自身名称空间内的一个作用域中，使用字段选择（**.**）运算符访问（类似于结构体）。例如，

If an instance name (*instance-name*) is not used, the names declared inside the block are scoped at the global level and accessed as if they were declared outside the block. If an instance name (*instance-name*) is used, then it puts all the members inside a scope within its own name space, accessed with the field selector (**.**) operator (analogously to structures). For example,

``` glsl
in Light {
    vec4 LightPos;
    vec3 LightColor;
};
in ColoredTexture {
    vec4 Color;
    vec2 TexCoord;
} Material;           // instance name
vec3 Color;           // different Color than Material.Color
vec4 LightPos;        // illegal, already defined
...
... = LightPos;       // accessing LightPos
... = Material.Color; // accessing Color in ColoredTexture block
```

> 在着色语言之外（即在 API 中），成员的标识方式类似，但始终使用块名代替实例名（API 访问的是着色器接口，而不是着色器）。如果没有实例名，则 API 不使用块名来访问成员，而只使用成员名。

Outside the shading language (i.e., in the API), members are similarly identified except the block name is always used in place of the instance name (API accesses are to shader interfaces, not to shaders). If there is no instance name, then the API does not use the block name to access a member, just the member name.

> 在一个着色器接口内，同一全局名称的所有声明必须针对同一个对象，并且在类型上以及在它们是声明变量还是声明无实例名块的成员这两方面都必须一致。API 也需要这一名称来在着色器接口中唯一地标识一个对象。如果任何特定的着色器接口包含以下情况，则为链接时错误

Within a shader interface, all declarations of the same global name must be for the same object and must match in type and in whether they declare a variable or member of a block with no instance name. The API also needs this name to uniquely identify an object in the shader interface. It is a link-time error if any particular shader interface contains

> - 两个不同的块，各块都没有实例名，并且各块都有一个同名的成员，或

  - two different blocks, each having no instance name, and each having a member of the same name, or

> - 块外的一个变量与一个没有实例名的块，其中该变量与块中某个成员同名。

  - a variable outside a block, and a block with no instance name, where the variable has the same name as a member in the block.

> <!-- end list -->

<!-- end list -->

``` glsl
out Vertex {
    vec4 Position;  // API transform/feedback will use "Vertex.Position"
    vec2 Texture;
} Coords;           // shader will use "Coords.Position"
out Vertex2 {
    vec4 Color;     // API will use "Color"
    float Color2;
};

// in same program as Vertex2 above:
out Vertex3 {
    float Intensity;
    vec4 Color;     // ERROR, name collision with Color in Vertex2
};
float Color2;       // ERROR, collides with Color2 in Vertex2
```

> 对于声明为数组的块，访问成员时还必须包含数组下标，如下例所示

For blocks declared as arrays, the array index must also be included when accessing members, as in this example

``` glsl
uniform Transform { // API uses "Transform[2]" to refer to instance 2
    mat4 ModelViewMatrix;
    mat4 ModelViewProjectionMatrix;
    vec4 a[]; // array will get implicitly sized
    float Deformation;
} transforms[4];
...
... = transforms[2].ModelViewMatrix; // shader access of instance 2
// API uses "Transform.ModelViewMatrix" to query an offset or other query
transforms[x].a.length(); // same length for 'a' for all x
Transform[x];             // illegal, must use 'transforms'
Transform.a.length();     // illegal, must use 'transforms'
...transforms[2].a[3]...  // if these are the only two dereferences of 'a',
...transforms[3].a[7]...  // then 'a' must be size 8, for all
transforms[x]
```

> 对于声明为数组的 uniform 块或着色器存储块，数组的每个单独元素对应一个独立的缓冲对象绑定范围，为该块的一个实例提供后备存储。由于数组大小表明所需的缓冲对象数量，uniform 块数组和着色器存储块数组声明必须指定数组大小。uniform 块数组只能使用动态 uniform 的整数表达式进行索引，否则结果未定义。

For uniform or shader storage blocks declared as an array, each individual array element corresponds to a separate buffer object bind range, backing one instance of the block. As the array size indicates the number of buffer objects needed, uniform and shader storage block array declarations must specify an array size. A uniform block array can only be indexed with a dynamically uniform integral expression, otherwise results are undefined.

> 当使用 OpenGL API 入口点标识块数组中某个单独块的名称时，名称字符串可以包含数组下标（例如 *Transform\[2\]*）。当使用 OpenGL API 入口点引用块成员的偏移或其他特征时，不得指定数组下标（例如 *Transform.ModelViewMatrix*）。

When using OpenGL API entry points to identify the name of an individual block in an array of blocks, the name string may include an array index (e.g. *Transform\[2\]*). When using OpenGL API entry points to refer to offsets or other characteristics of a block member, an array index must not be specified (e.g. *Transform.ModelViewMatrix*).

> 细分控制、细分求值和几何着色器的输入块必须声明为数组，并遵循相应阶段所有着色器输入的数组声明和链接规则。所有其他输入块数组和输出块数组都必须指定数组大小。

Tessellation control, tessellation evaluation and geometry shader input blocks must be declared as arrays and follow the array declaration and linking rules for all shader inputs for the respective stages. All other input and output block arrays must specify an array size.

> 每个阶段可使用的 uniform 块数量和着色器存储块数量都存在依赖于实现的限制。如果超过其中任一限制，将产生链接时错误。

There are implementation-dependent limits on the number of uniform blocks and the number of shader storage blocks that can be used per stage. If either limit is exceeded, it will cause a link-time error.

## Layout Qualifiers

> 布局限定符可以出现在若干种声明形式中。它们可以作为接口块定义或块成员的一部分出现，如上一节文法中所示。它们也可以仅与 *interface-qualifier* 一起出现，以确立使用该限定符所作的其他声明的布局：

Layout qualifiers can appear in several forms of declaration. They can appear as part of an interface block definition or block member, as shown in the grammar in the previous section. They can also appear with just an *interface-qualifier* to establish layouts of other declarations made with that qualifier:

``` bnf
_layout-qualifier_ _interface-qualifier_ *;*
```

> 或者，它们可以出现在使用接口限定符声明的单个变量上：

Or, they can appear with an individual variable declared with an interface qualifier:

``` bnf
_layout-qualifier_ _interface-qualifier_ _declaration_ *;*
```

> 布局声明只能在全局作用域或块成员处作出，并且只能在以下各小节所指示的位置作出；其细节取决于具体的接口限定符，将分别讨论。

Declarations of layouts can only be made at global scope or block members, and only where indicated in the following subsections; their details are specific to what the interface qualifier is, and are discussed individually.

> *layout-qualifier* 展开为：

The *layout-qualifier* expands to:

``` bnf
_layout-qualifier_ : ::
    *layout* *(* _layout-qualifier-id-list_ *)*

_layout-qualifier-id-list_ : ::
    _layout-qualifier-id_ +
    _layout-qualifier-id_ *,* _layout-qualifier-id-list_

_layout-qualifier-id_ : ::
    _layout-qualifier-name_ +
    _layout-qualifier-name_ *=* _layout-qualifier-value_ +
    *shared*
```

``` bnf
_layout-qualifier-value_ : ::
    _integer-constant-expression_
```

> 用于 *layout-qualifier-name* 的记号是标识符而非关键字，但允许使用 **shared** 关键字作为 *layout-qualifier-id*。一般来说，它们可以按任意顺序列出。除非下文明确指出，否则不存在依赖顺序的含义。同样，除非明确另有说明，这些标识符不区分大小写。

The tokens used for *layout-qualifier-name* are identifiers, not keywords, however, the **shared** keyword is allowed as a *layout-qualifier-id*. Generally, they can be listed in any order. Order-dependent meanings exist only if explicitly called out below. Similarly, these identifiers are not case sensitive, unless explicitly noted otherwise.

> 单个声明中可能出现多个布局限定符。此外，同一个 *layout-qualifier-name* 可以在一个布局限定符内多次出现，也可以在同一声明的多个布局限定符中多次出现。当同一个 *layout-qualifier-name* 在单一声明中多次出现时，最后一次出现覆盖先前的一次或多次出现。此外，如果这样的 *layout-qualifier-name* 会影响后续声明或其他可观察行为，则只有最后一次出现才会起作用，其行为如同该声明中较早的出现并不存在。对于相互覆盖的 *layout-qualifier-name*（例如 **row\_major** 与 **column\_major**）也是如此；只有最后一次出现才会起作用。

More than one layout qualifier may appear in a single declaration. Additionally, the same *layout-qualifier-name* can occur multiple times within a layout qualifier or across multiple layout qualifiers in the same declaration. When the same *layout-qualifier-name* occurs multiple times, in a single declaration, the last occurrence overrides the former occurrence(s). Further, if such a *layout-qualifier-name* will affect subsequent declarations or other observable behavior, it is only the last occurrence that will have any effect, behaving as if the earlier occurrence(s) within the declaration are not present. This is also true for overriding *layout-qualifier-name*, where one overrides the other (e.g. **row\_major** vs. **column\_major**); only the last occurrence has any effect.

> *integer-constant-expression* 在“[Constant Expressions](#constant-expressions)”中被定义为 *constant integral expression*，并且 *integer-constant-expression* 为特化常量时是编译时错误。

*integer-constant-expression* is defined in “[Constant Expressions](#constant-expressions)” as *constant integral expression*, with it being a compile-time error for *integer-constant-expression* to be a specialization constant.

> 下表汇总了布局限定符的使用情况。它列出了每个限定符可以应用于哪些种类的声明。这些内容将在后续各节中详细讨论。

The following table summarizes the use of layout qualifiers. It shows for each one what kinds of declarations it may be applied to. These are all discussed in detail in the following sections.

> <table style="width:100%;">
> <colgroup>
> <col style="width: 16%" />
> <col style="width: 16%" />
> <col style="width: 16%" />
> <col style="width: 16%" />
> <col style="width: 16%" />
> <col style="width: 16%" />
> </colgroup>
> <thead>
> <tr class="header">
> <th>布局限定符</th>
> <th>仅限定符</th>
> <th>单个变量</th>
> <th>块</th>
> <th>块成员</th>
> <th>允许的接口</th>
> </tr>
> </thead>
> <tbody>
> <tr class="odd">
> <td><p><strong>shared</strong><br />
> <strong>packed</strong><br />
> <strong>std140</strong><br />
> <strong>std430</strong></p></td>
> <td><p>X</p></td>
> <td></td>
> <td><p>X</p></td>
> <td></td>
> <td><p><strong>uniform</strong> / <strong>buffer</strong></p></td>
> </tr>
> <tr class="even">
> <td><p><strong>row_major</strong><br />
> <strong>column_major</strong></p></td>
> <td><p>X</p></td>
> <td></td>
> <td><p>X</p></td>
> <td><p>X</p></td>
> <td></td>
> </tr>
> <tr class="odd">
> <td><p><strong>binding</strong> =</p></td>
> <td></td>
> <td><p>仅不透明类型</p></td>
> <td><p>X</p></td>
> <td></td>
> <td></td>
> </tr>
> <tr class="even">
> <td><p><strong>offset</strong> =</p></td>
> <td></td>
> <td><p>仅原子计数器</p></td>
> <td></td>
> <td><p>X</p></td>
> <td></td>
> </tr>
> <tr class="odd">
> <td><p><strong>align</strong> =</p></td>
> <td></td>
> <td></td>
> <td><p>X</p></td>
> <td><p>X</p></td>
> <td></td>
> </tr>
> <tr class="even">
> <td><p><strong>set</strong> =</p></td>
> <td></td>
> <td><p>仅不透明类型</p></td>
> <td><p>X</p></td>
> <td></td>
> <td><p><strong>uniform</strong> / <strong>buffer</strong>（仅 Vulkan）</p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>push_constant</strong></p></td>
> <td></td>
> <td></td>
> <td><p>X</p></td>
> <td></td>
> <td><p><strong>uniform</strong>（仅 Vulkan）</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>input_attachment_index</strong> =</p></td>
> <td></td>
> <td><p>仅 subpass 类型</p></td>
> <td></td>
> <td></td>
> <td><p><strong>uniform</strong>（仅 Vulkan）</p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>location</strong> =</p></td>
> <td></td>
> <td><p>X</p></td>
> <td></td>
> <td></td>
> <td><p><strong>uniform</strong> / <strong>buffer</strong> 以及子例程变量</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>location</strong> =</p></td>
> <td></td>
> <td><p>X</p></td>
> <td><p>X</p></td>
> <td><p>X<sup>1</sup></p></td>
> <td><p>全部 <strong>in</strong> / <strong>out</strong>，但计算着色器除外</p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>component</strong> =</p></td>
> <td></td>
> <td><p>X</p></td>
> <td></td>
> <td><p>X</p></td>
> <td></td>
> </tr>
> <tr class="even">
> <td><p><strong>index</strong> =</p></td>
> <td></td>
> <td><p>X</p></td>
> <td></td>
> <td></td>
> <td><p>片元 <strong>out</strong> 以及子例程函数</p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>triangles</strong><br />
> <strong>quads</strong><br />
> <strong>isolines</strong></p></td>
> <td><p>X</p></td>
> <td></td>
> <td></td>
> <td></td>
> <td><p>细分求值 <strong>in</strong></p></td>
> </tr>
> <tr class="even">
> <td><p><strong>equal_spacing</strong><br />
> <strong>fractional_even_spacing</strong><br />
> <strong>fractional_odd_spacing</strong></p></td>
> <td><p>X</p></td>
> <td></td>
> <td></td>
> <td></td>
> <td><p>细分求值 <strong>in</strong></p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>cw</strong><br />
> <strong>ccw</strong></p></td>
> <td><p>X</p></td>
> <td></td>
> <td></td>
> <td></td>
> <td><p>细分求值 <strong>in</strong></p></td>
> </tr>
> <tr class="even">
> <td><p><strong>point_mode</strong></p></td>
> <td><p>X</p></td>
> <td></td>
> <td></td>
> <td></td>
> <td><p>细分求值 <strong>in</strong></p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>points</strong></p></td>
> <td><p>X</p></td>
> <td></td>
> <td></td>
> <td></td>
> <td><p>几何 <strong>in</strong>/<strong>out</strong></p></td>
> </tr>
> <tr class="even">
> <td><p>[ <strong>points</strong> ]<br />
> <strong>lines</strong><br />
> <strong>lines_adjacency</strong><br />
> <strong>triangles</strong><br />
> <strong>triangles_adjacency</strong></p></td>
> <td><p>X</p></td>
> <td></td>
> <td></td>
> <td></td>
> <td><p>几何 <strong>in</strong></p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>invocations</strong> =</p></td>
> <td><p>X</p></td>
> <td></td>
> <td></td>
> <td></td>
> <td><p>几何 <strong>in</strong></p></td>
> </tr>
> <tr class="even">
> <td><p><strong>origin_upper_left</strong><br />
> <strong>pixel_center_integer</strong></p></td>
> <td></td>
> <td><p>仅 <em>gl_FragCoord</em></p></td>
> <td></td>
> <td></td>
> <td><p>片元 <strong>in</strong></p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>early_fragment_tests</strong></p></td>
> <td><p>X</p></td>
> <td></td>
> <td></td>
> <td></td>
> <td></td>
> </tr>
> <tr class="even">
> <td><p><strong>local_size_x</strong> =<br />
> <strong>local_size_y</strong> =<br />
> <strong>local_size_z</strong> =</p></td>
> <td><p>X</p></td>
> <td></td>
> <td></td>
> <td></td>
> <td><p>计算 <strong>in</strong></p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>local_size_x_id</strong> =<br />
> <strong>local_size_y_id</strong> =<br />
> <strong>local_size_z_id</strong> =</p></td>
> <td><p>X</p></td>
> <td></td>
> <td></td>
> <td></td>
> <td><p>计算 <strong>in</strong>（仅 SPIR-V）</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>xfb_buffer</strong> =<br />
> <strong>xfb_stride</strong> =</p></td>
> <td><p>X</p></td>
> <td><p>X</p></td>
> <td><p>X</p></td>
> <td><p>X</p></td>
> <td><p>顶点、细分和几何 <strong>out</strong></p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>xfb_offset</strong> =</p></td>
> <td></td>
> <td><p>X</p></td>
> <td><p>X</p></td>
> <td><p>X</p></td>
> <td></td>
> </tr>
> <tr class="even">
> <td><p><strong>vertices</strong> =</p></td>
> <td><p>X</p></td>
> <td></td>
> <td></td>
> <td></td>
> <td><p>细分控制 <strong>out</strong></p></td>
> </tr>
> <tr class="odd">
> <td><p>[ <strong>points</strong> ]<br />
> <strong>line_strip</strong><br />
> <strong>triangle_strip</strong></p></td>
> <td><p>X</p></td>
> <td></td>
> <td></td>
> <td></td>
> <td><p>几何 <strong>out</strong></p></td>
> </tr>
> <tr class="even">
> <td><p><strong>max_vertices</strong> =</p></td>
> <td><p>X</p></td>
> <td></td>
> <td></td>
> <td></td>
> <td></td>
> </tr>
> <tr class="odd">
> <td><p><strong>stream</strong> =</p></td>
> <td><p>X</p></td>
> <td><p>X</p></td>
> <td><p>X</p></td>
> <td><p>X</p></td>
> <td></td>
> </tr>
> <tr class="even">
> <td><p><strong>depth_any</strong><br />
> <strong>depth_greater</strong><br />
> <strong>depth_less</strong><br />
> <strong>depth_unchanged</strong></p></td>
> <td></td>
> <td><p>仅 <em>gl_FragDepth</em></p></td>
> <td></td>
> <td></td>
> <td><p>片元 <strong>out</strong></p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>constant_id</strong> =</p></td>
> <td></td>
> <td><p>仅标量</p></td>
> <td></td>
> <td></td>
> <td><p><strong>const</strong>（仅 SPIR-V）</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>rgba32f</strong><br />
> <strong>rgba16f</strong><br />
> <strong>rg32f</strong><br />
> <strong>rg16f</strong><br />
> <strong>r11f_g11f_b10f</strong><br />
> <strong>r32f</strong><br />
> <strong>r16f</strong><br />
> <strong>rgba16</strong><br />
> <strong>rgb10_a2</strong><br />
> <strong>rgba8</strong><br />
> <strong>rg16</strong><br />
> <strong>rg8</strong><br />
> <strong>r16</strong><br />
> <strong>r8</strong><br />
> <strong>rgba16_snorm</strong><br />
> <strong>rgba8_snorm</strong><br />
> <strong>rg16_snorm</strong><br />
> <strong>rg8_snorm</strong><br />
> <strong>r16_snorm</strong><br />
> <strong>r8_snorm</strong><br />
> <strong>rgba32i</strong><br />
> <strong>rgba16i</strong><br />
> <strong>rgba8i</strong><br />
> <strong>rg32i</strong><br />
> <strong>rg16i</strong><br />
> <strong>rg8i</strong><br />
> <strong>r32i</strong><br />
> <strong>r16i</strong><br />
> <strong>r8i</strong><br />
> <strong>rgba32ui</strong><br />
> <strong>rgba16ui</strong><br />
> <strong>rgba8ui</strong><br />
> <strong>rg32ui</strong><br />
> <strong>rg16ui</strong><br />
> <strong>rg8ui</strong><br />
> <strong>r32ui</strong><br />
> <strong>r16ui</strong><br />
> <strong>r8ui</strong></p></td>
> <td></td>
> <td><p>仅图像类型</p></td>
> <td></td>
> <td></td>
> <td><p><strong>uniform</strong></p></td>
> </tr>
> </tbody>
> </table>

<table style="width:100%;">
<colgroup>
<col style="width: 16%" />
<col style="width: 16%" />
<col style="width: 16%" />
<col style="width: 16%" />
<col style="width: 16%" />
<col style="width: 16%" />
</colgroup>
<thead>
<tr class="header">
<th>Layout Qualifier</th>
<th>Qualifier Only</th>
<th>Individual Variable</th>
<th>Block</th>
<th>Block Member</th>
<th>Allowed Interfaces</th>
</tr>
</thead>
<tbody>
<tr class="odd">
<td><p><strong>shared</strong><br />
<strong>packed</strong><br />
<strong>std140</strong><br />
<strong>std430</strong></p></td>
<td><p>X</p></td>
<td></td>
<td><p>X</p></td>
<td></td>
<td><p><strong>uniform</strong> / <strong>buffer</strong></p></td>
</tr>
<tr class="even">
<td><p><strong>row_major</strong><br />
<strong>column_major</strong></p></td>
<td><p>X</p></td>
<td></td>
<td><p>X</p></td>
<td><p>X</p></td>
<td></td>
</tr>
<tr class="odd">
<td><p><strong>binding</strong> =</p></td>
<td></td>
<td><p>opaque types only</p></td>
<td><p>X</p></td>
<td></td>
<td></td>
</tr>
<tr class="even">
<td><p><strong>offset</strong> =</p></td>
<td></td>
<td><p>atomic counters only</p></td>
<td></td>
<td><p>X</p></td>
<td></td>
</tr>
<tr class="odd">
<td><p><strong>align</strong> =</p></td>
<td></td>
<td></td>
<td><p>X</p></td>
<td><p>X</p></td>
<td></td>
</tr>
<tr class="even">
<td><p><strong>set</strong> =</p></td>
<td></td>
<td><p>opaque types only</p></td>
<td><p>X</p></td>
<td></td>
<td><p><strong>uniform</strong> / <strong>buffer</strong> (Vulkan only)</p></td>
</tr>
<tr class="odd">
<td><p><strong>push_constant</strong></p></td>
<td></td>
<td></td>
<td><p>X</p></td>
<td></td>
<td><p><strong>uniform</strong> (Vulkan only)</p></td>
</tr>
<tr class="even">
<td><p><strong>input_attachment_index</strong> =</p></td>
<td></td>
<td><p>subpass types only</p></td>
<td></td>
<td></td>
<td><p><strong>uniform</strong> (Vulkan only)</p></td>
</tr>
<tr class="odd">
<td><p><strong>location</strong> =</p></td>
<td></td>
<td><p>X</p></td>
<td></td>
<td></td>
<td><p><strong>uniform</strong> / <strong>buffer</strong> and subroutine variables</p></td>
</tr>
<tr class="even">
<td><p><strong>location</strong> =</p></td>
<td></td>
<td><p>X</p></td>
<td><p>X</p></td>
<td><p>X<sup>1</sup></p></td>
<td><p>all <strong>in</strong> / <strong>out</strong>, except for compute</p></td>
</tr>
<tr class="odd">
<td><p><strong>component</strong> =</p></td>
<td></td>
<td><p>X</p></td>
<td></td>
<td><p>X</p></td>
<td></td>
</tr>
<tr class="even">
<td><p><strong>index</strong> =</p></td>
<td></td>
<td><p>X</p></td>
<td></td>
<td></td>
<td><p>fragment <strong>out</strong> and subroutine functions</p></td>
</tr>
<tr class="odd">
<td><p><strong>triangles</strong><br />
<strong>quads</strong><br />
<strong>isolines</strong></p></td>
<td><p>X</p></td>
<td></td>
<td></td>
<td></td>
<td><p>tessellation evaluation <strong>in</strong></p></td>
</tr>
<tr class="even">
<td><p><strong>equal_spacing</strong><br />
<strong>fractional_even_spacing</strong><br />
<strong>fractional_odd_spacing</strong></p></td>
<td><p>X</p></td>
<td></td>
<td></td>
<td></td>
<td><p>tessellation evaluation <strong>in</strong></p></td>
</tr>
<tr class="odd">
<td><p><strong>cw</strong><br />
<strong>ccw</strong></p></td>
<td><p>X</p></td>
<td></td>
<td></td>
<td></td>
<td><p>tessellation evaluation <strong>in</strong></p></td>
</tr>
<tr class="even">
<td><p><strong>point_mode</strong></p></td>
<td><p>X</p></td>
<td></td>
<td></td>
<td></td>
<td><p>tessellation evaluation <strong>in</strong></p></td>
</tr>
<tr class="odd">
<td><p><strong>points</strong></p></td>
<td><p>X</p></td>
<td></td>
<td></td>
<td></td>
<td><p>geometry <strong>in</strong>/<strong>out</strong></p></td>
</tr>
<tr class="even">
<td><p>[ <strong>points</strong> ]<br />
<strong>lines</strong><br />
<strong>lines_adjacency</strong><br />
<strong>triangles</strong><br />
<strong>triangles_adjacency</strong></p></td>
<td><p>X</p></td>
<td></td>
<td></td>
<td></td>
<td><p>geometry <strong>in</strong></p></td>
</tr>
<tr class="odd">
<td><p><strong>invocations</strong> =</p></td>
<td><p>X</p></td>
<td></td>
<td></td>
<td></td>
<td><p>geometry <strong>in</strong></p></td>
</tr>
<tr class="even">
<td><p><strong>origin_upper_left</strong><br />
<strong>pixel_center_integer</strong></p></td>
<td></td>
<td><p><em>gl_FragCoord</em> only</p></td>
<td></td>
<td></td>
<td><p>fragment <strong>in</strong></p></td>
</tr>
<tr class="odd">
<td><p><strong>early_fragment_tests</strong></p></td>
<td><p>X</p></td>
<td></td>
<td></td>
<td></td>
<td></td>
</tr>
<tr class="even">
<td><p><strong>local_size_x</strong> =<br />
<strong>local_size_y</strong> =<br />
<strong>local_size_z</strong> =</p></td>
<td><p>X</p></td>
<td></td>
<td></td>
<td></td>
<td><p>compute <strong>in</strong></p></td>
</tr>
<tr class="odd">
<td><p><strong>local_size_x_id</strong> =<br />
<strong>local_size_y_id</strong> =<br />
<strong>local_size_z_id</strong> =</p></td>
<td><p>X</p></td>
<td></td>
<td></td>
<td></td>
<td><p>compute <strong>in</strong> (SPIR-V only)</p></td>
</tr>
<tr class="even">
<td><p><strong>xfb_buffer</strong> =<br />
<strong>xfb_stride</strong> =</p></td>
<td><p>X</p></td>
<td><p>X</p></td>
<td><p>X</p></td>
<td><p>X</p></td>
<td><p>vertex, tessellation, and geometry <strong>out</strong></p></td>
</tr>
<tr class="odd">
<td><p><strong>xfb_offset</strong> =</p></td>
<td></td>
<td><p>X</p></td>
<td><p>X</p></td>
<td><p>X</p></td>
<td></td>
</tr>
<tr class="even">
<td><p><strong>vertices</strong> =</p></td>
<td><p>X</p></td>
<td></td>
<td></td>
<td></td>
<td><p>tessellation control <strong>out</strong></p></td>
</tr>
<tr class="odd">
<td><p>[ <strong>points</strong> ]<br />
<strong>line_strip</strong><br />
<strong>triangle_strip</strong></p></td>
<td><p>X</p></td>
<td></td>
<td></td>
<td></td>
<td><p>geometry <strong>out</strong></p></td>
</tr>
<tr class="even">
<td><p><strong>max_vertices</strong> =</p></td>
<td><p>X</p></td>
<td></td>
<td></td>
<td></td>
<td></td>
</tr>
<tr class="odd">
<td><p><strong>stream</strong> =</p></td>
<td><p>X</p></td>
<td><p>X</p></td>
<td><p>X</p></td>
<td><p>X</p></td>
<td></td>
</tr>
<tr class="even">
<td><p><strong>depth_any</strong><br />
<strong>depth_greater</strong><br />
<strong>depth_less</strong><br />
<strong>depth_unchanged</strong></p></td>
<td></td>
<td><p><em>gl_FragDepth</em> only</p></td>
<td></td>
<td></td>
<td><p>fragment <strong>out</strong></p></td>
</tr>
<tr class="odd">
<td><p><strong>constant_id</strong> =</p></td>
<td></td>
<td><p>scalar only</p></td>
<td></td>
<td></td>
<td><p><strong>const</strong> (SPIR-V only)</p></td>
</tr>
<tr class="even">
<td><p><strong>rgba32f</strong><br />
<strong>rgba16f</strong><br />
<strong>rg32f</strong><br />
<strong>rg16f</strong><br />
<strong>r11f_g11f_b10f</strong><br />
<strong>r32f</strong><br />
<strong>r16f</strong><br />
<strong>rgba16</strong><br />
<strong>rgb10_a2</strong><br />
<strong>rgba8</strong><br />
<strong>rg16</strong><br />
<strong>rg8</strong><br />
<strong>r16</strong><br />
<strong>r8</strong><br />
<strong>rgba16_snorm</strong><br />
<strong>rgba8_snorm</strong><br />
<strong>rg16_snorm</strong><br />
<strong>rg8_snorm</strong><br />
<strong>r16_snorm</strong><br />
<strong>r8_snorm</strong><br />
<strong>rgba32i</strong><br />
<strong>rgba16i</strong><br />
<strong>rgba8i</strong><br />
<strong>rg32i</strong><br />
<strong>rg16i</strong><br />
<strong>rg8i</strong><br />
<strong>r32i</strong><br />
<strong>r16i</strong><br />
<strong>r8i</strong><br />
<strong>rgba32ui</strong><br />
<strong>rgba16ui</strong><br />
<strong>rgba8ui</strong><br />
<strong>rg32ui</strong><br />
<strong>rg16ui</strong><br />
<strong>rg8ui</strong><br />
<strong>r32ui</strong><br />
<strong>r16ui</strong><br />
<strong>r8ui</strong></p></td>
<td></td>
<td><p>image types only</p></td>
<td></td>
<td></td>
<td><p><strong>uniform</strong></p></td>
</tr>
</tbody>
</table>

> - 1
>     不允许对数组化块的成员使用 location 限定符，逐顶点数组除外（见“[Interface Blocks](#interface-blocks)”）。

  - 1
    Location qualifiers are not allowed for members of an arrayed block, except for per-vertex-arrays (see “[Interface Blocks](#interface-blocks)”).

### Input Layout Qualifiers

> 特定于某一种着色语言的布局限定符将在下面各独立小节中讨论。

Layout qualifiers specific to a particular shader language are discussed in separate sections below.

> 除计算着色器之外的所有着色器都允许在输入变量声明、输入块声明和输入块成员声明上使用 **location** 布局限定符。其中，变量和块成员（但不包括块）还额外允许使用 **component** 布局限定符。

All shaders except compute shaders allow **location** layout qualifiers on input variable declarations, input block declarations, and input block member declarations. Of these, variables and block members (but not blocks) additionally allow the **component** layout qualifier.

``` bnf
_layout-qualifier-id_ : ::
    *location* *=* _layout-qualifier-value_ +
    *component* *=* _layout-qualifier-value_
```

> 例如，

For example,

``` glsl
layout(location = 3) in vec4 normal;
const int start = 6;
layout(location = start + 2) in vec4 v;
```

> 这将确定着色器输入 *normal* 被赋予某个向量位置编号。对于顶点着色器输入，location 指定从哪个顶点属性获取输入值的编号。对于所有其他着色器类型的输入，location 指定一个向量编号，可用于与前一着色器阶段的输出进行匹配，即使该着色器位于不同的程序对象中。

will establish that the shader input *normal* is assigned to vector location number For vertex shader inputs, the location specifies the number of the vertex attribute from which input values are taken. For inputs of all other shader types, the location specifies a vector number that can be used to match against outputs from a previous shader stage, even if that shader is in a different program object.

> 以下语言描述了给定类型消耗多少个位置。然而，相对于其他着色器的输入和输出，几何着色器输入、细分控制着色器的输入和输出，以及细分求值输入都额外具有一层数组性。在考虑类型消耗多少个位置之前，要先从类型中去掉这一外层数组层级。

The following language describes how many locations are consumed by a given type. However, geometry shader inputs, tessellation control shader inputs and outputs, and tessellation evaluation inputs all have an additional level of arrayness relative to other shader inputs and outputs. This outer array level is removed from the type before considering how many locations the type consumes.

> 在以 Vulkan 为目标时除外，如果顶点着色器输入是任意标量或向量类型，它将消耗一个位置。如果非顶点着色器输入，或者以 Vulkan 为目标时任意阶段的输入，是 **dvec3** 或 **dvec4** 以外的标量或向量类型，则它消耗一个位置，而 **dvec3** 或 **dvec4** 类型将消耗两个连续的位置。

Except when targeting Vulkan, if a vertex shader input is any scalar or vector type, it will consume a single location. If a non-vertex shader input, or any stage input when targeting Vulkan, is a scalar or vector type other than **dvec3** or **dvec4**, it will consume a single location, while types **dvec3** or **dvec4** will consume two consecutive locations.

> 如果声明的输入（在可能如上所述去掉外层数组层级之后）是大小为 *n* 的数组，且每个元素占用 *m* 个位置，则它将从所指定的位置开始被赋予 *m* \* *n* 个连续的位置。例如，

If the declared input (after potentially removing an outer array level as just described above) is an array of size *n* and each of the elements takes *m* locations, it will be assigned *m* \* *n* consecutive locations starting with the location specified. For example,

``` glsl
layout(location = 6) in vec4 colors[3];
```

> 这将确定着色器输入 *colors* 被赋予向量位置编号 6、7 和 8。

will establish that the shader input *colors* is assigned to vector location numbers 6, 7, and 8.

> 如果声明的输入是一个 *n* × *m* 矩阵，则它将从所指定的位置开始被赋予多个位置。为每个矩阵所赋予的位置数量，与由 *m* 个分量组成的向量的 *n* 元数组相同。例如，

If the declared input is an *n* × *m* matrix, it will be assigned multiple locations starting with the location specified. The number of locations assigned for each matrix will be the same as for an *n*-element array of *m*-component vectors. For example,

``` glsl
layout(location = 9) in mat4 transforms[2];
```

> 这将确定着色器输入 *transforms* 被赋予向量位置 9-16，其中 *transforms\[0\]* 被赋予位置 9-12，*transforms\[1\]* 被赋予位置 13-16。

will establish that shader input *transforms* is assigned to vector locations 9-16, with *transforms\[0\]* being assigned to locations 9-12, and *transforms\[1\]* being assigned to locations 13-16.

> 如果声明的输入是结构体或块，其成员将按声明顺序被赋予连续的位置，第一个成员被赋予布局限定符中给出的位置。对于结构体，这一过程适用于整个结构体。在结构体的成员上使用 **location** 限定符是编译时错误。对于块，这一过程适用于整个块，或直到遇到第一个带有 **location** 布局限定符的成员为止。

If the declared input is a structure or block, its members will be assigned consecutive locations in their order of declaration, with the first member assigned the location provided in the layout qualifier. For a structure, this process applies to the entire structure. It is a compile-time error to use a **location** qualifier on a member of a structure. For a block, this process applies to the entire block, or until the first member is reached that has a **location** layout qualifier.

> 当块成员使用 **location** 限定符声明时，其位置来自该限定符；该成员的 **location** 限定符覆盖块级别的声明。后续成员再次基于最新的位置被赋予连续的位置，直到遇到下一个使用 **location** 限定符声明的成员为止。用于位置的数值不必按递增顺序声明。

When a block member is declared with a **location** qualifier, its location comes from that qualifier; the member’s **location** qualifier overrides the block-level declaration. Subsequent members are again assigned consecutive locations, based on the newest location, until the next member declared with a **location** qualifier. The values used for locations do not have to be declared in increasing order.

> 如果一个块没有块级别的 **location** 布局限定符，则要求其所有成员都具有 **location** 布局限定符，或者全部都不具有，否则会产生编译时错误。对于某些声明为数组的块，**location** 只能应用于块级别：当一个块被声明为数组，且每个块数组元素的每个成员都需要额外位置时，在块成员上指定位置是编译时错误。对于*数组化*接口（通常由于接口展开而具有额外一层数组性），在应用此规则之前会先去掉外层数组。

If a block has no block-level **location** layout qualifier, it is required that either all or none of its members have a **location** layout qualifier, or a compile-time error results. For some blocks declared as arrays, the **location** can only be applied at the block level: When a block is declared as an array where additional locations are needed for each member for each block array element, it is a compile-time error to specify locations on the block members. For *arrayed* interfaces (those generally having an extra level of arrayness due to interface expansion), the outer array is stripped before applying this rule.

> 在生成 SPIR-V 时，所有带 **in** 和 **out** 限定的用户声明的（非内置）变量和块（或它们的所有成员）都必须具有着色器指定的 **location**。否则将产生编译时错误。

When generating SPIR-V, all **in** and **out** qualified user-declared (non built-in) variables and blocks (or all their members) must have a shader-specified **location**. Otherwise, a compile-time error is generated.

> 块成员和结构体成员所消耗的位置，是通过递归应用上述规则确定的，就如同该结构体成员被声明为同类型的输入变量一样。例如：

The locations consumed by block and structure members are determined by applying the rules above recursively as though the structure member were declared as an input variable of the same type. For example:

``` glsl
layout(location = 3) in struct S
{
    vec3 a;                      // gets location 3
    mat2 b;                      // gets locations 4 and 5
    vec4 c[2];                   // gets locations 6 and 7
    layout(location = 8) vec2 A; // ERROR, can't use on struct member
} s;
layout(location = 4) in block
{
    vec4 d;                      // gets location 4
    vec4 e;                      // gets location 5
    layout(location = 7) vec4 f; // gets location 7
    vec4 g;                      // gets location 8
    layout(location = 1) vec4 h; // gets location 1
    vec4 i;                      // gets location 2
    vec4 j;                      // gets location 3
    vec4 k;                      // ERROR, location 4 already used
};
```

> 可供着色器使用的输入位置数量是有限的。对于顶点着色器，该限制为公布的顶点属性数量。对于所有其他着色器，该限制依赖于实现，且不得小于公布的最大输入分量数的四分之一。

The number of input locations available to a shader is limited. For vertex shaders, the limit is the advertised number of vertex attributes. For all other shaders, the limit is implementation-dependent and must be no less than one fourth of the advertised maximum input component count.

> 如果任何附加的着色器使用了大于或等于所支持位置数量的 location，则程序将链接失败，除非依赖于设备的优化能够使程序适配到可用的硬件资源之内。

A program will fail to link if any attached shader uses a location greater than or equal to the number of supported locations, unless device-dependent optimizations are able to make the program fit within available hardware resources.

> 如果显式的位置分配使链接器无法为其他未显式分配的变量找到空间，则程序将链接失败。

A program will fail to link if explicit location assignments leave the linker unable to find space for other variables without explicit assignments.

> 为确定一个非顶点输入是否与前一着色器阶段的输出匹配，**location** 布局限定符（如果存在的话）必须匹配。

For the purposes of determining if a non-vertex input matches an output from a previous shader stage, the **location** layout qualifier (if any) must match.

> 如果在着色器文本中未分配 location 的顶点着色器输入变量，通过 OpenGL API 指定了 location，则使用 API 分配的 location。否则，这类变量将由链接器分配 location。更多细节参见 [OpenGL Specification](#references) 的 11.1.1 节“Vertex Attributes”。如果同一种语言的多个着色器中声明的输入变量具有冲突的 location，将发生链接时错误。

If a vertex shader input variable with no location assigned in the shader text has a location specified through the OpenGL API, the API-assigned location will be used. Otherwise, such variables will be assigned a location by the linker. See section 11.1.1 “Vertex Attributes” of the [OpenGL Specification](#references) for more details. A link-time error will occur if an input variable is declared in multiple shaders of the same language with conflicting locations.

> **component** 限定符允许对一个位置内的构成部分进行更精细的指定，直到单个分量，适用于标量和向量。在不同时指定 **location** 限定符的情况下使用 **component** 是编译时错误（顺序无关紧要）。一个位置内的分量为 0、1、2 和 3。从分量 *N* 开始的变量或块成员将占用分量 *N*、*N+1*、*N+2*、…… 直到其大小为止。如果这一分量序列超过 3，则是编译时错误。标量 **double** 将占用其中两个分量，而 **dvec2** 将占用一个位置内可用的全部四个分量。**dvec3** 或 **dvec4** 只能在不指定 **component** 的情况下声明。**dvec3** 将占用第一个位置的全部四个分量以及第二个位置的分量 0 和 1。这使得分量 2 和 3 可供其他带 component 限定的声明使用。

The **component** qualifier allows the location to be more finely specified for scalars and vectors, down to the individual components within a location that are consumed. It is a compile-time error to use **component** without also specifying the **location** qualifier (order does not matter). The components within a location are 0, 1, 2, and 3. A variable or block member starting at component *N* will consume components *N*, *N+1*, *N+2*, …​ up through its size. It is a compile-time error if this sequence of components gets larger than 3. A scalar **double** will consume two of these components, and a **dvec2** will consume all four components available within a location. A **dvec3** or **dvec4** can only be declared without specifying a **component**. A **dvec3** will consume all four components of the first location and components 0 and 1 of the second location. This leaves components 2 and 3 available for other component-qualified declarations.

> 例如：

For example:

``` glsl
// a consumes components 2 and 3 of location 4
layout(location = 4, component = 2) in vec2 a;

// b consumes component 1 of location 4
layout(location = 4, component = 1) in float b;

// ERROR: c overflows component 3
layout(location = 3, component = 2) in vec3 c;

// d consumes components 2 and 3 of location 5
layout(location = 5, component = 2) in double d;

// ERROR: e overflows component 3 of location 6
layout(location = 6, component = 2) in dvec2 e;

// ERROR: f overlaps with g
layout(location = 7, component = 0) in vec2 f;
layout(location = 7, component = 1) in float g;

layout(location = 8) in dvec3 h; // components 0,1,2 and 3 of location 8
                                 // and components 0 and 1 of location 9
layout(location = 9, component = 2) in double i; // okay, compts 2 and 3
```

> 如果变量是数组，则数组的每个元素按顺序被赋予连续的位置，但都处于每个位置内相同的指定分量上。例如：

If the variable is an array, each element of the array, in order, is assigned to consecutive locations, but all at the same specified component within each location. For example:

``` glsl
// component 3 is consumed in each of 6 locations
layout(location = 2, component = 3) in float d[6];
```

> 也就是说，位置 2 的分量 3 保存 *d\[0\]*，位置 3 的分量 3 保存 *d\[1\]*，…… 直到位置 7 的分量 3 保存 *d\[5\]*。

That is, location 2 component 3 will hold *d\[0\]*, location 3 component 3 will hold *d\[1\]*, …​, up through location 7 component 3 holding *d\[5\]*.

> 这允许把两个数组打包到同一组位置中：

This allows packing of two arrays into the same set of locations:

``` glsl
// e consumes beginning (components 0, 1 and 2) of each of 6 slots
layout(location = 0, component = 0) in vec3 e[6];

// f consumes last component of the same 6 slots
layout(location = 0, component = 3) in float f[6];
```

> 若将其应用于数组的数组，则所有数组层级都会被去除，从而得到那些按位置为指定分量赋值的元素。这些非数组元素将按照「[数组](#arrays)」中针对数组的数组所规定的顺序填充各个位置。

If applying this to an array of arrays, all levels of arrayness are removed to get to the elements that are assigned per location to the specified component. These non-arrayed elements will fill the locations in the order specified for arrays of arrays in “[Arrays](#arrays)”.

> 对矩阵、结构体、块或包含上述任一者的数组应用 **component** 限定符是编译时错误。将 **component** 1 或 3 作为 **double** 或 **dvec2** 的起始分量是编译时错误。在一个程序内为同一变量指定不同的分量是链接时错误。

It is a compile-time error to apply the **component** qualifier to a matrix, a structure, a block, or an array containing any of these. It is a compile-time error to use **component** 1 or 3 as the beginning of a **double** or **dvec2**. It is a link-time error to specify different components for the same variable within a program.

> *位置别名*是指两个变量或块成员具有相同的位置编号。*分量别名*是指为两个位置别名指定相同（或重叠）的分量编号。（请记住，如果未使用 **component**，则分量从 0 开始分配。）除一个例外情况外，仅当位置别名不导致分量别名时才允许位置别名；导致分量别名是编译时或链接时错误。此外，在存在位置别名时，共享该位置的别名必须具有相同的底层数值类型和位宽（浮点或整数、32 位或 64 位等），并且具有相同的辅助存储和插值限定。允许分量别名的唯一例外情形是针对顶点着色器的两个输入变量（而非块成员）以 OpenGL 为目标时，这些输入变量允许具有分量别名。这种顶点变量的分量别名仅旨在支持这样的顶点着色器：其中每条执行路径最多访问每个被别名分量所对应的一个输入。实现被允许（但非必需）在检测到顶点着色器可执行代码中的每条路径都访问了别名到任一单个分量的多个输入时产生链接时错误。

*Location aliasing* is causing two variables or block members to have the same location number. *Component aliasing* is assigning the same (or overlapping) component numbers for two location aliases. (Recall if **component** is not used, components are assigned starting with 0.) With one exception, location aliasing is allowed only if it does not cause component aliasing; it is a compile-time or link-time error to cause component aliasing. Further, when location aliasing, the aliases sharing the location must have the same underlying numerical type and bit width (floating-point or integer, 32-bit versus 64-bit, etc.) and the same auxiliary storage and interpolation qualification. The one exception where component aliasing is permitted is when targeting OpenGL for two input variables (not block members) to a vertex shader, which are allowed to have component aliasing. This vertex-variable component aliasing is intended only to support vertex shaders where each execution path accesses at most one input per aliased component. Implementations are permitted, but not required, to generate link-time errors if they detect that every path through the vertex shader executable accesses multiple inputs aliased to any single component.

#### Tessellation Evaluation Inputs

> 下面描述了允许用于镶嵌求值着色器的附加输入布局限定符标识符。

Additional input layout qualifier identifiers allowed for tessellation evaluation shaders are described below.

``` bnf
_layout-qualifier-id_ : ::
    _primitive_mode_ +
    _vertex_spacing_ +
    _ordering_ +
    _point_mode_
```

> **primitive-mode** 用于指定镶嵌图元生成器所使用的一种镶嵌图元模式。

The **primitive-mode** is used to specify a tessellation primitive mode to be used by the tessellation primitive generator.

``` bnf
_primitive-mode_: ::
    *triangles* +
    *quads* +
    *isolines*
```

> 如果存在，*primitive-mode* 指定镶嵌图元生成器应将一个三角形细分为更小的三角形、将一个四边形细分为三角形，或将一个四边形细分为一组线段，分别对应这三种情况。

If present, the *primitive-mode* specifies that the tessellation primitive generator should subdivide a triangle into smaller triangles, a quad into triangles, or a quad into a collection of lines, respectively.

> 第二组布局标识符 *vertex spacing* 用于指定镶嵌图元生成器在细分一条边时所使用的间距。

A second group of layout identifiers, *vertex spacing*, is used to specify the spacing used by the tessellation primitive generator when subdividing an edge.

``` bnf
_vertex-spacing_: ::
    *equal_spacing* +
    *fractional_even_spacing* +
    *fractional_odd_spacing*
```

> **equal\_spacing** 指定边应被划分为一组大小相等的线段；

**equal\_spacing** specifies that edges should be divided into a collection of equal-sized segments;

> **fractional\_even\_spacing** 指定边应被划分为偶数个等长线段，加上两个额外的较短「分数」线段；或

**fractional\_even\_spacing** specifies that edges should be divided into an even number of equal-length segments plus two additional shorter “fractional” segments; or

> **fractional\_odd\_spacing** 指定边应被划分为奇数个等长线段，加上两个额外的较短「分数」线段。

**fractional\_odd\_spacing** specifies that edges should be divided into an odd number of equal-length segments plus two additional shorter “fractional” segments.

> 第三组布局标识符 *ordering* 指定镶嵌图元生成器是按照 [OpenGL Specification](#references) 中所描述的坐标系产生顺时针还是逆时针顺序的三角形。

A third group of layout identifiers, *ordering*, specifies whether the tessellation primitive generator produces triangles in clockwise or counter-clockwise order, according to the coordinate system depicted in the [OpenGL Specification](#references).

``` bnf
_ordering_: ::
    *cw* +
    *ccw*
```

> 标识符 **cw** 和 **ccw** 分别表示顺时针和逆时针三角形。如果镶嵌图元生成器不产生三角形，则该顺序被忽略。

The identifiers **cw** and **ccw** indicate clockwise and counter-clockwise triangles, respectively. If the tessellation primitive generator does not produce triangles, the order is ignored.

> 最后，*point mode* 表示镶嵌图元生成器应针对细分后图元中的每个不同顶点产生一个点，而不是生成线段或三角形。

Finally, *point mode* indicates that the tessellation primitive generator should produce one point for each distinct vertex in the subdivided primitive, rather than generating lines or triangles.

``` bnf
_point-mode_: ::
    *point_mode*
```

> 这些标识符中的任意一个或全部都可以在单个输入布局声明中指定一次或多次。如果在一个程序的镶嵌求值着色器中 primitive mode、vertex spacing 或 ordering 被声明了多次，则所有此类声明必须使用相同的标识符。

Any or all of these identifiers may be specified one or more times in a single input layout declaration. If primitive mode, vertex spacing, or ordering is declared more than once in the tessellation evaluation shaders of a program, all such declarations must use the same identifier.

> 程序中至少有一个镶嵌求值着色器（编译单元）必须在其输入布局中声明一种 primitive mode。声明 vertex spacing、ordering 或 point mode 标识符是可选的。并不要求程序中所有镶嵌求值着色器都声明 primitive mode。如果省略间距或顶点顺序声明，则镶嵌图元生成器将分别使用等间距或逆时针顶点顺序。如果省略 point mode 声明，则镶嵌图元生成器将根据 primitive mode 产生线段或三角形。

At least one tessellation evaluation shader (compilation unit) in a program must declare a primitive mode in its input layout. Declaring vertex spacing, ordering, or point mode identifiers is optional. It is not required that all tessellation evaluation shaders in a program declare a primitive mode. If spacing or vertex ordering declarations are omitted, the tessellation primitive generator will use equal spacing or counter-clockwise vertex ordering, respectively. If a point mode declaration is omitted, the tessellation primitive generator will produce lines or triangles according to the primitive mode.

#### Geometry Shader Inputs

> 几何着色器输入的附加布局限定符标识符包括 *primitive* 标识符和 *invocation count* 标识符：

Additional layout qualifier identifiers for geometry shader inputs include *primitive* identifiers and an *invocation count* identifier:

``` bnf
_layout-qualifier-id_ : ::
    *points* +
    *lines* +
    *lines_adjacency* +
    *triangles* +
    *triangles_adjacency* +
    *invocations* *=* _layout-qualifier-value_
```

> 标识符 **points**、**lines**、**lines\_adjacency**、**triangles** 和 **triangles\_adjacency** 用于指定几何着色器所接受的基本图元类型，并且只能接受其中一个。程序中至少有一个几何着色器（编译单元）必须声明该输入图元布局，且程序中所有几何着色器输入布局声明必须声明相同的布局。并不要求程序中所有几何着色器都声明输入图元布局。

The identifiers **points**, **lines**, **lines\_adjacency**, **triangles**, and **triangles\_adjacency** are used to specify the type of input primitive accepted by the geometry shader, and only one of these is accepted. At least one geometry shader (compilation unit) in a program must declare this input primitive layout, and all geometry shader input layout declarations in a program must declare the same layout. It is not required that all geometry shaders in a program declare an input primitive layout.

> 标识符 **invocations** 用于指定对每个接收到的输入图元，几何着色器可执行代码被调用的次数。调用次数声明是可选的。如果程序中任何几何着色器都没有声明调用次数，则几何着色器将对每个输入图元运行一次。如果声明了调用次数，则所有此类声明必须指定相同的次数。如果某个着色器指定的调用次数大于依赖于实现的最大值，或者小于等于零，则产生编译时错误。

The identifier **invocations** is used to specify the number of times the geometry shader executable is invoked for each input primitive received. Invocation count declarations are optional. If no invocation count is declared in any geometry shader in a program, the geometry shader will be run once for each input primitive. If an invocation count is declared, all such declarations must specify the same count. If a shader specifies an invocation count greater than the implementation-dependent maximum, or less than or equal to zero, a compile-time error results.

> 例如，

For example,

``` glsl
layout(triangles, invocations = 6) in;
```

> 将确立所有几何着色器输入均为三角形，并且几何着色器可执行代码对每个处理的三角形运行六次。

will establish that all inputs to the geometry shader are triangles and that the geometry shader executable is run six times for each triangle processed.

> 所有几何着色器输入的无尺寸数组声明，在存在先前输入图元布局限定符的情况下，将按照下表确定其大小。

All geometry shader input unsized array declarations will be sized by an earlier input primitive layout qualifier, when present, as per the following table.

| Layout                   | Size of Input Arrays |
| ------------------------ | -------------------- |
| **points**               | 1                    |
| **lines**                | 2                    |
| **lines\_adjacency**     | 4                    |
| **triangles**            | 3                    |
| **triangles\_adjacency** | 6                    |

> 内部声明的输入数组 *gl\_in\[\]* 同样将由任何输入图元布局声明确定大小。因此，表达式

The intrinsically declared input array *gl\_in\[\]* will also be sized by any input primitive-layout declaration. Hence, the expression

``` glsl
gl_in.length()
```

> 将返回上表中的值。

will return the value from the table above.

> 对于未声明数组大小的输入，包括内部声明的输入（即 *gl\_in*），必须在任何使用 **length**() 方法或其他任何需要已知数组大小的数组用途之前声明布局。

For inputs declared without an array size, including intrinsically declared inputs (i.e., *gl\_in*), a layout must be declared before any use of the method **length**() or other any array use that requires the array size to be known.

> 如果布局声明的数组大小（来自上表）与同一着色器中输入变量的声明所指定的所有显式数组大小不匹配，则为编译时错误。以下包含编译时错误的示例：

It is a compile-time error if a layout declaration’s array size (from the table above) does not match all the explicit array sizes specified in declarations of an input variables in the same shader. The following includes examples of compile-time errors:

``` glsl
// code sequence within one shader...
in vec4 Color1[];     // legal, size still unknown
in vec4 Color2[2];    // legal, size is 2
in vec4 Color3[3];    // illegal, input sizes are inconsistent
layout(lines) in;     // legal for Color2, input size is 2, matching Color2
in vec4 Color4[3];    // illegal, contradicts layout of lines
layout(lines) in;     // legal, matches other layout() declaration
layout(triangles) in; // illegal, does not match earlier layout() declaration
```

> 如果并非所有提供的大小（带尺寸的输入数组和

It is a link-time error if not all provided sizes (sized input arrays and

#### Fragment Shader Inputs

> *gl\_FragCoord* 的附加片元布局限定符标识符包括以下内容：

Additional fragment layout qualifier identifiers include the following for *gl\_FragCoord* :

``` bnf
_layout-qualifier-id_ : ::
    *origin_upper_left* +
    *pixel_center_integer*
```

> 在 OpenGL 中，*gl\_FragCoord* 默认假定窗口坐标采用左下角原点，并假定像素中心位于半像素坐标处。例如，窗口中最左下角的像素返回 (*x, y*) 位置 (0.5, 0.5)。通过使用 **origin\_upper\_left** 限定符重新声明 *gl\_FragCoord* 可以改变原点，将 *gl\_FragCoord* 的原点移至窗口左上角，且 *y* 值向窗口底部方向增大。还可以通过 **pixel\_center\_integer** 在 *x* 和 *y* 两个方向上把返回的值平移半个像素，使其看起来像素以整数像素偏移为中心。这会将 *gl\_FragCoord* 默认返回的 (*x*, *y*) 值 (0.5, 0.5) 移至使用 **pixel\_center\_integer** 时的 (0.0, 0.0)。

By default, *gl\_FragCoord* in OpenGL assumes a lower-left origin for window coordinates and assumes pixel centers are located at half-pixel coordinates. For example, the (*x, y*) location (0.5, 0.5) is returned for the lower-left-most pixel in a window. The origin can be changed by redeclaring *gl\_FragCoord* with the **origin\_upper\_left** qualifier, moving the origin of *gl\_FragCoord* to the upper left of the window, with *y* increasing in value toward the bottom of the window. The values returned can also be shifted by half a pixel in both *x* and *y* by **pixel\_center\_integer** so it appears the pixels are centered at whole number pixel offsets. This moves the (*x*, *y*) value returned by *gl\_FragCoord* of (0.5, 0.5) by default, to (0.0, 0.0) with **pixel\_center\_integer**.

> 以 Vulkan 为目标时，将假定并要求 *gl\_FragCoord* 采用左上角原点，像素中心位于半像素坐标处。可以通过使用 **origin\_upper\_left** 标识符重新声明 *gl\_FragCoord* 来显式设置该原点。

Targeting Vulkan will assume and require an upper-left origin for *gl\_FragCoord* with pixel centers located at half-pixel coordinates. This origin can be explicitly set by redeclaring *gl\_FragCoord* with the **origin\_upper\_left** identifier.

> 重新声明的方式如下

Redeclarations are done as follows

``` glsl
in vec4 gl_FragCoord; // redeclaration that changes nothing is allowed

// All the following are allowed redeclaration that change behavior
layout(origin_upper_left) in vec4 gl_FragCoord;
layout(pixel_center_integer) in vec4 gl_FragCoord;
layout(origin_upper_left, pixel_center_integer) in vec4 gl_FragCoord;
```

> 如果 *gl\_FragCoord* 在程序的任何片元着色器中被重新声明，则它必须在该程序中对 *gl\_FragCoord* 有静态使用的所有片元着色器中被重新声明。单个程序中所有片元着色器里对 *gl\_FragCoord* 的所有重新声明必须具有相同的限定符集合。在任何着色器内部，*gl\_FragCoord* 的首次重新声明必须出现在对 *gl\_FragCoord* 的任何使用之前。内置的 *gl\_FragCoord* 只在片元着色器中预声明，因此在任何其他着色器中重新声明它会产生编译时错误。

If *gl\_FragCoord* is redeclared in any fragment shader in a program, it must be redeclared in all the fragment shaders in that program that have a static use *gl\_FragCoord*. All redeclarations of *gl\_FragCoord* in all fragment shaders in a single program must have the same set of qualifiers. Within any shader, the first redeclarations of *gl\_FragCoord* must appear before any use of *gl\_FragCoord*. The built-in *gl\_FragCoord* is only predeclared in fragment shaders, so redeclaring it in any other shader language results in a compile-time error.

> 使用 **origin\_upper\_left** 和/或 **pixel\_center\_integer** 限定符重新声明 *glFragCoord* 只影响 *gl\_FragCoord.x* 和 *gl\_FragCoord.y*。它对光栅化、变换或 API 流水线的任何其他部分或语言功能均无影响。

Redeclaring *glFragCoord* with **origin\_upper\_left** and/or **pixel\_center\_integer** qualifiers only affects *gl\_FragCoord.x* and *gl\_FragCoord.y*. It has no effect on rasterization, transformation, or any other part of the API pipeline or language features.

> 片元着色器允许以下布局限定符仅用于 **in**（不可用于变量声明）：

Fragment shaders allow the following layout qualifier on **in** only (not with variable declarations):

``` bnf
_layout-qualifier-id_ : ::
    *early_fragment_tests*
```

> 以请求在片元着色器执行之前执行片元测试，如 [OpenGL Specification](#references) 第 15.2.4 节「早期片元测试」中所述。

to request that fragment tests be performed before fragment shader execution, as described in section 15.2.4 “Early Fragment Tests” of the [OpenGL Specification](#references).

> 例如，

For example,

``` glsl
layout(early_fragment_tests) in;
```

> 指定此项将使逐片元测试在片元着色器执行之前进行。如果未声明此项，则逐片元测试将在片元着色器执行之后进行。只有一个片元着色器（编译单元）需要声明此项，不过也可以有多个片元着色器声明。如果至少有一个声明了此项，则它被启用。

Specifying this will make per-fragment tests be performed before fragment shader execution. If this is not declared, per-fragment tests will be performed after fragment shader execution. Only one fragment shader (compilation unit) need declare this, though more than one can. If at least one declares this, then it is enabled.

#### Compute Shader Inputs

> 计算着色器输入没有布局位置限定符。

There are no layout location qualifiers for compute shader inputs.

> 计算着色器输入的布局限定符标识符为工作组大小限定符：

Layout qualifier identifiers for compute shader inputs are the workgroup size qualifiers:

``` bnf
_layout-qualifier-id_ : ::
    *local_size_x* *=* _layout-qualifier-value_ +
    *local_size_y* *=* _layout-qualifier-value_ +
    *local_size_z* *=* _layout-qualifier-value_
```

> **local\_size\_x**、**local\_size\_y** 和 **local\_size\_z** 限定符用于由计算着色器声明第一、第二和第三维的固定工作组大小。如果着色器未为某个维度指定大小，则该维度的大小为 1。

The **local\_size\_x**, **local\_size\_y**, and **local\_size\_z** qualifiers are used to declare a fixed workgroup size by the compute shader in the first, second, and third dimension, respectively. If a shader does not specify a size for one of the dimensions, that dimension will have a size of 1.

> 例如，计算着色器中的以下声明

For example, the following declaration in a compute shader

``` glsl
layout(local_size_x = 32, local_size_y = 32) in;
```

> 用于声明一个工作组大小为 32 X 32 元素的二维计算着色器，这等价于第三维大小为一的三维计算着色器。

is used to declare a two-dimensional compute shader with a workgroup size of 32 X 32 elements, which is equivalent to a three-dimensional compute shader where the third dimension has size one.

> 作为另一个示例，声明

As another example, the declaration

``` glsl
layout(local_size_x = 8) in;
```

> 实际上指定编译的是一个一维计算着色器，其大小为 8 个元素。

effectively specifies that a one-dimensional compute shader is being compiled, and its size is 8 elements.

> 如果着色器在任一维度上的固定工作组大小小于等于零，或大于该维度所支持的最大大小，则产生编译时错误。此外，如果这样的布局限定符在同一着色器中被声明多次，则所有这些声明必须设置相同的工作组大小集合并将其设为相同的值；否则产生编译时错误。如果附加到单个程序对象的多个计算着色器声明了固定工作组大小，则这些声明必须完全相同；否则产生链接时错误。

If the fixed workgroup size of the shader in any dimension is less than or equal to zero or greater than the maximum size supported by the implementation for that dimension, a compile-time error results. Also, if such a layout qualifier is declared more than once in the same shader, all those declarations must set the same set of workgroup sizes and set them to the same values; otherwise a compile-time error results. If multiple compute shaders attached to a single program object declare a fixed workgroup size, the declarations must be identical; otherwise a link-time error results.

> 此外，如果一个程序对象包含任何计算着色器，则其中至少有一个必须包含为该程序指定固定工作组大小的输入布局限定符，否则将发生链接时错误。

Furthermore, if a program object contains any compute shaders, at least one must contain an input layout qualifier specifying a fixed workgroup size for the program, or a link-time error will occur.

### Output Layout Qualifiers

> 某些输出布局限定符适用于所有着色器阶段，另一些仅适用于特定阶段。后者在下面单独的章节中讨论。

Some output layout qualifiers apply to all shader stages and some apply only to specific stages. The latter are discussed in separate sections below.

> 与输入布局限定符一样，除计算着色器之外的所有着色器都允许在输出变量声明、输出块声明和输出块成员声明上使用 **location** 布局限定符。其中，变量和块成员（但不包括块）另外还允许使用 **component** 布局限定符。

As with input layout qualifiers, all shaders except compute shaders allow **location** layout qualifiers on output variable declarations, output block declarations, and output block member declarations. Of these, variables and block members (but not blocks) additionally allow the **component** layout qualifier.

``` bnf
_layout-qualifier-id_ : ::
    *location* *=* _layout-qualifier-value_ +
    *component* *=* _layout-qualifier-value_
```

> 对块和结构体应用 **location** 限定符的用法与规则，完全如「[输入布局限定符](#input-layout-qualifiers)」中所述。不允许输出变量或成员存在分量别名。

The usage and rules for applying the **location** qualifier to blocks and structures are exactly as described in “[Input Layout Qualifiers](#input-layout-qualifiers)”. No component aliasing of output variables or members is allowed.

> 片元着色器允许一个附加的 **index** 输出布局限定符：

Fragment shaders allow an additional **index** output layout qualifier:

``` bnf
_layout-qualifier-id_ : ::
    *index* *=* _layout-qualifier-value_
```

> 每个这些限定符最多只能出现一次。如果指定了 **index**，则必须同时指定 **location**。如果未指定 **index**，则使用值 0。例如，在片元着色器中，

Each of these qualifiers may appear at most once. If **index** is specified, **location** must also be specified. If **index** is not specified, the value 0 is used. For example, in a fragment shader,

``` glsl
layout(location = 3) out vec4 color;
```

> 将确立片元着色器输出 *color* 被指定为混合方程的第一个（索引为零）输入，即片元颜色 3。并且，

will establish that the fragment shader output *color* is assigned to fragment color 3 as the first (index zero) input to the blend equation. And,

``` glsl
layout(location = 3, index = 1) out vec4 factor;
```

> 将确立片元着色器输出 *factor* 被指定为混合方程的第二个（索引为一）输入，即片元颜色 3。

will establish that the fragment shader output *factor* is assigned to fragment color 3 as the second (index one) input to the blend equation.

> 对于片元着色器输出，location 是接收该输出值的颜色输出编号。对于所有其他着色器阶段的输出，location 指定一个向量编号，可用于与后续着色器阶段的输入相匹配，即使该着色器位于不同的程序对象中。

For fragment shader outputs, the location the color output number receiving the values of the output. For outputs of all other shader stages, the location specifies a vector number that can be used to match against inputs in a subsequent shader stage, even if that shader is in a different program object.

> 如果所声明的输出是除 **dvec3** 或 **dvec4** 以外的标量或向量类型，它将占用一个位置。类型为 **dvec3** 或 **dvec4** 的输出将占用两个连续的位置。类型为 **double** 和 **dvec2** 的输出在所有阶段都只占用一个位置。

If a declared output is a scalar or vector type other than **dvec3** or **dvec4**, it will consume a single location. Outputs of type **dvec3** or **dvec4** will consume two consecutive locations. Outputs of type **double** and **dvec2** will consume only a single location, in all stages.

> 如果所声明的输出是数组，它将从指定的位置开始分配连续的位置。例如，

If the declared output is an array, it will be assigned consecutive locations starting with the location specified. For example,

``` glsl
layout(location = 2) out vec4 colors[3];
```

> 将确立 *colors* 被指定到向量位置编号 2、3 和 4。

will establish that *colors* is assigned to vector location numbers 2, 3, and 4.

> 如果所声明的输出是 *n* × *m* 矩阵，它将从指定的位置开始分配多个位置。所分配的位置数量与由 *m* 个分量向量组成的 *n* 元数组相同。

If the declared output is an *n* × *m* matrix, it will be assigned multiple locations starting with the location specified. The number of locations assigned will be the same as for an *n*-element array of *m*-component vectors.

> 如果所声明的输出是结构体，其成员将按照声明顺序被分配连续的位置，其中第一个成员被指定为为该结构体所指定的位置。结构体成员所消耗的位置数量通过递归应用上述规则来确定，就如同该结构体成员被声明为同类型的输出变量一样。

If the declared output is a structure, its members will be assigned consecutive locations in the order of declaration, with the first member assigned the location specified for the structure. The number of locations consumed by a structure member is determined by applying the rules above recursively as though the structure member were declared as an output variable of the same type.

> **location** 布局限定符可用于声明为结构体的输出变量。然而，在结构体成员上使用 **location** 限定符是编译时错误。位置布局限定符可用于输出块和输出块成员。

**location** layout qualifiers may be used on output variables declared as structures. However, it is a compile-time error to use a **location** qualifier on a structure member. Location layout qualifiers may be used on output blocks and output block members.

> 着色器可用的输出位置数量是有限的。对于片元着色器，该限制为所公布的绘制缓冲数量。

The number of output locations available to a shader is limited. For fragment shaders, the limit is the advertised number of draw buffers.

> 对于所有其他着色器，该限制依赖于实现，且必须不小于所公布的最大输出分量数的四分之一（计算着色器没有输出）。如果任何附加的着色器使用了大于或等于所支持位置数量的位置，则程序将链接失败，除非依赖于设备的优化能够使该程序适配到可用硬件资源之内。

For all other shaders, the limit is implementation-dependent and must be no less than one fourth of the advertised maximum output component count (compute shaders have no outputs). A program will fail to link if any attached shader uses a location greater than or equal to the number of supported locations, unless device-dependent optimizations are able to make the program fit within available hardware resources.

> 如果在编译时已知链接将失败，也可能产生编译时错误。负的输出位置将导致编译时错误。如果片元着色器将布局索引设置为小于 0 或大于 1，同样是编译时错误。

Compile-time errors may also be given if at compile time it is known the link will fail. A negative output location will result in compile-time error. It is also a compile-time error if a fragment shader sets a layout index to less than 0 or greater than 1.

> 如果发生以下任何一种情况，则为编译时或链接时错误：

It is a compile-time or link-time error if any of the following occur:

> - 任意两个片元着色器输出变量被指定到相同的位置和索引。

  - any two fragment shader output variables are assigned to the same location and index.

> - 来自同一顶点、镶嵌或几何着色器阶段的任意两个输出变量被指定到相同的位置。

  - if any two output variables from the same vertex, tessellation or geometry shader stage are assigned to the same location.

> 对于片元着色器输出，可以使用 **layout** 限定符或通过 OpenGL API 来指定位置。

For fragment shader outputs, locations can be assigned using either a **layout** qualifier or via the OpenGL API.

> 对于所有着色器类型，如果显式位置分配使链接器无法为其他没有显式分配的变量找到空间，则程序将链接失败。

For all shader types, a program will fail to link if explicit location assignments leave the linker unable to find space for other variables without explicit assignments.

> 如果着色器文本中未指定位置或索引的输出变量通过 OpenGL API 指定了位置，则使用由 API 指定的位置。否则，此类变量将由链接器分配位置。所有此类分配的颜色索引均为零。更多细节请参见 [OpenGL Specification](#references) 第 15.2 节「着色器执行」。如果同一语言的多个着色器中声明的输出变量具有冲突的位置或索引值，将发生链接时错误。

If an output variable with no location or index assigned in the shader text has a location specified through the OpenGL API, the API-assigned location will be used. Otherwise, such variables will be assigned a location by the linker. All such assignments will have a color index of zero. See section 15.2 “Shader Execution” of the [OpenGL Specification](#references) for more details. A link-time error will occur if an output variable is declared in multiple shaders of the same language with conflicting location or index values.

> 为确定非片元输出是否与后续着色器阶段的输入相匹配，**location** 布局限定符（如果存在）必须匹配。

For the purposes of determining if a non-fragment output matches an input from a subsequent shader stage, the **location** layout qualifier (if any) must match.

#### Transform Feedback Layout Qualifiers

> 顶点、镶嵌和几何阶段允许着色器控制变换反馈。为此，着色器将指定使用哪些变换反馈缓冲区、哪些输出变量将写入哪些缓冲区，以及每个缓冲区如何布局。为实现这一点，着色器允许在输出声明上使用以下布局限定符标识符：

The vertex, tessellation, and geometry stages allow shaders to control transform feedback. When doing this, shaders will dictate which transform feedback buffers are in use, which output variables will be written to which buffers, and how each buffer is laid out. To accomplish this, shaders allow the following layout qualifier identifiers on output declarations:

``` bnf
_layout-qualifier-id_ : ::
    *xfb_buffer* *=* _layout-qualifier-value_ +
    *xfb_offset* *=* _layout-qualifier-value_ +
    *xfb_stride* *=* _layout-qualifier-value_
```

> 任何着色器只要对其中任一 **xfb\_** 限定符进行静态使用（预处理之后），就会使该着色器进入变换反馈捕获模式，因而负责描述变换反馈的设置。该模式将捕获由 **xfb\_offset** 直接或间接选择的任何输出，捕获到变换反馈缓冲区中。

Any shader making any static use (after preprocessing) of any of these **xfb\_** qualifiers will cause the shader to be in a transform feedback capturing mode and hence responsible for describing the transform feedback setup. This mode will capture any output selected by **xfb\_offset**, directly or indirectly, to a transform feedback buffer.

> **xfb\_buffer** 限定符指定哪个变换反馈缓冲区将捕获用 **xfb\_offset** 选择的输出。**xfb\_buffer** 限定符可以应用于限定符 **out**、输出变量、输出块和输出块成员。处于变换反馈捕获模式的着色器具有一个初始全局默认值

The **xfb\_buffer** qualifier specifies which transform feedback buffer will capture outputs selected with **xfb\_offset**. The **xfb\_buffer** qualifier can be applied to the qualifier **out**, to output variables, to output blocks, and to output block members. Shaders in the transform feedback capturing mode have an initial global default of

``` glsl
layout(xfb_buffer = 0) out;
```

> 可以通过在接口限定符 **out** 上用 **xfb\_buffer** 声明不同的缓冲区来更改此默认值。这是更改该全局默认值的唯一方式。当变量或输出块在没有 **xfb\_buffer** 限定符的情况下被声明时，它继承全局默认缓冲区。当变量或输出块在声明时带有 **xfb\_buffer** 限定符，它拥有所声明的缓冲区。块的所有成员都继承该块的缓冲区。成员允许声明 **xfb\_buffer**，但必须与其块继承的缓冲区一致，否则产生编译时错误。

This default can be changed by declaring a different buffer with **xfb\_buffer** on the interface qualifier **out**. This is the only way the global default can be changed. When a variable or output block is declared without an **xfb\_buffer** qualifier, it inherits the global default buffer. When a variable or output block is declared with an **xfb\_buffer** qualifier, it has that declared buffer. All members of a block inherit the block’s buffer. A member is allowed to declare an **xfb\_buffer**, but it must match the buffer inherited from its block, or a compile-time error results.

``` glsl
layout(xfb_buffer=2, xfb_offset=0) out block { // block's buffer is 2
    layout(xfb_buffer = 2) vec4 v; // okay, matches the inherited 2
    layout(xfb_buffer = 3) vec4 u; // ERROR, mismatched buffer
    vec4 w; // inherited
};
layout(xfb_offset=16) out vec4 t;  // initial default is buffer 0
layout(xfb_buffer=1) out;          // new global default of 1
out block {                        // block has buffer 1
    vec4 x;                        // x has buffer 1 (not captured)
    layout(xfb_buffer = 1) vec4 y; // okay (not captured)
    layout(xfb_buffer = 0) vec4 z; // ERROR, mismatched buffer
};
layout(xfb_offset=0) out vec4 g;   // g has buffer 1
layout(xfb_buffer=2) out vec4 h;   // does not change global default
layout(xfb_offset=16) out vec4 j;  // j has buffer 1
```

> 注意这意味着块中所有进入某个变换反馈缓冲区的成员都将进入同一个缓冲区。

Note this means all members of a block that go to a transform feedback buffer will go to the same buffer.

> 当块被声明为数组时，如前所述，块数组元素 0 的所有成员都由所声明或继承的 **xfb\_buffer** 捕获。一般来说，大小为 *N* 的块数组由 *N* 个连续的缓冲区捕获，块数组元素 *E* 的所有成员由缓冲区 *B* 捕获，其中 *B* 等于所声明或继承的 **xfb\_buffer** 加上 *E*。

When a block is declared as an array, all members of block array-element 0 are captured, as previously described, by the declared or inherited **xfb\_buffer**. Generally, an array of size *N* of blocks is captured by *N* consecutive buffers, with all members of block array-element *E* captured by buffer *B*, where *B* equals the declared or inherited **xfb\_buffer** plus *E*.

> 指定小于零或大于等于依赖于实现的常量 *gl\_MaxTransformFeedbackBuffers* 的 **xfb\_buffer**（包括捕获块数组所需的任何附加缓冲区）是编译时或链接时错误。

It is a compile-time or link-time error to specify an **xfb\_buffer**, including any additional buffers needed to capture an arrays of blocks, that is less than zero or greater than or equal to the implementation-dependent constant *gl\_MaxTransformFeedbackBuffers*.

> **xfb\_offset** 限定符在变换反馈缓冲区内部指定一个字节偏移。只有变量、块成员或块可以使用 **xfb\_offset** 限定。如果块使用了 **xfb\_offset** 限定，则其所有成员都被指定变换反馈缓冲区偏移。如果块没有使用 **xfb\_offset** 限定，则该块中未使用 **xfb\_offset** 限定的成员不会被指定变换反馈缓冲区偏移。只有被指定了偏移的变量和块成员才会被捕获（因此，可以捕获块的一个真子集）。每次在着色器中写入此类变量或块成员时，所写入的值会在所指定的偏移处被捕获。如果此类块成员或变量在某次着色器调用期间未被写入，则缓冲区中所指定偏移处的内容是未定义的。即使对被指定了变换反馈偏移的变量或成员没有任何静态写入，该空间仍会在缓冲区中被分配，并且仍会影响跨度。

The **xfb\_offset** qualifier assigns a byte offset within a transform feedback buffer. Only variables, block members, or blocks can be qualified with **xfb\_offset**. If a block is qualified with **xfb\_offset**, all its members are assigned transform feedback buffer offsets. If a block is not qualified with **xfb\_offset**, any members of that block not qualified with an **xfb\_offset** will not be assigned transform feedback buffer offsets. Only variables and block members that are assigned offsets will be captured (thus, a proper subset of a block can be captured). Each time such a variable or block member is written in a shader, the written value is captured at the assigned offset. If such a block member or variable is not written during a shader invocation, the buffer contents at the assigned offset will be undefined. Even if there are no static writes to a variable or member that is assigned a transform feedback offset, the space is still allocated in the buffer and still affects the stride.

> 使用 **xfb\_offset** 限定的变量和块成员可以是标量、向量、矩阵、结构体以及这些类型（带尺寸）的数组。偏移必须是第一个带限定变量或块成员的第一个分量大小的整数倍，否则产生编译时错误。此外，如果应用于包含 **double** 的聚合类型，偏移还必须是 8 的整数倍，并且在缓冲区中占用的空间也将是 8 的整数倍。给定的偏移适用于带限定实体第一个成员的第一个分量。然后在该带限定实体内部，后续各分量按顺序被分别指定到下一个按该分量大小对齐的可用偏移。为得到这一分量序列，聚合类型会展平到分量级别。在无尺寸数组的声明上应用 **xfb\_offset** 是编译时错误。

Variables and block members qualified with **xfb\_offset** can be scalars, vectors, matrices, structures, and (sized) arrays of these. The offset must be a multiple of the size of the first component of the first qualified variable or block member, or a compile-time error results. Further, if applied to an aggregate containing a **double**, the offset must also be a multiple of 8, and the space taken in the buffer will be a multiple of 8. The given offset applies to the first component of the first member of the qualified entity. Then, within the qualified entity, subsequent components are each assigned, in order, to the next available offset aligned to a multiple of that component’s size. Aggregate types are flattened down to the component level to get this sequence of components. It is a compile-time error to apply **xfb\_offset** to the declaration of an unsized array.

> 输出缓冲区中不允许存在别名：指定具有重叠变换反馈偏移的变量是编译时或链接时错误。

No aliasing in output buffers is allowed: It is a compile-time or link-time error to specify variables with overlapping transform feedback offsets.

> **xfb\_stride** 限定符指定每个被捕获顶点消耗多少字节。它适用于该声明的变换反馈缓冲区，无论是继承而来还是显式声明。它可以应用于变量、块、块成员，或仅应用于限定符 **out**。如果该缓冲区正在捕获任何带双精度分量的输出，则跨度必须是 8 的整数倍，否则必须是 4 的整数倍，否则产生编译时或链接时错误。存在任何溢出 **xfb\_stride** 的 **xfb\_offset** 是编译时或链接时错误，无论其是在 **xfb\_stride** 之前还是之后的声明上说明的，还是位于不同的编译单元中。虽然 **xfb\_stride** 可以为同一缓冲区声明多次，但为同一缓冲区指定不同的跨度值是编译时或链接时错误。

The **xfb\_stride** qualifier specifies how many bytes are consumed by each captured vertex. It applies to the transform feedback buffer for that declaration, whether it is inherited or explicitly declared. It can be applied to variables, blocks, block members, or just the qualifier **out**. If the buffer is capturing any outputs with double-precision components, the stride must be a multiple of 8, otherwise it must be a multiple of 4, or a compile-time or link-time error results. It is a compile-time or link-time error to have any **xfb\_offset** that overflows **xfb\_stride**, whether stated on declarations before or after the **xfb\_stride**, or in different compilation units. While **xfb\_stride** can be declared multiple times for the same buffer, it is a compile-time or link-time error to have different values specified for the stride for the same buffer.

> 例如：

For example:

``` glsl
// buffer 1 has 32-byte stride
layout(xfb_buffer = 1, xfb_stride = 32) out;

// same as previous example; order within layout does not matter
layout(xfb_stride = 32, xfb_buffer = 1) out;

// everything in this block goes to buffer 0
layout(xfb_buffer = 0, xfb_stride = 32) out block1 {
    layout(xfb_offset = 0) vec4 a;  // a goes to byte offset 0 of buffer 0
    layout(xfb_offset = 16) vec4 b; // b goes to offset 16 of buffer 0
};

layout(xfb_buffer = 3, xfb_offset = 12) out block2 {
    vec4 v;  // v will be written to byte offsets 12 through 27 of buffer
    float u; // u will be written to offset 28
    layout(xfb_offset = 40) vec4 w;
    vec4 x;  // x will be written to offset 56, the next available offset
};

layout(xfb_buffer = 2, xfb_stride = 32) out block3 {
    layout(xfb_offset = 12) vec3 c;
    layout(xfb_offset = 24) vec3 d; // ERROR, requires stride of 36
    layout(xfb_offset = 0) vec3 g;  // okay, increasing order not required
};
```

> 当未为某个缓冲区指定 **xfb\_stride** 时，该缓冲区的跨度将是容纳位于最高偏移处的变量所需的最小值，包括任何所需的填充。例如：

When no **xfb\_stride** is specified for a buffer, the stride of the buffer will be the smallest needed to hold the variable placed at the highest offset, including any required padding. For example:

``` glsl
// if there no other declarations for buffer 3, it has stride 32
layout(xfb_buffer = 3) out block4 {
    layout(xfb_offset = 0) vec4 e;
    layout(xfb_offset = 16) vec4 f;
};
```

> 所得的跨度（隐式或显式）除以 4 后，必须小于等于依赖于实现的常量 *gl\_MaxTransformFeedbackInterleavedComponents*。

The resulting stride (implicit or explicit), when divided by 4, must be less than or equal to the implementation-dependent constant *gl\_MaxTransformFeedbackInterleavedComponents*.

#### Tessellation Control Outputs

> 除了变换反馈布局限定符之外，镶嵌控制着色器只允许在接口限定符 **out** 上使用输出布局限定符，而不允许在输出块、块成员或变量声明上使用。镶嵌控制着色器允许的输出布局限定符标识符为：

Other than for the transform feedback layout qualifiers, tessellation control shaders allow output layout qualifiers only on the interface qualifier **out**, not on an output block, block member, or variable declaration. The output layout qualifier identifiers allowed for tessellation control shaders are:

``` bnf
_layout-qualifier-id_ : ::
    *vertices* *=* _layout-qualifier-value_
```

> 标识符 **vertices** 指定镶嵌控制着色器所生成的输出补丁中的顶点数量，该数量也指定镶嵌控制着色器被调用的次数。输出顶点数量小于等于零或大于依赖于实现的最大补丁大小时，为编译时或链接时错误。

The identifier **vertices** specifies the number of vertices in the output patch produced by the tessellation control shader, which also specifies the number of times the tessellation control shader is invoked. It is a compile- or link-time error for the output vertex count to be less than or equal to zero, or greater than the implementation-dependent maximum patch size.

> 内部声明的镶嵌控制输出数组 *gl\_out\[\]* 同样将由任何输出布局声明确定大小。因此，表达式

The intrinsically declared tessellation control output array *gl\_out\[\]* will also be sized by any output layout declaration. Hence, the expression

``` glsl
gl_out.length()
```

> 将返回先前输出布局限定符中所指定的输出补丁顶点数量。对于未声明数组大小的输出，包括内部声明的输出（即 *gl\_out*），必须在任何使用 **length**() 方法或其他需要已知其大小的数组用途之前声明布局。

will return the output patch vertex count specified in a previous output layout qualifier. For outputs declared without an array size, including intrinsically declared outputs (i.e., *gl\_out*), a layout must be declared before any use of the method **length**() or other array use that requires its size to be known.

> 如果输出布局限定符中所指定的输出补丁顶点数量与同一着色器中任何输出变量声明所指定的数组大小不匹配，则为编译时错误。

It is a compile-time error if the output patch vertex count specified in an output layout qualifier does not match the array size specified in any output variable declaration in the same shader.

> 程序中所有镶嵌控制着色器的布局声明必须指定相同的输出补丁顶点数量。在任何包含镶嵌控制着色器的程序中，必须至少有一个布局限定符指定输出补丁顶点数量；不过，并不要求在所有镶嵌控制着色器中都有这样的声明。

All tessellation control shader layout declarations in a program must specify the same output patch vertex count. There must be at least one layout qualifier specifying an output patch vertex count in any program containing tessellation control shaders; however, such a declaration is not required in all tessellation control shaders.

#### Geometry Outputs

> 几何着色器可以有三种额外的输出布局标识符：输出*图元类型*、最大输出*顶点数量*，以及逐输出的 *stream* 编号。图元类型和顶点数量标识符只允许出现在接口限定符 **out** 上，而不能出现在输出块、块成员或变量声明上。stream 标识符允许出现在接口限定符 **out** 上、输出块上以及变量声明上。

Geometry shaders can have three additional types of output layout identifiers: an output *primitive type*, a maximum output *vertex count*, and per-output *stream* numbers. The primitive type and vertex count identifiers are allowed only on the interface qualifier **out**, not on an output block, block member, or variable declaration. The stream identifier is allowed on the interface qualifier **out**, on output blocks, and on variable declarations.

> 几何着色器输出的布局限定符标识符为

The layout qualifier identifiers for geometry shader outputs are

``` bnf
_layout-qualifier-id_ : ::
    *points* +
    *line_strip* +
    *triangle_strip* +
    *max_vertices* *=* _layout-qualifier-value_ +
    *stream* *=* _layout-qualifier-value_
```

> 图元类型标识符 **points**、**line\_strip** 和 **triangle\_strip** 用于指定几何着色器所产生的输出图元类型，且只能接受其中一个。程序中至少有一个几何着色器（编译单元）必须声明输出图元类型，且程序中所有几何着色器的输出图元类型声明必须声明相同的图元类型。并不要求程序中所有几何着色器都声明输出图元类型。

The primitive type identifiers **points**, **line\_strip**, and **triangle\_strip** are used to specify the type of output primitive produced by the geometry shader, and only one of these is accepted. At least one geometry shader (compilation unit) in a program must declare an output primitive type, and all geometry shader output primitive type declarations in a program must declare the same primitive type. It is not required that all geometry shaders in a program declare an output primitive type.

> 顶点数量标识符 **max\_vertices** 用于指定着色器在单次调用中最多可能输出的顶点数。程序中至少有一个几何着色器（编译单元）必须声明最大输出顶点数量，且程序中所有几何着色器的输出顶点数量声明必须声明相同的数量。并不要求程序中所有几何着色器都声明该数量。

The vertex count identifier **max\_vertices** is used to specify the maximum number of vertices the shader will ever emit in a single invocation. At least one geometry shader (compilation unit) in a program must declare a maximum output vertex count, and all geometry shader output vertex count declarations in a program must declare the same count. It is not required that all geometry shaders in a program declare a count.

> 在本例中，

In this example,

``` glsl
layout(triangle_strip, max_vertices = 60) out; // order does not matter
layout(max_vertices = 60) out;  // redeclaration okay
layout(triangle_strip) out;     // redeclaration okay
layout(points) out;             // error, contradicts triangle_strip
layout(max_vertices = 30) out;  // error, contradicts 60
```

> 几何着色器的所有输出均为三角形，且着色器最多输出 60 个顶点。最大顶点数大于 *gl\_MaxGeometryOutputVertices* 是错误。

all outputs from the geometry shader are triangles and at most 60 vertices will be emitted by the shader. It is an error for the maximum number of vertices to be greater than *gl\_MaxGeometryOutputVertices*.

> 标识符 **stream** 用于指定几何着色器的输出变量或块与某个特定顶点流（从零开始编号）相关联。默认流编号可以按本例所示，通过为接口限定符 **out** 添加限定在全局作用域声明：

The identifier **stream** is used to specify that a geometry shader output variable or block is associated with a particular vertex stream (numbered beginning with zero). A default stream number may be declared at global scope by qualifying interface qualifier **out** as in this example:

``` glsl
layout(stream = 1) out;
```

> 此类声明中指定的流编号将取代先前的默认值，并适用于其后所有的块和变量声明，直至建立新的默认值。初始默认流编号为零。

The stream number specified in such a declaration replaces any previous default and applies to all subsequent block and variable declarations until a new default is established. The initial default stream number is zero.

> 每个输出块或非块的输出变量都与一个顶点流相关联。如果该块或变量声明时带有 stream 标识符，则与指定的流相关联；否则与当前的默认流相关联。块成员可以声明带 stream 标识符，但指定的流必须与包含它的块所关联的流一致。举例如下：

Each output block or non-block output variable is associated with a vertex stream. If the block or variable is declared with the stream identifier, it is associated with the specified stream; otherwise, it is associated with the current default stream. A block member may be declared with a stream identifier, but the specified stream must match the stream associated with the containing block. One example:

``` glsl
layout(stream=1) out;           // default is now stream 1
out vec4 var1;                  // var1 gets default stream (1)
layout(stream=2) out Block1 {   // "Block1" belongs to stream 2
    layout(stream=2) vec4 var2; // redundant block member stream decl
    layout(stream=3) vec2 var3; // ILLEGAL (must match block stream)
    vec3 var4;                  // belongs to stream 2
};
layout(stream=0) out;           // default is now stream 0
out vec4 var5;                  // var5 gets default stream (0)
out Block2 {                    // "Block2" gets default stream (0)
    vec4 var6;
};
layout(stream=3) out vec4 var7; // var7 belongs to stream 3
```

> 几何着色器输出的每个顶点都被分配到特定的流，被输出顶点的属性取自分配给目标流的输出块和变量集合。每个顶点输出之后，所有输出变量的值都变为未定义。此外，与各顶点流相关联的输出变量可能共享存储。写入与某个流相关联的输出变量可能覆盖与任何其他流相关联的输出变量。在输出每个顶点时，几何着色器应当写入与该顶点将要输出到的流相关联的所有输出，并且不写入与任何其他流相关联的输出。

Each vertex emitted by the geometry shader is assigned to a specific stream, and the attributes of the emitted vertex are taken from the set of output blocks and variables assigned to the targeted stream. After each vertex is emitted, the values of all output variables become undefined. Additionally, the output variables associated with each vertex stream may share storage. Writing to an output variable associated with one stream may overwrite output variables associated with any other stream. When emitting each vertex, a geometry shader should write to all outputs associated with the stream to which the vertex will be emitted and to no outputs associated with any other stream.

> 如果某个几何着色器输出块或变量被声明多次，则所有此类声明都必须将该变量与同一个顶点流相关联。如果任何 stream 声明指定了不存在的流编号，则着色器将编译失败。

If a geometry shader output block or variable is declared more than once, all such declarations must associate the variable with the same vertex stream. If any stream declaration specifies a non-existent stream number, the shader will fail to compile.

> 内置的几何着色器输出始终与顶点流零相关联。

Built-in geometry shader outputs are always associated with vertex stream zero.

> 程序中所有几何着色器输出布局声明必须声明相同的布局以及 **max\_vertices** 的相同值。如果程序中包含几何着色器，则该程序中的某处必须至少有一个几何输出布局声明，但不要求所有几何着色器（编译单元）都声明它。

All geometry shader output layout declarations in a program must declare the same layout and same value for **max\_vertices**. If geometry shaders are in a program, there must be at least one geometry output layout declaration somewhere in that program, but not all geometry shaders (compilation units) are required to declare it.

#### Fragment Outputs

> 内置片元着色器变量 *gl\_FragDepth* 可以使用以下布局限定符之一重新声明。

The built-in fragment shader variable *gl\_FragDepth* may be redeclared using one of the following layout qualifiers.

``` bnf
_layout-qualifier-id_ : ::
    *depth_any* +
    *depth_greater* +
    *depth_less* +
    *depth_unchanged*
```

> *gl\_FragDepth* 的布局限定符约束任何着色器调用所写入的 *gl\_FragDepth* 最终值的意图。如果与该布局限定符一致的所有 *gl\_FragDepth* 值都会使某个片元的深度测试失败（或通过），则 GL 实现允许基于「该片元的深度测试失败（或通过）」这一假设执行优化。这可能包括在片元因被遮挡而被丢弃且着色器无副作用时跳过着色器执行。如果 *gl\_FragDepth* 的最终值与其布局限定符不一致，则相应片元的深度测试结果未定义。然而，此种情况下不会产生错误。如果深度测试通过且启用了深度写入，则写入深度缓冲区的值始终是 *gl\_FragDepth* 的值，无论其是否与布局限定符一致。

The layout qualifier for *gl\_FragDepth* constrains intentions of the final value of *gl\_FragDepth* written by any shader invocation. GL implementations are allowed to perform optimizations assuming that the depth test fails (or passes) for a given fragment if all values of *gl\_FragDepth* consistent with the layout qualifier would fail (or pass). This potentially includes skipping shader execution if the fragment is discarded because it is occluded and the shader has no side effects. If the final value of *gl\_FragDepth* is inconsistent with its layout qualifier, the result of the depth test for the corresponding fragment is undefined. However, no error will be generated in this case. If the depth test passes and depth writes are enabled, the value written to the depth buffer is always the value of *gl\_FragDepth*, whether or not it is consistent with the layout qualifier.

> 默认情况下，*gl\_FragDepth* 被限定为 *depth\_any*。当 *gl\_FragDepth* 的布局限定符为 *depth\_any* 时，着色器编译器将注意任何以未知方式修改 *gl\_FragDepth* 的赋值，且深度测试总在着色器执行之后进行。当布局限定符为 *depth\_greater* 时，GL 可以假定 *gl\_FragDepth* 的最终值大于或等于该片元插值得到的深度值，即 *gl\_FragCoord* 的 *z* 分量。当布局限定符为 *depth\_less* 时，GL 可以假定对 *gl\_FragDepth* 的任何修改都只会减小其值。当布局限定符为 *depth\_unchanged* 时，着色器编译器将遵守对 *gl\_FragDepth* 的任何修改，但 GL 的其余部分可以假定 *gl\_FragDepth* 未被赋予新值。

By default, *gl\_FragDepth* is qualified as *depth\_any*. When the layout qualifier for *gl\_FragDepth* is *depth\_any*, the shader compiler will note any assignment to *gl\_FragDepth* modifying it in an unknown way, and depth testing will always be performed after the shader has executed. When the layout qualifier is *depth\_greater*, the GL can assume that the final value of *gl\_FragDepth* is greater than or equal to the fragment’s interpolated depth value, as given by the *z* component of *gl\_FragCoord*. When the layout qualifier is *depth\_less*, the GL can assume that any modification of *gl\_FragDepth* will only decrease its value. When the layout qualifier is *depth\_unchanged*, the shader compiler will honor any modification to *gl\_FragDepth*, but the rest of the GL can assume that *gl\_FragDepth* is not assigned a new value.

> *gl\_FragDepth* 的重新声明按如下方式进行：

Redeclarations of *gl\_FragDepth* are performed as follows:

``` glsl
// redeclaration that changes nothing is allowed
out float gl_FragDepth;

// assume it may be modified in any way
layout(depth_any) out float gl_FragDepth;

// assume it may be modified such that its value will only increase
layout(depth_greater) out float gl_FragDepth;

// assume it may be modified such that its value will only decrease
layout(depth_less) out float gl_FragDepth;

// assume it will not be modified
layout(depth_unchanged) out float gl_FragDepth;
```

> 如果程序中任意片元着色器重新声明了 *gl\_FragDepth*，则该程序中所有对 *gl\_FragDepth* 存在静态赋值的片元着色器都必须重新声明它。单个程序中所有片元着色器里对 *gl\_FragDepth* 的重新声明必须具有相同的限定符集合。在任一着色器内部，*gl\_FragDepth* 的首次重新声明必须出现在对 *gl\_FragDepth* 的任何使用之前。内置的 *gl\_FragDepth* 仅在片元着色器中预声明，因此在任何其他着色器中重新声明它都会导致编译时错误。

If *gl\_FragDepth* is redeclared in any fragment shader in a program, it must be redeclared in all fragment shaders in that program that have static assignments to *gl\_FragDepth*. All redeclarations of *gl\_FragDepth* in all fragment shaders in a single program must have the same set of qualifiers. Within any shader, the first redeclarations of *gl\_FragDepth* must appear before any use of *gl\_FragDepth*. The built-in *gl\_FragDepth* is only predeclared in fragment shaders, so redeclaring it in any other shader language results in compile-time error.

### Uniform Variable Layout Qualifiers

> 布局限定符可用于 uniform 变量和子例程 uniform。uniform 变量和子例程 uniform 的布局限定符标识符为：

Layout qualifiers can be used for uniform variables and subroutine uniforms. The layout qualifier identifiers for uniform variables and subroutine uniforms are:

``` bnf
_layout-qualifier-id_ : ::
    *location* *=* _layout-qualifier-value_
```

> location 标识符可用于默认块的 uniform 变量和子例程 uniform。location 指定 API 可通过其引用该 uniform 并更新其值的位置。uniform 数组的各个元素被分配连续的 location，第一个元素取 location **location**。在程序中链接的、共享同一 location 的默认块 uniform 变量声明必须在名称、类型、限定符以及是否为数组方面一致。对于数组，其数组维度和数组大小必须一致。对于结构体，该规则递归适用于所有成员。同一着色器阶段中不得有两个子例程 uniform 变量具有相同的 location，否则将产生编译时错误或链接时错误。默认块 uniform 变量 location 的有效范围为 0 到实现定义的 uniform 位置最大数量减一。子例程 uniform 的有效 location 范围为 0 到实现定义的每阶段子例程 uniform 位置最大数量减一。

The location identifier can be used with default-block uniform variables and subroutine uniforms. The location specifies the location by which the API can reference the uniform and update its value. Individual elements of a uniform array are assigned consecutive locations with the first element taking location **location**. Default-block uniform variable declarations sharing the same location linked in the program have to match by name, type, qualifiers and arrayness. For arrays their array dimensionality and array sizes must match. For structs this rule applies recursively to all members. No two subroutine uniform variables can have the same location in the same shader stage, otherwise a compile-time or link-time error will be generated. Valid locations for default-block uniform variable locations are in the range of 0 to the implementation-defined maximum number of uniform locations minus one. Valid locations for subroutine uniforms are in the range of 0 to the implementation-defined per-stage maximum number of subroutine uniform locations minus one.

> 可以为默认块 uniform 数组和结构体分配 location。最内层的第一个标量、向量或矩阵成员或元素取指定的 **location**，编译器为下一个最内层成员或元素分配依次递增的 location 值。其后每个最内层成员或元素在整个结构体或数组中获得依次递增的 location。该规则适用于嵌套的结构体和数组，并使每个最内层的标量、向量或矩阵成员拥有唯一的 location。对于没有显式大小的数组，其大小根据静态使用情况计算。当链接器为没有显式 location 的 uniform 生成 location 时，对于所有具有显式 location 的 uniform，它假定其所有数组元素和结构体成员都被使用，因此链接器不会生成冲突的 location，即使该元素或成员被视为未使用。

Locations can be assigned to default-block uniform arrays and structures. The first inner-most scalar, vector or matrix member or element takes the specified **location** and the compiler assigns the next inner-most member or element the next incremental location value. Each subsequent inner-most member or element gets incremental locations for the entire structure or array. This rule applies to nested structures and arrays and gives each inner-most scalar, vector, or matrix member a unique location. For arrays without an explicit size, the size is calculated based on its static usage. When the linker generates locations for uniforms without an explicit location, it assumes for all uniforms with an explicit location all their array elements and structure members are used and the linker will not generate a conflicting location, even if that element or member is deemed unused.

> 为接受单个（默认块）非 opaque uniform 变量的 API 生成 SPIR-V 时，在声明它们时不包含 location 是编译时错误。

When generating SPIR-V for API’s that accept individual (default block) non-opaque uniform variables, it is a compile-time error to not include a location when declaring them.

> 当以 Vulkan 为目标时，**push\_constant** 限定符用于声明整个块，表示一组 *push constants*（其定义由 Vulkan API 给出）。将其应用于 uniform 块声明以外的任何对象，或者在不以 Vulkan 为目标时使用它，都是编译时错误。块中的值将按 Vulkan API 规范初始化。用 `layout(push_constant)` 声明的块可以可选地包含一个 *instance-name*。每个阶段只能有一个 **push\_constant** 块，否则将产生编译时错误或链接时错误。push-constant 数组只能使用动态 uniform 索引来索引。用 **push\_constant** 声明的 uniform 块使用与未使用该限定符的块不同的资源；并且单独计数。

When targeting Vulkan, the **push\_constant** qualifier is used to declare an entire block, and represents a set of *push constants*, as defined by the Vulkan API. It is compile-time error to apply this to anything other than a uniform block declaration, or when not targeting Vulkan. The values in the block will be initialized as per the Vulkan API specification. A block declared with `layout(push_constant)` may optionally include an *instance-name*. There can be only one **push\_constant** block per stage, or a compile-time or link-time error will result. A push-constant array can only be indexed with dynamically uniform indices. Uniform blocks declared with **push\_constant** use different resources than those without; and are accounted for separately.

### Subroutine Function Layout Qualifiers

> 布局限定符可用于子例程函数。子例程函数的布局限定符标识符为：

Layout qualifiers can be used for subroutine functions. The layout qualifier identifiers for subroutine functions are:

``` bnf
_layout-qualifier-id_ : ::
    *index* *=* _layout-qualifier-value_
```

> 着色器中每个带 index 限定符的子例程必须被赋予唯一的 index，否则将产生编译时或链接时错误。这些 index 必须位于 0 到实现定义的最大子例程数量减一的范围内。建议（但非必需）着色器从零开始分配一系列紧密排列的 *index* 值，使得 OpenGL 子例程函数枚举 API 对所有活动 index 都返回非空名称。

Each subroutine with an index qualifier in the shader must be given a unique index, otherwise a compile- or link-time error will be generated. The indices must be in the range of 0 to the implementation defined maximum number of subroutines minus one. It is recommended, but not required, that the shader assigns a range of tightly packed *index* values starting from zero so that the OpenGL subroutine function enumeration API returns a non-empty name for all active indices.

### Uniform and Shader Storage Block Layout Qualifiers

> 布局限定符可用于 uniform 块和着色器存储块，但不可用于非块的 uniform 声明。uniform 块和着色器存储块的布局限定符标识符（以及 **shared** 关键字）为：

Layout qualifiers can be used for uniform and shader storage blocks, but not for non-block uniform declarations. The layout qualifier identifiers (and **shared** keyword) for uniform and shader storage blocks are:

``` bnf
_layout-qualifier-id_ : ::
    *shared* +
    *packed* +
    *std140* +
    *std430* +
    *row_major* +
    *column_major* +
    *binding* *=* _layout-qualifier-value_ +
    *offset* *=* _layout-qualifier-value_ +
    *align* *=* _layout-qualifier-value_
```

> 这些限定符对所声明变量的使用完全没有语义影响；它们只描述数据在内存中的布局方式。例如，正如本规范其余部分所描述的，矩阵语义始终以列为基础，无论使用何种布局限定符。

None of these have any semantic effect at all on the usage of the variables being declared; they only describe how data is laid out in memory. For example, matrix semantics are always column-based, as described in the rest of this specification, no matter what layout qualifiers are being used.

> uniform 块和着色器存储块的布局限定符可以在全局作用域声明，也可以在单个 uniform 块或着色器存储块上声明，或在单个块成员声明上声明。

Uniform and shader storage block layout qualifiers can be declared for global scope, on a single uniform or shader storage block, or on a single block member declaration.

> uniform 块的默认布局在全局作用域按如下方式建立：

Default layouts are established at global scope for uniform blocks as:

``` glsl
layout(layout-qualifier-id-list) uniform;
```

> 而着色器存储块的默认布局按如下方式建立：

and for shader storage blocks as:

``` glsl
layout(layout-qualifier-id-list) buffer;
```

> 这样做时，先继承先前的默认限定，然后按照下文针对声明中列出的每个限定符所列出的覆盖规则进行覆盖。结果成为适用于其后 uniform 块或着色器存储块定义的新默认限定。

When this is done, the previous default qualification is first inherited and then overridden as per the override rules listed below for each qualifier listed in the declaration. The result becomes the new default qualification scoped to subsequent uniform or shader storage block definitions.

> 生成 SPIR-V 时，编译的初始状态等同于声明了以下内容：

The initial state of compilation when generating SPIR-V is as if the following were declared:

``` glsl
layout(std140, column_major) uniform;
layout(std430, column_major) buffer;
```

> 然而，当声明了 **push\_constant** 时，缓冲的默认布局将为 **std430**。没有全局设置该默认值的方法。

However, when **push\_constant** is declared, the default layout of the buffer will be **std430**. There is no method to globally set this default.

> 不生成 SPIR-V 时，编译的初始状态等同于声明了以下内容：

The initial state of compilation when not generating SPIR-V is as if the following were declared:

``` glsl
layout(shared, column_major) uniform;
layout(shared, column_major) buffer;
```

> uniform 块和着色器存储块可以带可选的布局限定符声明，其单个成员声明也可以。此类块布局限定的作用域仅限于块的内容。与全局布局声明一样，块布局限定先继承当前默认限定，然后覆盖它。同样，单个成员的布局限定作用域仅限于该成员声明，它继承块的限定并覆盖它。

Uniform and shader storage blocks can be declared with optional layout qualifiers, and so can their individual member declarations. Such block layout qualification is scoped only to the content of the block. As with global layout declarations, block layout qualification first inherits from the current default qualification and then overrides it. Similarly, individual member layout qualification is scoped just to the member declaration, and inherits from and overrides the block’s qualification.

> **shared** 限定符只覆盖 **std140**、**std430** 和 **packed** 限定符；其他限定符则被继承。只要所有数组都声明了显式大小、且所有矩阵都带有匹配的 **row\_major** 和/或 **column\_major** 限定（这些限定可以来自块定义之外的声明），编译器/链接器将确保包含该定义的多个程序和可编程阶段共享该块相同的内存布局。这允许在不同的程序中使用同一缓冲区来支撑同一声明块定义。生成 SPIR-V 时使用 **shared** 限定符是编译时错误。

The **shared** qualifier overrides only the **std140**, **std430**, and **packed** qualifiers; other qualifiers are inherited. The compiler/linker will ensure that multiple programs and programmable stages containing this definition will share the same memory layout for this block, as long as all arrays are declared with explicit sizes and all matrices have matching **row\_major** and/or **column\_major** qualifications (which may come from a declaration outside the block definition). This allows use of the same buffer to back the same block definition across different programs. It is a compile-time error to use the **shared** qualifier when generating SPIR-V.

> **packed** 限定符只覆盖 **std140**、**std430** 和 **shared**；其他限定符则被继承。使用 **packed** 时，不保证任何可共享的布局。编译器和链接器可以根据实际被主动使用的变量以及其他标准来优化内存使用。偏移量必须通过查询获得，因为没有其他办法保证变量位于块内的何处（以及哪些变量位于块内）。

The **packed** qualifier overrides only **std140**, **std430**, and **shared**; other qualifiers are inherited. When **packed** is used, no shareable layout is guaranteed. The compiler and linker can optimize memory use based on what variables actively get used and on other criteria. Offsets must be queried, as there is no other way of guaranteeing where (and which) variables reside within the block.

> 在程序内的多个阶段中访问同一个 packed uniform 块或着色器存储块是链接时错误。跨程序访问同一个 packed uniform 块或着色器存储块可能导致成员偏移量冲突，并导致读取到未定义的值。然而，实现可以通过为 packed 块使用规范化布局来帮助应用管理 packed 块。生成 SPIR-V 时使用 **packed** 限定符是编译时错误。

It is a link-time error to access the same packed uniform or shader storage block in multiple stages within a program. Attempts to access the same packed uniform or shader storage block across programs can result in conflicting member offsets and in undefined values being read. However, implementations may aid application management of packed blocks by using canonical layouts for packed blocks. It is a compile-time error to use the **packed** qualifier when generating SPIR-V.

> **std140** 和 **std430** 限定符只覆盖 **packed**、**shared**、**std140** 和 **std430** 限定符；其他限定符则被继承。**std430** 限定符仅对着色器存储块受支持；在 uniform 块上使用 **std430** 限定符的着色器将产生编译时错误，除非该块同时声明了 **push\_constant**。

The **std140** and **std430** qualifiers override only the **packed**, **shared**, **std140**, and **std430** qualifiers; other qualifiers are inherited. The **std430** qualifier is supported only for shader storage blocks; a shader using the **std430** qualifier on a uniform block will result in compile-time error, unless it is also declared with **push\_constant**.

> 布局由此明确确定，如 [OpenGL Specification](#references) 第 7.6.2.2 节 “Standard Uniform Block Layout” 所述。因此，如上面的 **shared** 一样，所得到的布局可在各程序之间共享。

The layout is explicitly determined by this, as described in section 7.6.2.2 “Standard Uniform Block Layout” of the [OpenGL Specification](#references). Hence, as in **shared** above, the resulting layout is shareable across programs.

> 成员声明上的布局限定符不能使用 **shared**、**packed**、**std140** 或 **std430** 限定符。这些限定符只能在全局作用域（不带对象）或块声明上使用，否则将产生编译时错误。

Layout qualifiers on member declarations cannot use the **shared**, **packed**, **std140**, or **std430** qualifiers. These can only be used at global scope (without an object) or on a block declaration, or compile-time error results.

> **row\_major** 和 **column\_major** 限定符只影响矩阵的布局，包括应用于它们的所有嵌套深度上结构体和数组中所包含的矩阵。这些限定符可以应用于其他类型，但不会产生任何效果。

The **row\_major** and **column\_major** qualifiers only affect the layout of matrices, including all matrices contained in structures and arrays they are applied to, to all depths of nesting. These qualifiers can be applied to other types, but will have no effect.

> **row\_major** 限定符只覆盖 **column\_major** 限定符；其他限定符则被继承。矩阵行内的元素在内存中是连续的。

The **row\_major** qualifier overrides only the **column\_major** qualifier; other qualifiers are inherited. Elements within a matrix row will be contiguous in memory.

> **column\_major** 限定符只覆盖 **row\_major** 限定符；其他限定符则被继承。矩阵列内的元素在内存中是连续的。

The **column\_major** qualifier overrides only the **row\_major** qualifier; other qualifiers are inherited. Elements within a matrix column will be contiguous in memory.

> **binding** 限定符指定与该 uniform 块或着色器存储块相对应的 uniform 缓冲绑定点，该绑定点将用于获取块中成员变量的值。在全局作用域或块成员声明上指定 **binding** 限定符是编译时错误。任何未声明 **binding** 限定符的 uniform 块或着色器存储块，初始时被分配到块绑定点零。程序链接之后，无论 uniform 是否声明了 **binding** 限定符，其所使用的绑定点都可以由 API 更新。

The **binding** qualifier specifies the uniform buffer binding point corresponding to the uniform or shader storage block, which will be used to obtain the values of the member variables of the block. It is a compile-time error to specify the **binding** qualifier for the global scope or for block member declarations. Any uniform or shader storage block declared without a **binding** qualifier is initially assigned to block binding point zero. After a program is linked, the binding points used for uniform declared with or without a **binding** qualifier can be updated by the API.

> 与 OpenGL 一起使用时，如果 **binding** 限定符用于实例化为数组的 uniform 块或着色器存储块，则数组的第一个元素取指定的块绑定，其后每个元素取下一个连续的绑定点。对于数组的数组，每个元素（例如 a\[2\]\[3\] 的 6 个元素）获得一个绑定点，并按 “[Arrays.](#arrays)” 中描述的数组的数组顺序排列。

When used with OpenGL, if the **binding** qualifier is used with a uniform block or shader storage block instanced as an array, the first element of the array takes the specified block binding and each subsequent element takes the next consecutive binding point. For an array of arrays, each element (e.g. 6 elements for a\[2\]\[3\]) gets a binding point, and they are ordered per the array of array ordering described in “[Arrays.](#arrays)”

> 当以 Vulkan 为目标时，如果 **binding** 限定符用于实例化为数组的 uniform 块或缓冲块，则整个数组只占用所提供的绑定编号。下一个连续的绑定编号可供其他对象使用。对于数组的数组，描述符集访问中使用的描述符集数组元素编号按 “[Arrays.](#arrays)” 中描述的数组的数组顺序排列。

When targeting Vulkan, if the **binding** qualifier is used with a uniform block or buffer block instanced as an array, the entire array takes only the provided binding number. The next consecutive binding number is available for a different object. For an array of arrays, descriptor set array element numbers used in descriptor set accesses are ordered per the array-of-array ordering described in “[Arrays.](#arrays)”

> 如果任何 uniform 块或着色器存储块实例的绑定点小于零，或大于等于相应的依赖于实现的缓冲绑定点最大数量，将发生编译时错误。当 **binding** 限定符用于实例化为大小为 *N* 的数组的 uniform 块或着色器存储块时，数组中从 **binding** 到 *binding + N - 1* 的所有元素都必须在此范围内。对多个 uniform 块或多个缓冲块使用相同的绑定编号是编译时错误或链接时错误。

If the binding point for any uniform or shader storage block instance is less than zero, or greater than or equal to the corresponding implementation-dependent maximum number of buffer bindings, a compile-time error will occur. When the **binding** qualifier is used with a uniform or shader storage block instanced as an array of size *N*, all elements of the array from **binding** through *binding + N - 1* must be within this range. It is a compile-time or link-time error to use the same binding number for more than one uniform block or for more than one buffer block.

> **set** 限定符仅在以 Vulkan 为目标时可用。它指定该对象所属的描述符集。将 **set** 应用于独立限定符、应用于块的成员，或在不以支持描述符集的 API 为目标时使用它，都是编译时错误。将 **set** 应用于被限定为 **push\_constant** 的块是编译时错误。默认情况下，任何未声明 **set** 标识符的非 push-constant uniform 块或着色器存储块都被分配到描述符集 0。同样，任何声明为 uniform 而未声明 **set** 标识符的采样器、纹理或 subpass-input 类型也被分配到描述符集 0。

The **set** qualifier is only available when targeting Vulkan. It specifies the descriptor set this object belongs to. It is compile-time error to apply **set** to a standalone qualifier, to a member of a block, or when not targeting an API that supports descriptor sets. It is compile-time error to apply **set** to a block qualified as **push\_constant**. By default, any non-push-constant uniform or shader storage block declared without a **set** identifier is assigned to descriptor set 0. Similarly, any sampler, texture, or subpass-input type declared as a uniform without a **set** identifier is also assigned to descriptor set 0.

> 如果应用于声明为数组的对象，则数组的所有元素都属于指定的 **set**。

If applied to an object declared as an array, all elements of the array belong to the specified **set**.

> 生成 SPIR-V 时，**set** 或 **binding** 的值超过前端配置所给定的最大值是编译时错误。

When generating SPIR-V, it is compile-time error for either the **set** or **binding** value to exceed a front-end-configuration supplied maximum value.

> 当 **layout** 声明中列出多个参数时，其效果与按从左到右的顺序逐个声明相同，每个参数依次继承前一个限定的结果并覆盖它。

When multiple arguments are listed in a **layout** declaration, the effect will be the same as if they were declared one at a time, in order from left to right, each in turn inheriting from and overriding the result from the previous qualification.

> 例如

For example

``` glsl
layout(row_major, column_major)
```

> 所得限定为 **column\_major**。其他示例：

results in the qualification being **column\_major**. Other examples:

``` glsl
layout(shared, row_major) uniform; // default is now shared and row_major

layout(std140) uniform Transform { // layout of this block is std140
    mat4 M1;                       // row major
    layout(column_major) mat4 M2;  // column major
    mat3 N1;                       // row major
};

uniform T2 {                       // layout of this block is shared
    ...
};

layout(column_major) uniform T3 {  // shared and column major
    mat4 M3;                       // column major
    layout(row_major) mat4 m4;     // row major
    mat3 N2;                       // column major
};
```

> 当以 Vulkan 为目标时，用于块和块成员的 **offset** 和 **align** 限定符只能与 **uniform** 块和 **buffer** 块一起使用。不以 Vulkan 为目标时，它们只能用于声明了 **std140** 或 **std430** 布局的块。

When targeting Vulkan, the **offset** and **align** qualifiers for blocks and block members can only be used with **uniform** and **buffer** blocks. When not targeting Vulkan, they can only be used with blocks declared with **std140** or **std430** layouts.

> **offset** 限定符只能用于块成员。**offset** 限定符强制被限定的成员起始于或晚于指定的 *layout-qualifier-value*，该值即该成员从缓冲区起始处算起的字节偏移量。存在任何显式的或被赋予的偏移量落在该块另一成员的范围之内，是编译时错误。不生成 SPIR-V 时，指定比块中前一个成员偏移量更小的偏移量是编译时错误。在同一程序中以相同块名链接在一起的两个块，必须具有完全相同的一组带 **offset** 限定的成员，且其 *layout-qualifier-value* 值必须相同，否则将产生链接时错误。指定的偏移量必须是被其限定的块成员类型的基础对齐量的整数倍，否则将产生编译时错误。

The **offset** qualifier can only be used on block members. The **offset** qualifier forces the qualified member to start at or after the specified *layout-qualifier-value*, which will be its byte offset from the beginning of the buffer. It is a compile-time error to have any offset, explicit or assigned, that lies within another member of the block. When not generating SPIR-V, it is a compile-time error to specify an offset that is smaller than the offset of the previous member in the block. Two blocks linked together in the same program with the same block name must have the exact same set of members qualified with **offset** and their *layout-qualifier-value* values must be the same, or a link-time error results. The specified offset must be a multiple of the base alignment of the type of the block member it qualifies, or a compile-time error results.

> **align** 限定符使每个块成员的起始处具有最小的字节对齐量。它不影响各成员内部的布局，后者仍遵循 **std140** 或 **std430** 规则。指定的对齐量必须大于 0 且为 2 的幂，否则将产生编译时错误。

The **align** qualifier makes the start of each block member have a minimum byte alignment. It does not affect the internal layout within each member, which will still follow the **std140** or **std430** rules. The specified alignment must be greater than 0 and a power of 2, or a compile-time error results.

> 成员的*实际对齐量*是指定的 **align** 对齐量与该成员类型的标准（例如 **std140**）基础对齐量二者中的较大者。成员的*实际偏移量*按如下方式计算：如果声明了 **offset**，则从该偏移量开始；否则从前一个成员（按声明顺序）之后的偏移量开始。如果所得偏移量不是*实际对齐量*的整数倍，则将其增加到第一个为*实际对齐量*整数倍的偏移量。这就得到该成员将具有的*实际偏移量*。

The *actual alignment* of a member will be the greater of the specified **align** alignment and the standard (e.g. **std140**) base alignment for the member’s type. The *actual offset* of a member is computed as follows: If **offset** was declared, start with that offset, otherwise start with the offset immediately following the preceding member (in declaration order). If the resulting offset is not a multiple of the *actual alignment*, increase it to the first offset that is a multiple of the *actual alignment*. This results in the *actual offset* the member will have.

> 当 **align** 应用于数组时，它只影响数组的起始处，而不影响数组的内部步长。在同一声明上可以同时指定 **offset** 和 **align** 限定符。

When **align** is applied to an array, it affects only the start of the array, not the array’s internal stride. Both an **offset** and an **align** qualifier can be specified on a declaration.

> 当 **align** 限定符用于块上时，其效果与用块上声明的相同 **align** 值限定每个成员相同，并获得与如此做相同的编译时结果和错误。如前面一般性描述的，单个成员可以指定自己的 **align**，它覆盖块级的 **align**，但仅对该成员有效。

The **align** qualifier, when used on a block, has the same effect as qualifying each member with the same **align** value as declared on the block, and gets the same compile-time results and errors as if this had been done. As described in general earlier, an individual member can specify its own **align**, which overrides the block-level **align**, but just for that member.

> 示例：

Examples:

``` glsl
layout(std140) uniform block {
 vec4 a;                         // a takes offsets 0-15
 layout(offset = 32) vec3 b;     // b takes offsets 32-43
 layout(offset = 40) vec2 c;     // ERROR, lies within previous member
 layout(offset = 48) vec2 d;     // d takes offsets 48-55
 layout(align = 16) float e;     // e takes offsets 64-67
 layout(align = 2) double f;     // f takes offsets 72-79
 layout(align = 6) double g;     // ERROR, 6 is not a power of 2
 layout(offset = 80) float h;    // h takes offsets 80-83
 layout(align = 64) dvec3 i;     // i takes offsets 128-151
 layout(offset = 164, align = 8)
 float j;                        // j takes offsets 168-171
};
```

### Opaque Uniform Layout Qualifiers

> opaque uniform 变量可以采用用于绑定的 uniform 布局限定符：

Opaque uniform variables can take the uniform layout qualifier for binding:

``` bnf
_layout-qualifier-id_ : ::
    *binding* *=* _layout-qualifier-value_
```

> **binding** 限定符指定变量将要绑定的位置。任何未声明 binding 限定符的 opaque 变量，其默认绑定为零。

The **binding** qualifier specifies the point where the variable will be bound. Any opaque variable declared without a binding qualifier has a default binding of zero.

> 与 OpenGL 一起使用时，如果 **binding** 限定符用于数组，则数组的第一个元素取指定的绑定点，其后每个元素取下一个连续的绑定点。对于数组的数组，每个元素（例如 a\[2\]\[3\] 的 6 个元素）获得一个绑定点，并按 “[Arrays.](#arrays)” 中描述的数组的数组顺序排列。

When used with OpenGL, if the **binding** qualifier is used with an array, the first element of the array takes the specified binding point and each subsequent element takes the next consecutive binding point. For an array of arrays, each element (e.g. 6 elements for a\[2\]\[3\]) gets a binding point, and they are ordered per the array of array ordering described in “[Arrays.](#arrays)”

> 当以 Vulkan 为目标时，如果 **binding** 限定符用于数组，则整个数组只占用所提供的绑定编号。下一个连续的绑定编号可供其他对象使用。

When targeting Vulkan, if the **binding** qualifier is used with an array, the entire array takes only the provided binding number. The next consecutive binding number is available for a different object.

> 如果 **binding** 小于零，或大于等于依赖于实现的受支持绑定点最大数量，将发生编译时错误。当 **binding** 限定符用于大小为 *N* 的数组时，数组中从 **binding** 到 *binding + N - 1* 的所有元素都必须在此范围内。对多个原子计数器使用相同的 **binding** 编号是编译时错误或链接时错误，除非共享同一绑定的各原子计数器的 *offset* 彼此都不相同。

If the **binding** is less than zero, or greater than or equal to the implementation-dependent maximum supported number of binding points, a compile-time error will occur. When the **binding** qualifier is used with an array of size *N*, all elements of the array from **binding** through *binding + N - 1* must be within this range. It is a compile-time or link-time error to use the same **binding** number for more than one atomic counter, unless the *offset* for the atomic counters sharing the same binding are all different.

> 如果程序中的两个着色器为同一 opaque-uniform 名称指定了不同的 *layout-qualifier-value* 绑定，将产生链接时错误。但是，如下面的示例所示，只在同名对象的某些声明上指定绑定而不是全部声明上指定，并不构成错误。

A link-time error will result if two shaders in a program specify different *layout-qualifier-value* bindings for the same opaque-uniform name. However, it is not an error to specify a binding on some but not all declarations for the same name, as shown in the examples below.

``` glsl
// in one shader...
layout(binding=3) uniform sampler2D s; // s bound to point 3

// in another shader...
uniform sampler2D s;                   // okay, s still bound at 3

// in another shader...
layout(binding=4) uniform sampler2D s; // ERROR: contradictory bindings
```

### Atomic Counter Layout Qualifiers

> 以 Vulkan 为目标时，原子计数器不可用。

Atomic counters are not available when targeting Vulkan.

> 原子计数器布局限定符可以用于原子计数器声明上，或用于全局作用域以建立默认值。原子计数器限定符为：

Atomic counter layout qualifiers can be used on atomic counter declarations or at global scope to establish defaults. The atomic counter qualifiers are:

``` bnf
_layout-qualifier-id_ : ::
    *binding* *=* _layout-qualifier-value_ +
    *offset* *=* _layout-qualifier-value_
```

> 每个绑定都有一个默认偏移，初始为 0，并在每次包含 **atomic\_uint** 类型的声明之后更新。如果这样的声明未声明变量，则它为具名绑定建立默认值。如果任何这样的声明未包含 *binding* 布局限定符，则为编译时错误。

Each binding has a default offset that is initially 0 and is updated following each declaration containing the type **atomic\_uint**. If such a declaration does not declare a variable then it establishes a default for the named binding. It is a compile-time error if any such declaration does not include a *binding* layout qualifier.

> 如果声明包含 *offset* 限定符，则使用该声明中的偏移；否则使用具名绑定的默认偏移。每个被声明的原子计数器被指派到具名缓冲绑定点的当前偏移处，然后偏移增加 4。原子计数器数组为每个成员指派一个这样的偏移；如果在同一条语句中声明了多个变量，则它们将按从左到右的顺序被指派偏移。在为变量指派了偏移之后（如果有），该绑定的默认偏移将被设置为当前偏移值。

If a declaration contains an *offset* qualifier then that offset is used in the declaration, otherwise the default offset for the named binding is used. Each atomic counter that is declared is assigned to the named buffer binding point, at the current offset, and then the offset is increased by 4. Arrays of atomic counters assign one such offset to each member, and if multiple variables are declared in the same statement then they will have offsets assigned in order from left to right. Having assigned offsets to variables, if any, the binding’s default offset will be set to the current offset value.

> 例如，

For example,

``` glsl
layout(binding = 2, offset = 4) uniform atomic_uint a;
```

> 将确立指向原子计数器 *a* 的不透明句柄绑定到原子计数器缓冲绑定点 2，偏移量为进入该缓冲 4 个基本机器单位。绑定点 2 的默认 *offset* 将后置递增 4（原子计数器的大小）。

will establish that the opaque handle to the atomic counter *a* will be bound to atomic counter buffer binding point 2 at an offset of 4 basic machine units into that buffer. The default *offset* for binding point 2 will be post incremented by 4 (the size of an atomic counter).

> 将原子计数器绑定到大于或等于 *gl\_MaxAtomicCounterBindings* 的绑定值是编译时错误。声明偏移量使得包含它的缓冲区将大于 *gl\_MaxAtomicCounterBufferSize* 的原子计数器是编译时错误。声明偏移量未按 4 的倍数对齐的原子计数器是编译时错误。声明未定长度的 **atomic\_uint** 数组是编译时错误。声明具有相同绑定和相同偏移的两个原子计数器是编译时或链接时错误。

It is a compile-time error to bind an atomic counter with a binding value greater than or equal to *gl\_MaxAtomicCounterBindings*. It is a compile-time error to declare an atomic counter whose offset is such that the buffer containing it would be larger than *gl\_MaxAtomicCounterBufferSize*. It is a compile-time error to declare an atomic counter whose offset is not aligned to a multiple of 4. It is a compile-time error to declare an unsized array of **atomic\_uint**. It is a compile- or link-time error to declare two atomic counters with the same binding and the same offset.

> 原子声明的示例：

Examples of atomic declarations:

``` glsl
layout(binding = 2, offset = 4)  uniform atomic_uint;      // Sets binding's default
                                                           // offset = 4
layout(binding = 2)              uniform atomic_uint a;    // offset 4
layout(binding = 2)              uniform atomic_uint b;    // offset 8
layout(binding = 3)              uniform atomic_uint c[2]; // offsets 0, 4
layout(binding = 2)              uniform atomic_uint d;    // offset 12
layout(binding = 4, offset = 16) uniform atomic_uint e;    // offset 16
layout(binding = 4)              uniform atomic_uint f;    // offset 20

layout(offset = 8)              uniform atomic_uint ea;  // error, no binding
                                                         // specified
layout(binding = 2, offset = 6) uniform atomic_uint eb;  // error, offset not aligned
layout(binding = 3, offset = 4) uniform atomic_uint ec;  // error, overlaps c[1]
layout(binding = 3, offset = 4) uniform atomic_uint;     // OK, no counter declared
layout(binding = 3)             uniform atomic_uint ed;  // error, overlaps c[1]
```

### Format Layout Qualifiers

> 格式布局限定符可以用于图像变量声明（即使用关键字中含有“**image**”的基本类型声明的那些变量）。图像变量声明的格式布局限定符标识符为：

Format layout qualifiers can be used on image variable declarations (those declared with a basic type having “**image**” in its keyword). The format layout qualifier identifiers for image variable declarations are:

``` bnf
_layout-qualifier-id_ : ::
    _float-image-format-qualifier_ +
    _int-image-format-qualifier_ +
    _uint-image-format-qualifier_ +
    *binding* *=* _layout-qualifier-value_
```

``` bnf
_float-image-format-qualifier_ : ::
    *rgba32f* +
    *rgba16f* +
    *rg32f* +
    *rg16f* +
    *r11f_g11f_b10f* +
    *r32f* +
    *r16f* +
    *rgba16* +
    *rgb10_a2* +
    *rgba8* +
    *rg16* +
    *rg8* +
    *r16* +
    *r8* +
    *rgba16_snorm* +
    *rgba8_snorm* +
    *rg16_snorm* +
    *rg8_snorm* +
    *r16_snorm* +
    *r8_snorm*

_int-image-format-qualifier_ : ::
    *rgba32i* +
    *rgba16i* +
    *rgba8i* +
    *rg32i* +
    *rg16i* +
    *rg8i* +
    *r32i* +
    *r16i* +
    *r8i*

_uint-image-format-qualifier_ : ::
    *rgba32ui* +
    *rgba16ui* +
    *rgb10_a2ui* +
    *rgba8ui* +
    *rg32ui* +
    *rg16ui* +
    *rg8ui* +
    *r32ui* +
    *r16ui* +
    *r8ui*
```

> 格式布局限定符指定与所声明图像变量关联的图像格式。任何图像变量声明最多只能指定一个格式限定符。对于具有浮点分量类型（关键字以“**image**”开头）、有符号整数分量类型（关键字以“**iimage**”开头）或无符号整数分量类型（关键字以“**uimage**”开头）的图像变量，所使用的格式限定符必须分别匹配 *float-image-format-qualifier*、*int-image-format-qualifier* 或 *uint-image-format-qualifier* 语法规则。声明图像变量而格式限定符与图像变量类型不匹配是编译时错误。

A format layout qualifier specifies the image format associated with a declared image variable. Only one format qualifier may be specified for any image variable declaration. For image variables with floating-point component types (keywords starting with “**image**”), signed integer component types (keywords starting with “**iimage**”), or unsigned integer component types (keywords starting with “**uimage**”), the format qualifier used must match the *float-image-format-qualifier*, *int-image-format-qualifier*, or *uint-image-format-qualifier* grammar rules, respectively. It is compile-time error to declare an image variable where the format qualifier does not match the image variable type.

> 任何用于图像加载或原子操作的图像变量都必须指定格式布局限定符；将未声明格式布局限定符的图像 uniform 变量或函数参数传递给图像加载函数或原子函数是编译时错误。

Any image variable used for image loads or atomic operations must specify a format layout qualifier; it is a compile-time error to pass an image uniform variable or function parameter declared without a format layout qualifier to an image load or atomic function.

> 未用 **writeonly** 限定的 uniform 必须具有格式布局限定符。注意，传递给函数以进行读访问的图像变量不能声明为 **writeonly**，因此必须已用格式布局限定符声明。

Uniforms not qualified with **writeonly** must have a format layout qualifier. Note that an image variable passed to a function for read access cannot be declared as **writeonly** and hence must have been declared with a format layout qualifier.

> **binding** 限定符已在“[不透明 uniform 布局限定符](#opaque-uniform-layout-qualifiers)”中描述。

The **binding** qualifier was described in “[Opaque Uniform Layout Qualifiers](#opaque-uniform-layout-qualifiers)”.

### Subpass Input Qualifier

> 子通道输入仅在面向 Vulkan 时可用。

Subpass inputs are only available when targeting Vulkan.

> 子通道输入使用基本 **subpassInput** 类型声明。它们必须用布局限定符 **input\_attachment\_index** 声明，否则产生编译时错误。例如：

Subpass inputs are declared with the basic **subpassInput** types. They must be declared with the layout qualifier **input\_attachment\_index**, or compile-time error results. For example:

``` glsl
layout(input_attachment_index = 2) uniform subpassInput t;
```

> 这选择了正在读取的子通道输入。赋给 **input\_attachment\_index** 的值，比如 *i*（`input_attachment_index = i`），选择该 pass 输入列表中的相应条目（第 *i* 个条目）。有关 pass 和输入列表的更多细节，请参阅 API 文档。

This selects which subpass input is being read from. The value assigned to **input\_attachment\_index**, say *i* (`input_attachment_index = i`), selects that entry (*i* th entry) in the input list for the pass. See the API documentation for more detail about passes and the input list.

> 如果声明了大小为 *N* 的数组，它将消耗从所提供的那个开始的 *N* 个连续的 **input\_attachment\_index** 值。

If an array of size *N* is declared, it consumes *N* consecutive **input\_attachment\_index** values, starting with the one provided.

> 声明具有相同 **input\_attachment\_index** 的不同变量是编译时或链接时错误。这包括数组声明所隐式消耗的 **input\_attachment\_index** 的任何重叠。

It is a compile-time or link-time error to have different variables declared with the same **input\_attachment\_index**. This includes any overlap in the implicit **input\_attachment\_index** consumed by array declarations.

> 如果赋给 **input\_attachment\_index** 的值大于或等于 *gl\_MaxInputAttachments*，则是编译时错误。

It is compile-time error if the value assigned to an **input\_attachment\_index** is greater than or equal to *gl\_MaxInputAttachments*.

## Interpolation Qualifiers

> 可被插值的输入和输出最多可以另外用以下插值限定符之一加以限定：

Inputs and outputs that could be interpolated can be further qualified by at most one of the following interpolation qualifiers:

| Qualifier         | Meaning                           |
| ----------------- | --------------------------------- |
| **smooth**        | perspective correct interpolation |
| **flat**          | no interpolation                  |
| **noperspective** | linear interpolation              |

> 插值的存在与类型由上述插值限定符以及辅助存储限定符 **centroid** 和 **sample** 控制。当不存在插值限定符时，使用平滑插值。使用多于一个插值限定符是编译时错误。辅助存储限定符 **patch** 不用于插值；将插值限定符与 **patch** 一起使用是编译时错误。

The presence of and type of interpolation is controlled by the above interpolation qualifiers as well as the auxiliary storage qualifiers **centroid** and **sample**. When no interpolation qualifier is present, smooth interpolation is used. It is a compile-time error to use more than one interpolation qualifier. The auxiliary storage qualifier **patch** is not used for interpolation; it is a compile-time error to use interpolation qualifiers with **patch**.

> 用 **flat** 限定的变量将不被插值。相反，它在某个图元内的每个片元上都具有相同的值。如 [API](#references) 中所述，该值来自单个诱发顶点。用 **flat** 限定的变量也可以用 **centroid** 或 **sample** 限定，其含义与仅用 **flat** 限定相同。

A variable qualified as **flat** will not be interpolated. Instead, it will have the same value for every fragment within a primitive. This value will come from a single provoking vertex, as described by the [API](#references). A variable qualified as **flat** may also be qualified as **centroid** or **sample**, which will mean the same thing as qualifying it only as **flat**.

> 用 **smooth** 限定的变量将在正在渲染的图元上以透视正确的方式进行插值。透视正确方式的插值在 [OpenGL Specification](#references) 第 14.5 节“Line Segments”的公式 14.7 中给出。

A variable qualified as **smooth** will be interpolated in a perspective-correct manner over the primitive being rendered. Interpolation in a perspective correct manner is specified in equation 14.7 of the [OpenGL Specification](#references), section 14.5 “Line Segments”.

> 用 **noperspective** 限定的变量必须以屏幕空间线性方式插值，如 [OpenGL Specification](#references) 第 3.5 节“Line Segments”的公式 3.7 中所述。

A variable qualified as **noperspective** must be interpolated linearly in screen space, as described in equation 3.7 of the [OpenGL Specification](#references), section 3.5 “Line Segments”.

> 当多重采样光栅化被禁用时，或者对于既未用 **centroid** 也未用 **sample** 限定的片元着色器输入变量，所指派变量的值可以在像素内的任意位置插值，并且在 [OpenGL Specification](#references) 所允许的范围内，可以为像素内的每个采样点指派一个单一的值。

When multisample rasterization is disabled, or for fragment shader input variables qualified with neither **centroid** nor **sample**, the value of the assigned variable may be interpolated anywhere within the pixel and a single value may be assigned to each sample within the pixel, to the extent permitted by the [OpenGL Specification](#references).

> 当多重采样光栅化被启用时，可以使用 **centroid** 和 **sample** 来控制对被限定的片元着色器输入进行采样的位置和频率。如果某个片元着色器输入用 **centroid** 限定，则可以为该变量就像素内的所有采样点指派一个单一的值，但该值必须在同时位于该像素内和正在渲染的图元内的位置进行插值，该位置包含该图元所覆盖的该像素的任何采样点。由于变量被插值的位置在相邻像素中可能不同，并且导数可能通过计算相邻像素之间的差来计算，因此质心采样输入的导数可能不如非质心插值变量的导数准确。如果某个片元着色器输入用 **sample** 限定，则必须为该变量就像素内每个被覆盖的采样点分别指派一个值，并且该值必须在各个采样点的位置被采样。

When multisample rasterization is enabled, **centroid** and **sample** may be used to control the location and frequency of the sampling of the qualified fragment shader input. If a fragment shader input is qualified with **centroid**, a single value may be assigned to that variable for all samples in the pixel, but that value must be interpolated at a location that lies in both the pixel and in the primitive being rendered, including any of the pixel’s samples covered by the primitive. Because the location at which the variable is interpolated may be different in neighboring pixels, and derivatives may be computed by computing differences between neighboring pixels, derivatives of centroid-sampled inputs may be less accurate than those for non-centroid interpolated variables. If a fragment shader input is qualified with **sample**, a separate value must be assigned to that variable for each covered sample in the pixel, and that value must be sampled at the location of the individual sample.

> 如果在同一阶段内同名变量的插值限定符不匹配，则是链接时错误。

It is a link-time error if, within the same stage, the interpolation qualifiers of variables of the same name do not match.

### Redeclaring Built-In Interpolation Variables in the Compatibility Profile

> 在使用兼容配置文件时，以下预声明变量可以用插值限定符重新声明：

The following predeclared variables can be redeclared with an interpolation qualifier when using the compatibility profile:

> 顶点、曲面细分控制、曲面细分求值和几何语言：

Vertex, tessellation control, tessellation evaluation, and geometry languages:

``` glsl
gl_FrontColor
gl_BackColor
gl_FrontSecondaryColor
gl_BackSecondaryColor
```

> 片元语言：

Fragment language:

``` glsl
gl_Color
gl_SecondaryColor
```

> 例如，

For example,

``` glsl
in vec4 gl_Color;            // predeclared by the fragment language
flat in vec4 gl_Color;       // redeclared by user to be flat
flat in vec4 gl_FrontColor;  // input to geometry shader, no "gl_in[]"
flat out vec4 gl_FrontColor; // output from geometry shader
```

> 理想情况下，这些是作为接口块重新声明的一部分被重新声明的，如“[兼容配置文件内置语言变量](#compatibility-profile-built-in-language-variables)”中所述。然而，就上述目的而言，它们可以作为全局作用域下的单个变量被重新声明，位于接口块之外。此类重新声明还允许为输出变量添加变换反馈限定符 **xfb\_buffer**、**xfb\_stride** 和 **xfb\_offset**。（在变量上使用 **xfb\_buffer** 不会改变全局默认缓冲区。）如果一个着色器既有接口块的重新声明，又有在该接口块重新声明之外对该接口块成员的单独重新声明，则会产生编译时错误。

Ideally, these are redeclared as part of the redeclaration of an interface block, as described in “[Compatibility Profile Built-In Language Variables](#compatibility-profile-built-in-language-variables)”. However, for the above purpose, they can be redeclared as individual variables at global scope, outside an interface block. Such redeclarations also allow adding the transform-feedback qualifiers **xfb\_buffer**, **xfb\_stride**, and **xfb\_offset** to output variables. (Using **xfb\_buffer** on a variable does not change the global default buffer.) A compile-time error will result if a shader has both an interface block redeclaration and a separate redeclaration of a member of that interface block outside the interface block redeclaration.

> 如果 *gl\_Color* 用插值限定符重新声明，那么 *gl\_FrontColor* 和 *gl\_BackColor*（如果它们被写入）也必须用相同的插值限定符重新声明，反之亦然。如果 *gl\_SecondaryColor* 用插值限定符重新声明，那么 *gl\_FrontSecondaryColor* 和 \_gl\_BackSecondaryColor\_（如果它们被写入）也必须用相同的插值限定符重新声明，反之亦然。对预声明变量的这种限定符匹配，仅对程序中的着色器内被静态使用的变量是必需的。

If *gl\_Color* is redeclared with an interpolation qualifier, then *gl\_FrontColor* and *gl\_BackColor* (if they are written to) must also be redeclared with the same interpolation qualifier, and vice versa. If *gl\_SecondaryColor* is redeclared with an interpolation qualifier, then *gl\_FrontSecondaryColor* and \_gl\_BackSecondaryColor \_(if they are written to) must also be redeclared with the same interpolation qualifier, and vice versa. This qualifier matching on predeclared variables is only required for variables that are statically used within the shaders in a program.

## Parameter Qualifiers

> 除了精度限定符和内存限定符之外，参数还可以具有以下参数限定符。

In addition to precision qualifiers and memory qualifiers, parameters can have these parameter qualifiers.

| Qualifier         | Meaning                                                                                           |
| ----------------- | ------------------------------------------------------------------------------------------------- |
| \<none: default\> | same as **in**                                                                                    |
| **const**         | for function parameters that cannot be written to                                                 |
| **in**            | for function parameters passed into a function                                                    |
| **out**           | for function parameters passed back out of a function, but not initialized for use when passed in |
| **inout**         | for function parameters passed both into and out of a function                                    |

> 参数限定符在“[函数调用约定](#function-calling-conventions)”中有更详细的讨论。

Parameter qualifiers are discussed in more detail in “[Function Calling Conventions](#function-calling-conventions)”.

## Precision and Precision Qualifiers

> 当不面向 Vulkan 时：添加精度限定符是为了与 OpenGL ES 的代码可移植性，而不是为了功能。它们具有与 OpenGL ES 中相同的语法，如下所述，但它们没有语义含义，包括对用于存储或操作变量的精度没有任何影响。如果某个扩展在 OpenGL ES 2.0 规范中为精度限定符添加了相同的语义和功能，则该扩展被允许为该目的重用下面的关键字。

When not targeting Vulkan: Precision qualifiers are added for code portability with OpenGL ES, not for functionality. They have the same syntax as in OpenGL ES, as described below, but they have no semantic meaning, which includes no effect on the precision used to store or operate on variables. If an extension adds in the same semantics and functionality in the OpenGL ES 2.0 specification for precision qualifiers, then the extension is allowed to reuse the keywords below for that purpose.

> 当面向 Vulkan 时：为了接口匹配，uniform 变量以及 uniform 块和 buffer 块的成员必须具有相同的精度限定。在链接到同一着色器阶段的不同编译单元中声明的全局变量必须用相同的精度限定声明。

When targeting Vulkan: For interface matching, uniform variables and uniform and buffer block members must have the same precision qualification. Global variables declared in different compilation units linked into the same shader stage must be declared with the same precision qualification.

> 为了确定一个着色器阶段的输出是否匹配下一个阶段的输入，精度限定符不必匹配。

For the purposes of determining if an output from one shader stage matches an input of the next stage, the precision qualifier need not match.

> 本规范仅规定用于值存储和运算的最低要求精度。实现可以自由地以更高精度计算和/或存储任何结果。必要时，可以使用不变性限定符来控制这种差异。

This specification only governs the minimum required precision for storage and operations on values. Implementations are free to calculate and/or store any results at higher precisions. If necessary, this variance can be controlled using the invariance qualifier.

### Range and Precision

> **highp** 浮点变量的精度由 IEEE 754 标准中针对 32 位浮点数的规定所定义。

The precision of **highp** floating-point variables is defined by the IEEE 754 standard for 32-bit floating-point numbers.

> 这包括对 NaN（非数）和 Inf（正无穷或负无穷）以及正零和负零的支持。

This includes support for NaNs (Not a Number) and Infs (positive or negative infinities) and positive and negative zeros.

> 以下规则适用于 **highp** 运算：有符号无穷和零按 IEEE 的规定生成，但受下表所允许精度的限制。输入到着色器的任何次正规（非正规化）值，或者着色器中任何运算可能生成的次正规值，都可以被冲刷为 0。舍入模式无法设置，且是未定义的，但影响结果不得超过 1 ULP。不要求生成 NaN。不要求支持 signaling NaN，并且永不引发异常。包括对 NaN 进行运算的内置函数在内的运算不要求返回 NaN 作为结果。然而，如果生成了 NaN，**isnan**() 必须返回正确的值。

The following rules apply to **highp** operations: Signed infinities and zeros are generated as dictated by IEEE, but subject to the precisions allowed in the following table. Any subnormal (denormalized) value input into a shader or potentially generated by any operation in a shader can be flushed to 0. The rounding mode cannot be set and is undefined but must not affect the result by more than 1 ULP. NaNs are not required to be generated. Support for signaling NaNs is not required and exceptions are never raised. Operations including built-in functions that operate on a NaN are not required to return a NaN as the result. However if NaNs are generated, **isnan**() must return the correct value.

> 除非另有说明，精度以 ULP（最后一位单位）中的最大相对误差来表示。

Precisions are expressed in terms of maximum relative error in units of ULP (units in the last place), unless otherwise noted.

> 对于单精度运算，精度要求如下：

For single precision operations, precisions are required as follows:

> <table>
> <colgroup>
> <col style="width: 50%" />
> <col style="width: 50%" />
> </colgroup>
> <thead>
> <tr class="header">
> <th>运算</th>
> <th>精度</th>
> </tr>
> </thead>
> <tbody>
> <tr class="odd">
> <td><p><em>a</em> + <em>b</em>, <em>a</em> - <em>b</em>, <em>a</em> * <em>b</em></p></td>
> <td><p>正确舍入。</p></td>
> </tr>
> <tr class="even">
> <td><p>&lt;, &lt;=, ==, &gt;, &gt;=</p></td>
> <td><p>结果正确。</p></td>
> </tr>
> <tr class="odd">
> <td><p><em>a</em> / <em>b</em>, 1.0 / <em>b</em></p></td>
> <td><p>当 |b| 位于 [2<sup>-126</sup>, 2<sup>126</sup>] 范围内时为 2.5 ULP。</p></td>
> </tr>
> <tr class="even">
> <td><p><em>a</em> * <em>b</em> + <em>c</em></p></td>
> <td><p>正确舍入的单次运算，或由两次正确舍入运算组成的序列。</p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>fma</strong>()</p></td>
> <td><p>继承自 <em>a</em> * <em>b</em> + <em>c</em>。</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>pow</strong>(<em>x</em>, <em>y</em>)</p></td>
> <td><p>继承自 <strong>exp2</strong>(<em>y</em> * <strong>log2</strong>(<em>x</em>))。</p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>exp</strong>(<em>x</em>), <strong>exp2</strong>(<em>x</em>)</p></td>
> <td><p>(3 + 2 · |x|) ULP。</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>log</strong>(), <strong>log2</strong>()</p></td>
> <td><p>在 [0.5,2.0] 范围之外为 3 ULP。<br />
> 在 [0.5,2.0] 范围之内绝对误差 &lt; 2<sup>-21</sup>。</p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>sqrt</strong>()</p></td>
> <td><p>继承自 1.0 / <strong>inversesqrt</strong>()。</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>inversesqrt</strong>()</p></td>
> <td><p>2 ULP。</p></td>
> </tr>
> <tr class="odd">
> <td><p>类型之间的隐式和显式转换</p></td>
> <td><p>正确舍入。</p></td>
> </tr>
> </tbody>
> </table>

<table>
<colgroup>
<col style="width: 50%" />
<col style="width: 50%" />
</colgroup>
<thead>
<tr class="header">
<th>Operation</th>
<th>Precision</th>
</tr>
</thead>
<tbody>
<tr class="odd">
<td><p><em>a</em> + <em>b</em>, <em>a</em> - <em>b</em>, <em>a</em> * <em>b</em></p></td>
<td><p>Correctly rounded.</p></td>
</tr>
<tr class="even">
<td><p>&lt;, &lt;=, ==, &gt;, &gt;=</p></td>
<td><p>Correct result.</p></td>
</tr>
<tr class="odd">
<td><p><em>a</em> / <em>b</em>, 1.0 / <em>b</em></p></td>
<td><p>2.5 ULP for |b| in the range [2<sup>-126</sup>, 2<sup>126</sup>].</p></td>
</tr>
<tr class="even">
<td><p><em>a</em> * <em>b</em> + <em>c</em></p></td>
<td><p>Correctly rounded single operation or sequence of two correctly rounded operations.</p></td>
</tr>
<tr class="odd">
<td><p><strong>fma</strong>()</p></td>
<td><p>Inherited from <em>a</em> * <em>b</em> + <em>c</em>.</p></td>
</tr>
<tr class="even">
<td><p><strong>pow</strong>(<em>x</em>, <em>y</em>)</p></td>
<td><p>Inherited from <strong>exp2</strong>(<em>y</em> * <strong>log2</strong>(<em>x</em>)).</p></td>
</tr>
<tr class="odd">
<td><p><strong>exp</strong>(<em>x</em>), <strong>exp2</strong>(<em>x</em>)</p></td>
<td><p>(3 + 2 · |x|) ULP.</p></td>
</tr>
<tr class="even">
<td><p><strong>log</strong>(), <strong>log2</strong>()</p></td>
<td><p>3 ULP outside the range [0.5,2.0].<br />
Absolute error &lt; 2<sup>-21</sup> inside the range [0.5,2.0].</p></td>
</tr>
<tr class="odd">
<td><p><strong>sqrt</strong>()</p></td>
<td><p>Inherited from 1.0 / <strong>inversesqrt</strong>().</p></td>
</tr>
<tr class="even">
<td><p><strong>inversesqrt</strong>()</p></td>
<td><p>2 ULP.</p></td>
</tr>
<tr class="odd">
<td><p>implicit and explicit conversions between types</p></td>
<td><p>Correctly rounded.</p></td>
</tr>
</tbody>
</table>

> 规范中定义的、由上述运算构成公式的内置函数继承上述误差。例如，这包括几何函数、通用函数以及许多矩阵函数。未在上面列出且未定义为上述公式的内置函数具有未定义的精度。例如，这包括三角函数和行列式。

Built-in functions defined in the specification with an equation built from the above operations inherit the above errors. These include, for example, the geometric functions, the common functions, and many of the matrix functions. Built-in functions not listed above and not defined as equations of the above have undefined precision. These include, for example, the trigonometric functions and determinant.

> 双精度运算的精度至少与单精度相同。

The precision of double-precision operations is at least that of single precision.

### Conversion between precisions

> 在同一类型内，从较低精度转换到较高精度必须精确。当从较高精度转换到较低精度时，如果该值可由目标精度的实现表示，则转换也必须精确。如果该值不可表示，则行为取决于类型：

Within the same type, conversion from a lower to a higher precision must be exact. When converting from a higher precision to a lower precision, if the value is representable by the implementation of the target precision, the conversion must also be exact. If the value is not representable, the behavior is dependent on the type:

> - 对于有符号和无符号整数，值被截断；目标精度中不存在的位位置被置为零。（位置从零开始，并且就本目的而言，最低位被认为是位置零。）

  - For signed and unsigned integers, the value is truncated; bits in positions not present in the target precision are set to zero. (Positions start at zero and the least significant bit is considered to be position zero for this purpose.)

> - 对于浮点值，值应当或者钳位到 +Inf 或 -Inf，或者钳位到实现所支持的最大值或最小值。虽然此行为依赖于实现，但对于给定的实现应当保持一致。

  - For floating-point values, the value should either clamp to +Inf or -Inf, or to the maximum or minimum value that the implementation supports. While this behavior is implementation-dependent, it should be consistent for a given implementation.

### Precision Qualifiers

> 任何浮点、整数或不透明类型的声明都可以在类型前加上以下精度限定符之一：

Any floating-point, integer, or opaque-type declaration can have the type preceded by one of these precision qualifiers:

| Qualifier   | Meaning                                                                            |
| ----------- | ---------------------------------------------------------------------------------- |
| **highp**   | 32-bit two’s complement for integers, 32-bit IEEE 754 floating-point for **float** |
| **mediump** | SPIR-V **RelaxedPrecision** when targeting Vulkan, otherwise none.                 |
| **lowp**    | SPIR-V **RelaxedPrecision** when targeting Vulkan, otherwise none.                 |

> 例如：

For example:

``` glsl
lowp float color;
out mediump vec2 P;
lowp ivec2 foo(lowp mat3);
highp mat4 m;
```

> 字面常量不具有精度限定符。布尔变量也没有。

Literal constants do not have precision qualifiers. Neither do Boolean variables.

> 就本段而言，“运算”包括运算符、内置函数和构造函数，“操作数”包括函数实参和构造函数实参。与任一运算关联的精度限定是该运算所消耗的操作数中最高的精度限定（如果有任一操作数关联了精度）。在没有任何操作数带精度限定符的情况下，将使用表达式中下一个消耗该运算的操作数的精度限定。可以递归应用此规则直至找到带精度限定的操作数。必要时，还将包含赋值的左值的精度限定、初始化器的所声明变量的精度限定、函数调用实参的形参的精度限定，或函数返回值的函数返回类型的精度限定。如果无法通过此方法确定精度，例如整个表达式仅由不带精度限定符的操作数组成，且结果未被赋值也未作为实参传递，则以其类型的默认精度或更高精度求值。当这发生在片元着色器中时，必须定义默认精度。

For this paragraph, “operation” includes operators, built-in functions, and constructors, and “operand” includes function arguments and constructor arguments. The precision qualification associated with any operation is the highest precision qualification of the operands consumed by the operation, if any operand has an associated precision. In cases where no operand has a precision qualifier, the precision qualifications of the operands of the next consuming operation in the expression will be used. This rule can be applied recursively until a precision qualified operand is found. If necessary, it will also include the precision qualification of l-values for assignments, of the declared variable for initializers, of formal parameters for function call arguments, or of function return types for function return values. If the precision cannot be determined by this method e.g. if an entire expression is composed only of operands with no precision qualifier, and the result is not assigned or passed as an argument, then it is evaluated at the default precision of the type or greater. When this occurs in the fragment shader, the default precision must be defined.

> 例如，考虑以下语句：

For example, consider the statements:

``` glsl
uniform highp float h1;
highp float h2 = 2.3 * 4.7; // operation and result are highp
precision
mediump float m;
m = 3.7 * h1 * h2; // all operations are highp precision
h2 = m * h1; // operation is highp precision
m = h2 - h1; // operation is highp precision
h2 = m + m; // addition and result at mediump precision
void f(highp float p);
f(3.3); // 3.3 will be passed in at highp precision
```

> 精度限定符与其他限定符一样，不影响变量的基本类型。特别地，不存在用于精度转换的构造函数；构造函数只转换类型。同样，精度限定符与其他限定符一样，不参与基于参数类型的函数重载。如“[函数调用约定](#function-calling-conventions)”中所讨论，函数的输入和输出通过副本完成，因此限定符不必匹配。

Precision qualifiers, as with other qualifiers, do not affect the basic type of the variable. In particular, there are no constructors for precision conversions; constructors only convert types. Similarly, precision qualifiers, as with other qualifiers, do not contribute to function overloading based on parameter types. As discussed in “[Function Calling Conventions](#function-calling-conventions)”, function input and output is done through copies, and therefore qualifiers do not have to match.

> 变量的精度在声明变量时确定，之后不可更改。

The precision of a variable is determined when the variable is declared and cannot be subsequently changed.

> 在未规定常量整型表达式或常量浮点表达式的精度时，以 **highp** 进行求值。此规则不影响表达式的精度限定。

Where the precision of a constant integral or constant floating-point expression is not specified, evaluation is performed at **highp**. This rule does not affect the precision qualification of the expression.

> 常量表达式的求值必须是不变的，并且通常在编译时执行。

The evaluation of constant expressions must be invariant and will usually be performed at compile time.

### Default Precision Qualifiers

> 精度语句

The precision statement

``` glsl
precision precision-qualifier type;
```

> 可用于建立默认精度限定符。*type* 字段可以是 **int**、**float** 或任何不透明类型，*precision-qualifier* 可以是 **lowp**、**mediump** 或 **highp**。

can be used to establish a default precision qualifier. The *type* field can be either **int**, **float**, or any of the opaque types, and the *precision-qualifier* can be **lowp**, **mediump**, or **highp**.

> 任何其他类型或限定符都将导致编译时错误。如果 *type* 是 **float**，则该指令适用于未带精度限定的浮点类型（标量、向量和矩阵）声明。如果 *type* 是 **int**，则该指令适用于所有未带精度限定的整数类型（标量、向量、有符号和无符号）声明。这包括全局变量声明、函数返回声明、函数参数声明和局部变量声明。

Any other types or qualifiers will result in compile-time error. If *type* is **float**, the directive applies to non-precision-qualified floating-point type (scalar, vector, and matrix) declarations. If *type* is **int**, the directive applies to all non-precision-qualified integer type (scalar, vector, signed, and unsigned) declarations. This includes global variable declarations, function return declarations, function parameter declarations, and local variable declarations.

> 未带精度限定的声明将使用仍处于作用域内的最近一条 **precision** 语句所指定的精度限定符。**precision** 语句具有与变量声明相同的作用域规则。如果它声明在复合语句内部，其效果在声明它的最内层语句结束时终止。嵌套作用域中的精度语句覆盖外层作用域中的精度语句。同一作用域内可以出现针对同一基本类型的多条精度语句，后面的语句在该作用域内覆盖前面的语句。

Non-precision qualified declarations will use the precision qualifier specified in the most recent **precision** statement that is still in scope. The **precision** statement has the same scoping rules as variable declarations. If it is declared inside a compound statement, its effect stops at the end of the inner-most statement it was declared in. Precision statements in nested scopes override precision statements in outer scopes. Multiple precision statements for the same basic type can appear inside the same scope, with later statements overriding earlier statements within that scope.

> 对于任何接受精度限定符的类型，默认精度限定为 **highp**。由于所有需要精度限定符的类型都具有默认精度，因此省略精度限定符不会产生错误。

For any type that accepts a precision qualifier, the default precision qualification will be **highp**. Because all types requiring a precision qualifier have a default precision, there are no errors for omission of a precision qualifier.

### Available Precision Qualifiers

> 内置宏 GL\_FRAGMENT\_PRECISION\_HIGH 定义为一：

The built-in macro GL\_FRAGMENT\_PRECISION\_HIGH is defined to one:

``` glsl
#define GL_FRAGMENT_PRECISION_HIGH 1
```

> 除 compute 之外，此宏在所有语言中均可用。

This macro is available in all languages except compute.

## Variance and the Invariant Qualifier

> 在本节中，*variance* 指的是从相同表达式在不同程序中得到不同值的可能性。例如，考虑这样的情形：位于不同程序中的两个顶点着色器各自用相同的表达式设置 *gl\_Position*，并且当两个着色器运行时，输入到该表达式的值相同。由于两个着色器是独立编译的，两个着色器运行时赋给 *gl\_Position* 的值可能并不完全相同。在此示例中，这可能导致多趟算法中几何对齐出现问题。

In this section, *variance* refers to the possibility of getting different values from the same expression in different programs. For example, consider the situation where two vertex shaders, in different programs, each set *gl\_Position* with the same expression, and the input values into that expression are the same when both shaders run. It is possible, due to independent compilation of the two shaders, that the values assigned to *gl\_Position* are not exactly the same when the two shaders run. In this example, this can cause problems with alignment of geometry in a multi-pass algorithm.

> 一般而言，着色器之间的这种差异是允许的。当某个特定输出变量不存在这种差异时，称该变量是*不变的*。

In general, such variance between shaders is allowed. When such variance does not exist for a particular output variable, that variable is said to be *invariant*.

### The Invariant Qualifier

> 为确保某个特定输出变量是不变的，必须使用 **invariant** 限定符。它既可以用于将先前已声明的变量限定为不变：

To ensure that a particular output variable is invariant, it is necessary to use the **invariant** qualifier. It can either be used to qualify a previously declared variable as being invariant:

``` glsl
invariant gl_Position; // make existing gl_Position be invariant
out vec3 Color;
invariant Color;       // make existing Color be invariant
```

> 也可以在声明变量时作为声明的一部分使用：

or as part of a declaration when a variable is declared:

``` glsl
invariant centroid out vec3 Color;
```

> 只有从着色器输出的变量才可能成为不变性的候选者。这包括用户定义的输出变量和内置输出变量。由于只有输出可以被声明为不变，因此一个着色器阶段的输出仍将与后续阶段的输入匹配，而无需将输入声明为不变。

Only variables output from a shader can be candidates for invariance. This includes user-defined output variables and the built-in output variables. As only outputs can be declared as invariant, an output from one shader stage will still match an input of a subsequent stage without the input being declared as invariant.

> 在重新声明内置变量时，不使用块上的输入或输出实例名。

Input or output instance names on blocks are not used when redeclaring built-in variables.

> **invariant** 关键字后面可以跟一个以逗号分隔的先前已声明的标识符列表。**invariant** 的所有使用都必须在全局作用域或块的成员上，并且位于被声明为不变的变量的任何使用之前。

The **invariant** keyword can be followed by a comma separated list of previously declared identifiers. All uses of **invariant** must be at global scope or on block members, and before any use of the variables being declared as invariant.

> 为保证某个特定输出变量在两个程序之间保持不变，还必须满足以下条件：

To guarantee invariance of a particular output variable across two programs, the following must also be true:

> - 该输出变量在两个程序中都声明为不变。

  - The output variable is declared as invariant in both programs.

> - 必须为所有被表达式以及控制流所消耗的着色器输入变量输入相同的值，而这些表达式和控制流对赋给该输出变量的值有贡献。

  - The same values must be input to all shader input variables consumed by expressions and control flow contributing to the value assigned to the output variable.

> - 对于任何对输出变量的值有贡献的纹理函数调用，其纹理格式、纹素值和纹理过滤必须以相同方式设置。

  - The texture formats, texel values, and texture filtering are set the same way for any texture function calls contributing to the value of the output variable.

> - 所有输入值都以相同的方式进行运算。消耗表达式中的所有运算以及任何中间表达式都必须相同，具有相同的操作数顺序和相同的结合性，以给出相同的求值顺序。中间变量和函数必须声明为相同的类型，具有相同的显式或隐式精度。任何影响输出值的控制流都必须相同，且为确定该控制流而消耗的任何表达式也必须遵循这些不变性规则。

  - All input values are all operated on in the same way. All operations in the consuming expressions and any intermediate expressions must be the same, with the same order of operands and same associativity, to give the same order of evaluation. Intermediate variables and functions must be declared as the same type with the same explicit or implicit precision Any control flow affecting the output value must be the same, and any expressions consumed to determine this control flow must also follow these invariance rules.

> - 导致设置该不变输出变量的所有数据流和控制流都位于单个编译单元中。

  - All the data flow and control flow leading to setting the invariant output variable reside in a single compilation unit.

> 本质上，导致不变输出的所有数据流和控制流都必须匹配。

Essentially, all the data flow and control flow leading to an invariant output must match.

> 最初，默认情况下，允许所有输出变量存在差异。要强制所有输出变量都保持不变，请使用 pragma

Initially, by default, all output variables are allowed to be variant. To force all output variables to be invariant, use the pragma

``` glsl
#pragma STDGL invariant(all)
```

> 并置于着色器中所有声明之前。如果该 pragma 在任何变量或函数声明之后使用，则表现为不变的输出集合是未定义的。

before all declarations in a shader. If this pragma is used after the declaration of any variables or functions, then the set of outputs that behave as invariant is undefined.

> 通常，不变性是以优化灵活性为代价来确保的，因此使用不变性可能会降低性能。因此，该 pragma 的用途是作为调试辅助手段，以避免逐个将所有输出变量声明为不变。

Generally, invariance is ensured at the cost of flexibility in optimization, so performance can be degraded by use of invariance. Hence, use of this pragma is intended as a debug aid, to avoid individually declaring all output variables as invariant.

### Invariance of Constant Expressions

> 对常量表达式必须保证不变性。某个特定常量表达式若再次出现在同一着色器或不同着色器中，必须求值得到相同的结果。这包括同一表达式出现在同一语言的两个着色器中，或两种不同语言的着色器中。

Invariance must be guaranteed for constant expressions. A particular constant expression must evaluate to the same result if it appears again in the same shader or a different shader. This includes the same expression appearing in two shaders of the same language or shaders of two different languages.

> 常量表达式必须如上面对不变变量所述的方式进行运算，从而求值得到相同的结果。

Constant expressions must evaluate to the same result when operated on as already described above for invariant variables.

## The Precise Qualifier

> 某些算法要求浮点计算严格遵循源代码中指定的运算顺序，并一致地对待所有运算，即使实现支持可能以更高性能产生近似等价结果的优化。例如，许多 GL 实现支持“multiply-add”指令，可以用两次运算而非三次运算计算某个浮点表达式，例如

Some algorithms require floating-point computations to exactly follow the order of operations specified in the source code and to treat all operations consistently, even if the implementation supports optimizations that could produce nearly equivalent results with higher performance. For example, many GL implementations support a “multiply-add” instruction that can compute a floating-point expression such as

``` glsl
result = (a * b) + (c * d);
```

> 用两次运算而非三次运算完成——一次乘法和一次乘加，而非两次乘法和一次加法。浮点乘加的结果不一定总与先做乘法得到浮点结果、再做浮点加法相同。因此，在此示例中，两次乘法运算将不会被一致地对待；这两次乘法实际上可能表现出不同的精度。

in two operations instead of three operations; one multiply and one multiply-add instead of two multiplies and one add. The result of a floating-point multiply-add might not always be identical to first doing a multiply yielding a floating-point result and then doing a floating-point add. Hence, in this example, the two multiply operations would not be treated consistently; the two multiplies could effectively appear to have differing precisions.

> 需要保持一致的关键计算出现在细分时，其中细分的中间点沿不同方向合成，却需要产生相同的结果，如下图所示。

The key computation that needs to be made consistent appears when tessellating, where intermediate points for subdivision are synthesized in different directions, yet need to yield the same result, as shown in the diagram below.

![precise](/precise.svg)

> 在没有任何限定符的情况下，实现被允许执行优化，从而实质上改变用于求值表达式的运算顺序或运算数量，即使这些优化相对于未优化代码可能产生略有差异的结果。

Without any qualifiers, implementations are permitted to perform optimizations that effectively modify the order or number of operations used to evaluate an expression, even if those optimizations may produce slightly different results relative to unoptimized code.

> **precise** 限定符确保对变量值有贡献的运算按照其规定的顺序并以运算符一致性的方式执行。该顺序由运算符优先级和括号决定，如“[运算符](#operators)”中所述。运算符一致性意味着对于每个运算符，其结果总是以相同的精度计算。具体而言，由编译器生成的代码所计算出的值必须满足以下恒等式：

The **precise** qualifier ensures that operations contributing to a variable’s value are done in their stated order and with operator consistency. The order is determined by operator precedence and parentheses, as described in “[Operators](#operators)”. Operator consistency means that for each operator, its result is always computed with the same precision. Specifically, values computed by compiler-generated code must adhere to the following identities:

> 1.  a + b = b + a

1.  a + b = b + a

> 2.  a \* b = b \* a

2.  a \* b = b \* a

> 3.  a \* b + c \* d = b \* a + c\* d = d \* c + b \* a = \<任何其他在数学上有效的组合\>

3.  a \* b + c \* d = b \* a + c\* d = d \* c + b \* a = \<any other mathematically valid combination\>

> 而以下情况则是不允许的：

While the following are prevented:

> 1.  a + (b + c) 不允许变为 (a + b) + c

1.  a + (b + c) is not allowed to become (a + b) + c

> 2.  a \* (b \* c) 不允许变为 (a \* b) \* c

2.  a \* (b \* c) is not allowed to become (a \* b) \* c

> 3.  a \* b + c 不允许变为单个运算 **fma**(a, b, c)

3.  a \* b + c is not allowed to become a single operation **fma**(a, b, c)

> 其中 *a*、*b*、*c* 和 *d* 是标量或向量，而不是矩阵。（矩阵乘法一般不满足交换律。）着色器编写者有责任依据这些规则来表达计算，编译器有责任遵循这些规则。有关细分阶段应遵循的规则，请参见 *gl\_TessCoord* 的描述；这些规则与上述规则结合使用，可在细分时避免产生裂缝。

Where *a*, *b*, *c*, and *d*, are scalars or vectors, not matrices. (Matrix multiplication generally does not commute.) It is the shader writer’s responsibility to express the computation in terms of these rules and the compiler’s responsibility to follow these rules. See the description of *gl\_TessCoord* for the rules the tessellation stages are responsible for following, which in conjunction with the above allow avoiding cracking when subdividing.

> 例如，

For example,

``` glsl
precise out vec4 position;
```

> 声明了用于产生 *position* 值的运算必须严格按照源代码中指定的顺序执行，并且所有运算符都须以一致的方式处理。与 **invariant** 限定符一样（参见“[不变性限定符](#the-invariant-qualifier)”），**precise** 限定符可用于限定内置变量或先前已声明的用户自定义变量，使其成为精确的：

declares that operations used to produce the value of *position* must be performed in exactly the order specified in the source code and with all operators being treated consistently. As with the **invariant** qualifier (see “[The Invariant Qualifier](#the-invariant-qualifier)”), the **precise** qualifier may be used to qualify a built-in or previously declared user-defined variable as being precise:

``` glsl
out vec3 Color;
precise Color; // make existing Color be precise
```

> 当 **precise** 应用于一个块或一个结构体类型的变量时，它会递归地应用于其中所包含的每个成员。

When applied to a block or a variable of structure type, **precise** applies to each contained member, recursively.

> 当且仅当某个函数中右值的求值结果最终在同一函数内被一个限定为 **precise** 的左值所使用时，该限定符才会影响该右值在该函数中的求值。函数内的任何其他表达式均不受影响，包括返回值的求值，以及那些未被声明为 **precise**、但最终在函数外被一个限定为 **precise** 的变量所使用的输出参数。不受影响的表达式还包括选择语句和迭代语句中的控制表达式，以及三元运算符（**?:**）中的条件。

This qualifier will affect the evaluation of an r-value in a particular function if and only if the result is eventually consumed in the same function by an l-value qualified as **precise**. Any other expressions within a function are not affected, including return values and output parameters not declared as **precise** but that are eventually consumed outside the function by a variable qualified as **precise**. Unaffected expressions also include the controlling expressions in selection and iteration statements and the condition in ternary operators (**?:**).

> **precise** 使用的一些示例：

Some examples of the use of **precise**:

``` glsl
in vec4 a, b, c, d;
precise out vec4 v;

float func(float e, float f, float g, float h)
{
    return (e*f) + (g*h); // no constraint on order or operator consistency
}

float func2(float e, float f, float g, float h)
{
    precise float result = (e*f) + (g*h); // ensures same precision for the two multiplies
    return result;
}

float func3(float i, float j, precise out float k)
{
    k = i * i + j;        // precise, due to <k> declaration
}

void main()
{
    vec3 r = vec3(a * b);             // precise, used to compute v.xyz
    vec3 s = vec3(c * d);             // precise, used to compute v.xyz
    v.xyz = r + s;                    // precise
    v.w = (a.w * b.w) + (c.w * d.w);  // precise
    v.x = func(a.x, b.x, c.x, d.x);   // values computed in func() are NOT precise
    v.x = func2(a.x, b.x, c.x, d.x);  // precise!
    func3(a.x * b.x, c.x * d.x, v.x); // precise!
}
```

> 在判断一个着色器阶段的输出是否与下一个阶段的输入匹配时，输入与输出之间的 **precise** 限定符不必一致。

For the purposes of determining if an output from one shader stage matches an input of the next stage, the **precise** qualifier need not match between the input and the output.

> 所有常量表达式都按存在 **precise** 的情形来求值，无论其中是否实际存在 **precise**。然而，如“[常量表达式](#constant-expressions)”中所述，并不要求编译期常量表达式的求值结果与相应的非常量表达式相同。

All constant expressions are evaluated as if **precise** was present, whether or not it is present. However, as described in “[Constant Expressions](#constant-expressions)”, there is no requirement that a compile-time constant expression evaluates to the same value as a corresponding non-constant expression.

## Memory Qualifiers

> 着色器存储块、在着色器存储块内声明的变量，以及声明为映像类型（关键字中带有“**image**”的基本不透明类型）的变量，还可以进一步用以下一个或多个内存限定符加以限定：

Shader storage blocks, variables declared within shader storage blocks and variables declared as image types (the basic opaque types with “**image**” in their keyword), can be further qualified with one or more of the following memory qualifiers:

| Qualifier     | Meaning                                                                                                                                            |
| ------------- | -------------------------------------------------------------------------------------------------------------------------------------------------- |
| **coherent**  | memory variable where reads and writes are coherent with reads and writes from other shader invocations                                            |
| **volatile**  | memory variable whose underlying value may be changed at any point during shader execution by some source other than the current shader invocation |
| **restrict**  | memory variable where use of that variable is the only way to read and write the underlying memory in the relevant shader stage                    |
| **readonly**  | memory variable that can be used to read the underlying memory, but cannot be used to write the underlying memory                                  |
| **writeonly** | memory variable that can be used to write the underlying memory, but cannot be used to read the underlying memory                                  |

> 对使用 **coherent** 限定符声明的映像变量进行的内存访问，与来自其他着色器调用对同一位置的访问保持一致。特别地，当读取声明为 **coherent** 的变量时，所返回的值将反映其他着色器调用先前已完成的写入结果。当写入声明为 **coherent** 的变量时，所写入的值将在其他着色器调用随后进行的一致性读取中体现出来。

Memory accesses to image variables declared using the **coherent** qualifier are performed coherently with accesses to the same location from other shader invocations. In particular, when reading a variable declared as **coherent**, the values returned will reflect the results of previously completed writes performed by other shader invocations. When writing a variable declared as **coherent**, the values written will be reflected in subsequent coherent reads performed by other shader invocations.

> 如 [OpenGL 规范](#references)中“着色器内存访问”一节所述，着色器内存的读取和写入基本以未定义的顺序完成。如果需要，可以使用内置函数 **memoryBarrier**() 来保证单次着色器调用所执行的内存访问的完成及其相对顺序。

As described in section “Shader Memory Access” of the [OpenGL Specification](#references), shader memory reads and writes complete in a largely undefined order. The built-in function **memoryBarrier**() can be used if needed to guarantee the completion and relative ordering of memory accesses performed by a single shader invocation.

> 在使用未声明为 **coherent** 的变量访问内存时，着色器所访问的内存可能被实现缓存，以服务于后续对同一地址的访问。内存存储可能以某种方式被缓存，使得所写入的值对访问同一内存的其他着色器调用不可见。实现可能缓存内存读取所取得的值，并向访问同一内存的任何着色器调用返回相同的值，即使底层内存自首次内存读取以来已被修改。虽然未声明为 **coherent** 的变量可能不适合用于着色器调用之间的通信，但使用非一致性访问可能带来更高的性能。

When accessing memory using variables not declared as **coherent**, the memory accessed by a shader may be cached by the implementation to service future accesses to the same address. Memory stores may be cached in such a way that the values written may not be visible to other shader invocations accessing the same memory. The implementation may cache the values fetched by memory reads and return the same values to any shader invocation accessing the same memory, even if the underlying memory has been modified since the first memory read. While variables not declared as **coherent** may not be useful for communicating between shader invocations, using non-coherent accesses may result in higher performance.

> 对使用 **volatile** 限定符声明的映像变量进行的内存访问，必须将底层内存视为可能在着色器执行期间的任意时刻被正在执行的着色器调用以外的某个源读取或写入。当读取一个 volatile 变量时，必须从底层内存重新取回其值，即使执行该读取的着色器调用先前已从同一内存取回过其值。当写入一个 volatile 变量时，必须将其值写入底层内存，即使编译器能够确定性地判定其值将被随后的写入所覆盖。由于读取或写入 **volatile** 变量的外部源可能是另一个着色器调用，因此声明为 **volatile** 的变量被自动视为是一致的（coherent）。

Memory accesses to image variables declared using the **volatile** qualifier must treat the underlying memory as though it could be read or written at any point during shader execution by some source other than the executing shader invocation. When a volatile variable is read, its value must be re-fetched from the underlying memory, even if the shader invocation performing the read had previously fetched its value from the same memory. When a volatile variable is written, its value must be written to the underlying memory, even if the compiler can conclusively determine that its value will be overwritten by a subsequent write. Since the external source reading or writing a **volatile** variable may be another shader invocation, variables declared as **volatile** are automatically treated as coherent.

> 对使用 **restrict** 限定符声明的映像变量进行的内存访问，可以在编译时作如下假设：用于执行该内存访问的变量是所使用的着色器阶段访问底层内存的唯一途径。这允许编译器以对未经此类限定的映像变量所不允许的方式，对使用 **restrict** 限定的映像变量的加载和存储进行合并或重排，因为编译器可以假定底层映像不会被其他代码读取或写入。应用负责确保由 **restrict** 限定的变量所引用的映像内存不会被同一作用域内的其他变量引用；否则，对 **restrict** 限定变量的访问将产生未定义的结果。

Memory accesses to image variables declared using the **restrict** qualifier may be compiled assuming that the variable used to perform the memory access is the only way to access the underlying memory using the shader stage in question. This allows the compiler to coalesce or reorder loads and stores using **restrict**-qualified image variables in ways that wouldn’t be permitted for image variables not so qualified, because the compiler can assume that the underlying image won’t be read or written by other code. Applications are responsible for ensuring that image memory referenced by variables qualified with **restrict** will not be referenced using other variables in the same scope; otherwise, accesses to **restrict**-qualified variables will have undefined results.

> 对使用 **readonly** 限定符声明的映像变量进行的内存访问只能读取底层内存，该内存被视为只读内存，不能被写入。将以 **readonly** 限定的映像变量传递给 **imageStore**() 或其他会修改映像内存的内置函数是编译期错误。

Memory accesses to image variables declared using the **readonly** qualifier may only read the underlying memory, which is treated as read-only memory and cannot be written to. It is compile-time error to pass an image variable qualified with **readonly** to **imageStore**() or other built-in functions that modify image memory.

> 对使用 **writeonly** 限定符声明的映像变量进行的内存访问只能写入底层内存；该底层内存不能被读取。将以 **writeonly** 限定的映像变量传递给 **imageLoad**() 或其他会读取映像内存的内置函数是编译期错误。

Memory accesses to image variables declared using the **writeonly** qualifier may only write the underlying memory; the underlying memory cannot be read. It is compile-time error to pass an image variable qualified with **writeonly** to **imageLoad**() or other built-in functions that read image memory.

> 一个变量可以同时被限定为 **readonly** 和 **writeonly**，从而禁止读取和写入。这类变量仍可用于某些查询，例如 **imageSize**() 和 **.length**()。

A variable could be qualified as both **readonly** and **writeonly**, disallowing both read and write. Such variables can still be used with some queries, for example **imageSize**() and **.length**().

> 内存限定符 **coherent**、**volatile**、**restrict**、**readonly** 和 **writeonly** 可以用于缓冲变量（即着色器存储块的成员）的声明。当缓冲变量声明了内存限定符时，上述针对涉及映像变量的内存访问所规定的行为，同样适用于涉及该缓冲变量的内存访问。给以 **readonly** 限定的缓冲变量赋值，或读取以 **writeonly** 限定的缓冲变量，都是编译期错误。**readonly** **writeonly** 的组合是允许的。

The memory qualifiers **coherent**, **volatile**, **restrict**, **readonly**, and **writeonly** may be used in the declaration of buffer variables (i.e., members of shader storage blocks). When a buffer variable is declared with a memory qualifier, the behavior specified for memory accesses involving image variables described above applies identically to memory accesses involving that buffer variable. It is a compile-time error to assign to a buffer variable qualified with **readonly** or to read from a buffer variable qualified with **writeonly**. The combination **readonly** **writeonly** is allowed.

> 此外，内存限定符可以用于着色器存储块的块级声明，包括 **readonly** **writeonly** 的组合。当一个块声明被限定了内存限定符时，就等同于其所有成员都以相同的内存限定符声明。例如，以下块声明

Additionally, memory qualifiers may be used at the block-level declaration of a shader storage block, including the combination **readonly** **writeonly**. When a block declaration is qualified with a memory qualifier, it is as if all of its members were declared with the same memory qualifier. For example, the block declaration

``` glsl
coherent buffer Block {
    readonly vec4 member1;
    vec4 member2;
};
```

> 等价于

is equivalent to

``` glsl
buffer Block {
    coherent readonly vec4 member1;
    coherent vec4 member2;
};
```

> 内存限定符仅支持在映像变量、缓冲变量和着色器存储块的声明中使用；在任何其他声明中使用此类限定符都是错误。

Memory qualifiers are only supported in the declarations of image variables, buffer variables, and shader storage blocks; it is an error to use such qualifiers in any other declarations.

> 在调用用户自定义函数时，以 **coherent**、**volatile**、**readonly** 或 **writeonly** 限定的非透明类型变量，不得传递给形参缺少此类限定符的函数。（关于函数调用的更多细节，参见“[函数定义](#function-definitions)”。）形参上可以带有任何附加的内存限定符，但对于非透明类型的调用实参，只有 **restrict** 可以被不带 **restrict** 限定符的形参去掉。对于非透明的实参类型，由于被调用函数所操作的值是复制传入/复制传出的，因此不要求内存限定符匹配。

When calling user-defined functions, opaque-type variables qualified with **coherent**, **volatile**, **readonly**, or **writeonly** may not be passed to functions whose formal parameters lack such qualifiers. (See “[Function Definitions](#function-definitions)” for more detail on function calling.) It is legal to have any additional memory qualifiers on a formal parameter, but only **restrict** can be taken away from an opaque-type calling argument, by a formal parameter that lacks the **restrict** qualifier. For non-opaque argument types, where the values operated on by the called function are copied-in/copied-out, memory qualifiers are not required match.

> 当调用内置函数时，所生成的代码应基于调用实参的实际限定情况，而不是基于原型中形参上所指定的内存限定符列表。

When a built-in function is called, the code generated is to be based on the actual qualification of the calling argument, not on the list of memory qualifiers specified on the formal parameter in the prototype.

``` glsl
vec4 funcA(restrict image2D a) { ... }
vec4 funcB(image2D a) { ... }
layout(rgba32f) uniform image2D img1;
layout(rgba32f) coherent uniform image2D img2;

funcA(img1);        // OK, adding "restrict" is allowed
funcB(img2);        // illegal, stripping "coherent" is not
```

> 布局限定符不能用于函数的形参，并且布局限定不参与参数匹配。

Layout qualifiers cannot be used on formal function parameters, and layout qualification is not included in parameter matching.

> 注意，在映像变量声明中使用 **const** 限定的是所声明变量的常量性，而不是它所引用的映像。限定符 **readonly** 限定的是映像内存（通过该变量访问），而 **const** 限定的是变量本身。

Note that the use of **const** in an image variable declaration is qualifying the const-ness of the variable being declared, not the image it refers to. The qualifier **readonly** qualifies the image memory (as accessed through that variable) while **const** qualifies the variable itself.

## Specialization-Constant Qualifier

> 特化常量仅用于 SPIR-V，并使用 **constant\_id** 布局限定符声明。例如：

Specialization constants are used only for SPIR-V and declared using the **constant\_id** layout qualifier. For example:

``` glsl
layout(constant_id = 17) const int arraySize = 12;
```

> 上述声明创建了一个默认值为 12 的特化常量。数字 17 是一个由作者自行选定的 id 示例，API 或其他工具日后可借此引用这一特定的特化常量。如果在最终降级（lowering）之前从未对其更改，它将保持值 12。除为标量 **bool**、**int**、**uint**、**float** 或 **double** 生成 SPIR-V 之外，在任何其他目标上使用 **constant\_id** 限定符都是编译期错误。

The above makes a specialization constant with a default value of 12. The number 17 is an example author-chosen id by which the API or other tools can later refer to this specific specialization constant. If it is never changed before final lowering, it will retain the value of 12. It is a compile-time error to use the **constant\_id** qualifier on anything but SPIR-V generation of a scalar **bool**, **int**, **uint**, **float**, or **double**.

> 内置常量可以被声明为特化常量。例如：

Built-in constants can be declared to be specialization constants. For example:

``` glsl
layout(constant_id = 31) gl_MaxClipDistances; // add specialization_id
```

> 该声明仅使用先前声明的内置变量的名称，并附带一个 **constant\_id** 布局限定符声明。在该常量已被使用之后再这样做是编译期错误：常量严格地要么是非特化常量，要么是特化常量，而不是两者兼是。

The declaration uses just the name of the previously declared built-in variable, with a **constant\_id** layout-qualifier declaration. It is a compile-time error to do this after the constant has been used: Constants are strictly either non-specialization constants or specialization constants, not both.

> 内置常量向量 *gl\_WorkGroupSize* 可以使用 **local\_size\_x/y/z\_id** 限定符进行特化，从而分别给各分量指定 id。例如：

The built-in constant vector *gl\_WorkGroupSize* can be specialized using the **local\_size\_x/y/z\_id** qualifiers, to individually give the components an id. For example:

``` glsl
layout(local_size_x_id = 18, local_size_z_id = 19) in;
```

> 这使得 *gl\_WorkGroupSize.y* 保持为非特化常量，而 *gl\_WorkGroupSize* 成为一个部分特化的向量。其 *x* 和 *z* 分量可以在生成 SPIR-V 之后使用 id 18 和 19 进行特化。这些 id 的声明与工作组大小的声明彼此独立：

This leaves *gl\_WorkGroupSize.y* as a non-specialization constant, with *gl\_WorkGroupSize* being a partially specialized vector. Its *x* and *z* components can be later specialized, after generating SPIR-V, using the ids 18 and 19. These ids are declared independently from declaring the workgroup size:

``` glsl
layout(local_size_x = 32, local_size_y = 32) in;   // size is (32,32,1)
layout(local_size_x_id = 18) in;                   // constant_id for x
layout(local_size_z_id = 19) in;                   // constant_id for z
```

> 声明 **local\_size\_x**、**local\_size\_y** 和 **local\_size\_z** 的现有规则不变。对于局部大小 id，为同一个局部大小 id 提供不同的 id 值，或在任何使用之后再提供这些值，都是编译期错误。此外，顺序、位置、语句数量和重复次数均不会导致错误。

Existing rules for declaring **local\_size\_x**, **local\_size\_y**, and **local\_size\_z** are not changed. For the local-size ids, it is a compile-time error to provide different id values for the same local-size id, or to provide them after any use. Otherwise, order, placement, number of statements, and replication do not cause errors.

> 两个以特化常量确定大小的数组，只有在使用相同符号确定大小且不涉及任何运算时才是同一种类型。例如：

Two arrays sized with specialization constants are the same type only if sized with the same symbol, and involving no operations. For example:

``` glsl
layout(constant_id = 51) const int aSize = 20;
const int pad = 2;
const int total = aSize + pad; // specialization constant
int a[total], b[total];        // a and b have the same type
int c[22];                     // different type than a or b
int d[aSize + pad];            // different type than a, b, or c
int e[aSize + 2];              // different type than a, b, c, or d
```

> 包含以特化常量确定大小的数组的类型，不能进行比较、不能作为聚合体赋值、不能带初始化器声明，也不能用作初始化器。不过，它们可以作为实参传递给形参具有相同类型的函数。以数组的数组形式声明的变量，其最外层维度可以是特化常量，否则将导致编译期错误。

Types containing arrays sized with a specialization constant cannot be compared, assigned as aggregates, declared with an initializer, or used as an initializer. They can, however, be passed as arguments to functions having formal parameters of the same type. Only the outer-most dimension of a variable declared as an array of arrays can be a specialization constant, otherwise a compile-time error results.

> 块内的数组可以用特化常量确定大小，但该块将具有静态布局。更改特化后的大小不会重新布局该块。在没有显式偏移量的情况下，布局将基于数组的默认大小。

Arrays inside a block may be sized with a specialization constant, but the block will have a static layout. Changing the specialized size will not re-layout the block. In the absence of explicit offsets, the layout will be based on the default size of the array.

## Order and Repetition of Qualification

> 当一个声明中出现多个限定符时，它们可以以任意顺序出现，但必须全部出现在类型之前。**layout** 限定符是唯一可以出现多次的限定符。此外，一个声明最多可以有一个存储限定符、最多一个辅助存储限定符和最多一个插值限定符。可以使用多个内存限定符。任何违反这些规则的行为都将导致编译期错误。

When multiple qualifiers are present in a declaration, they may appear in any order, but they must all appear before the type. The **layout** qualifier is the only qualifier that can appear more than once. Further, a declaration can have at most one storage qualifier, at most one auxiliary storage qualifier, and at most one interpolation qualifier. Multiple memory qualifiers can be used. Any violation of these rules will cause a compile-time error.

## Empty Declarations

> *空声明*是指没有变量名的声明，意味着该声明不会实例化任何对象。一般来说，空声明是被允许的。有些空声明在声明结构体时很有用，而另有许多则没有任何作用。例如：

*Empty declarations* are declarations without a variable name, meaning no object is instantiated by the declaration. Generally, empty declarations are allowed. Some are useful when declaring structures, while many others have no effect. For example:

``` glsl
int;               // No effect
struct S {int x;}; // Defines a struct S
```

> 导致编译期错误或链接期错误的限定符组合，无论声明是否为空都是相同的，例如：

The combinations of qualifiers that cause compile-time or link-time errors are the same whether or not the declaration is empty, for example:

``` glsl
invariant in float x; // Error. An input cannot be invariant.
invariant in float;   // Error even though no variable is declared.
```
