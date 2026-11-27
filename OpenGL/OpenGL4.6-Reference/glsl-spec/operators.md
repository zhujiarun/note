# Operators and Expressions

## Operators

> OpenGL 着色语言具有以下运算符。

The OpenGL Shading Language has the following operators.

> <table>
> <colgroup>
> <col style="width: 25%" />
> <col style="width: 25%" />
> <col style="width: 25%" />
> <col style="width: 25%" />
> </colgroup>
> <thead>
> <tr class="header">
> <th>优先级</th>
> <th>运算符类别</th>
> <th>运算符</th>
> <th>结合性</th>
> </tr>
> </thead>
> <tbody>
> <tr class="odd">
> <td><p>1（最高）</p></td>
> <td><p>括号分组</p></td>
> <td><p>( )</p></td>
> <td><p>不适用</p></td>
> </tr>
> <tr class="even">
> <td><p>2</p></td>
> <td><p>数组下标<br />
> 函数调用与构造函数结构<br />
> 字段或方法选择符、swizzle<br />
> 后缀自增与自减</p></td>
> <td><p>[ ]<br />
> ( )<br />
> .<br />
> ++ --</p></td>
> <td><p>从左到右</p></td>
> </tr>
> <tr class="odd">
> <td><p>3</p></td>
> <td><p>前缀自增与自减<br />
> 一元</p></td>
> <td><p>++ --<br />
> + - ~ !</p></td>
> <td><p>从右到左</p></td>
> </tr>
> <tr class="even">
> <td><p>4</p></td>
> <td><p>乘法</p></td>
> <td><p>* / %</p></td>
> <td><p>从左到右</p></td>
> </tr>
> <tr class="odd">
> <td><p>5</p></td>
> <td><p>加法</p></td>
> <td><p>+ -</p></td>
> <td><p>从左到右</p></td>
> </tr>
> <tr class="even">
> <td><p>6</p></td>
> <td><p>按位移位</p></td>
> <td><p>&lt;&lt; &gt;&gt;</p></td>
> <td><p>从左到右</p></td>
> </tr>
> <tr class="odd">
> <td><p>7</p></td>
> <td><p>关系</p></td>
> <td><p>&lt; &gt; &lt;= &gt;=</p></td>
> <td><p>从左到右</p></td>
> </tr>
> <tr class="even">
> <td><p>8</p></td>
> <td><p>相等</p></td>
> <td><p>== !=</p></td>
> <td><p>从左到右</p></td>
> </tr>
> <tr class="odd">
> <td><p>9</p></td>
> <td><p>按位与</p></td>
> <td><p>&amp;</p></td>
> <td><p>从左到右</p></td>
> </tr>
> <tr class="even">
> <td><p>10</p></td>
> <td><p>按位异或</p></td>
> <td><p>^</p></td>
> <td><p>从左到右</p></td>
> </tr>
> <tr class="odd">
> <td><p>11</p></td>
> <td><p>按位或</p></td>
> <td><p>|</p></td>
> <td><p>从左到右</p></td>
> </tr>
> <tr class="even">
> <td><p>12</p></td>
> <td><p>逻辑与</p></td>
> <td><p>&amp;&amp;</p></td>
> <td><p>从左到右</p></td>
> </tr>
> <tr class="odd">
> <td><p>13</p></td>
> <td><p>逻辑异或</p></td>
> <td><p>^^</p></td>
> <td><p>从左到右</p></td>
> </tr>
> <tr class="even">
> <td><p>14</p></td>
> <td><p>逻辑或</p></td>
> <td><p>||</p></td>
> <td><p>从左到右</p></td>
> </tr>
> <tr class="odd">
> <td><p>15</p></td>
> <td><p>条件选择</p></td>
> <td><p>? :</p></td>
> <td><p>从右到左</p></td>
> </tr>
> <tr class="even">
> <td><p>16</p></td>
> <td><p>赋值<br />
> 算术赋值</p></td>
> <td><p>=<br />
> += -=<br />
> *= /=<br />
> %= &lt;&lt;= &gt;&gt;=<br />
> &amp;= ^= |=</p></td>
> <td><p>从右到左</p></td>
> </tr>
> <tr class="odd">
> <td><p>17（最低）</p></td>
> <td><p>序列</p></td>
> <td><p>,</p></td>
> <td><p>从左到右</p></td>
> </tr>
> </tbody>
> </table>

<table>
<colgroup>
<col style="width: 25%" />
<col style="width: 25%" />
<col style="width: 25%" />
<col style="width: 25%" />
</colgroup>
<thead>
<tr class="header">
<th>Precedence</th>
<th>Operator Class</th>
<th>Operators</th>
<th>Associativity</th>
</tr>
</thead>
<tbody>
<tr class="odd">
<td><p>1 (highest)</p></td>
<td><p>parenthetical grouping</p></td>
<td><p>( )</p></td>
<td><p>NA</p></td>
</tr>
<tr class="even">
<td><p>2</p></td>
<td><p>array subscript<br />
function call and constructor structure<br />
field or method selector, swizzle<br />
post fix increment and decrement</p></td>
<td><p>[ ]<br />
( )<br />
.<br />
++ --</p></td>
<td><p>Left to Right</p></td>
</tr>
<tr class="odd">
<td><p>3</p></td>
<td><p>prefix increment and decrement<br />
unary</p></td>
<td><p>++ --<br />
+ - ~ !</p></td>
<td><p>Right to Left</p></td>
</tr>
<tr class="even">
<td><p>4</p></td>
<td><p>multiplicative</p></td>
<td><p>* / %</p></td>
<td><p>Left to Right</p></td>
</tr>
<tr class="odd">
<td><p>5</p></td>
<td><p>additive</p></td>
<td><p>+ -</p></td>
<td><p>Left to Right</p></td>
</tr>
<tr class="even">
<td><p>6</p></td>
<td><p>bit-wise shift</p></td>
<td><p>&lt;&lt; &gt;&gt;</p></td>
<td><p>Left to Right</p></td>
</tr>
<tr class="odd">
<td><p>7</p></td>
<td><p>relational</p></td>
<td><p>&lt; &gt; &lt;= &gt;=</p></td>
<td><p>Left to Right</p></td>
</tr>
<tr class="even">
<td><p>8</p></td>
<td><p>equality</p></td>
<td><p>== !=</p></td>
<td><p>Left to Right</p></td>
</tr>
<tr class="odd">
<td><p>9</p></td>
<td><p>bit-wise and</p></td>
<td><p>&amp;</p></td>
<td><p>Left to Right</p></td>
</tr>
<tr class="even">
<td><p>10</p></td>
<td><p>bit-wise exclusive or</p></td>
<td><p>^</p></td>
<td><p>Left to Right</p></td>
</tr>
<tr class="odd">
<td><p>11</p></td>
<td><p>bit-wise inclusive or</p></td>
<td><p>|</p></td>
<td><p>Left to Right</p></td>
</tr>
<tr class="even">
<td><p>12</p></td>
<td><p>logical and</p></td>
<td><p>&amp;&amp;</p></td>
<td><p>Left to Right</p></td>
</tr>
<tr class="odd">
<td><p>13</p></td>
<td><p>logical exclusive or</p></td>
<td><p>^^</p></td>
<td><p>Left to Right</p></td>
</tr>
<tr class="even">
<td><p>14</p></td>
<td><p>logical inclusive or</p></td>
<td><p>||</p></td>
<td><p>Left to Right</p></td>
</tr>
<tr class="odd">
<td><p>15</p></td>
<td><p>selection</p></td>
<td><p>? :</p></td>
<td><p>Right to Left</p></td>
</tr>
<tr class="even">
<td><p>16</p></td>
<td><p>Assignment<br />
arithmetic assignments</p></td>
<td><p>=<br />
+= -=<br />
*= /=<br />
%= &lt;&lt;= &gt;&gt;=<br />
&amp;= ^= |=</p></td>
<td><p>Right to Left</p></td>
</tr>
<tr class="odd">
<td><p>17 (lowest)</p></td>
<td><p>sequence</p></td>
<td><p>,</p></td>
<td><p>Left to Right</p></td>
</tr>
</tbody>
</table>

> 不存在取地址运算符，也不存在解引用运算符。不存在类型转换运算符；应改用构造函数。

There is no address-of operator nor a dereference operator. There is no typecast operator; constructors are used instead.

## Array Operations

> 这些内容现已在“[Structure and Array Operations](#structure-and-array-operations)”中描述。

These are now described in “[Structure and Array Operations](#structure-and-array-operations)”.

## Function Calls

> 如果函数返回一个值，则对该函数的调用可以用作表达式，其类型即用于声明或定义该函数时所用的类型。

If a function returns a value, then a call to that function may be used as an expression, whose type will be the type that was used to declare or define the function.

> 函数定义和调用约定在“[Function Definitions](#function-definitions)”中讨论。

Function definitions and calling conventions are discussed in “[Function Definitions](#function-definitions)”.

## Constructors

> 构造函数使用函数调用语法，其中函数名是一个类型，该调用生成该类型的对象。构造函数在初始化器和表达式中的用法相同。（详见“[Shading Language Grammar](#shading-language-grammar)”。）参数用于初始化所构造的值。构造函数可用于请求数据类型转换，以在一种标量类型转换为另一种标量类型，或由较小的类型构建较大的类型，或将较大的类型缩减为较小的类型。

Constructors use the function call syntax, where the function name is a type, and the call makes an object of that type. Constructors are used the same way in both initializers and expressions. (See “[Shading Language Grammar](#shading-language-grammar)” for details.) The parameters are used to initialize the constructed value. Constructors can be used to request a data type conversion to change from one scalar type to another scalar type, or to build larger types out of smaller types, or to reduce a larger type to a smaller type.

> 一般而言，构造函数并不是具有预定原型的内置函数。对于数组和结构体，构造函数中必须为每个元素或成员恰好有一个参数。对于其他类型，参数必须提供足够的分量数以完成初始化，而包含如此多的参数以致它们无法全部被使用是编译时错误。下面给出详细规则。下面实际列出的原型仅仅是示例的一个子集。

In general, constructors are not built-in functions with predetermined prototypes. For arrays and structures, there must be exactly one argument in the constructor for each element or member. For the other types, the arguments must provide a sufficient number of components to perform the initialization, and it is compile-time error to include so many arguments that they cannot all be used. Detailed rules follow. The prototypes actually listed below are merely a subset of examples.

### Conversion and Scalar Constructors

> 标量类型之间的转换按下述原型所示进行：

Converting between scalar types is done as the following prototypes indicate:

``` glsl
int(uint)     // converts an unsigned integer to a signed integer
int(bool)     // converts a Boolean value to an int
int(float)    // converts a float value to an int
int(double)   // converts a double value to a signed integer
uint(int)     // converts a signed integer value to an unsigned integer
uint(bool)    // converts a Boolean value to an unsigned integer
uint(float)   // converts a float value to an unsigned integer
uint(double)  // converts a double value to an unsigned integer
bool(int)     // converts a signed integer value to a Boolean
bool(uint)    // converts an unsigned integer value to a Boolean value
bool(float)   // converts a float value to a Boolean
bool(double)  // converts a double value to a Boolean
float(int)    // converts a signed integer value to a float
float(uint)   // converts an unsigned integer value to a float value
float(bool)   // converts a Boolean value to a float
float(double) // converts a double value to a float
double(int)   // converts a signed integer value to a double
double(uint)  // converts an unsigned integer value to a double
double(bool)  // converts a Boolean value to a double
double(float) // converts a float value to a double
```

> 当使用构造函数将浮点类型转换为整数类型时，浮点值的小数部分被丢弃。将负的浮点值转换为 **uint** 是未定义行为。

When constructors are used to convert a floating-point type to an integer type, the fractional part of the floating-point value is dropped. It is undefined to convert a negative floating-point value to an **uint**.

> 精度位数超过单精度浮点尾数所能表示的整数值，在转换为 **float** 时将丢失精度。

Integer values having more bits of precision than a single-precision floating-point mantissa will lose precision when converted to **float**.

> 当使用构造函数将任何整数或浮点类型转换为 **bool** 时，0 和 0.0 转换为 **false**，非零值转换为 **true**。当使用构造函数将 **bool** 转换为任何整数或浮点类型时，**false** 转换为 0 或 0.0，**true** 转换为 1 或 1.0。

When a constructor is used to convert any integer or floating-point type to a **bool**, 0 and 0.0 are converted to **false**, and non-zero values are converted to **true**. When a constructor is used to convert a **bool** to any integer or floating-point type, **false** is converted to 0 or 0.0, and **true** is converted to 1 or 1.0.

> 构造函数 **int**(**uint**) 保留参数中的位模式，若该参数的符号位被置位，则该参数的值将发生改变。构造函数 **uint**(**int**) 保留参数中的位模式，若该参数为负值，则其值将发生改变。

The constructor **int**(**uint**) preserves the bit pattern in the argument, which will change the argument’s value if its sign bit is set. The constructor **uint**(**int**) preserves the bit pattern in the argument, which will change its value if it is negative.

> 恒等构造函数，例如 **float**(**float**)，也是合法的，但用处不大。

Identity constructors, like **float**(**float**) are also legal, but of little use.

> 带非标量参数的标量构造函数可用于从非标量中取第一个元素。例如，构造函数 **float**(**vec3**) 将选取 **vec3** 参数的第一个分量。

Scalar constructors with non-scalar parameters can be used to take the first element from a non-scalar. For example, the constructor **float**(**vec3**) will select the first component of the **vec3** parameter.

### Vector and Matrix Constructors

> 构造函数可用于由一组标量、向量或矩阵创建向量或矩阵。这包括缩短向量的能力。

Constructors can be used to create vectors or matrices from a set of scalars, vectors, or matrices. This includes the ability to shorten vectors.

> 如果向量构造函数只有一个标量参数，则用该标量的值初始化所构造向量的所有分量。如果矩阵构造函数只有一个标量参数，则用该标量的值初始化矩阵对角线上的所有分量，其余分量初始化为 0.0。

If there is a single scalar parameter to a vector constructor, it is used to initialize all components of the constructed vector to that scalar’s value. If there is a single scalar parameter to a matrix constructor, it is used to initialize all the components on the matrix’s diagonal, with the remaining components initialized to 0.0.

> 如果向量由多个标量、一个或多个向量、一个或多个矩阵，或这些的混合构造，则向量的分量将按参数分量的顺序构造。参数将从左到右被消耗，并且在消耗下一个参数的任何分量之前，每个参数的所有分量都按顺序被消耗完毕。用多个标量或向量、或这些的混合来构造矩阵时同理。矩阵分量将按列主序构造和消耗。在这些情况下，参数中必须提供足够的分量，以便为所构造值的每个分量提供初始化器。在最后一个被使用的参数之后还提供额外参数是编译时错误。

If a vector is constructed from multiple scalars, one or more vectors, or one or more matrices, or a mixture of these, the vector’s components will be constructed in order from the components of the arguments. The arguments will be consumed left to right, and each argument will have all its components consumed, in order, before any components from the next argument are consumed. Similarly for constructing a matrix from multiple scalars or vectors, or a mixture of these. Matrix components will be constructed and consumed in column major order. In these cases, there must be enough components provided in the arguments to provide an initializer for every component in the constructed value. It is compile-time error to provide extra arguments beyond this last used argument.

> 如果矩阵由矩阵构造，则结果中在参数中具有对应分量（第 *i* 列，第 *j* 行）的每个分量都从该对应分量初始化。所有其他分量都将初始化为单位矩阵。如果给矩阵构造函数提供了一个矩阵参数，则存在任何其他参数都是编译时错误。

If a matrix is constructed from a matrix, then each component (column *i*, row *j*) in the result that has a corresponding component (column *i*, row *j*) in the argument will be initialized from there. All other components will be initialized to the identity matrix. If a matrix argument is given to a matrix constructor, it is compile-time error to have any other arguments.

> 如果基本类型（**bool**、**int**，或构造函数的某个参数）与被构造对象的基本类型不匹配，则使用标量构造规则（见上文）来转换这些参数。

If the basic type (**bool**, **int**, of a parameter to a constructor does not match the basic type of the object being constructed, the scalar construction rules (above) are used to convert the parameters.

> 一些有用的向量构造函数如下：

Some useful vector constructors are as follows:

``` glsl
vec3(float)          // initializes each component of the vec3 with the float
vec4(ivec4)          // makes a vec4 with component-wise conversion
vec4(mat2)           // the vec4 is column 0 followed by column 1
vec2(float, float)   // initializes a vec2 with 2 floats
ivec3(int, int, int) // initializes an ivec3 with 3 ints
bvec4(int, int, float, float) // uses 4 Boolean conversions
vec2(vec3)           // drops the third component of a vec3
vec3(vec4)           // drops the fourth component of a vec4
vec3(vec2, float)    // vec3.x = vec2.x, vec3.y = vec2.y, vec3.z = float
vec3(float, vec2)    // vec3.x = float, vec3.y = vec2.x, vec3.z = vec2.y
vec4(vec3, float)
vec4(float, vec3)
vec4(vec2, vec2)
```

> 这些的一些示例为：

Some examples of these are:

``` glsl
vec4 color = vec4(0.0, 1.0, 0.0, 1.0);
vec4 rgba = vec4(1.0);      // sets each component to 1.0
vec3 rgb = vec3(color);     // drop the 4th component
```

> 用所有其他元素置零的方式初始化矩阵的对角线：

To initialize the diagonal of a matrix with all other elements set to zero:

``` glsl
mat2(float)
mat3(float)
mat4(float)
```

> 即，对于所有 latexmath:\[i，*result\[i\]\[j\]* 被设置为 *float* 参数

That is, *result\[i\]\[j\]* is set to the *float* argument for all latexmath:\[i

> 要通过指定向量或标量来初始化矩阵，各分量按列主序被赋给矩阵元素。

To initialize a matrix by specifying vectors or scalars, the components are assigned to the matrix elements in column-major order.

``` glsl
mat2(vec2, vec2);                 // one column per argument
mat3(vec3, vec3, vec3);           // one column per argument
mat4(vec4, vec4, vec4, vec4);     // one column per argument
mat3x2(vec2, vec2, vec2);         // one column per argument
dmat2(dvec2, dvec2);
dmat3(dvec3, dvec3, dvec3);
dmat4(dvec4, dvec4, dvec4, dvec4);
mat2(float, float,                // first column
     float, float);               // second column
mat3(float, float, float,         // first column
     float, float, float,         // second column
     float, float, float);        // third column
mat4(float, float, float, float,  // first column
     float, float, float, float,  // second column
     float, float, float, float,  // third column
     float, float, float, float); // fourth column
mat2x3(vec2, float,               // first column
       vec2, float);              // second column
dmat2x4(dvec3, double,            // first column
        double, dvec3);           // second column
```

> 还存在大量其他可能性，可以用向量和标量构造矩阵，只要存在足够的分量来初始化该矩阵。要由矩阵构造矩阵：

A wide range of other possibilities exist, to construct a matrix from vectors and scalars, as long as enough components are present to initialize the matrix. To construct a matrix from a matrix:

``` glsl
mat3x3(mat4x4); // takes the upper-left 3x3 of the mat4x4
mat2x3(mat4x2); // takes the upper-left 2x2 of the mat4x4, last row is 0,0
mat4x4(mat3x3); // puts the mat3x3 in the upper-left, sets the lower right
                // component to 1, and the rest to 0
```

### Structure Constructors

> 一旦结构体被定义，并且其类型被赋予名称，就有一个同名的构造函数可用于构造该结构体的实例。例如：

Once a structure is defined, and its type is given a name, a constructor is available with the same name to construct instances of that structure. For example:

``` glsl
struct light {
    float intensity;
    vec3 position;
};

light lightVar = light(3.0, vec3(1.0, 2.0, 3.0));
```

> 构造函数的参数将按顺序用于设置结构体的成员，每个成员使用一个参数。每个参数必须与其所设置的成员具有相同类型，或者是根据“[Implicit Conversions](#implicit-conversions)”一节可转换为该成员类型的类型。

The arguments to the constructor will be used to set the structure’s members, in order, using one argument per member. Each argument must be the same type as the member it sets, or be a type that can be converted to the member’s type according to section “[Implicit Conversions](#implicit-conversions)”.

> 结构体构造函数可用作初始化器或用于表达式中。

Structure constructors can be used as initializers or in expressions.

### Array Constructors

> 数组类型也可用作构造函数名，随后可用于表达式或初始化器。例如，

Array types can also be used as constructor names, which can then be used in expressions or initializers. For example,

``` glsl
const float c[3] = float[3](5.0, 7.2, 1.1);
const float d[3] = float[](5.0, 7.2, 1.1);

float g;
...
float a[5] = float[5](g, 1, g, 2.3, g);
float b[3];

b = float[3](g, g + 1.0, g + 2.0);
```

> 参数的数量必须与被构造数组的大小完全相同。如果构造函数中没有给出大小，则该数组被显式设定为所提供参数的数量。参数按顺序从元素 0 开始被赋给所构造数组的元素。每个参数必须与数组的元素类型相同，或者是根据“[Implicit Conversions](#implicit-conversions)”可转换为数组元素类型的类型。

There must be exactly the same number of arguments as the size of the array being constructed. If no size is present in the constructor, then the array is explicitly sized to the number of arguments provided. The arguments are assigned in order, starting at element 0, to the elements of the constructed array. Each argument must be the same type as the element type of the array, or be a type that can be converted to the element type of the array according to “[Implicit Conversions](#implicit-conversions)”.

> 数组的数组同样可以构造，并且任何维度的尺寸都是可选的：

Arrays of arrays are similarly constructed, and the size for any dimension is optional:

``` glsl
vec4 b[2] = ...;
vec4[3][2](b, b, b);    // constructor
vec4[][2](b, b, b);     // constructor, valid, size deduced
vec4[3][](b, b, b);     // constructor, valid, size deduced
vec4[][](b, b, b);      // constructor, valid, both sizes deduced
```

### Texture-Combined Sampler Constructors

> 纹理组合采样器构造函数仅在以 Vulkan 为目标时可用。

Texture-combined sampler constructors are only available when targeting Vulkan.

> 纹理组合采样器类型，例如 **sampler2D**，可以用一个同类型的构造函数作为初始化器来声明，该构造函数消耗一个纹理和一个 **sampler** 或 **samplerShadow**。例如：

Texture-combined sampler types, like **sampler2D**, can be declared with an initializer that is a constructor of the same type, and consuming a texture and a **sampler** or **samplerShadow**. For example:

``` glsl
    layout(...) uniform sampler s;   // handle to filtering information
    layout(...) uniform texture2D t; // handle to a texture
    layout(...) in vec2 tCoord;
    ...
    texture(sampler2D(t, s), tCoord);
```

> 纹理组合采样器构造函数的结果不能被赋给变量：

The result of a texture-combined sampler constructor cannot be assigned to a variable:

``` glsl
    ... sampler2D sConstruct = sampler2D(t, s);  // ERROR
```

> 纹理组合采样器构造函数只能被函数参数消耗。

Texture-combined sampler constructors can only be consumed by a function parameter.

> 纹理组合采样器构造函数的数组是非法的：

Texture-combined sampler constructors of arrays are illegal:

``` glsl
    layout(...) uniform texture2D tArray[6];
    ...
    ... sampler2D[](tArray, s) ...  // ERROR
```

> 形式化地说：

Formally:

> - 每一种纹理组合采样器类型都可用作构造函数

  - every texture-combined sampler type can be used as a constructor

> - 构造函数的类型必须与被声明变量的类型相匹配

  - the type of the constructor must match the type of the variable being declared

> - 构造函数的第一个参数必须是纹理类型

  - the constructor’s first argument must be a texture type

> - 构造函数的第二个参数必须是类型为 **sampler** 或 **samplerShadow** 的标量

  - the constructor’s second argument must be a scalar of type **sampler** or **samplerShadow**

> - 纹理类型的维数（1D、2D、3D、Cube、Rect、Buffer、MS 和 Array）必须与所构造类型的维数相匹配（也就是说，第一个参数的类型和构造函数类型的后缀拼写方式必须相同）

  - the dimensionality (1D, 2D, 3D, Cube, Rect, Buffer, MS, and Array) of the texture type must match that of the constructed type (that is, the suffixes of the type of the first argument and the type of the constructor will be spelled the same way)

> - 不存在消耗任何采样器类型的控制流结构（例如 `?:`）

  - there is no control flow construct (e.g., `?:`) that consumes any sampler type

> 注意：允许构造函数与第二个参数之间存在 shadow 不匹配。纹理组合的非 shadow 采样器可以由 **samplerShadow** 构造，纹理组合的 shadow 采样器可以由 **sampler** 构造。

Note: Shadow mismatches are allowed between constructors and the second argument. Texture-combined non-shadow samplers can be constructed from **samplerShadow** and texture-combined shadow samplers can be constructed from **sampler**.

## Vector and Scalar Components and Length

> 向量的各分量名称由单个字母表示。为便于记述，根据位置、颜色或纹理坐标向量的常用用法，每个分量关联了若干字母。通过在变量名之后加上句点（**.**）然后跟上分量名，可以选择各个分量。

The names of the components of a vector are denoted by a single letter. As a notational convenience, several letters are associated with each component based on common usage of position, color or texture coordinate vectors. The individual components can be selected by following the variable name with period (**.**) and then the component name.

> 支持的分量名称为：

The component names supported are:

|                  |                                                                  |
| ---------------- | ---------------------------------------------------------------- |
| *{ x, y, z, w }* | Useful when accessing vectors that represent points or normals   |
| *{ r, g, b, a }* | Useful when accessing vectors that represent colors              |
| *{ s, t, p, q }* | Useful when accessing vectors that represent texture coordinates |

> 分量名称 *x*、*r* 和 *s* 例如是向量中同一个（第一个）分量的同义词。

The component names *x*, *r*, and *s* are, for example, synonyms for the same (first) component in a vector.

> 注意，纹理坐标集合的第三个分量已被重命名为 *p*，以避免与颜色中的 *r*（表示 red）相混淆。

Note that the third component of the texture coordinate set has been renamed *p* so as to avoid the confusion with *r* (for red) in a color.

> 访问超出该类型所声明范围的分量是编译时错误，因此，例如：

Accessing components beyond those declared for the type is compile-time error so, for example:

``` glsl
vec2 pos;
float height;
pos.x       // is legal
pos.z       // is illegal
height.x    // is legal
height.y    // is illegal
```

> 分量选择语法允许通过在句点（**.**）之后附加各分量的名称（来自同一名称集合）来选择多个分量。

The component selection syntax allows multiple components to be selected by appending their names (from the same name set) after the period (**.**).

``` glsl
vec4 v4;
v4.rgba;    // is a vec4 and the same as just using v4,
v4.rgb;     // is a vec3,
v4.b;       // is a float,
v4.xy;      // is a vec2,
v4.xgba;    // is illegal - the component names do not come from the same set
```

> 最多只能选择 4 个分量。

No more than 4 components can be selected.

``` glsl
vec4 v4;
v4.xyzwxy;      // is illegal since it has 6 components
(v4.xyzwxy).xy; // is illegal since the intermediate value has 6
components
```

> 各分量的顺序可以不同，从而对它们进行 swizzle，或者进行复制：

The order of the components can be different to swizzle them, or replicated:

``` glsl
vec4 pos = vec4(1.0, 2.0, 3.0, 4.0);
vec4 swiz = pos.wzyx;   // swiz = (4.0, 3.0, 2.0, 1.0)
vec4 dup = pos.xxyy;    // dup = (1.0, 1.0, 2.0, 2.0)
```

> 该记法比构造函数语法更简洁。要构成右值，它可以应用于任何结果为

This notation is more concise than the constructor syntax. To form an r-value, it can be applied to any expression that results in a

> 分量组记法可以出现在表达式的左侧。

The component group notation can occur on the left hand side of an expression.

``` glsl
vec4 pos = vec4(1.0, 2.0, 3.0, 4.0);
pos.xw = vec2(5.0, 6.0);        // pos = (5.0, 2.0, 3.0, 6.0)
pos.wx = vec2(7.0, 8.0);        // pos = (8.0, 2.0, 3.0, 7.0)
pos.xx = vec2(3.0, 4.0);        // illegal - 'x' used twice
pos.xy = vec3(1.0, 2.0, 3.0);   // illegal - mismatch between vec2 and vec3
```

> 要构成左值，swizzle 必须进一步应用于一个左值，且不含重复分量。其结果为标量或向量类型的左值，取决于所指定的分量数量。

To form an l-value, swizzling must further be applied to an l-value and contain no duplicate components. It results in an l-value of scalar or vector type, depending on number of components specified.

> 数组下标语法也可以应用于向量（但不能应用于标量）以提供数值索引。因此在

Array subscripting syntax can also be applied to vectors (but not to scalars) to provide numeric indexing. So in

``` glsl
vec4 pos;
```

> *pos\[2\]* 指的是 *pos* 的第三个元素，等价于 *pos.z*。这既允许对向量进行可变索引，也提供了一种访问分量的通用方式。任何整数表达式都可用作下标。第一个分量的索引为零。使用值为负或大于等于向量大小的常量整型表达式对向量进行读取或写入是编译时错误。当使用非常量表达式索引时，若索引为负，或大于等于向量大小，则行为未定义。

*pos\[2\]* refers to the third element of *pos* and is equivalent to *pos.z*. This allows variable indexing into a vector, as well as a generic way of accessing components. Any integer expression can be used as the subscript. The first component is at index zero. Reading from or writing to a vector using a constant integral expression with a value that is negative or greater than or equal to the size of the vector results in compile-time error. When indexing with non-constant expressions, behavior is undefined if the index is negative, or greater than or equal to the size of the vector.

> **length**() 方法可以应用于向量（但不能应用于标量）。结果是向量中分量的数量。例如，

The **length**() method may be applied to vectors (but not scalars). The result is the number of components in the vector. For example,

``` glsl
vec3 v;
const int L = v.length();
```

> 将常量 *L* 设为 3。对向量调用 **.length**() 返回的类型是 **int**，且返回的值是常量表达式。

sets the constant *L* to 3. The type returned by **.length**() on a vector is **int**, and the value returned is a constant expression.

## Matrix Components

> 矩阵的分量可以使用数组下标语法访问。对矩阵应用单个下标会把该矩阵视为列向量的数组，并选出单独的一列，其类型为与矩阵（的列大小）相同大小的向量。最左边的列是第 0 列。第二个下标随后将作用于所得到的向量，如前面针对向量所定义的那样。因此，两个下标先选列再选行。

The components of a matrix can be accessed using array subscripting syntax. Applying a single subscript to a matrix treats the matrix as an array of column vectors, and selects a single column, whose type is a vector of the same size as the (column size of the) matrix. The leftmost column is column 0. A second subscript would then operate on the resulting vector, as defined earlier for vectors. Hence, two subscripts select a column and then a row.

``` glsl
mat4 m;
m[1] = vec4(2.0);   // sets the second column to all 2.0
m[0][0] = 1.0;      // sets the upper left element to 1.0
m[2][3] = 2.0;      // sets the 4th element of the third column to 2.0
```

> 使用非常量表达式访问矩阵边界之外的元素时，行为未定义。使用超出矩阵边界的常量表达式访问矩阵是编译时错误。

Behavior is undefined when accessing a component outside the bounds of a matrix with a non-constant expression. It is compile-time error to access a matrix with a constant expression that is outside the bounds of the matrix.

> **length**() 方法可以应用于矩阵。结果是矩阵的列数。例如，

The **length**() method may be applied to matrices. The result is the number of columns of the matrix. For example,

``` glsl
mat3x4 v;
const int L = v.length();
```

> 将常量 *L* 设为 3。对矩阵调用 **.length**() 返回的类型是 **int**，且返回的值是常量表达式。

sets the constant *L* to 3. The type returned by **.length**() on a matrix is **int**, and the value returned is a constant expression.

## Structure and Array Operations

> 结构体的成员和数组的 **length**() 方法使用句点（**.**）选择。

The members of a structure and the **length**() method of an array are selected using the period (**.**).

> 总体而言，只有下列运算符允许作为整体实体作用于数组和结构体：

In total, only the following operators are allowed to operate on arrays and structures as whole entities:

|                        |                |
| ---------------------- | -------------- |
| field selector         | **.**          |
| equality               | **==** **\!=** |
| assignment             | **=**          |
| Ternary operator       | **?:**         |
| Sequence operator      | **,**          |
| indexing (arrays only) | **\[** **\]**  |

> 相等运算符和赋值运算符仅在两个操作数大小和类型都相同时才允许。操作数不能包含任何不透明类型。结构体类型必须是同一个已声明的结构体。两个数组操作数都必须有明确的大小。使用相等运算符时，当且仅当所有成员逐分量相等时两个结构体相等，当且仅当所有元素逐元素相等时两个数组相等。

The equality operators and assignment operator are only allowed if the two operands are same size and type. The operands cannot contain any opaque types. Structure types must be of the same declared structure. Both array operands must be sized. When using the equality operators, two structures are equal if and only if all the members are component-wise equal, and two arrays are equal if and only if all the elements are element-wise equal.

> 数组元素使用数组下标运算符（**\[ \]**）访问。访问数组元素的一个示例是

Array elements are accessed using the array subscript operator (**\[ \]**). An example of accessing an array element is

``` glsl
diffuseColor += lightIntensity[3] * NdotL;
```

> 数组索引从零开始。数组元素使用类型为 **int** 或 **uint** 的表达式访问。

Array indices start at zero. Array elements are accessed using an expression whose type is **int** or **uint**.

> 如果着色器用小于 0 或大于等于数组声明时大小的索引对数组取下标，行为未定义。

Behavior is undefined if a shader subscripts an array with an index less than 0 or greater than or equal to the size the array was declared with.

> 数组也可以使用方法运算符（**.**）和 **length** 方法访问，以查询数组的大小：

Arrays can also be accessed with the method operator (**.**) and the **length** method to query the size of the array:

``` glsl
lightIntensity.length() // return the size of the array
```

## Assignments

> 向变量名赋值使用赋值运算符（**=**）：

Assignments of values to variable names are done with the assignment operator (**=**):

> -
>     *lvalue-expression* = *rvalue-expression*

  -
    *lvalue-expression* = *rvalue-expression*

> *lvalue-expression* 求值为一个左值。赋值运算符把 *rvalue-expression* 的值存入该左值，并返回类型和精度与 *lvalue-expression* 相同的右值。*lvalue-expression* 和 *rvalue-expression* 必须具有相同类型，或者该表达式的类型必须是“[Implicit Conversions](#implicit-conversions)”一节表格中可转换为 *lvalue-expression* 类型的类型，在这种情况下，将在赋值之前对 *rvalue-expression* 执行隐式转换。任何其他所需的类型转换都必须通过构造函数显式指定。如果左值不可写，则是编译时错误。类型为内建类型的变量、整个结构体或数组、结构体成员、施加了字段选择符（**.**）以选择分量或不含重复字段的 swizzle 的左值、括号内的左值，以及用数组下标运算符（**\[ \]**）解引用的左值，都是左值。其他二元或一元表达式、函数名、含重复字段的 swizzle 以及常量都不能是左值。三元运算符（**?:**）也不允许作为左值。使用不正确的表达式作为左值会导致编译时错误。

The *lvalue-expression* evaluates to an l-value. The assignment operator stores the value of *rvalue-expression* into the l-value and returns an r-value with the type and precision of *lvalue-expression*. The *lvalue-expression* and *rvalue-expression* must have the same type, or the expression must have a type in the table in section “[Implicit Conversions](#implicit-conversions)” that converts to the type of *lvalue-expression*, in which case an implicit conversion will be done on the *rvalue-expression* before the assignment is done. Any other desired type-conversions must be specified explicitly via a constructor. It is compile-time error if the l-value is not writable. Variables that are built-in types, entire structures or arrays, structure members, l-values with the field selector (**.**) applied to select components or swizzles without repeated fields, l-values within parentheses, and l-values dereferenced with the array subscript operator (**\[ \]**) are all l-values. Other binary or unary expressions, function names, swizzles with repeated fields, and constants cannot be l-values. The ternary operator (**?:**) is also not allowed as an l-value. Using an incorrect expression as an l-value results in compile-time error.

> 赋值左侧的表达式先于赋值右侧的表达式求值。

Expressions on the left of an assignment are evaluated before expressions on the right of the assignment.

> 其他赋值运算符为

The other assignment operators are

> - 加上（**+=**）

  - add into (**+=**)

> - 减去（**-=**）

  - subtract from (**-=**)

> - 乘以（**\*=**）

  - multiply into (**\*=**)

> - 除以（**/=**）

  - divide into (**/=**)

> - 取模（**%=**）

  - modulus into (**%=**)

> - 左移（**\<\<=**）

  - left shift by (**\<\<=**)

> - 右移（**\>\>=**）

  - right shift by (**\>\>=**)

> - 按位与（**&=**）

  - and into (**&=**)

> - 按位或（**|=**）

  - inclusive-or into (**|=**)

> - 按位异或（**^=**）

  - exclusive-or into (**^=**)

> 其中一般表达式

where the general expression

> -
>     *lvalue* *op*= *expression*

  -
    *lvalue* *op*= *expression*

> 等价于

is equivalent to

> -
>     *lvalue* = *lvalue* *op* *expression*

  -
    *lvalue* = *lvalue* *op* *expression*

> 其中 *lvalue* 是 *lvalue-expression* 返回的值，*op* 如下文所述，并且 *lvalue-expression* 和 *expression* 必须同时满足 *op* 和等于号（**=**）的语义要求。

where *lvalue* is the value returned by *lvalue-expression*, *op* is as described below, and the *lvalue-expression* and *expression* must satisfy the semantic requirements of both *op* and equals (**=**).

> 在写入（或初始化）变量之前读取该变量是合法的，但该值未定义。

Reading a variable before writing (or initializing) it is legal, however the value is undefined.

## Expressions

> 着色语言中的表达式由以下内容构成：

Expressions in the shading language are built from the following:

> - 类型为 **bool**、所有整数类型、所有浮点类型、所有向量类型以及所有矩阵类型的常量。

  - Constants of type **bool**, all integral types, all floating-point types, all vector types, and all matrix types.

> - 所有类型的构造函数。

  - Constructors of all types.

> - 所有类型的变量名。

  - Variable names of all types.

> - 应用了 **length**() 方法的数组、向量或矩阵表达式。

  - An array, vector, or matrix expression with the **length**() method applied.

> - 带下标的数组。

  - Subscripted arrays.

> - 返回值的函数调用。在某些情况下，如下文所规定，返回 **void** 的函数调用也允许出现在表达式中。

  - Function calls that return values. In some cases, function calls returning **void** are also allowed in expressions as specified below.

> - 分量字段选择符和数组下标的结果。

  - Component field selectors and array subscript results.

> - 带括号的表达式。任何表达式，包括 void 类型的表达式，都可以加括号。括号可用于对操作进行分组。括号内的操作先于跨越括号的操作执行。

  - Parenthesized expressions. Any expression, including expressions with void type can be parenthesized. Parentheses can be used to group operations. Operations within parentheses are done before operations across parentheses.

> 算术二元运算符加（**+**）、减（**-**）、乘（**\***）和除（**/**）作用于整数和浮点标量、向量与矩阵。如果操作数中的基本类型不匹配，则应用“[Implicit Conversions](#implicit-conversions)”中的转换以生成匹配的类型。所有算术二元运算符在操作数类型转换之后，其结果的基本类型（带符号整数、无符号整数、单精度浮点或双精度浮点）与它们所作用的操作数相同。转换之后，以下情况是有效的

  - The arithmetic binary operators add (**+**), subtract (**-**), multiply (**\***), and divide (**/**) operate on integer and floating-point scalars, vectors, and matrices. If the fundamental types in the operands do not match, then the conversions from “[Implicit Conversions](#implicit-conversions)” are applied to create matching types. All arithmetic binary operators result in the same fundamental type (signed integer, unsigned integer, single-precision floating-point, or double-precision floating-point) as the operands they operate on, after operand type conversion. After conversion, the following cases are valid


> - 两个操作数都是标量。在这种情况下执行该运算，结果为标量。

      - The two operands are scalars. In this case the operation is applied, resulting in a scalar.


> - 一个操作数是标量，另一个是向量或矩阵。在这种情况下，标量运算分别独立地应用于向量或矩阵的每个分量，结果为大小相同的向量或矩阵。

      - One operand is a scalar, and the other is a vector or matrix. In this case, the scalar operation is applied independently to each component of the vector or matrix, resulting in the same size vector or matrix.


> - 两个操作数是大小相同的向量。在这种情况下，按分量执行运算，结果为大小相同的向量。

      - The two operands are vectors of the same size. In this case, the operation is done component-wise resulting in the same size vector.


> - 运算符为加（**+**）、减（**-**）或除（**/**），且操作数是行数和列数都相同的矩阵。在这种情况下，按分量执行运算，结果为大小相同的矩阵。

      - The operator is add (**+**), subtract (**-**), or divide (**/**), and the operands are matrices with the same number of rows and the same number of columns. In this case, the operation is done component-wise resulting in the same size matrix.


> - 运算符为乘（**\***），其中两个操作数都是矩阵，或者一个操作数是向量而另一个是矩阵。位于右侧的向量操作数被视为列向量，位于左侧的向量操作数被视为行向量。在所有这些情况下，要求左操作数的列数等于右操作数的行数。于是，乘（**\***）运算执行线性代数意义上的乘法，产生一个行数与左操作数相同、列数与右操作数相同的对象。“[Vector and Matrix Operations](#vector-and-matrix-operations)”更详细地说明了如何对向量和矩阵进行运算。

      - The operator is multiply (**\***), where both operands are matrices or one operand is a vector and the other a matrix. A right vector operand is treated as a column vector and a left vector operand as a row vector. In all these cases, it is required that the number of columns of the left operand is equal to the number of rows of the right operand. Then, the multiply (**\***) operation does a linear algebraic multiply, yielding an object that has the same number of rows as the left operand and the same number of columns as the right operand. “[Vector and Matrix Operations](#vector-and-matrix-operations)” explains in more detail how vectors and matrices are operated on.


> 所有其他情况都是编译时错误。

        All other cases result in compile-time error.


> 使用内置函数 **dot**、**cross**、**matrixCompMult** 和 **outerProduct**，分别获得向量点积、向量叉积、矩阵逐分量乘法，以及列向量乘以行向量的矩阵乘积。

        Use the built-in functions **dot**, **cross**, **matrixCompMult**, and **outerProduct**, to get, respectively, vector dot product, vector cross product, matrix component-wise multiplication, and the matrix product of a column vector times a row vector.

> - 取模运算符（**%**）作用于有符号或无符号整数，或整数向量。如果操作数中的基本类型不匹配，则应用“[Implicit Conversions](#implicit-conversions)”中的转换以生成匹配的类型。两个操作数不能是大小不同的向量；否则是编译时错误。如果一个操作数是标量而另一个是向量，则该标量按分量应用于向量，结果与向量的类型相同。如果两者都是大小相同的向量，则结果按分量计算。对于第二个操作数为零而计算出的任何分量，其结果未定义，而第二个操作数非零的其他分量的结果保持已定义。如果两个操作数都非负，则余数非负。如果一个或两个操作数为负，则结果未定义。取模运算符（**%**）对任何其他数据类型（非整数类型）都未定义。

  - The operator modulus (**%**) operates on signed or unsigned integers or integer vectors. If the fundamental types in the operands do not match, then the conversions from “[Implicit Conversions](#implicit-conversions)” are applied to create matching types. The operands cannot be vectors of differing size; this is compile-time error. If one operand is a scalar and the other vector, then the scalar is applied component-wise to the vector, resulting in the same type as the vector. If both are vectors of the same size, the result is computed component-wise. The resulting value is undefined for any component computed with a second operand that is zero, while results for other components with non-zero second operands remain defined. If both operands are non-negative, then the remainder is non-negative. Results are undefined if one or both operands are negative. The operator modulus (**%**) is not defined for any other data types (non-integer types).

> - 算术一元运算符加（**+**）、取负（**-**）、后缀与前缀自增和自减（**--** 和 **++**）作用于整数值或浮点值（包括向量和矩阵）。所有一元运算符都对其操作数逐分量进行运算。结果类型与它们所作用的类型相同。对于后缀与前缀自增和自减，表达式必须是可写的左值。前缀自增和前缀自减对其所作用的表达式内容加或减 1 或 1.0，而前缀自增或前缀自减表达式的值即为该修改后的结果值。后缀自增和后缀自减表达式对其所作用的表达式内容加或减 1 或 1.0，但该表达式的结果值是后缀自增或后缀自减执行之前的表达式值。

  - The arithmetic unary operators plus (**+**), negate (**-**), post- and pre-increment and decrement (**--** and **++**) operate on integer or floating-point values (including vectors and matrices). All unary operators work component-wise on their operands. These result with the same type they operated on. For post- and pre-increment and decrement, the expression must be a writable l-value. Pre-increment and pre-decrement add or subtract 1 or 1.0 to the contents of the expression they operate on, and the value of the pre-increment or pre-decrement expression is the resulting value of that modification. Post-increment and post-decrement expressions add or subtract 1 or 1.0 to the contents of the expression they operate on, but the resulting expression has the expression’s value before the post-increment or post-decrement was executed.

> - 关系运算符大于（**\>**）、小于（**\<**）、大于等于（**\>=**）和小于等于（**\<=**）仅作用于标量整数和标量浮点表达式。结果为标量布尔值。两个操作数的类型必须匹配，或者将应用“[Implicit Conversions](#implicit-conversions)”一节中的转换以获得匹配的类型。要对向量进行逐分量的关系比较，请使用内置函数 **lessThan**、**lessThanEqual**、**greaterThan** 和 **greaterThanEqual**。

  - The relational operators greater than (**\>**), less than (**\<**), greater than or equal (**\>=**), and less than or equal (**\<=**) operate only on scalar integer and scalar floating-point expressions. The result is scalar Boolean. Either the operands' types must match, or the conversions from section “[Implicit Conversions](#implicit-conversions)” will be applied to obtain matching types. To do component-wise relational comparisons on vectors, use the built-in functions **lessThan**, **lessThanEqual**, **greaterThan**, and **greaterThanEqual.**

> - 相等运算符 equal（**==**）和不等于运算符 not equal（**\!=**）适用于除不透明类型、包含不透明类型的聚合体、子例程 uniform 以及包含子例程 uniform 的聚合体之外的所有类型。它们的结果是一个标量布尔值。如果操作数类型不匹配，则必须存在一个来自“[隐式转换](#implicit-conversions)”的转换可应用于其中一个操作数使其匹配，此时即执行该转换。对于向量、矩阵、结构体和数组，一个操作数的所有分量、成员或元素都必须与另一个操作数中对应的分量、成员或元素相等，两个操作数才被视为相等。若要获得向量的逐分量相等性比较结果向量，请使用内建函数 **equal** 和 **notEqual**。

  - The equality operators equal (**==**), and not equal (**\!=**) operate on all types except opaque types, aggregates that contain opaque types, subroutine uniforms, and aggregates that contain subroutine uniforms. They result in a scalar Boolean. If the operand types do not match, then there must be a conversion from “[Implicit Conversions](#implicit-conversions)” applied to one operand that can make them match, in which case this conversion is done. For vectors, matrices, structures, and arrays, all components, members, or elements of one operand must equal the corresponding components, members, or elements in the other operand for the operands to be considered equal. To get a vector of component-wise equality results for vectors, use the built-in functions **equal** and **notEqual**.

> - 逻辑二元运算符 and（**&&**）、or（**||**）和 exclusive or（**^^**）仅作用于两个标量布尔表达式。结果是一个标量布尔值。And（**&&**）仅当左操作数求值为 **true** 时才会对右操作数求值。Or（**||**）仅当左操作数求值为 **false** 时才会对右操作数求值。Exclusive or（**^^**）总是对两个操作数都求值。

  - The logical binary operators and (**&&**), or (**||**), and exclusive or (**^^**) operate only on two scalar Boolean expressions. The result is a scalar Boolean. And (**&&**) will only evaluate the right hand operand if the left hand operand evaluated to **true**. Or (**||**) will only evaluate the right hand operand if the left hand operand evaluated to **false**. Exclusive or (**^^**) will always evaluate both operands.

> - 逻辑一元运算符 not（**\!**）。它仅作用于标量布尔表达式。结果是一个标量布尔值。若要作用于向量，请使用内建函数 **not**。

  - The logical unary operator not (**\!**). It operates only on a scalar Boolean expression. The result is a scalar Boolean. To operate on a vector, use the built-in function **not**.

> - 顺序运算符（**,**）通过返回以逗号分隔的表达式列表中最右侧表达式的类型和值来作用于表达式。所有表达式都按从左到右的顺序求值。顺序运算符的操作数可以是 **void** 类型。不透明类型不能与顺序运算符（**,**）一起使用。

  - The sequence (**,**) operator that operates on expressions by returning the type and value of the right-most expression in a comma separated list of expressions. All expressions are evaluated, in order, from left to right. The operands to the sequence operator may have **void** type. Opaque types cannot be used with the sequence (,) operator.

> - 三目选择运算符（**?:**）。它作用于三个表达式（*exp1* **?** *exp2* **:** *exp3*）。该运算符对第一个表达式求值，其结果必须是一个标量布尔值。如果结果为真，则选择对第二个表达式求值，否则选择对第三个表达式求值。第二个和第三个表达式中只有一个会被求值。第二个和第三个表达式不能是不透明类型，否则会产生编译时错误。此外，只要它们的类型匹配，或者第“[隐式转换](#implicit-conversions)”节中的某种转换可应用于其中一个表达式使其类型匹配，那么第二个和第三个表达式可以是任意类型，包括 **void**。由此得到的匹配类型即整个表达式的类型。

  - The ternary selection operator (**?:**). It operates on three expressions (*exp1* **?** *exp2* **:** *exp3*). This operator evaluates the first expression, which must result in a scalar Boolean. If the result is true, it selects to evaluate the second expression, otherwise it selects to evaluate the third expression. Only one of the second and third expressions is evaluated. The second and third expressions cannot be opaque types, or there will be compile-time error. Otherwise, the second and third expressions can be any type, including **void**, as long their types match, or there is a conversion in section “[Implicit Conversions](#implicit-conversions)” that can be applied to one of the expressions to make their types match. This resulting matching type is the type of the entire expression.

> - 按位求补运算符（**\~**）。操作数必须是有符号或无符号整数或整数向量类型，结果是其操作数的按位求补；每个分量的每一位都取反，包括任何符号位。

  - The one’s complement operator (**\~**). The operand must be of type signed or unsigned integer or integer vector, and the result is the one’s complement of its operand; each bit of each component is complemented, including any sign bits.

> - 移位运算符（**\<\<**）和（**\>\>**）。对于这两个运算符，操作数必须是有符号或无符号整数或整数向量。一个操作数可以为有符号而另一个为无符号。在所有情况下，结果类型都将是与左操作数相同的类型。如果第一个操作数是标量，则第二个操作数也必须是标量。如果第一个操作数是向量，则第二个操作数必须是标量或与第一个操作数大小相同的向量，结果按分量计算。当右操作数为负数，或大于等于左表达式基类型的位数时，结果未定义。E1 \<\< E2 的值是 E1（按位模式解释）左移 E2 位。E1 \>\> E2 的值是 E1 右移 E2 个位位置。如果 E1 是有符号整数，右移将扩展符号位。如果 E1 是无符号整数，右移将进行零扩展。

  - The shift operators (**\<\<**) and (**\>\>**). For both operators, the operands must be signed or unsigned integers or integer vectors. One operand can be signed while the other is unsigned. In all cases, the resulting type will be the same type as the left operand. If the first operand is a scalar, the second operand has to be a scalar as well. If the first operand is a vector, the second operand must be a scalar or a vector with the same size as the first operand, and the result is computed component-wise. The result is undefined if the right operand is negative, or greater than or equal to the number of bits in the left expression’s base type. The value of E1 \<\< E2 is E1 (interpreted as a bit pattern) left-shifted by E2 bits. The value of E1 \>\> E2 is E1 right-shifted by E2 bit positions. If E1 is a signed integer, the right-shift will extend the sign bit. If E1 is an unsigned integer, the right-shift will zero-extend.

> - 按位运算符 and（**&**）、exclusive-or（**^**）和 inclusive-or（**|**）。操作数必须是有符号或无符号整数或整数向量类型。操作数不能是大小不同的向量；否则会产生编译时错误。如果一个操作数是标量而另一个是向量，则该标量将按分量应用到向量上，结果类型与向量相同。如果操作数中的基本类型不匹配，则应用“[隐式转换](#implicit-conversions)”中的转换以生成匹配类型，该类型即为结果的基本类型。对于 and（**&**），结果是对操作数执行按位与函数。对于 exclusive-or（**^**），结果是对操作数执行按位异或函数。对于 inclusive-or（**|**），结果是对操作数执行按位同或函数。

  - The bitwise operators and (**&**), exclusive-or (**^**), and inclusive-or (**|**). The operands must be of type signed or unsigned integers or integer vectors. The operands cannot be vectors of differing size; this is compile-time error. If one operand is a scalar and the other a vector, the scalar is applied component-wise to the vector, resulting in the same type as the vector. If the fundamental types in the operands do not match, then the conversions from “[Implicit Conversions](#implicit-conversions)” are applied to create matching types, and this will be the resulting fundamental type. For and (**&**), the result is the bitwise-and function of the operands. For exclusive-or (**^**), the result is the bitwise exclusive-or function of the operands. For inclusive-or (**|**), the result is the bitwise inclusive-or function of the operands.

> 有关表达式语法的完整规范，请参见“[着色语言语法](#shading-language-grammar)”。

For a complete specification of the syntax of expressions, see “[Shading Language Grammar](#shading-language-grammar)”.

## Vector and Matrix Operations

> 除少数例外情况外，运算都是按分量进行的。通常，当一个运算符作用于向量或矩阵时，它是以按分量的方式独立地作用于该向量或矩阵的每个分量。例如，

With a few exceptions, operations are component-wise. Usually, when an operator operates on a vector or matrix, it is operating independently on each component of the vector or matrix, in a component-wise fashion. For example,

``` glsl
vec3 v, u;
float f;
v = u + f;
```

> 等价于

will be equivalent to

``` glsl
v.x = u.x + f;
v.y = u.y + f;
v.z = u.z + f;
```

> 并且

And

``` glsl
vec3 v, u, w;
w = v + u;
```

> 等价于

will be equivalent to

``` glsl
w.x = v.x + u.x;
w.y = v.y + u.y;
w.z = v.z + u.z;
```

> 对于大多数运算符以及所有整数和浮点向量与矩阵类型也是如此。例外情况是矩阵乘向量、向量乘矩阵和矩阵乘矩阵。这些运算不按分量进行，而是执行正确的线性代数乘法。

and likewise for most operators and all integer and floating-point vector and matrix types. The exceptions are matrix multiplied by vector, vector multiplied by matrix, and matrix multiplied by matrix. These do not operate component-wise, but rather perform the correct linear algebraic multiply.

``` glsl
vec3 v, u;
mat3 m;
u = v * m;
```

> 等价于

is equivalent to

``` glsl
u.x = dot(v, m[0]); // m[0] is the left column of m
u.y = dot(v, m[1]); // dot(a,b) is the inner (dot) product of a and b
u.z = dot(v, m[2]);
```

> 并且

And

``` glsl
u = m * v;
```

> 等价于

is equivalent to

``` glsl
u.x = m[0].x * v.x + m[1].x * v.y + m[2].x * v.z;
u.y = m[0].y * v.x + m[1].y * v.y + m[2].y * v.z;
u.z = m[0].z * v.x + m[1].z * v.y + m[2].z * v.z;
```

> 并且

And

``` glsl
mat3 m, n, r;
r = m * n;
```

> 等价于

is equivalent to

``` glsl
r[0].x = m[0].x * n[0].x + m[1].x * n[0].y + m[2].x * n[0].z;
r[1].x = m[0].x * n[1].x + m[1].x * n[1].y + m[2].x * n[1].z;
r[2].x = m[0].x * n[2].x + m[1].x * n[2].y + m[2].x * n[2].z;
r[0].y = m[0].y * n[0].x + m[1].y * n[0].y + m[2].y * n[0].z;
r[1].y = m[0].y * n[1].x + m[1].y * n[1].y + m[2].y * n[1].z;
r[2].y = m[0].y * n[2].x + m[1].y * n[2].y + m[2].y * n[2].z;
r[0].z = m[0].z * n[0].x + m[1].z * n[0].y + m[2].z * n[0].z;
r[1].z = m[0].z * n[1].x + m[1].z * n[1].y + m[2].z * n[1].z;
r[2].z = m[0].z * n[2].x + m[1].z * n[2].y + m[2].z * n[2].z;
```

> 对于其他大小的向量和矩阵也是如此。

and similarly for other sizes of vectors and matrices.

## Out-of-Bounds Accesses

> 在上面关于数组、向量、矩阵和结构体访问的各小节中，任何越界访问都会产生未定义行为。然而，如果通过 API 启用了稳健缓冲区访问，则这类访问将被限制在活动程序的内存范围内。它将无法访问其他程序的内存，并且访问不会导致程序异常终止。越界读取返回未定义的值，其中包括来自活动程序中其他变量的值或零。越界写入可能被丢弃，也可能会覆盖活动程序中的其他变量，具体取决于计算出的索引的值以及它与活动程序内存范围的关系。要求越界访问具有已定义行为的应用程序，应当在解引用数组之前对所有计算出的索引进行范围检查。

In the subsections described above for array, vector, matrix and structure accesses, any out-of-bounds access produced undefined behavior. However, if robust buffer access is enabled via the API, such accesses will be bound within the memory extent of the active program. It will not be possible to access memory from other programs, and accesses will not result in abnormal program termination. Out-of-bounds reads return undefined values, which include values from other variables of the active program or zero. Out-of-bounds writes may be discarded or overwrite other variables of the active program, depending on the value of the computed index and how this relates to the extent of the active program’s memory. Applications that require defined behavior for out-of-bounds accesses should range check all computed indices before dereferencing an array.

## Specialization-Constant Operations

> 仅当以 SPIR-V 为目标时，专用常量运算才可用。

Specialization-constant operations are only available when targeting SPIR-V.

> 本节讨论的操作中，只有部分操作可应用于专用常量，并且其结果仍然是专用常量。这些操作列于下方。当专用常量与上述某个运算符以及另一个常量或专用常量一起参与运算时，结果隐式地是一个专用常量。

Only some operations discussed in this section may be applied to a specialization constant and still yield a result that is a specialization constant. The operations that do so are listed below. When a specialization constant is operated on with one of these operators and with another constant or specialization constant, the result is implicitly a specialization constant.

> - 用于从下列任一类型转换到下列任一类型的 **int**()、**uint**() 和 **bool**() 构造函数：

  - **int**(), **uint**(), and **bool**() constructors for type conversions from any of the following types to any of the following types:


> - **int**

      - **int**


> - **uint**

      - **uint**


> - **bool**

      - **bool**

> - 上述转换构造函数的向量版本

  - vector versions of the above conversion constructors

> - 上述转换所允许的隐式转换

  - allowed implicit conversions of the above

> - swizzle（例如 `foo.yx`）

  - swizzles (e.g. `foo.yx`)

> - 下列运算符在应用于整数或无符号整数类型时：

  - the following when applied to integer or unsigned integer types:


> - 一元负号（**-**）

      - unary negative (**-**)


> - 二元运算（**+**、**-**、**\***、**/**、**%**）

      - binary operations (**+**, **-**, **\***, **/**, **%**)


> - 移位（**\<\<**、**\>\>**）

      - shift (**\<\<**, **\>\>**)


> - 按位运算（**&**、**|**、**^**）

      - bitwise operations (**&**, **|**, **^**)

> - 下列运算符在应用于整数或无符号整数标量类型时：

  - the following when applied to integer or unsigned integer scalar types:


> - 比较（**==**、**\!=**、**\>**、**\>=**、**\<**、**⇐**）

      - comparison (**==**, **\!=**, **\>**, **\>=**, **\<**, **⇐**)

> - 下列运算符在应用于布尔标量类型时：

  - The following when applied to the Boolean scalar type:


> - not（**\!**）

      - not (**\!**)


> - 逻辑运算（**&&**、**||**、**^^**）

      - logical operations (**&&**, **||**, **^^**)


> - 比较（**==**、**\!=**）

      - comparison (**==**, **\!=**)

> - 三目运算符（**?:**）

  - the ternary operator (**?:**)

