# Built-In Functions

> OpenGL 着色语言定义了一系列用于标量和向量运算的内置便捷函数。这些内置函数中的许多可以在多种类型的着色器中使用，但有些旨在提供到硬件的直接映射，因此仅对特定类型的着色器可用。

The OpenGL Shading Language defines an assortment of built-in convenience functions for scalar and vector operations. Many of these built-in functions can be used in more than one type of shader, but some are intended to provide a direct mapping to hardware and so are available only for a specific type of shader.

> 内置函数基本上分为三类：

The built-in functions basically fall into three categories:

> - 它们以便捷的方式暴露某些必需的硬件功能，例如访问纹理贴图。在该语言中，这些函数无法由着色器来仿真。

  - They expose some necessary hardware functionality in a convenient way such as accessing a texture map. There is no way in the language for these functions to be emulated by a shader.

> - 它们代表某种平凡的操作（clamp、mix 等），用户自己编写非常简单，但它们非常常见，并且可能得到直接的硬件支持。将表达式映射到复杂的汇编指令对编译器而言是一个非常困难的问题。

  - They represent a trivial operation (clamp, mix, etc.) that is very simple for the user to write, but they are very common and may have direct hardware support. It is a very hard problem for the compiler to map expressions to complex assembler instructions.

> - 它们代表图形硬件很可能在某个时刻会加以加速的操作。三角函数属于这一类。

  - They represent an operation graphics hardware is likely to accelerate at some point. The trigonometry functions fall into this category.

> 这些函数中的许多与常见 C 库中同名的函数类似，但它们同时支持向量输入和更传统的标量输入。

Many of the functions are similar to the same named ones in common C libraries, but they support vector input as well as the more traditional scalar input.

> 应当鼓励应用程序使用内置函数，而不是在自己的着色器代码中执行等价的计算，因为内置函数被假定为最优的（例如，可能直接由硬件支持）。

Applications should be encouraged to use the built-in functions rather than do the equivalent computations in their own shader code since the built-in functions are assumed to be optimal (e.g. perhaps supported directly in hardware).

> 用户代码可以选择用自己的函数来替换内置函数，只需重新声明并定义相同的名称和参数列表即可。由于内置函数处于比用户内置函数更外层的作用域中，这样做将隐藏所有与被重新声明的函数同名的内置函数。

User code can replace built-in functions with their own if they choose, by simply redeclaring and defining the same name and argument list. Because built-in functions are in a more outer scope than user built-in functions, doing this will hide all built-in functions with the same name as the redeclared function.

> 在下面给出内置函数规范之处，若输入参数（以及相应的输出）可以是 **float**、**vec2**、**vec3** 或 **vec4**，则用 *genFType* 作为参数。若输入参数（以及相应的输出）可以是 **int**、**ivec2**、**ivec3** 或 **ivec4**，则用 *genIType* 作为参数。若输入参数（以及相应的输出）可以是 **uint**、**uvec2**、**uvec3** 或 **uvec4**，则用 *genUType* 作为参数。若输入参数（或相应的输出）可以是 **bool**、**bvec2**、**bvec3** 或 **bvec4**，则用 *genBType* 作为参数。若输入参数（以及相应的输出）可以是 **double**、**dvec2**、**dvec3**、**dvec4**，则用 *genDType* 作为参数。对于函数的任何具体使用，实际代入 *genFType*、*genIType*、*genUType* 或 *genBType* 的类型，对所有参数和返回类型都必须具有相同的分量数。类似地，*mat* 用于任何分量精度为单精度的矩阵基本类型，*dmat* 用于任何分量精度为双精度的矩阵基本类型。

When the built-in functions are specified below, where the input arguments (and corresponding output) can be **float**, **vec2**, **vec3**, or **vec4**, *genFType* is used as the argument. Where the input arguments (and corresponding output) can be **int**, **ivec2**, **ivec3**, or **ivec4**, *genIType* is used as the argument. Where the input arguments (and corresponding output) can be **uint**, **uvec2**, **uvec3**, or **uvec4**, *genUType* is used as the argument. Where the input arguments (or corresponding output) can be **bool**, **bvec2**, **bvec3**, or **bvec4**, *genBType* is used as the argument. Where the input arguments (and corresponding output) can be **double**, **dvec2**, **dvec3**, **dvec4**, *genDType* is used as the argument. For any specific use of a function, the actual types substituted for *genFType*, *genIType*, *genUType*, or *genBType* have to have the same number of components for all arguments and for the return type. Similarly, *mat* is used for any matrix basic type with single-precision components and *dmat* is used for any matrix basic type with double-precision components.

> 内置函数具有一个有效的精度限定。该限定无法显式设置，并且可能与结果的精度限定不同。

Built-in functions have an effective precision qualification. This qualification cannot be set explicitly and may be different from the precision qualification of the result.

> <div class="note">

<div class="note">

> 一般而言，如前所述，精度限定在非以 Vulkan 为目标时会被忽略。

In general, as has been noted, precision qualification is ignored unless targeting Vulkan.

> </div>

</div>

> 内置函数操作的精度限定基于其形参和实参（输入参数）的精度限定：当形参指定了精度限定符时，使用该限定；否则使用实参（调用时传入的参数）的精度限定。这些之中最高的精度即为该内置函数操作的精度。一般而言，这一规则适用于内置函数的所有参数，但有以下例外：

The precision qualification of the operation of a built-in function is based on the precision qualification of its formal parameters and actual parameters (input arguments): When a formal parameter specifies a precision qualifier, that is used, otherwise, the precision qualification of the actual (calling) argument is used. The highest precision of these will be the precision of the operation of the built-in function. Generally, this is applied across all arguments to a built-in function, with the exceptions being:

> - **bitfieldExtract** 和 **bitfieldInsert** 忽略 *offset* 和 *bits* 参数。

  - **bitfieldExtract** and **bitfieldInsert** ignore the *offset* and *bits* arguments.

> - **interpolateAt** 系列函数只查看 *interpolant* 参数。

  - **interpolateAt** functions only look at the *interpolant* argument.

> 内置函数结果的精度限定通过以下方式之一确定：

The precision qualification of the result of a built-in function is determined in one of the following ways:

> 对于纹理采样和图像加载函数，返回类型的精度与图像类型或纹理组合采样器类型的精度一致：

For the texture sampling and image load functions, the precision of the return type matches the precision of the image or texture-combined sampler type:

``` glsl
uniform lowp sampler2D texSampler;
highp vec2 coord;
...
lowp vec4 col = texture (texSampler, coord); // texture() returns lowp
```

> 否则：

Otherwise:

> - 对于未指定结果精度限定符的原型，精度与该操作的精度（如前所述）相同。

  - For prototypes that do not specify a resulting precision qualifier, the precision will be the same as the precision of the operation (as defined earlier).

> - 对于指定了结果精度限定符的原型，所指定的精度限定符即为结果的精度限定。

  - For prototypes that do specify a resulting precision qualifier, the specified precision qualifier is the precision qualification of the result.

> 在以下各节中内置函数给出公式的地方，整个公式将按该操作的精度求值。这可能导致结果发生下溢或上溢，即使正确的结果可以在该操作精度下表示。

Where the built-in functions in the following sections specify an equation, the entire equation will be evaluated at the operation’s precision. This may lead to underflow or overflow in the result, even when the correct result could be represented in the operation precision.

## Angle and Trigonometry Functions

> 指定为 *angle* 的函数参数假定以弧度为单位。这些函数在任何情况下都不会产生除零错误。如果某个比值的除数为 0，则结果未定义。

Function parameters specified as *angle* are assumed to be in units of radians. In no case will any of these functions result in a divide by zero error. If the divisor of a ratio is 0, then results will be undefined.

> 这些函数全部按分量逐个运算。描述是针对每个分量的。

These all operate component-wise. The description is per component.

### Radians

``` glsl
genFType radians(genFType degrees)
```

> 将 *degrees* 转换为弧度，即 (π / 180) · degrees。

Converts *degrees* to radians, i.e., (π / 180) · degrees.

### Degrees

``` glsl
genFType degrees(genFType radians)
```

> 将 *radians* 转换为角度，即 (180 / π) · radians。

Converts *radians* to degrees, i.e., (180 / π) · radians.

### Sin

``` glsl
genFType sin(genFType angle)
```

> 标准三角正弦函数。

The standard trigonometric sine function.

### Cos

``` glsl
genFType cos(genFType angle)
```

> 标准三角余弦函数。

The standard trigonometric cosine function.

### Tan

``` glsl
genFType tan(genFType angle)
```

> 标准三角正切。

The standard trigonometric tangent.

### Asin

``` glsl
genFType asin(genFType x)
```

> 反正弦。返回一个其正弦值为 *x* 的角。

Arc sine. Returns an angle whose sine is *x*.

> 该函数返回的取值范围为 \[-π / 2, π / 2\]。若 |x| \> 1，则结果未定义。

The range of values returned by this function is \[-π / 2, π / 2\]. Results are undefined if |x| \> 1.

### Acos

``` glsl
genFType acos(genFType x)
```

> 反余弦。返回一个其余弦值为 *x* 的角。

Arc cosine. Returns an angle whose cosine is *x*.

> 该函数返回的取值范围为 \[0,π\]。若 |x| \> 1，则结果未定义。

The range of values returned by this function is \[0,π\]. Results are undefined if |x| \> 1.

### Atan

``` glsl
genFType atan(genFType y, genFType x)
```

> 反正切。返回一个其正切值为 y / x 的角。

Arc tangent. Returns an angle whose tangent is y / x.

> 使用 *x* 和 *y* 的符号来确定该角所在的象限。该函数返回的取值范围为 \[-π, π\]。若 *x* 和 *y* 都为 0，则结果未定义。

The signs of *x* and *y* are used to determine what quadrant the angle is in. The range of values returned by this function is \[-π, π\]. Results are undefined if *x* and *y* are both 0.

``` glsl
genFType atan(genFType y_over_x)
```

> 反正切。返回一个其正切值为 *y\_over\_x* 的角。

Arc tangent. Returns an angle whose tangent is *y\_over\_x*.

> 该函数返回的取值范围为 \[-π / 2, π / 2\]。

The range of values returned by this function is \[-π / 2, π / 2\].

### Sinh

``` glsl
genFType sinh(genFType x)
```

> 返回双曲正弦函数 (e<sup>x</sup> - e<sup>-x</sup>) / 2。

Returns the hyperbolic sine function (e<sup>x</sup> - e<sup>-x</sup>) / 2.

### Cosh

``` glsl
genFType cosh(genFType x)
```

> 返回双曲余弦函数 (e<sup>x</sup> + e<sup>-x</sup>) / 2。

Returns the hyperbolic cosine function (e<sup>x</sup> + e<sup>-x</sup>) / 2.

### Tanh

``` glsl
genFType tanh(genFType x)
```

> 返回双曲正切函数 sinh(x) / cosh(x)。

Returns the hyperbolic tangent function sinh(x) / cosh(x).

### Asinh

``` glsl
genFType asinh(genFType x)
```

> 反双曲正弦；返回 **sinh** 的反函数。

Arc hyperbolic sine; returns the inverse of **sinh**.

### Acosh

``` glsl
genFType acosh(genFType x)
```

> 反双曲余弦。返回 **cosh** 的非负反函数。

Arc hyperbolic cosine. Returns the non-negative inverse of **cosh**.

> 若 x \< 1，则结果未定义。

Results are undefined if x \< 1.

### Atanh

``` glsl
genFType atanh(genFType x)
```

> 反双曲正切。返回 **tanh** 的反函数。

Arc hyperbolic tangent. Returns the inverse of **tanh**.

> 若 |x| ≥ 1，则结果未定义。

Results are undefined if |x| ≥ 1.

## Exponential Functions

> 这些函数全部按分量逐个运算。描述是针对每个分量的。

These all operate component-wise. The description is per component.

### Pow

``` glsl
genFType pow(genFType x, genFType y)
```

> 返回 *x* 的 *y* 次幂，即 x<sup>y</sup>。

Returns *x* raised to the *y* power, i.e., x<sup>y</sup>.

> 若 x \< 0，则结果未定义。若 x = 0 且 y ≤ 0，则结果未定义。

Results are undefined if x \< 0. Results are undefined if x = 0 and y ≤ 0.

### Exp

``` glsl
genFType exp(genFType x)
```

> 返回 *x* 的自然指数幂，即 e<sup>x</sup>。

Returns the natural exponentiation of *x*, i.e., e<sup>x</sup>.

### Log

``` glsl
genFType log(genFType x)
```

> 返回 *x* 的自然对数，即返回值 *y*，其满足方程 x = e<sup>y</sup>。

Returns the natural logarithm of *x*, i.e., returns the value *y* which satisfies the equation x = e<sup>y</sup>.

> 若 x ≤ 0，则结果未定义。

Results are undefined if x ≤ 0.

### Exp2

``` glsl
genFType exp2(genFType x)
```

> 返回 2 的 *x* 次幂，即 2<sup>x</sup>。

Returns 2 raised to the *x* power, i.e., 2<sup>x</sup>.

### Log2

``` glsl
genFType log2(genFType x)
```

> 返回 *x* 的以 2 为底的对数，即返回值 *y*，其满足方程 x = 2<sup>y</sup>。

Returns the base 2 logarithm of *x*, i.e., returns the value *y* which satisfies the equation x = 2<sup>y</sup>.

> 若 x ≤ 0，则结果未定义。

Results are undefined if x ≤ 0.

### Sqrt

``` glsl
genFType sqrt(genFType x)
genDType sqrt(genDType x)
```

> 返回 sqrt(x)。

Returns sqrt(x).

> 若 x \< 0，则结果未定义。

Results are undefined if x \< 0.

### Inverse Sqrt

``` glsl
genFType inversesqrt(genFType x)
genDType inversesqrt(genDType x)
```

> 返回 1 / sqrt(x)。

Returns 1 / sqrt(x).

> 若 x ≤ 0，则结果未定义。

Results are undefined if x ≤ 0.

## Common Functions

> 这些函数全部按分量逐个运算。描述是针对每个分量的。

These all operate component-wise. The description is per component.

### Abs

``` glsl
genFType abs(genFType x)
genIType abs(genIType x)
genDType abs(genDType x)
```

> 若 x ≥ 0 则返回 *x*；否则返回 -*x*。

Returns *x* if x ≥ 0; otherwise it returns -*x*.

### Sign

``` glsl
genFType sign(genFType x)
genIType sign(genIType x)
genDType sign(genDType x)
```

> 若 *x* \> 0 返回 1.0，若 *x* = 0 返回 0.0，若 *x* \< 0 返回 -1.0。

Returns 1.0 if *x* \> 0, 0.0 if *x* = 0, or -1.0 if *x* \< 0.

### Floor

``` glsl
genFType floor(genFType x)
genDType floor(genDType x)
```

> 返回与最接近的整数相等的值，该整数小于或等于 *x*。

Returns a value equal to the nearest integer that is less than or equal to *x*.

### Trunc

``` glsl
genFType trunc(genFType x)
genDType trunc(genDType x)
```

> 返回与最接近 *x* 的整数相等的值，该整数的绝对值不大于 *x* 的绝对值。

Returns a value equal to the nearest integer to *x* whose absolute value is not larger than the absolute value of *x*.

### Round

``` glsl
genFType round(genFType x)
genDType round(genDType x)
```

> 返回与最接近 *x* 的整数相等的值。

Returns a value equal to the nearest integer to *x*.

> 小数部分为 0.5 时将按实现所选择的方向舍入，大概是速度最快的方向。这包括 **round**(*x*) 对 *x* 的所有取值都可能返回与 **roundEven**(*x*) 相同数值的情况。

The fraction 0.5 will round in a direction chosen by the implementation, presumably the direction that is fastest. This includes the possibility that **round**(*x*) returns the same value as **roundEven**(*x*) for all values of *x*.

### Round Even

``` glsl
genFType roundEven(genFType x)
genDType roundEven(genDType x)
```

> 返回与最接近 *x* 的整数相等的值。

Returns a value equal to the nearest integer to *x*.

> 小数部分为 0.5 时将向最接近的偶数整数舍入。（当 x 为 3.5 和 4.5 时都将返回 4.0。）

A fractional part of 0.5 will round toward the nearest even integer. (Both 3.5 and 4.5 for x will return 4.0.)

### Ceil

``` glsl
genFType ceil(genFType x)
genDType ceil(genDType x)
```

> 返回与最接近的整数相等的值，该整数大于或等于 *x*。

Returns a value equal to the nearest integer that is greater than or equal to *x*.

### Fract

``` glsl
genFType fract(genFType x)
genDType fract(genDType x)
```

> 返回 *x* - **floor**(*x*)。

Returns *x* - **floor**(*x*).

### Mod

``` glsl
genFType mod(genFType x, float y)
genFType mod(genFType x, genFType y)
genDType mod(genDType x, double y)
genDType mod(genDType x, genDType y)
```

> 取模。返回 x - y · **floor**(x / y)。

Modulus. Returns x - y · **floor**(x / y).

> 注意，实现可能使用对余数的廉价近似，由于 **floor** 存在不连续性，误差可能很大。这在某些情况下会产生在数学上出乎意料的结果，例如 **mod**(*x*,*x*) 计算出 *x* 而非 0，并且还可能导致结果与无限精度结果具有不同的符号。

Note that implementations may use a cheap approximation to the remainder, and the error can be large due to the discontinuity in **floor**. This can produce mathematically unexpected results in some cases, such as **mod**(*x*,*x*) computing *x* rather than 0, and can also cause the result to have a different sign than the infinitely precise result.

### Modf

``` glsl
genFType modf(genFType x, out genFType i)
genDType modf(genDType x, out genDType i)
```

> 返回 *x* 的小数部分，并将 *i* 设为整数部分（以整数值的浮点形式表示）。

Returns the fractional part of *x* and sets *i* to the integer part (as a whole number floating-point value).

> 返回值和输出参数都将具有与 *x* 相同的符号。

Both the return value and the output parameter will have the same sign as *x*.

### Min

``` glsl
genFType min(genFType x, genFType y)
genFType min(genFType x, float y)
genDType min(genDType x, genDType y)
genDType min(genDType x, double y)
genIType min(genIType x, genIType y)
genIType min(genIType x, int y)
genUType min(genUType x, genUType y)
genUType min(genUType x, uint y)
```

> 若 *y* \< *x* 则返回 *y*；否则返回 *x*。

Returns *y* if *y* \< *x;* otherwise it returns *x*.

> 若其中一个操作数为 NaN，则结果取哪个操作数未定义。

Which operand is the result is undefined if one of the operands is a NaN.

### Max

``` glsl
genFType max(genFType x, genFType y)
genFType max(genFType x, float y)
genDType max(genDType x, genDType y)
genDType max(genDType x, double y)
genIType max(genIType x, genIType y)
genIType max(genIType x, int y)
genUType max(genUType x, genUType y)
genUType max(genUType x, uint y)
```

> 若 *x* \< *y* 则返回 *y*；否则返回 *x*。

Returns *y* if *x* \< *y;* otherwise it returns *x*.

> 若其中一个操作数为 NaN，则结果取哪个操作数未定义。

Which operand is the result is undefined if one of the operands is a NaN.

### Clamp

``` glsl
genFType clamp(genFType x, genFType minVal, genFType maxVal)
genFType clamp(genFType x, float minVal, float maxVal)
genDType clamp(genDType x, genDType minVal, genDType maxVal)
genDType clamp(genDType x, double minVal, double maxVal)
genIType clamp(genIType x, genIType minVal, genIType maxVal)
genIType clamp(genIType x, int minVal, int maxVal)
genUType clamp(genUType x, genUType minVal, genUType maxVal)
genUType clamp(genUType x, uint minVal, uint maxVal)
```

> 返回 **min**(**max**(*x*, *minVal*), *maxVal*)。

Returns **min**(**max**(*x*, *minVal*), *maxVal*).

> 若 *minVal* \> *maxVal*，则结果未定义。

Results are undefined if *minVal* \> *maxVal*.

### Mix

``` glsl
genFType mix(genFType x, genFType y, genFType a)
genFType mix(genFType x, genFType y, float a)
genDType mix(genDType x, genDType y, genDType a)
genDType mix(genDType x, genDType y, double a)
```

> 返回 *x* 和 *y* 的线性混合，即 x · (1 - a) + y · a。

Returns the linear blend of *x* and *y*, i.e., x · (1 - a) + y · a.

``` glsl
genFType mix(genFType x, genFType y, genBType a)
genDType mix(genDType x, genDType y, genBType a)
genIType mix(genIType x, genIType y, genBType a)
genUType mix(genUType x, genUType y, genBType a)
genBType mix(genBType x, genBType y, genBType a)
```

> 选择返回的每个分量分别来自哪个向量。

Selects which vector each returned component comes from.

> 对于 *a* 中为 **false** 的分量，返回 *x* 中对应的分量。

For a component of *a* that is **false**, the corresponding component of *x* is returned.

> 对于 *a* 中为 **true** 的分量，返回 *y* 中对应的分量。

For a component of *a* that is **true**, the corresponding component of *y* is returned.

> 未被选中的 *x* 和 *y* 的分量允许是无效的浮点值，并且不会对结果产生影响。因此，这提供了与例如
>     genFType **mix**(genFType *x*, genFType *y*, genFType(*a*))
> 不同的功能，其中 *a* 是布尔向量。

Components of *x* and *y* that are not selected are allowed to be invalid floating-point values and will have no effect on the results. Thus, this provides different functionality than, for example,
genFType **mix**(genFType *x*, genFType *y*, genFType(*a*))
where *a* is a Boolean vector.

### Step

``` glsl
genFType step(genFType edge, genFType x)
genFType step(float edge, genFType x)
genDType step(genDType edge, genDType x)
genDType step(double edge, genDType x)
```

> 若 *x* \< *edge* 则返回 0.0；否则返回 1.0。

Returns 0.0 if *x* \< *edge;* otherwise it returns 1.0.

### Smoothstep

``` glsl
genFType smoothstep(genFType edge0, genFType edge1, genFType x)
genFType smoothstep(float edge0, float edge1, genFType x)
genDType smoothstep(genDType edge0, genDType edge1, genDType x)
genDType smoothstep(double edge0, double edge1, genDType x)
```

> 若 x ≤ edge0 则返回 0.0，若 x ≥ edge1 则返回 1.0，并在 edge0 \< x \< edge1 时在 0 和 1 之间执行平滑的 Hermite 插值。

Returns 0.0 if x ≤ edge0 and 1.0 if x ≥ edge1, and performs smooth Hermite interpolation between 0 and 1 when edge0 \< x \< edge1.

> 这在希望使用具有平滑过渡的阈值函数时很有用。

This is useful in cases where you would want a threshold function with a smooth transition.

> 等价于：

This is equivalent to:

``` glsl
genFType t;
t = clamp ((x - edge0) / (edge1 - edge0), 0, 1);
return t * t * (3 - 2 * t);
```

> （双精度类型同理。）若 edge0 ≥ edge1，则结果未定义。

(And similarly for doubles.) Results are undefined if edge0 ≥ edge1.

### Is NaN

``` glsl
genBType isnan(genFType x)
genBType isnan(genDType x)
```

> 若 *x* 持有 NaN 则返回 **true**，否则返回 **false**。

Returns **true** if *x* holds a NaN. Returns **false** otherwise.

> 如果未实现 NaN，则总是返回 **false**。

Always returns **false** if NaNs are not implemented.

### Is Inf

``` glsl
genBType isinf(genFType x)
genBType isinf(genDType x)
```

> 若 *x* 持有正无穷或负无穷则返回 **true**，否则返回 **false**。

Returns **true** if *x* holds a positive infinity or negative infinity. Returns **false** otherwise.

### Float Bits to Int

``` glsl
genIType floatBitsToInt(highp genFType value)
genUType floatBitsToUint(highp genFType value)
```

> 返回表示一个浮点值编码的有符号或无符号整数值。

Returns a signed or unsigned integer value representing the encoding of a floating-point value.

> **float** 值的位级表示被保留。

The **float** value’s bit-level representation is preserved.

### Int Bits to Float

``` glsl
genFType intBitsToFloat(highp genIType value)
genFType uintBitsToFloat(highp genUType value)
```

> 返回与浮点值的有符号或无符号整数编码相对应的浮点值。

Returns a floating-point value corresponding to a signed or unsigned integer encoding of a floating-point value.

> 若传入 NaN，则不会产生信号，所得值为未指定。

If a NaN is passed in, it will not signal, and the resulting value is unspecified.

> 若传入 Inf，则结果为相应的 Inf。

If an Inf is passed in, the resulting value is the corresponding Inf.

> 若传入非规格化数，则结果可能被冲刷为 0；否则，位级表示被保留。

If a subnormal number is passed in, the result might be flushed to 0. Otherwise, the bit-level representation is preserved.

### Fma

``` glsl
genFType fma(genFType a, genFType b, genFType c)
genDType fma(genDType a, genDType b, genDType c)
```

> 计算并返回 `a * b + c`。

Computes and returns `a * b + c`.

> 在返回值最终被声明为 **precise** 的变量所消费的使用场景中：

In uses where the return value is eventually consumed by a variable declared as **precise**:

> - **fma**() 被视为一次运算，而被声明为 **precise** 的变量所消费的表达式 `a * b
>     + c` 则被视为两次运算。

  - **fma**() is considered a single operation, whereas the expression `a * b
    + c` consumed by a variable declared **precise** is considered two operations.

> - **fma**() 的精度可能不同于表达式 `a * b + c` 的精度。

  - The precision of **fma**() can differ from the precision of the expression `a * b + c`.

> - **fma**() 将以与任何其他被 `precise` 变量消耗的 **fma**() 相同的精度计算，从而对 *a*、*b* 和 *c* 的相同输入值给出不变的结果。

  - **fma**() will be computed with the same precision as any other **fma**() consumed by a precise variable, giving invariant results for the same input values of *a*, *b*, and *c*.

> 否则，在缺少 **precise** 消耗的情况下，**fma**() 的运算次数或其与表达式 `a * b + c` 之间的精度差异不存在任何特殊约束。

Otherwise, in the absence of **precise** consumption, there are no special constraints on the number of operations or difference in precision between **fma**() and the expression `a * b + c`.

### Frexp

``` glsl
genFType frexp(highp genFType x, out highp genIType exp)
genDType frexp(genDType x, out genIType exp)
```

> 将 *x* 拆分为范围在 \[0.5,1.0\] 内的浮点尾数和一个二的整数指数，使得

Splits *x* into a floating-point significand in the range \[0.5,1.0\], and an integral exponent of two, such that

> x = significand · 2<sup>exponent</sup>

x = significand · 2<sup>exponent</sup>

> 尾数由函数返回，指数通过参数 *exp* 返回。对于浮点值零，尾数和指数均为零。

The significand is returned by the function and the exponent is returned in the parameter *exp*. For a floating-point value of zero, the significand and exponent are both zero.

> 如果实现支持有符号零，则输入值为负零时应当返回负零尾数。对于浮点值为无穷大或非数值的情况，结果未定义。

If an implementation supports signed zero, an input value of minus zero should return a significand of minus zero. For a floating-point value that is an infinity or is not a number, the results are undefined.

> 如果输入 *x* 是向量，则该操作按分量方式执行；函数返回的值以及写入 *exp* 的值都是与 *x* 具有相同分量个数的向量。

If the input *x* is a vector, this operation is performed in a component-wise manner; the value returned by the function and the value written to *exp* are vectors with the same number of components as *x*.

### Ldexp

``` glsl
genFType ldexp(highp genFType x, highp genIType exp)
genDType ldexp(genDType x, genIType exp)
```

> 由 *x* 和 *exp* 中相应的二的整数指数构建一个浮点数，返回：

Builds a floating-point number from *x* and the corresponding integral exponent of two in *exp*, returning:

> significand · 2<sup>exponent</sup>

significand · 2<sup>exponent</sup>

> 如果该乘积过大而无法在浮点类型中表示，则结果未定义。

If this product is too large to be represented in the floating-point type, the result is undefined.

> 如果 *exp* 大于 +128（单精度）或 +1024（双精度），则返回的值未定义。

If *exp* is greater than +128 (single-precision) or +1024 (double-precision), the value returned is undefined.

> 如果 *exp* 小于 -126（单精度）或 -1022（双精度），则返回的值可能被冲刷为零。

If *exp* is less than -126 (single-precision) or -1022 (double-precision), the value returned may be flushed to zero.

> 另外，使用 **frexp**() 将该值拆分为尾数和指数，然后使用 **ldexp**() 重建浮点值，对于零以及所有有限的非次正规数都应当得到原始输入。

Additionally, splitting the value into a significand and exponent using **frexp**() and then reconstructing a floating-point value using **ldexp**() should yield the original input for zero and all finite non-subnormal values.

> 如果输入 *x* 是向量，则该操作按分量方式执行；传入 *exp* 的值以及函数返回的值都是与 *x* 具有相同分量个数的向量。

If the input *x* is a vector, this operation is performed in a component-wise manner; the value passed in *exp* and returned by the function are vectors with the same number of components as *x*.

## Floating-Point Pack and Unpack Functions

> 这些函数不是按分量方式操作的，而是如各自所述进行操作。

These functions do not operate component-wise, rather, as described in each case.

### Pack Unorm

``` glsl
highp uint packUnorm2x16(vec2 v)
highp uint packSnorm2x16(vec2 v)
uint packUnorm4x8(vec4 v)
uint packSnorm4x8(vec4 v)
```

> 首先，将归一化浮点值 *v* 的每个分量转换为 16 位（**2x16**）或 8 位（**4x8**）整数值。

First, converts each component of the normalized floating-point value *v* into 16-bit (**2x16**) or 8-bit (**4x8**) integer values.

> 然后，将结果打包进返回的 32 位无符号整数中。

Then, the results are packed into the returned 32-bit unsigned integer.

> *v* 的分量 *c* 到定点数的转换按如下方式进行：

The conversion for component *c* of *v* to fixed point is done as follows:

> **packUnorm2x16**: `round(clamp(c, 0, +1) * 65535.0)`
> **packSnorm2x16:** `round(clamp(c, -1, +1) * 32767.0)`
> **packUnorm4x8**: `round(clamp(c, 0, +1) * 255.0)`
> **packSnorm4x8**: `round(clamp(c, -1, +1) * 127.0)`

**packUnorm2x16**: `round(clamp(c, 0, +1) * 65535.0)`
**packSnorm2x16:** `round(clamp(c, -1, +1) * 32767.0)`
**packUnorm4x8**: `round(clamp(c, 0, +1) * 255.0)`
**packSnorm4x8**: `round(clamp(c, -1, +1) * 127.0)`

> 向量的第一个分量将被写入输出的最低有效位；最后一个分量将被写入最高有效位。

The first component of the vector will be written to the least significant bits of the output; the last component will be written to the most significant bits.

### Unpack Unorm

``` glsl
vec2 unpackUnorm2x16(highp uint p)
vec2 unpackSnorm2x16(highp uint p)
vec4 unpackUnorm4x8(highp uint p)
vec4 unpackSnorm4x8(highp uint p)
```

> 首先，将单个 32 位无符号整数 *p* 解包为一对 16 位无符号整数、一对 16 位有符号整数、四个 8 位无符号整数或四个 8 位有符号整数，分别对应于各个变体。

First, unpacks a single 32-bit unsigned integer *p* into a pair of 16-bit unsigned integers, a pair of 16-bit signed integers, four 8-bit unsigned integers, or four 8-bit signed integers, respectively.

> 然后，将每个分量转换为归一化浮点值，以生成返回的二分量或四分量向量。

Then, each component is converted to a normalized floating-point value to generate the returned two- or four-component vector.

> 解包得到的定点值 *f* 到浮点数的转换按如下方式进行：

The conversion for unpacked fixed-point value *f* to floating-point is done as follows:

> **unpackUnorm2x16**: `f / 65535.0`
> **unpackSnorm2x16**: `clamp(f / 32767.0, -1, +1)`
> **unpackUnorm4x8**: `f / 255.0`
> **unpackSnorm4x8**: `clamp(f / 127.0, -1, +1)`

**unpackUnorm2x16**: `f / 65535.0`
**unpackSnorm2x16**: `clamp(f / 32767.0, -1, +1)`
**unpackUnorm4x8**: `f / 255.0`
**unpackSnorm4x8**: `clamp(f / 127.0, -1, +1)`

> 返回向量的第一个分量将从输入的最低有效位提取；最后一个分量将从最高有效位提取。

The first component of the returned vector will be extracted from the least significant bits of the input; the last component will be extracted from the most significant bits.

### Pack Half 2x16

``` glsl
uint packHalf2x16(vec2 v)
```

> 返回一个无符号整数，该整数通过将二分量浮点向量的分量转换为 [API](#references) 所述的 16 位浮点表示，然后将这些 16 位整数打包进一个 32 位无符号整数而得到。

Returns an unsigned integer obtained by converting the components of a two-component floating-point vector to the 16-bit floating-point representation of the [API](#references), and then packing these two 16-bit integers into a 32-bit unsigned integer.

> 向量的第一个分量指定结果的 16 个最低有效位；第二个分量指定 16 个最高有效位。

The first vector component specifies the 16 least-significant bits of the result; the second component specifies the 16 most-significant bits.

### Unpack Half 2x16

``` glsl
vec2 unpackHalf2x16(uint v)
```

> 返回一个二分量浮点向量，其分量通过将一个 32 位无符号整数解包为一对 16 位数值，按照 [API](#references) 将这些数值解释为 16 位浮点数，并将其转换为 32 位浮点值而得到。

Returns a two-component floating-point vector with components obtained by unpacking a 32-bit unsigned integer into a pair of 16-bit values, interpreting those values as 16-bit floating-point numbers according to the [API](#references), and converting them to 32-bit floating-point values.

> 向量的第一个分量由 *v* 的 16 个最低有效位得到；第二个分量由 *v* 的 16 个最高有效位得到。

The first component of the vector is obtained from the 16 least-significant bits of *v*; the second component is obtained from the 16 most-significant bits of *v*.

### Pack Double 2x32

``` glsl
double packDouble2x32(uvec2 v)
```

> 返回一个双精度值，通过将 *v* 的分量打包进一个 64 位值而得到。

Returns a double-precision value obtained by packing the components of *v* into a 64-bit value.

> 如果产生了 IEEE 754 的 Inf 或 NaN，则不会引发信号，且产生的浮点值未指定。

If an IEEE 754 Inf or NaN is created, it will not signal, and the resulting floating-point value is unspecified.

> 否则，保留 *v* 的位级表示。向量的第一个分量指定 32 个最低有效位；第二个分量指定 32 个最高有效位。

Otherwise, the bit-level representation of *v* is preserved. The first vector component specifies the 32 least significant bits; the second component specifies the 32 most significant bits.

### Unpack Double 2x32

``` glsl
uvec2 unpackDouble2x32(double v)
```

> 返回 *v* 的二分量无符号整数向量表示。

Returns a two-component unsigned integer vector representation of *v*.

> 保留 *v* 的位级表示。

The bit-level representation of *v* is preserved.

> 向量的第一个分量包含该双精度数的 32 个最低有效位；第二个分量由 32 个最高有效位组成。

The first component of the vector contains the 32 least significant bits of the double; the second component consists of the 32 most significant bits.

## Geometric Functions

> 这些函数以向量整体方式进行操作，而不是按分量方式。

These operate on vectors as vectors, not component-wise.

### Length

``` glsl
float length(genFType x)
double length(genDType x)
```

> 返回向量 *x* 的长度，即 sqrt( x<sub>0</sub><sup>2</sup> + x<sub>1</sub><sup>2</sup> + … )。

Returns the length of vector *x*, i.e., sqrt( x<sub>0</sub><sup>2</sup> + x<sub>1</sub><sup>2</sup> + …​ ).

### Distance

``` glsl
float distance(genFType p0, genFType p1)
double distance(genDType p0, genDType p1)
```

> 返回 *p0* 与 *p1* 之间的距离，即 **length**(*p0* - *p1*)

Returns the distance between *p0* and *p1*, i.e., **length**(*p0* - *p1*)

### Dot

``` glsl
float dot(genFType x, genFType y)
double dot(genDType x, genDType y)
```

> 返回 *x* 与 *y* 的点积，即 x<sub>0</sub> · y<sub>0</sub> + x<sub>1</sub> · y<sub>1</sub> + …

Returns the dot product of *x* and *y*, i.e., x<sub>0</sub> · y<sub>0</sub> + x<sub>1</sub> · y<sub>1</sub> + …​

### Cross

``` glsl
vec3 cross(vec3 x, vec3 y)
dvec3 cross(dvec3 x, dvec3 y)
```

> 返回 *x* 与 *y* 的叉积，即 (x<sub>1</sub> · y<sub>2</sub> - y<sub>1</sub> · x<sub>2</sub>, x<sub>2</sub> · y<sub>0</sub> - y<sub>2</sub> · x<sub>0</sub>, x<sub>0</sub> · y<sub>1</sub> - y<sub>0</sub> · x<sub>1</sub>)。

Returns the cross product of *x* and *y*, i.e., (x<sub>1</sub> · y<sub>2</sub> - y<sub>1</sub> · x<sub>2</sub>, x<sub>2</sub> · y<sub>0</sub> - y<sub>2</sub> · x<sub>0</sub>, x<sub>0</sub> · y<sub>1</sub> - y<sub>0</sub> · x<sub>1</sub>).

### Normalize

``` glsl
genFType normalize(genFType x)
genDType normalize(genDType x)
```

> 返回一个与 *x* 方向相同但长度为 1 的向量，即 *x* / **length**(x)。

Returns a vector in the same direction as *x* but with a length of 1, i.e. *x* / **length**(x).

### FTransform

> 仅兼容配置文件

Compatibility profile only

``` glsl
vec4 ftransform()
```

> 仅在使用兼容配置文件时可用。对于核心 OpenGL，请使用 **invariant**。

Available only when using the compatibility profile. For core OpenGL, use **invariant**.

> 仅用于顶点着色器。此函数将确保传入的顶点值以一种产生与 OpenGL 固定功能变换完全相同结果的方式进行变换。它用于计算 *gl\_Position*，例如

For vertex shaders only. This function will ensure that the incoming vertex value will be transformed in a way that produces exactly the same result as would be produced by OpenGL’s fixed functionality transform. It is intended to be used to compute *gl\_Position*, e.g.

``` glsl
gl_Position = ftransform()
```

> 例如，当应用程序在不同的通道中渲染相同几何体，一个通道使用固定功能路径进行渲染，而另一个通道使用可编程着色器时，应当使用此函数。

This function should be used, for example, when an application is rendering the same geometry in separate passes, and one pass uses the fixed functionality path to render and another pass uses programmable shaders.

### Face Forward

``` glsl
genFType faceforward(genFType N, genFType I, genFType Nref)
genDType faceforward(genDType N, genDType I, genDType Nref)
```

> 如果 **dot**(*Nref*, *I*) \< 0 则返回 *N*，否则返回 -*N*。

If **dot**(*Nref*, *I*) \< 0 return *N*, otherwise return -*N*.

### Reflect

``` glsl
genFType reflect(genFType I, genFType N)
genDType reflect(genDType I, genDType N)
```

> 对于入射向量 *I* 和表面朝向 *N*，返回反射方向：I - 2 · **dot**(N, I) · N。*N* 必须已经归一化才能获得期望的结果。

For the incident vector *I* and surface orientation *N*, returns the reflection direction: I - 2 · **dot**(N, I) · N. *N* must already be normalized in order to achieve the desired result.

### Refract

``` glsl
genFType refract(genFType I, genFType N, float eta)
genDType refract(genDType I, genDType N, double eta)
```

> 对于入射向量 *I*、表面法线 *N* 以及折射率之比 *eta*，返回折射向量。结果由下面所示的折射方程计算得出。

For the incident vector *I* and surface normal *N*, and the ratio of indices of refraction *eta*, return the refraction vector. The result is computed by the refraction equation shown below.

> \[k = 1.0 - eta * eta * (1.0 - \textbf(N,I) \cdot \textbf(N,I))\]

\[k = 1.0 - eta * eta * (1.0 - \textbf(N,I) \cdot \textbf(N,I))\]

> \[\begin
> result &=
>   \begin
>     genFType(0.0), & k < 0.0 \\
>     eta * I - (eta * \textbf(N,I) + \sqrt { k }) * N, & \textbf
>   \end
> \end\]

\[\begin
result &=
  \begin
    genFType(0.0), & k < 0.0 \\
    eta * I - (eta * \textbf(N,I) + \sqrt { k }) * N, & \textbf
  \end
\end\]

> 入射向量 *I* 和表面法线 *N* 的输入参数必须已经归一化，才能得到期望的结果。

The input parameters for the incident vector *I* and the surface normal *N* must already be normalized to get the desired results.

## Matrix Functions

> 对于以下每个内置矩阵函数，都存在单精度浮点版本（其中所有参数和返回值均为单精度）和双精度浮点版本（其中所有参数和返回值均为双精度）。这里仅显示单精度浮点版本。

For each of the following built-in matrix functions, there is both a single-precision floating-point version, where all arguments and return values are single precision, and a double-precision floating-point version, where all arguments and return values are double precision. Only the single-precision floating-point version is shown.

### MatrixCompMult

``` glsl
mat matrixCompMult(mat x, mat y)
```

> 按分量方式将矩阵 *x* 与矩阵 *y* 相乘，即 `result[i][j]` 是 `x[i][j]` 与 `y[i][j]` 的标量积。

Multiply matrix *x* by matrix *y* component-wise, i.e., `result[i][j]` is the scalar product of `x[i][j]` and `y[i][j]`.

> <div class="note">

<div class="note">

> 要获得线性代数意义上的矩阵乘法，请使用乘法运算符（**\***）。

To get linear algebraic matrix multiplication, use the multiply operator (**\***).

> </div>

</div>

### OuterProduct

``` glsl
mat2 outerProduct(vec2 c, vec2 r)
mat3 outerProduct(vec3 c, vec3 r)
mat4 outerProduct(vec4 c, vec4 r)
mat2x3 outerProduct(vec3 c, vec2 r)
mat3x2 outerProduct(vec2 c, vec3 r)
mat2x4 outerProduct(vec4 c, vec2 r)
mat4x2 outerProduct(vec2 c, vec4 r)
mat3x4 outerProduct(vec4 c, vec3 r)
mat4x3 outerProduct(vec3 c, vec4 r)
```

> 将第一个参数 *c* 视为列向量（只有一列的矩阵），第二个参数 *r* 视为行向量（只有一行的矩阵），并进行线性代数矩阵乘法 *c* \* *r*，所得矩阵的行数等于 *c* 的分量个数，列数等于 *r* 的分量个数。

Treats the first parameter *c* as a column vector (matrix with one column) and the second parameter *r* as a row vector (matrix with one row) and does a linear algebraic matrix multiply *c* \* *r*, yielding a matrix whose number of rows is the number of components in *c* and whose number of columns is the number of components in *r*.

### Transpose

``` glsl
mat2 transpose(mat2 m)
mat3 transpose(mat3 m)
mat4 transpose(mat4 m)
mat2x3 transpose(mat3x2 m)

mat3x2 transpose(mat2x3 m)
mat2x4 transpose(mat4x2 m)
mat4x2 transpose(mat2x4 m)
mat3x4 transpose(mat4x3 m)
mat4x3 transpose(mat3x4 m)
```

> 返回 *m* 的转置矩阵。

Returns a matrix that is the transpose of *m*.

> 输入矩阵 *m* 不会被修改。

The input matrix *m* is not modified.

### Determinant

``` glsl
float determinant(mat2 m)
float determinant(mat3 m)
float determinant(mat4 m)
```

> 返回 *m* 的行列式。

Returns the determinant of *m*.

### Inverse

``` glsl
mat2 inverse(mat2 m)
mat3 inverse(mat3 m)
mat4 inverse(mat4 m)
```

> 返回 *m* 的逆矩阵。

Returns a matrix that is the inverse of *m*.

> 输入矩阵 *m* 不会被修改。

The input matrix *m* is not modified.

> 如果 *m* 是奇异矩阵或病态矩阵（接近奇异），则返回矩阵中的值未定义。

The values in the returned matrix are undefined if *m* is singular or poorly-conditioned (nearly singular).

## Vector Relational Functions

> 关系运算符和相等运算符（**\<**, **\<=**, **\>**, **\>=**, **==**, **\!=**）被定义为作用于标量并产生标量布尔结果。对于向量结果，请使用以下内置函数。下面，对所列的特定类型使用如下占位符：

Relational and equality operators (**\<**, **\<=**, **\>**, **\>=**, **==**, **\!=**) are defined to operate on scalars and produce scalar Boolean results. For vector results, use the following built-in functions. Below, the following placeholders are used for the listed specific types:

| Placeholder | Specific Types Allowed                |
| ----------- | ------------------------------------- |
| bvec        | bvec2, bvec3, bvec4                   |
| ivec        | ivec2, ivec3, ivec4                   |
| uvec        | uvec2, uvec3, uvec4                   |
| vec         | vec2, vec3, vec4, dvec2, dvec3, dvec4 |

> 在所有情况下，任何一次调用的所有输入向量和返回向量的大小都必须匹配。

In all cases, the sizes of all the input and return vectors for any particular call must match.

### LessThan

``` glsl
bvec lessThan(vec x, vec y)
bvec lessThan(ivec x, ivec y)
bvec lessThan(uvec x, uvec y)
```

> 返回 x \< y 的按分量比较结果。

Returns the component-wise compare of x \< y.

### LessThanEqual

``` glsl
bvec lessThanEqual(vec x, vec y)
bvec lessThanEqual(ivec x, ivec y)
bvec lessThanEqual(uvec x, uvec y)
```

> 返回 x ≤ y 的按分量比较结果。

Returns the component-wise compare of x ≤ y.

### GreaterThan

``` glsl
bvec greaterThan(vec x, vec y)
bvec greaterThan(ivec x, ivec y)
bvec greaterThan(uvec x, uvec y)
```

> 返回 x \> y 的按分量比较结果。

Returns the component-wise compare of x \> y.

### GreaterThanEqual

``` glsl
bvec greaterThanEqual(vec x, vec y)
bvec greaterThanEqual(ivec x, ivec y)
bvec greaterThanEqual(uvec x, uvec y)
```

> 返回 x ≥ y 的按分量比较结果。

Returns the component-wise compare of x ≥ y.

### Equal

``` glsl
bvec equal(vec x, vec y)
bvec equal(ivec x, ivec y)
bvec equal(uvec x, uvec y)
bvec equal(bvec x, bvec y)
```

> 返回 x == y 的按分量比较结果。

Returns the component-wise compare of x == y.

### NotEqual

``` glsl
bvec notEqual(vec x, vec y)
bvec notEqual(ivec x, ivec y)
bvec notEqual(uvec x, uvec y)
bvec notEqual(bvec x, bvec y)
```

> 返回 x ≠ y 的按分量比较结果。

Returns the component-wise compare of x ≠ y.

### Any

``` glsl
bool any(bvec x)
```

> 如果 *x* 的任何分量为 **true**，则返回 **true**。

Returns **true** if any component of *x* is **true**.

### All

``` glsl
bool all(bvec x)
```

> 仅当 *x* 的所有分量都为 **true** 时才返回 **true**。

Returns **true** only if all components of *x* are **true**.

### Not

``` glsl
bvec not(bvec x)
```

> 返回 *x* 的按分量逻辑取反。

Returns the component-wise logical complement of *x*.

## Integer Functions

> 这些函数全都按分量方式操作。描述是针对每个分量的。记号 \[*a*, *b*\] 表示从第 *a* 位到第 *b* 位（含）的位集合。最低位为第 0 位。“位号”始终指从最低位起计数，第 0 位为最低位。

These all operate component-wise. The description is per component. The notation \[*a*, *b*\] means the set of bits from bit-number *a* through bit-number *b*, inclusive. The lowest-order bit is bit 0. “Bit number” will always refer to counting up from the lowest-order bit as bit 0.

### UAddCarry

``` glsl
genUType uaddCarry(highp genUType x, highp genUType y, out lowp genUType carry)
```

> 将 32 位无符号整数 *x* 与 *y* 相加，返回对 2<sup>32</sup> 取模的和。

Adds 32-bit unsigned integers *x* and *y*, returning the sum modulo 2<sup>32</sup>.

> 如果和小于 2<sup>32</sup>，则 *carry* 值为零，否则为一。

The value *carry* is set to zero if the sum was less than 2<sup>32</sup>, or one otherwise.

### USubBorrow

``` glsl
genUType usubBorrow(highp genUType x, highp genUType y, out lowp genUType borrow)
```

> 从 *x* 中减去 32 位无符号整数 *y*，若差非负则返回该差，否则返回 2<sup>32</sup> 加该差。

Subtracts the 32-bit unsigned integer *y* from *x*, returning the difference if non-negative, or 2<sup>32</sup> plus the difference otherwise.

> 如果 x ≥ y，则 *borrow* 值为零，否则为一。

The value *borrow* is set to zero if x ≥ y, or one otherwise.

### Mul Extended

``` glsl
void umulExtended(highp genUType x,
                  highp genUType y,
                  out highp genUType msb,
                  out highp genUType lsb)
void imulExtended(highp genIType x,
                  highp genIType y,
                  out highp genIType msb,
                  out highp genIType lsb)
```

> 将 32 位无符号或有符号整数 *x* 与 *y* 相乘，产生 64 位结果。

Multiplies 32-bit unsigned or signed integers *x* and *y*, producing a 64-bit result.

> - 返回的 32 个最低有效位放在 *lsb* 中。

  - The 32 least-significant bits are returned in *lsb*.

> - 返回的 32 个最高有效位放在 *msb* 中。

  - The 32 most-significant bits are returned in *msb*.

### BitfieldExtract

``` glsl
genIType bitfieldExtract(genIType value, int offset, int bits)
genUType bitfieldExtract(genUType value, int offset, int bits)
```

> 从 *value* 中提取位 \[offset, offset + bits - 1\]，并将其放在结果的最低有效位中返回。

Extracts bits \[offset, offset + bits - 1\] from *value*, returning them in the least significant bits of the result.

> 对于无符号数据类型，结果的最高有效位将被置为零。对于有符号数据类型，最高有效位将被置为位 offset + bits - 1 的值。

For unsigned data types, the most significant bits of the result will be set to zero. For signed data types, the most significant bits will be set to the value of bit offset + bits - 1.

> 如果 *bits* 为零，则结果为零。如果 *offset* 或 *bits* 为负，或者 *offset* 与 *bits* 之和大于用于存储操作数的位数，则结果未定义。

If *bits* is zero, the result will be zero. The result will be undefined if *offset* or *bits* is negative, or if the sum of *offset* and *bits* is greater than the number of bits used to store the operand.

> 注意，对于 **bitfieldExtract**() 的向量版本，所有分量共享同一对 *offset* 和 *bits* 值。

Note that for vector versions of **bitfieldExtract**(), a single pair of *offset* and *bits* values is shared for all components.

### BitfieldInsert

``` glsl
genIType bitfieldInsert(genIType base, genIType insert, int offset, int bits)
genUType bitfieldInsert(genUType base, genUType insert, int offset, int bits)
```

> 将 *insert* 的 *bits* 个最低有效位插入到 *base* 中。

Inserts the *bits* least significant bits of *insert* into *base*.

> 结果的位 \[offset, offset + bits - 1\] 取自 *insert* 的位 \[0, bits - 1\]，其他所有位直接取自 *base* 的对应位。如果 *bits* 为零，则结果就是 *base*。如果 *offset* 或 *bits* 为负，或者 *offset* 与 *bits* 之和大于用于存储操作数的位数，则结果未定义。

The result will have bits \[offset, offset + bits - 1\] taken from bits \[0, bits - 1\] of *insert*, and all other bits taken directly from the corresponding bits of *base*. If *bits* is zero, the result will simply be *base*. The result will be undefined if *offset* or *bits* is negative, or if the sum of *offset* and *bits* is greater than the number of bits used to store the operand.

> 注意，对于 **bitfieldInsert**() 的向量版本，所有分量共享同一对 *offset* 和 *bits* 值。

Note that for vector versions of **bitfieldInsert**(), a single pair of *offset* and *bits* values is shared for all components.

### BitfieldReverse

``` glsl
genIType bitfieldReverse(highp genIType value)
genUType bitfieldReverse(highp genUType value)
```

> 反转 *value* 的各位。

Reverses the bits of *value*.

> 结果中编号为 *n* 的位取自 *value* 的 (bits -1) - n 位，其中 *bits* 是用于表示 *value* 的总位数。

The bit numbered *n* of the result will be taken from bit (bits -1) - n of *value*, where *bits* is the total number of bits used to represent *value*.

### BitCount

``` glsl
genIType bitCount(genIType value)
genIType bitCount(genUType value)
```

> 返回 *value* 的二进制表示中值为 1 的位的数量。

Returns the number of one bits in the binary representation of *value*.

### FindLSB

``` glsl
genIType findLSB(genIType value)
genIType findLSB(genUType value)
```

> 返回 *value* 的二进制表示中最低的值为 1 的位的位号。

Returns the bit number of the least significant one bit in the binary representation of *value*.

> 如果 *value* 为零，将返回 -1。

If *value* is zero, -1 will be returned.

### FindMSB

``` glsl
genIType findMSB(highp genIType value)
genIType findMSB(highp genUType value)
```

> 返回 *value* 的二进制表示中最高有效位的位号。

Returns the bit number of the most significant bit in the binary representation of *value*.

> 对于正整数，结果为最高的值为 1 的位的位号。对于负整数，结果为最高的值为 0 的位的位号。对于 *value* 为零或负一的情况，将返回 -1。

For positive integers, the result will be the bit number of the most significant one bit. For negative integers, the result will be the bit number of the most significant zero bit. For a *value* of zero or negative one, -1 will be returned.

## Texture Functions

> 纹理查找函数在所有着色阶段都可用。然而，细节级别仅对片元着色器隐式计算。其他着色器的行为如同基础细节级别被计算为零。下表中的函数通过由 API 设置的纹理组合采样器访问纹理。诸如大小、像素格式、维数数量、过滤方法、mipmap 层级数、深度比较等纹理属性也由 API 调用定义。通过下述内置函数访问纹理时，这些属性都会被考虑在内。

Texture lookup functions are available in all shading stages. However, level-of-detail is implicitly computed only for fragment shaders. Other shaders operate as though the base level-of-detail were computed as zero. The functions in the table below provide access to textures through texture-combined samplers, as set up through the API. Texture properties such as size, pixel format, number of dimensions, filtering method, number of mipmap levels, depth comparison, and so on are also defined by API calls. Such properties are taken into account as the texture is accessed via the built-in functions defined below.

> 纹理数据可由 GL 存储为单精度浮点、归一化整数、无符号整数或有符号整数数据。这由纹理内部格式的类型决定。

Texture data can be stored by the GL as single-precision floating-point, normalized integer, unsigned integer or signed integer data. This is determined by the type of the internal format of the texture.

> 所提供的纹理查找函数可根据传递给查找函数的采样器类型，以浮点、无符号整数或有符号整数的形式返回结果。必须注意使用正确的采样器类型进行纹理访问。下表列出了受支持的采样器类型与纹理内部格式的组合。空白项表示不支持。对不支持的组合执行纹理查找将返回未定义的值。

Texture lookup functions are provided that can return their result as floating-point, unsigned integer or signed integer, depending on the sampler type passed to the lookup function. Care must be taken to use the right sampler type for texture access. The following table lists the supported combinations of sampler types and texture internal formats. Blank entries are unsupported. Doing a texture lookup will return undefined values for unsupported combinations.

> 对于深度/模板纹理，纹理内部格式由通过 API 设置的被访问分量决定。当深度/模板纹理模式设为 DEPTH\_COMPONENT 时，应使用深度分量的内部格式。当深度/模板纹理模式设为 STENCIL\_INDEX 时，应使用模板分量的内部格式。

For depth/stencil textures, the internal texture format is determined by the component being accessed as set through the API. When the depth/stencil texture mode is set to DEPTH\_COMPONENT, the internal format of the depth component should be used. When the depth/stencil texture mode is set to STENCIL\_INDEX, the internal format of the stencil component should be used.

| Internal Texture Format | Floating-Point Sampler Types | Signed Integer Sampler Types | Unsigned Integer Sampler Types |
| ----------------------- | ---------------------------- | ---------------------------- | ------------------------------ |
| Floating-point          | Supported                    |                              |                                |
| Normalized Integer      | Supported                    |                              |                                |
| Signed Integer          |                              | Supported                    |                                |
| Unsigned Integer        |                              |                              | Supported                      |

> 如果使用整数采样器类型，纹理查找的结果是 **ivec4**。如果使用无符号整数采样器类型，纹理查找的结果是 **uvec4**。如果使用浮点采样器类型，纹理查找的结果是 **vec4**。

If an integer sampler type is used, the result of a texture lookup is an **ivec4**. If an unsigned integer sampler type is used, the result of a texture lookup is a **uvec4**. If a floating-point sampler type is used, the result of a texture lookup is a **vec4**.

> 在下面的原型中，返回类型 `gvec4` 中的 `g` 用作占位符，可以是空、`i` 或 `u`，从而得到 **vec4**、**ivec4** 或 **uvec4** 返回类型。在这些情况下，采样器参数类型也以 `g` 开头，表示对返回类型做了相同的替换；它是浮点、有符号整数或无符号整数采样器，与上述返回类型的基本类型相对应。

In the prototypes below, the `g` in the return type `gvec4` is used as a placeholder for either nothing, `i`, or `u` making a return type of **vec4**, **ivec4**, or **uvec4**. In these cases, the sampler argument type also starts with `g`, indicating the same substitution done on the return type; it is either a floating-point, signed integer, or unsigned integer sampler, matching the basic type of the return type, as described above.

> 对于阴影形式（采样器参数为阴影类型），按照 [OpenGL Specification](#references) 中“Texture Comparison Modes”一节所述，对绑定到 *sampler* 的深度纹理执行深度比较查找。哪个分量指定 *D<sub>ref</sub>*，参见下表。绑定到 *sampler* 的纹理必须是深度纹理，否则结果未定义。如果对表示开启了深度比较的深度纹理的采样器进行非阴影纹理调用，则结果未定义。如果对表示关闭了深度比较的深度纹理的采样器进行阴影纹理调用，则结果未定义。如果对不表示深度纹理的采样器进行阴影纹理调用，则结果未定义。

For shadow forms (the sampler parameter is a shadow-type), a depth comparison lookup on the depth texture bound to *sampler* is done as described in section “Texture Comparison Modes” of the [OpenGL Specification](#references). See the table below for which component specifies *D<sub>ref</sub>*. The texture bound to *sampler* must be a depth texture, or results are undefined. If a non-shadow texture call is made to a sampler that represents a depth texture with depth comparisons turned on, then results are undefined. If a shadow texture call is made to a sampler that represents a depth texture with depth comparisons turned off, then results are undefined. If a shadow texture call is made to a sampler that does not represent a depth texture, then results are undefined.

> 在以下所有函数中，*bias* 参数对片元着色器是可选的。在任何其他着色阶段都不接受 *bias* 参数。对于片元着色器，如果存在 *bias*，则在进行纹理访问操作之前将其加到隐式细节级别上。对于多重采样纹理或纹理缓冲，不支持 *bias* 或 *lod* 参数，因为这些类型的纹理不允许使用 mipmap。

In all functions below, the *bias* parameter is optional for fragment shaders. The *bias* parameter is not accepted in any other shader stage. For a fragment shader, if *bias* is present, it is added to the implicit level-of-detail prior to performing the texture access operation. No *bias* or *lod* parameters for multisample textures, or texture buffers are supported because mipmaps are not allowed for these types of textures.

> 隐式细节级别的选择如下：对于非 mipmap 纹理，直接使用该纹理。如果它是 mipmap 纹理且运行在片元着色器中，则使用由实现计算的细节级别进行纹理查找。如果它是 mipmap 纹理且运行在非片元着色器中，则使用基础纹理。

The implicit level-of-detail is selected as follows: For a texture that is not mipmapped, the texture is used directly. If it is mipmapped and running in a fragment shader, the level-of-detail computed by the implementation is used to do the texture lookup. If it is mipmapped and running in a non-fragment shader, then the base texture is used.

> 某些纹理函数（非“**Lod**”和非“**Grad**”版本）可能需要隐式导数。在非一致控制流内以及对于非片元着色器的纹理取样，隐式导数未定义。

Some texture functions (non-“**Lod**” and non-“**Grad**” versions) may require implicit derivatives. Implicit derivatives are undefined within non-uniform control flow and for non-fragment shader texture fetches.

> 对于 **Cube** 形式，使用 *P* 的方向来选择在其上进行二维纹理查找的立方体面，如 [OpenGL Specification](#references) 第 8.13 节“Cube Map Texture Selection”所述。

For **Cube** forms, the direction of *P* is used to select which face to do a 2-dimensional texture lookup in, as described in section 8.13 “Cube Map Texture Selection” of the [OpenGL Specification](#references).

> 对于 **Array** 形式，所使用的数组层为

For **Array** forms, the array layer used will be

> \(\max(0,\min(d-1,\left\lfloor layer + 0.5\right\rfloor))\)

\(\max(0,\min(d-1,\left\lfloor layer + 0.5\right\rfloor))\)

> 其中 *d* 是纹理数组的深度，*layer* 来自下表所指明的分量。

where *d* is the depth of the texture array and *layer* comes from the component indicated in the tables below.

### Texture Query Functions

> **textureSize** 函数查询纹理组合采样器对应特定纹理层级的尺寸。

The **textureSize** functions query the dimensions of a specific texture level for a texture-combined sampler.

> **textureQueryLod** 函数仅在片元着色器中可用。它们取 *P* 的各分量，并计算纹理管线通过普通纹理查找访问该纹理时将会使用的细节级别信息。细节级别 \(\lambda^{'}\)（[OpenGL Specification](#references) 中的方程 3.18）是在应用任何细节级别偏置之后、但在钳制到 \[TEXTURE\_MIN\_LOD, TEXTURE\_MAX\_LOD\] 之前得到的。将被访问的 mipmap 数组也一并计算出来。如果只会访问单个细节级别，则返回相对于基础层级的细节级别编号。如果会访问多个细节级别，则返回这两个级别之间的一个浮点数，其小数部分等于计算并钳制后的细节级别的小数部分。

The **textureQueryLod** functions are available only in a fragment shader. They take the components of *P* and compute the level-of-detail information that the texture pipe would use to access that texture through a normal texture lookup. The level-of-detail \(\lambda^{'}\) (equation 3.18 of the [OpenGL Specification](#references)) is obtained after any level-of-detail bias, but prior to clamping to \[TEXTURE\_MIN\_LOD, TEXTURE\_MAX\_LOD\]. The mipmap array(s) that would be accessed are also computed. If a single level-of-detail would be accessed, the level-of-detail number relative to the base level is returned. If multiple levels-of-detail would be accessed, a floating-point number between the two levels is returned, with the fractional part equal to the fractional part of the computed and clamped level-of-detail.

> 所使用的算法由以下伪代码给出：

The algorithm used is given by the following pseudo-code:

``` glsl
float ComputeAccessedLod(float computedLod)
{
    // Clamp the computed LOD according to the texture LOD clamps.
    if (computedLod < TEXTURE_MIN_LOD) computedLod = TEXTURE_MIN_LOD;
    if (computedLod > TEXTURE_MAX_LOD) computedLod = TEXTURE_MAX_LOD;

    // Clamp the computed LOD to the range of accessible levels.
    if (computedLod < 0.0)
        computedLod = 0.0;
    if (computedLod > (float) maxAccessibleLevel)
        computedLod = (float) maxAccessibleLevel;

    // Return a value according to the min filter.
    if (TEXTURE_MIN_FILTER is LINEAR or NEAREST) {
        return 0.0;
    } else if (TEXTURE_MIN_FILTER is NEAREST_MIPMAP_NEAREST
               or LINEAR_MIPMAP_NEAREST) {
        return ceil(computedLod + 0.5) - 1.0;
    } else {
        return computedLod;
    }
}
```

> *maxAccessibleLevel* 的值是 mipmap 数组中最小可访问层级的层级编号（即 [OpenGL Specification](#references) 第 8.14.3 节“Mipmapping”中的值 *q*）减去基础层级。

The value *maxAccessibleLevel* is the level number of the smallest accessible level of the mipmap array (the value *q* in section 8.14.3 “Mipmapping” of the [OpenGL Specification](#references)) minus the base level.

#### TextureSize

``` glsl
int textureSize(gsampler1D sampler, int lod)
ivec2 textureSize(gsampler2D sampler, int lod)
ivec3 textureSize(gsampler3D sampler, int lod)
ivec2 textureSize(gsamplerCube sampler, int lod)
int textureSize(sampler1DShadow sampler, int lod)
ivec2 textureSize(sampler2DShadow sampler, int lod)
ivec2 textureSize(samplerCubeShadow sampler, in lod)
ivec3 textureSize(gsamplerCubeArray sampler, int lod)
ivec3 textureSize(samplerCubeArrayShadow sampler, int lod)
ivec2 textureSize(gsampler1DArray sampler, int lod)
ivec2 textureSize(sampler1DArrayShadow sampler, int lod)
ivec3 textureSize(gsampler2DArray sampler, int lod)
ivec3 textureSize(sampler2DArrayShadow sampler, int lod)
ivec2 textureSize(gsamler2DRect sampler)
ivec2 textureSize(sampler2DRectShadow sampler)
int textureSize(gsamplerBuffer sampler)
ivec2 textureSize(gsampler2DMS sampler)
ivec3 textureSize(gsampler2DMSArray sampler)
```

> 返回绑定到 *sampler* 的纹理的层级 *lod*（如果存在）的尺寸，如 [OpenGL Specification](#references) 第 11.1.3.4 节“Texture Queries”所述。

Returns the dimensions of level *lod* (if present) for the texture bound to *sampler*, as described in section 11.1.3.4 “Texture Queries” of the [OpenGL Specification](#references).

> 返回值中的分量依次填入纹理的宽度、高度和深度。

The components in the return value are filled in, in order, with the width, height, and depth of the texture.

> 对于数组形式，返回值的最后一个分量是纹理数组中的层数，或是纹理立方体映射数组中的立方体数量。

For the array forms, the last component of the return value is the number of layers in the texture array, or the number of cubes in the texture cube map array.

#### TextureQueryLod

``` glsl
vec2 textureQueryLod(gsampler1D sampler, float P)
vec2 textureQueryLod(gsampler2D sampler, vec2 P)
vec2 textureQueryLod(gsampler3D sampler, vec3 P)
vec2 textureQueryLod(gsamplerCube sampler, vec3 P)
vec2 textureQueryLod(gsampler1DArray sampler, float P)
vec2 textureQueryLod(gsampler2DArray sampler, vec2 P)
vec2 textureQueryLod(gsamplerCubeArray sampler, vec3 P)
vec2 textureQueryLod(sampler1DShadow sampler, float P)
vec2 textureQueryLod(sampler2DShadow sampler, vec2 P)
vec2 textureQueryLod(samplerCubeShadow sampler, vec3 P)
vec2 textureQueryLod(sampler1DArrayShadow sampler, float P)
vec2 textureQueryLod(sampler2DArrayShadow sampler, vec2 P)
vec2 textureQueryLod(samplerCubeArrayShadow sampler, vec P)
```

> 返回将被访问的 mipmap 数组，位于返回值的 *x* 分量中。

Returns the mipmap array(s) that would be accessed in the *x* component of the return value.

> 返回相对于基础层级计算出的细节级别，位于返回值的 *y* 分量中。

Returns the computed level-of-detail relative to the base level in the *y* component of the return value.

> 如果在不完整的纹理上调用，则结果未定义。

If called on an incomplete texture, the results are undefined.

#### TextureQueryLevels

``` glsl
int textureQueryLevels(gsampler1D sampler)
int textureQueryLevels(gsampler2D sampler)
int textureQueryLevels(gsampler3D sampler)
int textureQueryLevels(gsamplerCube sampler)
int textureQueryLevels(gsampler1DArray sampler)
int textureQueryLevels(gsampler2DArray sampler)
int textureQueryLevels(gsamplerCubeArray sampler)
int textureQueryLevels(sampler1DShadow sampler)
int textureQueryLevels(sampler2DShadow sampler)
int textureQueryLevels(samplerCubeShadow sampler)
int textureQueryLevels(sampler1DArrayShadow sampler)
int textureQueryLevels(sampler2DArrayShadow sampler)
int textureQueryLevels(samplerCubeArrayShadow sampler)
```

> 返回与 *sampler* 关联的纹理中可访问的 mipmap 层级数，如 [OpenGL Specification.](#references) 所定义。

Returns the number of mipmap levels accessible in the texture associated with *sampler*, as defined in the [OpenGL Specification.](#references)

> 如果 *sampler* 没有关联纹理，或者关联的是不完整纹理，则返回值零。

The value zero will be returned if no texture or an incomplete texture is associated with *sampler*.

> 在所有着色阶段均可用。

Available in all shader stages.

#### TextureSamples

``` glsl
int textureSamples(gsampler2DMS sampler)
int textureSamples(gsampler2DMSArray sampler)
```

> 返回绑定到 *sampler* 的纹理的采样数。

Returns the number of samples of the texture bound to *sampler*.

### Texel Lookup Functions

#### Texture

``` glsl
gvec4 texture(gsampler1D sampler, float P [, float bias])
gvec4 texture(gsampler2D sampler, vec2 P [, float bias])
gvec4 texture(gsampler3D sampler, vec3 P [, float bias])
gvec4 texture(gsamplerCube sampler, vec3 P [, float bias])
float texture(sampler1DShadow sampler, vec3 P [, float bias])
float texture(sampler2DShadow sampler, vec3 P [, float bias])
float texture(samplerCubeShadow sampler, vec4 P [, float bias])
gvec4 texture(gsampler2DArray sampler, vec3 P [, float bias])
gvec4 texture(gsamplerCubeArray sampler, vec4 P [, float bias])
gvec4 texture(gsampler1DArray sampler, vec2 P [, float bias])
float texture(sampler1DArrayShadow sampler, vec3 P [, float bias])
float texture(sampler2DArrayShadow sampler, vec4 P)
gvec4 texture(gsampler2DRect sampler, vec2 P)
float texture(sampler2DRectShadow sampler, vec3 P)
float texture(samplerCubeArrayShadow sampler, vec4 P, float compare)
```

> 使用纹理坐标 *P* 在当前绑定到 *sampler* 的纹理中进行纹理查找。

Use the texture coordinate *P* to do a texture lookup in the texture currently bound to *sampler*.

> 对于阴影形式：当存在 *compare* 时，将其用作 *D<sub>ref</sub>*，数组层来自 *P* 的最后一个分量。当不存在 *compare* 时，*P* 的最后一个分量用作 *D<sub>ref</sub>*，数组层来自 *P* 的倒数第二个分量。（对于 **1D** 阴影查找，*P* 的第二个分量不使用。）

For shadow forms: When *compare* is present, it is used as *D<sub>ref</sub>* and the array layer comes from the last component of *P*. When *compare* is not present, the last component of *P* is used as *D<sub>ref</sub>* and the array layer comes from the second to last component of *P*. (The second component of *P* is unused for **1D** shadow lookups.)

> 对于非阴影形式：数组层来自 *P* 的最后一个分量。

For non-shadow forms: the array layer comes from the last component of *P*.

#### TextureProj

``` glsl
gvec4 textureProj(gsampler1D sampler, vec2 P [, float bias])
gvec4 textureProj(gsampler1D sampler, vec4 P [, float bias])
gvec4 textureProj(gsampler2D sampler, vec3 P [, float bias])
gvec4 textureProj(gsampler2D sampler, vec4 P [, float bias])
gvec4 textureProj(gsampler3D sampler, vec4 P [, float bias])
float textureProj(sampler1DShadow sampler, vec4 P [, float bias])
float textureProj(sampler2DShadow sampler, vec4 P [, float bias])
gvec4 textureProj(gsampler2DRect sampler, vec3 P)
gvec4 textureProj(gsampler2DRect sampler, vec4 P)
float textureProj(sampler2DRectShadow sampler, vec4 P)
```

> 执行带投影的纹理查找。

Do a texture lookup with projection.

> 从 *P* 消耗的纹理坐标（不包括 *P* 的最后一个分量）除以 *P* 的最后一个分量，形成投影坐标 *P'*。在阴影形式中，所得的 *P* 的第三个分量用作 *D<sub>ref</sub>*。当 *sampler* 具有 **gsampler2D** 类型且 *P* 具有 **vec4** 类型时，*P* 的第三个分量被忽略。在计算出这些值之后，纹理查找按 **texture** 进行。

The texture coordinates consumed from *P*, not including the last component of *P*, are divided by the last component of *P* to form projected coordinates *P'*. The resulting third component of *P* in the shadow forms is used as *D<sub>ref</sub>*. The third component of *P* is ignored when *sampler* has type **gsampler2D** and *P* has type **vec4**. After these values are computed, texture lookup proceeds as in **texture**.

#### TextureLod

``` glsl
gvec4 textureLod(gsampler1D sampler, float P float lod)
gvec4 textureLod(gsampler2D sampler, vec2 P, float lod)
gvec4 textureLod(gsampler3D sampler, vec3 P, float lod)
gvec4 textureLod(gsamplerCube sampler, vec3 P, float lod)
float textureLod(sampler2DShadow sampler, vec3 P, float lod)
float textureLod(sampler1DShadow sampler, vec3 P, float lod)
gvec4 textureLod(gsampler1DArray sampler, vec2 P, float lod)
float textureLod(sampler1DArrayShadow sampler, vec3 P, float lod)
gvec4 textureLod(gsampler2DArray sampler, vec3 P, float lod)
gvec4 textureLod(gsamplerCubeArray sampler, vec4 P, float lod)
```

> 按 **texture** 执行纹理查找，但使用显式细节级别；*lod* 指定 λ<sub>base</sub>] 并按如下方式设置偏导数：

Do a texture lookup as in **texture** but with explicit level-of-detail; *lod* specifies λ<sub>base</sub>\] and sets the partial derivatives as follows:

> （参见 [OpenGL Specification](#references) 第 8.14 节“Texture Minification”及方程 8.4-8.6。）

(See section 8.14 “Texture Minification” and equations 8.4-8.6 of the [OpenGL Specification](#references).)

> u / x = v / x = w / x = 0

u / x = v / x = w / x = 0

> u / y = v / y = w / y = 0

u / y = v / y = w / y = 0

#### TextureOffset

``` glsl
gvec4 textureOffset(gsampler1D sampler, float P, int offset [, float bias])
gvec4 textureOffset(gsampler2D sampler, vec2 P, ivec2 offset [, float bias])
gvec4 textureOffset(gsampler3D sampler, vec3 P, ivec3 offset [, float bias])
float textureOffset(sampler2DShadow sampler, vec3 P, ivec2 offset [, float bias])
gvec4 textureOffset(gsampler2DRect sampler, vec2 P, ivec2 offset)
float textureOffset(sampler2DRectShadow sampler, vec3 P, ivec2 offset)
float textureOffset(sampler1DShadow sampler, vec3 P, int offset [, float bias])
gvec4 textureOffset(gsampler1DArray sampler, vec2 P, int offset [, float bias])
gvec4 textureOffset(gsampler2DArray sampler, vec3 P, ivec2 offset [, float bias])
float textureOffset(sampler1DArrayShadow sampler, vec3 P, int offset [, float bias])
float textureOffset(sampler2DArrayShadow sampler, vec4 P, ivec2 offset)
```

> 按 **texture** 执行纹理查找，但在查找每个纹理元素之前，将 *offset* 加到 (u,v,w) 纹理元素坐标上。偏移值必须是常量表达式。所支持的偏移值范围有限；最小和最大偏移值取决于实现，分别由 *gl\_MinProgramTexelOffset* 和 *gl\_MaxProgramTexelOffset* 给出。

Do a texture lookup as in **texture** but with *offset* added to the (u,v,w) texel coordinates before looking up each texel. The offset value must be a constant expression. A limited range of offset values are supported; the minimum and maximum offset values are implementation-dependent and given by *gl\_MinProgramTexelOffset* and *gl\_MaxProgramTexelOffset*, respectively.

> 注意，对于纹理数组，*offset* 不适用于层坐标。

Note that *offset* does not apply to the layer coordinate for texture arrays.

> 这在 [OpenGL Specification](#references) 第 8.14.2 节“Coordinate Wrapping and Texel Selection”中有详细说明，其中 *offset* 为 (Δ<sub>u</sub>, Δ<sub>v</sub>, Δ<sub>w</sub>)。

This is explained in detail in section 8.14.2 “Coordinate Wrapping and Texel Selection” of the [OpenGL Specification](#references), where *offset* is (Δ<sub>u</sub>, Δ<sub>v</sub>, Δ<sub>w</sub>).

> 注意，立方体映射同样不支持纹理元素偏移。

Note that texel offsets are also not supported for cube maps.

#### TexelFetch

``` glsl
gvec4 texelFetch(gsampler1D sampler, int P, int lod)
gvec4 texelFetch(gsampler2D sampler, ivec2 P, int lod)
gvec4 texelFetch(gsampler3D sampler, ivec3 P, int lod)
gvec4 texelFetch(gsampler2DRect sampler, ivec2 P)
gvec4 texelFetch(gsampler1DArray sampler, ivec2 P, int lod)
gvec4 texelFetch(gsampler2DArray sampler, ivec3 P, int lod)
gvec4 texelFetch(gsamplerBuffer sampler, int P)
gvec4 texelFetch(gsampler2DMS sampler, ivec2 P, int sample)
gvec4 texelFetch(gsampler2DMSArray sampler, ivec3 P, int sample)
```

> 使用整数纹理坐标 *P* 从 *sampler* 中查找单个纹理元素。对于数组形式，数组层来自 *P* 的最后一个分量。细节级别 *lod*（如果存在）如 [OpenGL Specification](#references) 第 11.1.3.2 节“Texel Fetches”和第 8.14.1 节“Scale Factor and Level of Detail”所述。

Use integer texture coordinate *P* to lookup a single texel from *sampler*. The array layer comes from the last component of *P* for the array forms. The level-of-detail *lod* (if present) is as described in sections 11.1.3.2 “Texel Fetches” and 8.14.1 “Scale Factor and Level of Detail” of the [OpenGL Specification](#references).

#### TexelFetchOffset

``` glsl
gvec4 texelFetchOffset(gsampler1D sampler, int P, int lod, int offset)
gvec4 texelFetchOffset(gsampler2D sampler, ivec2 P, int lod, ivec2 offset)
gvec4 texelFetchOffset(gsampler3D sampler, ivec3 P, int lod, ivec3 offset)
gvec4 texelFetchOffset(gsampler2DRect sampler, ivec2 P, ivec2 offset)
gvec4 texelFetchOffset(gsampler1DArray sampler, ivec2 P, int lod, int offset)
gvec4 texelFetchOffset(gsampler2DArray sampler, ivec3 P, int lod, ivec2 offset)
```

> 按 **texelFetch** 获取单个纹理元素，并按 **textureOffset** 所述施加 *offset* 偏移。

Fetch a single texel as in **texelFetch**, offset by *offset* as described in **textureOffset**.

#### TextureProjOffset

``` glsl
gvec4 textureProjOffset(gsampler1D sampler, vec2 P, int offset [, float bias])
gvec4 textureProjOffset(gsampler1D sampler, vec4 P, int offset [, float bias])
gvec4 textureProjOffset(gsampler2D sampler, vec3 P, ivec2 offset [, float bias])
gvec4 textureProjOffset(gsampler2D sampler, vec4 P, ivec2 offset [, float bias])
gvec4 textureProjOffset(gsampler3D sampler, vec4 P, ivec3 offset [, float bias])
gvec4 textureProjOffset(gsampler2DRect sampler, vec3 P, ivec2 offset)
gvec4 textureProjOffset(gsampler2DRect sampler, vec4 P, ivec2 offset)
float textureProjOffset(sampler2DRectShadow sampler, vec4 P, ivec2 offset)
float textureProjOffset(sampler1DShadow sampler, vec4 P, int offset [, float bias])
float textureProjOffset(sampler2DShadow sampler, vec4 P, ivec2 offset [, float bias])
```

> 按 **textureProj** 所述执行投影纹理查找，并按 **textureOffset** 所述施加 *offset* 偏移。

Do a projective texture lookup as described in **textureProj**, offset by *offset* as described in **textureOffset**.

#### TextureLodOffset

``` glsl
gvec4 textureLodOffset(gsampler1D sampler, float P, float lod, int offset)
gvec4 textureLodOffset(gsampler2D sampler, vec2 P, float lod, ivec2 offset)
gvec4 textureLodOffset(gsampler3D sampler, vec3 P, float lod, ivec3 offset)
float textureLodOffset(sampler1DShadow sampler, vec3 P, float lod, int offset)
float textureLodOffset(sampler2DShadow sampler, vec3 P, float lod, ivec2 offset)
gvec4 textureLodOffset(gsampler1DArray sampler, vec2 P, float lod, int offset)
gvec4 textureLodOffset(gsampler2DArray sampler, vec3 P, float lod, ivec2 offset)
float textureLodOffset(sampler1DArrayShadow sampler, vec3 P, float lod, int offset)
```

> 执行带显式细节级别的偏移纹理查找。参见 **textureLod** 和 **textureOffset**。

Do an offset texture lookup with explicit level-of-detail. See **textureLod** and **textureOffset**.

#### TextureProjLod

``` glsl
gvec4 textureProjLod(gsampler1D sampler, vec2 P, float lod)
gvec4 textureProjLod(gsampler1D sampler, vec4 P, float lod)
gvec4 textureProjLod(gsampler2D sampler, vec3 P, float lod)
gvec4 textureProjLod(gsampler2D sampler, vec4 P, float lod)
gvec4 textureProjLod(gsampler3D sampler, vec4 P, float lod)
float textureProjLod(sampler1DShadow sampler, vec4 P, float lod)
float textureProjLod(sampler2DShadow sampler, vec4 P, float lod)
```

> 执行带显式细节级别的投影纹理查找。参见 **textureProj** 和 **textureLod**。

Do a projective texture lookup with explicit level-of-detail. See **textureProj** and **textureLod**.

#### TextureProdLodOffset

``` glsl
gvec4 textureProjLodOffset(gsampler1D sampler, vec2 P, float lod, int offset)
gvec4 textureProjLodOffset(gsampler1D sampler, vec4 P, float lod, int offset)
gvec4 textureProjLodOffset(gsampler2D sampler, vec3 P, float lod, ivec2 offset)
gvec4 textureProjLodOffset(gsampler2D sampler, vec4 P, float lod, ivec2 offset)
gvec4 textureProjLodOffset(gsampler3D sampler, vec4 P, float lod, ivec3 offset)
float textureProjLodOffset(sampler1DShadow sampler, vec4 P, float lod, int offset)
float textureProjLodOffset(sampler2DShadow sampler, vec4 P, float lod, ivec2 offset)
```

> 执行带显式细节级别的偏移投影纹理查找。参见 **textureProj**、**textureLod** 和 **textureOffset**。

Do an offset projective texture lookup with explicit level-of-detail. See **textureProj**, **textureLod**, and **textureOffset**.

#### TextureGrad

``` glsl
gvec4 textureGrad(gsampler1D sampler, float P, float dPdx, float dPdy)
gvec4 textureGrad(gsampler2D sampler, vec2 P, vec2 dPdx, vec2 dPdy)
gvec4 textureGrad(gsampler3D sampler, vec3 P, vec3 dPdx, vec3 dPdy)
gvec4 textureGrad(gsamplerCube sampler, vec3 P, vec3 dPdx, vec3 dPdy)
gvec4 textureGrad(gsampler2DRect sampler, vec2 P, vec2 dPdx, vec2 dPdy)
float textureGrad(sampler2DRectShadow sampler, vec3 P, vec2 dPdx, vec2 dPdy)
float textureGrad(sampler1DShadow sampler, vec3 P, float dPdx, float dPdy)
gvec4 textureGrad(gsampler1DArray sampler, vec2 P, float dPdx, float dPdy)
float textureGrad(sampler1DArrayShadow sampler, vec3 P, float dPdx, float dPdy)
float textureGrad(sampler2DShadow sampler, vec3 P, vec2 dPdx, vec2 dPdy)
float textureGrad(samplerCubeShadow sampler, vec4 P, vec3 dPdx, vec3 dPdy)
gvec4 textureGrad(gsampler2DArray sampler, vec3 P, vec2 dPdx, vec2 dPdy)
float textureGrad(sampler2DArrayShadow sampler, vec4 P, vec2 dPdx, vec2 dPdy)
gvec4 textureGrad(gsamplerCubeArray sampler, vec4 P, vec3 dPdx, vec3 dPdy)
```

> 按 **texture** 执行纹理查找，但使用如下所示的[显式梯度](#explicit-gradients)。*P* 的偏导数是相对于窗口 *x* 和窗口 *y* 的。

Do a texture lookup as in **texture** but with [explicit gradients](#explicit-gradients) as shown below. The partial derivatives of *P* are with respect to window *x* and window *y*.

> 对于立方体版本，假定 *P* 的偏导数位于纹理坐标投影到相应立方体面之前所使用的坐标系中。

For the cube version, the partial derivatives of *P* are assumed to be in the coordinate system used before texture coordinates are projected onto the appropriate cube face.

##### Explicit Gradients

> \[\begin
>   \frac{\partial}{\partial} & =
>     \begin
>       \frac{\partial}{\partial}, & \text{对于 1D 纹理} \\[0.8em]
>       \frac{\partial{P.s}}{\partial}, & \text
>     \end \\[2.5em]
>   \frac{\partial}{\partial} & =
>     \begin
>       \frac{\partial}{\partial}, & \text{对于 1D 纹理} \\[0.8em]
>       \frac{\partial{P.s}}{\partial}, & \text
>     \end \\[2.5em]
>   \frac{\partial}{\partial} & =
>     \begin
>       0.0,                               & \text{对于 1D 纹理} \\[0.8em]
>       \frac{\partial{P.t}}{\partial}, & \text
>     \end \\[2.5em]
>   \frac{\partial}{\partial} & =
>     \begin
>       0.0,                               & \text{对于 1D 纹理} \\[0.8em]
>       \frac{\partial{P.t}}{\partial}, & \text
>     \end \\[2.5em]
>   \frac{\partial}{\partial} & =
>     \begin
>       0.0,                               & \text{对于 1D 或 2D} \\[0.8em]
>       \frac{\partial{P.p}}{\partial}, & \text{立方体，其他}
>     \end \\[2.5em]
>   \frac{\partial}{\partial} & =
>     \begin
>       0.0,                               & \text{对于 1D 或 2D} \\[0.8em]
>       \frac{\partial{P.p}}{\partial}, & \text{立方体，其他}
>     \end
> \end\]

\[\begin
  \frac{\partial}{\partial} & =
    \begin
      \frac{\partial}{\partial}, & \text{for a 1D texture} \\[0.8em]
      \frac{\partial{P.s}}{\partial}, & \text
    \end \\[2.5em]
  \frac{\partial}{\partial} & =
    \begin
      \frac{\partial}{\partial}, & \text{for a 1D texture} \\[0.8em]
      \frac{\partial{P.s}}{\partial}, & \text
    \end \\[2.5em]
  \frac{\partial}{\partial} & =
    \begin
      0.0,                               & \text{for a 1D texture} \\[0.8em]
      \frac{\partial{P.t}}{\partial}, & \text
    \end \\[2.5em]
  \frac{\partial}{\partial} & =
    \begin
      0.0,                               & \text{for a 1D texture} \\[0.8em]
      \frac{\partial{P.t}}{\partial}, & \text
    \end \\[2.5em]
  \frac{\partial}{\partial} & =
    \begin
      0.0,                               & \text{for 1D or 2D} \\[0.8em]
      \frac{\partial{P.p}}{\partial}, & \text{cube, other}
    \end \\[2.5em]
  \frac{\partial}{\partial} & =
    \begin
      0.0,                               & \text{for 1D or 2D} \\[0.8em]
      \frac{\partial{P.p}}{\partial}, & \text{cube, other}
    \end
\end\]

#### TextureGradOffset

``` glsl
gvec4 textureGradOffset(gsampler1D sampler, float P, float dPdx, float dPdy, int offset)
gvec4 textureGradOffset(gsampler2D sampler, vec2 P, vec2 dPdx, vec2 dPdy, ivec2 offset)
gvec4 textureGradOffset(gsampler3D sampler, vec3 P, vec3 dPdx, vec3 dPdy, ivec3 offset)
gvec4 textureGradOffset(gsampler2DRect sampler, vec2 P, vec2 dPdx, vec2 dPdy, ivec2 offset)
float textureGradOffset(sampler2DRectShadow sampler, vec3 P, vec2 dPdx, vec2 dPdy, ivec2 offset)
float textureGradOffset(sampler1DShadow sampler, vec3 P, float dPdx, float dPdy, int offset)
float textureGradOffset(sampler2DShadow sampler, vec3 P, vec2 dPdx, vec2 dPdy, ivec2 offset)
gvec4 textureGradOffset(gsampler2DArray sampler, vec3 P, vec2 dPdx, vec2 dPdy, ivec2 offset)
gvec4 textureGradOffset(gsampler1DArray sampler, vec2 P, float dPdx, float dPdy, int offset)
float textureGradOffset(sampler1DArrayShadow sampler, vec3 P, float dPdx, float dPdy, int offset)
float textureGradOffset(sampler2DArrayShadow sampler, vec4 P, vec2 dPdx, vec2 dPdy, ivec2 offset)
```

> 执行带显式梯度和偏移量的纹理查找，如 **textureGrad** 和 **textureOffset** 中所述。

Do a texture lookup with both explicit gradient and offset, as described in **textureGrad** and **textureOffset**.

#### TextureProjGrad

``` glsl
gvec4 textureProjGrad(gsampler1D sampler, vec2 P, float dPdx, float dPdy)
gvec4 textureProjGrad(gsampler1D sampler, vec4 P, float dPdx, float dPdy)
gvec4 textureProjGrad(gsampler2D sampler, vec3 P, vec2 dPdx, vec2 dPdy)
gvec4 textureProjGrad(gsampler2D sampler, vec4 P, vec2 dPdx, vec2 dPdy)
gvec4 textureProjGrad(gsampler3D sampler, vec4 P, vec3 dPdx, vec3 dPdy)
gvec4 textureProjGrad(gsampler2DRect sampler, vec3 P, vec2 dPdx, vec2 dPdy)
gvec4 textureProjGrad(gsampler2DRect sampler, vec4 P, vec2 dPdx, vec2 dPdy)
float textureProjGrad(sampler2DRectShadow sampler, vec4 P, vec2 dPdx, vec2 dPdy)
float textureProjGrad(sampler1DShadow sampler, vec4 P, float dPdx, float dPdy)
float textureProjGrad(sampler2DShadow sampler, vec4 P, vec2 dPdx, vec2 dPdy)
```

> 既以投影方式进行纹理查找（如 **textureProj** 中所述），又以显式梯度方式进行纹理查找（如 **textureGrad** 中所述）。假定偏导数 *dPdx* 和 *dPdy* 已经完成投影。

Do a texture lookup both projectively, as described in **textureProj**, and with explicit gradient as described in **textureGrad**. The partial derivatives *dPdx* and *dPdy* are assumed to be already projected.

#### TextureProjGradOffset

``` glsl
gvec4 textureProjGradOffset(gsampler1D sampler, vec2 P, float dPdx, float dPdy, int offset)
gvec4 textureProjGradOffset(gsampler1D sampler, vec4 P, float dPdx, float dPdy, int offset)
gvec4 textureProjGradOffset(gsampler2D sampler, vec3 P, vec2 dPdx, vec2 dPdy, ivec2 offset)
gvec4 textureProjGradOffset(gsampler2D sampler, vec4 P, vec2 dPdx, vec2 dPdy, ivec2 offset)
gvec4 textureProjGradOffset(gsampler3D sampler, vec4 P, vec3 dPdx, vec3 dPdy, ivec3 offset)
gvec4 textureProjGradOffset(gsampler2DRect sampler, vec3 P, vec2 dPdx, vec2 dPdy, ivec2 offset)
gvec4 textureProjGradOffset(gsampler2DRect sampler, vec4 P, vec2 dPdx, vec2 dPdy, ivec2 offset)
float textureProjGradOffset(sampler2DRectShadow sampler, vec4 P, vec2 dPdx, vec2 dPdy, ivec2 offset)
float textureProjGradOffset(sampler1DShadow sampler, vec4 P, float dPdx, float dPdy, int offset)
float textureProjGradOffset(sampler2DShadow sampler, vec4 P, vec2 dPdx, vec2 dPdy, ivec2 offset)
```

> 以投影方式并以显式梯度方式进行纹理查找（如 **textureProjGrad** 中所述），同时还带有偏移量（如 **textureOffset** 中所述）。

Do a texture lookup projectively and with explicit gradient as described in **textureProjGrad**, as well as with offset, as described in **textureOffset**.

### Texture Gather Functions

> 纹理采集函数以单个浮点向量操作数的各分量作为纹理坐标，确定要从指定纹理图像的基础细节级别（level-of-detail）中采样的四个纹素集合，并在一个四分量结果向量中返回每个纹素的一个分量。

The texture gather functions take components of a single floating-point vector operand as a texture coordinate, determine a set of four texels to sample from the base level-of-detail of the specified texture image, and return one component from each texel in a four-component result vector.

> 执行纹理采集操作时，最小化过滤器和放大过滤器被忽略，并且对纹理图像的基础级别应用 [OpenGL Specification](#references) 中 LINEAR 过滤的规则，以确定四个纹素 *i<sub>0</sub> j<sub>1</sub>*、*i<sub>1</sub> j<sub>1</sub>*、*i<sub>1</sub> j<sub>0</sub>* 和 *i<sub>0</sub> j<sub>0</sub>*。然后按照表 15.1 将这些纹素转换为纹理基础颜色（*R<sub>s</sub>*、*G<sub>s</sub>*、*B<sub>s</sub>*、*A<sub>s</sub>*），随后应用 [OpenGL Specification](#references) 第 15.2.1 节“Texture Access”中所述的纹理分量重排（swizzle）。按（*i<sub>0</sub> j<sub>1</sub>*、*i<sub>1</sub> j<sub>1</sub>*、*i<sub>1</sub> j<sub>0</sub>*、*i<sub>0</sub> j<sub>0</sub>*）的顺序，从各个重排后的纹理源颜色中选取相应分量，从而组装出一个四分量向量。

When performing a texture gather operation, the minification and magnification filters are ignored, and the rules for LINEAR filtering in the [OpenGL Specification](#references) are applied to the base level of the texture image to identify the four texels *i<sub>0</sub> j<sub>1</sub>*, *i<sub>1</sub> j<sub>1</sub>*, *i<sub>1</sub> j<sub>0</sub>*, and *i<sub>0</sub> j<sub>0</sub>*. The texels are then converted to texture base colors (*R<sub>s</sub>*, *G<sub>s</sub>*, *B<sub>s</sub>*, *A<sub>s</sub>*) according to table 15.1, followed by application of the texture swizzle as described in section 15.2.1 “Texture Access” of the [OpenGL Specification](#references). A four-component vector is assembled by taking the selected component from each of the post-swizzled texture source colors in the order (*i<sub>0</sub> j<sub>1</sub>*, *i<sub>1</sub> j<sub>1</sub>*, *i<sub>1</sub> j<sub>0</sub>*, *i<sub>0</sub> j<sub>0</sub>*).

> 对于使用纹理合并阴影（texture-combined shadow）采样器类型的纹理采集函数，四次纹素查找中的每一次都会针对传入的深度参考值（*refZ*）执行深度比较，并将该比较的结果返回到结果向量的相应分量中。

For texture gather functions using a texture-combined shadow sampler type, each of the four texel lookups perform a depth comparison against the depth reference value passed in (*refZ*), and returns the result of that comparison in the appropriate component of the result vector.

> 与其他纹理查找函数一样，若所引用的纹理不是深度纹理或未启用深度比较，则阴影采样器的纹理采集结果未定义；若所引用的纹理是启用了深度比较的深度纹理，则非阴影采样器的纹理采集结果未定义。

As with other texture lookup functions, the results of a texture gather are undefined for shadow samplers if the texture referenced is not a depth texture or has depth comparisons disabled; or for non-shadow samplers if the texture referenced is a depth texture with depth comparisons enabled.

#### TextureGather

``` glsl
gvec4 textureGather(gsampler2D sampler, vec2 P [, int comp])
gvec4 textureGather(gsampler2DArray sampler, vec3 P [, int comp])
gvec4 textureGather(gsamplerCube sampler, vec3 P [, int comp])
gvec4 textureGather(gsamplerCubeArray sampler, vec4 P [, int comp])
gvec4 textureGather(gsampler2DRect sampler, vec2 P [, int comp])
vec4 textureGather(sampler2DShadow sampler, vec2 P, float refZ)
vec4 textureGather(sampler2DArrayShadow sampler, vec3 P, float refZ)
vec4 textureGather(samplerCubeShadow sampler, vec3 P, float refZ)
vec4 textureGather(samplerCubeArrayShadow sampler, vec4 P, float refZ)
vec4 textureGather(sampler2DRectShadow sampler, vec2 P, float refZ)
```

> 返回该值

Returns the value

``` glsl
vec4(Sample_i0_j1(P, base).comp,
     Sample_i1_j1(P, base).comp,
     Sample_i1_j0(P, base).comp,
     Sample_i0_j0(P, base).comp)
```

> 如果指定了 *comp*，则其值必须为常量整数表达式，取值为 0、1、2 或 3，分别标识每个纹素的四分量查找结果中重排后的 *x*、*y*、*z* 或 *w* 分量。

If specified, the value of *comp* must be a constant integer expression with a value of 0, 1, 2, or 3, identifying the *x*, *y*, *z*, or *w* post-swizzled component of the four-component vector lookup result for each texel, respectively.

> 如果未指定 *comp*，则将其视为 0，即选择每个纹素的 *x* 分量来生成结果。

If *comp* is not specified, it is treated as 0, selecting the *x* component of each texel to generate the result.

#### TextureGatherOffset

``` glsl
gvec4 textureGatherOffset(gsampler2D sampler, vec2 P, ivec2 offset [, int comp])
gvec4 textureGatherOffset(gsampler2DArray sampler, vec3 P, ivec2 offset [, int comp])
vec4 textureGatherOffset(sampler2DShadow sampler, vec2 P, float refZ, ivec2 offset)
vec4 textureGatherOffset(sampler2DArrayShadow sampler, vec3 P, float refZ, ivec2 offset)
gvec4 textureGatherOffset(gsampler2DRect sampler, vec2 P, ivec2 offset [, int comp])
vec4 textureGatherOffset(sampler2DRectShadow sampler, vec2 P, float refZ, ivec2 offset)
```

> 按 **textureOffset** 中所述，以 *offset* 执行与 **textureGather** 相同的纹理采集操作，唯一区别是 *offset* 可以是变量（非常量），并且由实现决定的最小和最大偏移量值分别由 MIN\_PROGRAM\_TEXTURE\_GATHER\_OFFSET 和 MAX\_PROGRAM\_TEXTURE\_GATHER\_OFFSET 给出。

Perform a texture gather operation as in **textureGather** by *offset* as described in **textureOffset** except that the *offset* can be variable (non constant) and the implementation-dependent minimum and maximum offset values are given by MIN\_PROGRAM\_TEXTURE\_GATHER\_OFFSET and MAX\_PROGRAM\_TEXTURE\_GATHER\_OFFSET, respectively.

#### TextureGatherOffsets

``` glsl
gvec4 textureGatherOffsets(gsampler2D sampler, vec2 P, ivec2 offsets[4] [, int comp])
gvec4 textureGatherOffsets(gsampler2DArray sampler, vec3 P, ivec2 offsets[4] [, int comp])
vec4 textureGatherOffsets(sampler2DShadow sampler, vec2 P, float refZ, ivec2 offsets[4])
vec4 textureGatherOffsets(sampler2DArrayShadow sampler, vec3 P, float refZ, ivec2 offsets[4])
gvec4 textureGatherOffsets(gsampler2DRect sampler, vec2 P, ivec2 offsets[4] [, int comp])
vec4 textureGatherOffsets(sampler2DRectShadow sampler, vec2 P, float refZ, ivec2 offsets[4])
```

> 其行为与 **textureGatherOffset** 相同，唯一区别是使用 *offsets* 来确定要采样的四个纹素的位置。四个纹素中的每一个都是通过将 *offsets* 中对应的偏移量作为 (*u*, *v*) 坐标偏移量应用于 *P*、确定四纹素的 LINEAR 覆盖范围，然后选取该覆盖范围中的纹素 *i<sub>0</sub> j<sub>0</sub>* 得到的。*offsets* 中指定的值必须是常量整型表达式。

Operate identically to **textureGatherOffset** except that *offsets* is used to determine the location of the four texels to sample. Each of the four texels is obtained by applying the corresponding offset in *offsets* as a (*u*, *v*) coordinate offset to *P*, identifying the four-texel LINEAR footprint, and then selecting the texel *i<sub>0</sub> j<sub>0</sub>* of that footprint. The specified values in *offsets* must be constant integral expressions.

### Compatibility Profile Texture Functions

> 以下纹理函数仅存在于兼容性配置文件（compatibility profile）中。

The following texture functions are only in the compatibility profile.

#### Texture1D

``` glsl
vec4 texture1D(sampler1D sampler, float coord [, float bias])
vec4 texture1DProj(sampler1D sampler, vec2 coord [, float bias])
vec4 texture1DProj(sampler1D sampler, vec4 coord [, float bias])
vec4 texture1DLod(sampler1D sampler, float coord, float lod)
vec4 texture1DProjLod(sampler1D sampler, vec2 coord, float lod)
vec4 texture1DProjLod(sampler1D sampler, vec4 coord, float lod)
```

> 参见上方名称中不含“1D”的对应签名。

See corresponding signature above without “1D” in the name.

#### Texture2D

``` glsl
vec4 texture2D(sampler2D sampler, vec2 coord [, float bias])
vec4 texture2DProj(sampler2D sampler, vec3 coord [, float bias])
vec4 texture2DProj(sampler2D sampler, vec4 coord [, float bias])
vec4 texture2DLod(sampler2D sampler, vec2 coord, float lod)
vec4 texture2DProjLod(sampler2D sampler, vec3 coord, float lod)
vec4 texture2DProjLod(sampler2D sampler, vec4 coord, float lod)
```

> 参见上方名称中不含“2D”的对应签名。

See corresponding signature above without “2D” in the name.

#### Texture3D

``` glsl
vec4 texture3D(sampler3D sampler, vec3 coord [, float bias])
vec4 texture3DProj(sampler3D sampler, vec4 coord [, float bias])
vec4 texture3DLod(sampler3D sampler, vec3 coord, float lod)
vec4 texture3DProjLod(sampler3D sampler, vec4 coord, float lod)
```

> 参见上方名称中不含“3D”的对应签名。使用纹理坐标 *coord* 在当前绑定到 *sampler* 的 3D 纹理中执行纹理查找。对于投影（“**Proj**”）版本，纹理坐标除以 *coord.q*。

See corresponding signature above without “3D” in the name. Use the texture coordinate *coord* to do a texture lookup in the 3D texture currently bound to *sampler*. For the projective (“**Proj**”) versions, the texture coordinate is divided by *coord.q*.

#### TextureCube

``` glsl
vec4 textureCube(samplerCube sampler, vec3 coord [, float bias])
vec4 textureCubeLod(samplerCube sampler, vec3 coord, float lod)
```

> 参见上方名称中不含“Cube”的对应签名。

See corresponding signature above without “Cube” in the name.

#### Shadow

``` glsl
vec4 shadow1D(sampler1DShadow sampler, vec3 coord [, float bias])
vec4 shadow2D(sampler2DShadow sampler, vec3 coord [, float bias])
vec4 shadow1DProj(sampler1DShadow sampler, vec4 coord [, float bias])
vec4 shadow2DProj(sampler2DShadow sampler, vec4 coord [, float bias])
vec4 shadow1DLod(sampler1DShadow sampler, vec3 coord, float lod)
vec4 shadow2DLod(sampler2DShadow sampler, vec3 coord, float lod)
vec4 shadow1DProjLod(sampler1DShadow sampler, vec4 coord, float lod)
vec4 shadow2DProjLod(sampler2DShadow sampler, vec4 coord, float lod)
```

> 与上方基于“**texture**”的名称具有相同的功能和相同的签名。

Same functionality as the “**texture**” based names above with the same signature.

## Atomic Counter Functions

> 本节中的原子计数器操作相互之间以原子方式执行。它们对任何单个计数器都是原子的，这意味着在一个着色器实例中对特定计数器执行的这些操作中的任何一个，都不会被另一个着色器实例中对同一计数器执行的这些操作所分割。对于其他形式的计数器访问，或者当这些操作应用于各自独立的计数器时，不保证这些操作具有原子性，也不保证它们被串行化。如果需要原子性或串行化，则此类情况需要额外使用栅栏、屏障或其他形式的同步机制。

The atomic-counter operations in this section operate atomically with respect to each other. They are atomic for any single counter, meaning any of these operations on a specific counter in one shader instantiation will be indivisible by any of these operations on the same counter from another shader instantiation. There is no guarantee that these operations are atomic with respect to other forms of access to the counter or that they are serialized when applied to separate counters. Such cases would require additional use of fences, barriers, or other forms of synchronization, if atomicity or serialization is desired.

> 底层计数器是一个 32 位无符号整数。操作的结果将回绕到 \[0, 2<sup>32</sup>-1\]。

The underlying counter is a 32-bit unsigned integer. The result of operations will wrap to \[0, 2<sup>32</sup>-1\].

### AtomicCounterIncrement

``` glsl
uint atomicCounterIncrement(atomic_uint c)
```

> 原子地

Atomically

> 1.  将 *c* 的计数器递增，并且

1.  increments the counter for *c*, and

> 2.  返回递增操作之前的值。

2.  returns its value prior to the increment operation.

> 这两个步骤相对于本表中的原子计数器函数以原子方式执行。

These two steps are done atomically with respect to the atomic counter functions in this table.

### AtomicCounterDecrement

``` glsl
uint atomicCounterDecrement(atomic_uint c)
```

> 原子地

Atomically

> 1.  将 *c* 的计数器递减，并且

1.  decrements the counter for *c*, and

> 2.  返回递减操作之后的值。

2.  returns the value resulting from the decrement operation.

> 这两个步骤相对于本表中的原子计数器函数以原子方式执行。

These two steps are done atomically with respect to the atomic counter functions in this table.

### AtomicCounter

``` glsl
uint atomicCounter(atomic_uint c)
```

> 返回 *c* 的计数器值。

Returns the counter value for *c*.

### AtomicCounterAdd

``` glsl
uint atomicCounterAdd(atomic_uint c, uint data)
```

> 原子地

Atomically

> 1.  将 *data* 的值加到 *c* 的计数器上，并且

1.  adds the value of *data* to the counter for *c*, and

> 2.  返回该操作之前的值。

2.  returns its value prior to the operation.

> 这两个步骤相对于本表中的原子计数器函数以原子方式执行。

These two steps are done atomically with respect to the atomic counter functions in this table.

### AtomicCounterSubtract

``` glsl
uint atomicCounterSubtract(atomic_uint c, uint data)
```

> 原子地

Atomically

> 1.  从 *c* 的计数器中减去 *data* 的值，并且

1.  subtracts the value of *data* from the counter for *c*, and

> 2.  返回该操作之前的值。

2.  returns its value prior to the operation.

> 这两个步骤相对于本表中的原子计数器函数以原子方式执行。

These two steps are done atomically with respect to the atomic counter functions in this table.

### AtomicCounterMin

``` glsl
uint atomicCounterMin(atomic_uint c, uint data)
```

> 原子地

Atomically

> 1.  将 *c* 的计数器设置为计数器值与 *data* 值两者中的较小者，并且

1.  sets the counter for *c* to the minimum of the value of the counter and the value of *data*, and

> 2.  返回该操作之前的值。

2.  returns the value prior to the operation.

> 这两个步骤相对于本表中的原子计数器函数以原子方式执行。

These two steps are done atomically with respect to the atomic counter functions in this table.

### AtomicCounterMax

``` glsl
uint atomicCounterMax(atomic_uint c, uint data)
```

> 原子地

Atomically

> 1.  将 *c* 的计数器设置为计数器值与 *data* 值两者中的较大者，并且

1.  sets the counter for *c* to the maximum of the value of the counter and the value of *data*, and

> 2.  返回该操作之前的值。

2.  returns the value prior to the operation.

> 这两个步骤相对于本表中的原子计数器函数以原子方式执行。

These two steps are done atomically with respect to the atomic counter functions in this table.

### AtomicCounterAnd

``` glsl
uint atomicCounterAnd(atomic_uint c, uint data)
```

> 原子地

Atomically

> 1.  将 *c* 的计数器设置为计数器值与 *data* 值的按位与结果，并且

1.  sets the counter for *c* to the bitwise AND of the value of the counter and the value of *data*, and

> 2.  返回该操作之前的值。

2.  returns the value prior to the operation.

> 这两个步骤相对于本表中的原子计数器函数以原子方式执行。

These two steps are done atomically with respect to the atomic counter functions in this table.

### AtomicCounterOr

``` glsl
uint atomicCounterOr(atomic_uint c, uint data)
```

> 原子地

Atomically

> 1.  将 *c* 的计数器设置为计数器值与 *data* 值的按位或结果，并且

1.  sets the counter for *c* to the bitwise OR of the value of the counter and the value of *data*, and

> 2.  返回该操作之前的值。

2.  returns the value prior to the operation.

> 这两个步骤相对于本表中的原子计数器函数以原子方式执行。

These two steps are done atomically with respect to the atomic counter functions in this table.

### AtomicCounterXor

``` glsl
uint atomicCounterXor(atomic_uint c, uint data)
```

> 原子地

Atomically

> 1.  将 *c* 的计数器设置为计数器值与 *data* 值的按位异或结果，并且

1.  sets the counter for *c* to the bitwise XOR of the value of the counter and the value of *data*, and

> 2.  返回该操作之前的值。

2.  returns the value prior to the operation.

> 这两个步骤相对于本表中的原子计数器函数以原子方式执行。

These two steps are done atomically with respect to the atomic counter functions in this table.

### AtomicCounterExchange

``` glsl
uint atomicCounterExchange(atomic_uint c, uint data)
```

> 原子地

Atomically

> 1.  将 *c* 的计数器值设置为 *data* 的值，并且

1.  sets the counter value for *c* to the value of *data*, and

> 2.  返回该操作之前的值。

2.  returns its value prior to the operation.

> 这两个步骤相对于本表中的原子计数器函数以原子方式执行。

These two steps are done atomically with respect to the atomic counter functions in this table.

### AtomicCounterCompSwap

``` glsl
uint atomicCounterCompSwap(atomic_uint c, uint compare, uint data)
```

> 原子地

Atomically

> 1.  比较 *compare* 的值与 *c* 的计数器值

1.  compares the value of *compare* and the counter value for *c*

> 2.  如果两者相等，则将 *c* 的计数器值设置为 *data* 的值，并且

2.  if the values are equal, sets the counter value for *c* to the value of *data*, and

> 3.  返回该操作之前的值。

3.  returns its value prior to the operation.

> 这三个步骤相对于本表中的原子计数器函数以原子方式执行。

These three steps are done atomically with respect to the atomic counter functions in this table.

## Atomic Memory Functions

> 原子内存函数对存储在缓冲区对象或共享变量存储中的单个有符号或无符号整数执行原子操作。所有原子内存操作都从内存中读取一个值，使用下文所述的某种运算计算出新值，将新值写回内存，并返回读取到的原始值（按着色器中声明的精度进行转换）。注意，这些运算以该存储在内存中的精度执行，该精度可能与着色器中声明的精度不同。

Atomic memory functions perform atomic operations on an individual signed or unsigned integer stored in buffer object or shared variable storage. All of the atomic memory operations read a value from memory, compute a new value using one of the operations described below, write the new value to memory, and return the original value read, converted to the precision declared in the shader. Note that the operations are performed at the in-memory precision of the storage, which may differ from the precision declared in the shader.

> 保证从读取原始值到写入新值这段时间内，被原子操作更新的内存内容不会被任何着色器调用中的任何其他赋值或原子内存函数修改。

The contents of the memory being updated by the atomic operation are guaranteed not to be modified by any other assignment or atomic memory function in any shader invocation between the time the original value is read and the time the new value is written.

> 原子内存函数仅支持有限的一组变量。如果传递给原子内存函数 *mem* 参数的值不对应于缓冲区变量或共享变量，则着色器将编译失败。只要底层的数组或向量是缓冲区变量或共享变量，就可以将数组元素或向量的单个分量传递给原子内存函数的 *mem* 参数。

Atomic memory functions are supported only for a limited set of variables. A shader will fail to compile if the value passed to the *mem* argument of an atomic memory function does not correspond to a buffer or shared variable. It is acceptable to pass an element of an array or a single component of a vector to the *mem* argument of an atomic memory function, as long as the underlying array or vector is a buffer or shared variable.

> 尽管原型中没有列出，但本节中的所有内建函数都接受带有 **restrict**、**coherent** 和 **volatile** 内存限定的各种组合参数。原子操作将依据调用方实参的内存限定要求执行，而不是依据内建函数形参的内存限定。

All the built-in functions in this section accept arguments with combinations of **restrict**, **coherent**, and **volatile** memory qualification, despite not having them listed in the prototypes. The atomic operation will operate as required by the calling argument’s memory qualification, not by the built-in function’s formal parameter memory qualification.

### AtomicAdd

``` glsl
uint atomicAdd(inout uint mem, uint data)
int atomicAdd(inout int mem, int data)
```

> 通过将 *data* 的值加到 *mem* 的内容上来计算新值。

Computes a new value by adding the value of *data* to the contents *mem*.

### AtomicMin

``` glsl
uint atomicMin(inout uint mem, uint data)
int atomicMin(inout int mem, int data)
```

> 通过取 *data* 的值与 *mem* 的内容两者中的较小者来计算新值。

Computes a new value by taking the minimum of the value of *data* and the contents of *mem*.

### AtomicMax

``` glsl
uint atomicMax(inout uint mem, uint data)
int atomicMax(inout int mem, int data)
```

> 通过取 *data* 的值与 *mem* 的内容两者中的较大者来计算新值。

Computes a new value by taking the maximum of the value of *data* and the contents of *mem*.

### AtomicAnd

``` glsl
uint atomicAnd(inout uint mem, uint data)
int atomicAnd(inout int mem, int data)
```

> 通过对 *data* 的值与 *mem* 的内容执行按位与来计算新值。

Computes a new value by performing a bit-wise AND of the value of *data* and the contents of *mem*.

### AtomicOr

``` glsl
uint atomicOr(inout uint mem, uint data)
int atomicOr(inout int mem, int data)
```

> 通过对 *data* 的值与 *mem* 的内容执行按位或来计算新值。

Computes a new value by performing a bit-wise OR of the value of *data* and the contents of *mem*.

### AtomicXor

``` glsl
uint atomicXor(inout uint mem, uint data)
int atomicXor(inout int mem, int data)
```

> 通过对 *data* 的值与 *mem* 的内容执行按位异或来计算新值。

Computes a new value by performing a bit-wise EXCLUSIVE OR of the value of *data* and the contents of *mem*.

### AtomicExchange

``` glsl
uint atomicExchange(inout uint mem, uint data)
int atomicExchange(inout int mem, int data)
```

> 通过直接复制 *data* 的值来计算新值。

Computes a new value by simply copying the value of *data*.

### AtomicCompSwap

``` glsl
uint atomicCompSwap(inout uint mem, uint compare, uint data)
int atomicCompSwap(inout int mem, int compare, int data)
```

> 比较 *compare* 的值与 *mem* 的内容。如果两者相等，则新值由 *data* 给出；否则，新值取自 *mem* 的原始内容。

Compares the value of *compare* and the contents of *mem*. If the values are equal, the new value is given by *data*; otherwise, it is taken from the original contents of *mem*.

## Image Functions

> 使用图像基本类型之一的变量可以供本节定义的内建着色器图像内存函数使用，以读取和写入纹理的各个纹素。每个图像变量都引用一个图像单元，该图像单元上附加了一个纹理图像。

Variables using one of the image basic types may be used by the built-in shader image memory functions defined in this section to read and write individual texels of a texture. Each image variable references an image unit, which has a texture image attached.

> 当下面的图像内存函数访问内存时，图像中的单个纹素使用对应于 *P* 的值的 (*i*)、(*i, j*) 或 (*i, j, k*) 坐标来标识。对于对应于多重采样纹理的 **image2DMS** 和 **image2DMSArray** 变量（以及相应的 int/unsigned int 类型），每个纹素可能具有多个采样，单个采样使用整数参数 *sample* 标识。这些坐标用于按照 [OpenGL Specification](#references) 中“Texture Image Loads and Stores”一节所述的方式选择单个纹素。

When image memory functions below access memory, an individual texel in the image is identified using an (*i*), (*i, j*), or (*i, j, k*) coordinate corresponding to the values of *P*. For **image2DMS** and **image2DMSArray** variables (and the corresponding int/unsigned int types) corresponding to multisample textures, each texel may have multiple samples and an individual sample is identified using the integer *sample* parameter. The coordinates are used to select an individual texel in the manner described in section “Texture Image Loads and Stores” of the [OpenGL Specification](#references).

> 加载和存储支持浮点、整数和无符号整数类型。下面以 `gimage` 开头的数据类型用作占位符，其含义与前面各节中的 "**gvec**" 或 "**gsampler**" 相同，即表示以“**image**”、“**iimage**”或“**uimage**”开头的类型。

Loads and stores support float, integer, and unsigned integer types. The data types below starting `gimage` serve as placeholders meaning types starting either “**image**”, “**iimage**”, or “**uimage**” in the same way as "**gvec**" or "**gsampler**" in earlier sections.

> 下面原型中的 *IMAGE\_PARAMS* 是占位符，代表一组独立的函数，每个函数对应一种不同的图像变量类型。*IMAGE\_PARAMS* 占位符将被下列参数列表之一替换：

The *IMAGE\_PARAMS* in the prototypes below is a placeholder representing separate functions, each for a different type of image variable. The *IMAGE\_PARAMS* placeholder is replaced by one of the following parameter lists:

> -
>     gimage2D *image*, ivec2 *P*

  -
    gimage2D *image*, ivec2 *P*

> -
>     gimage3D *image*, ivec3 *P*

  -
    gimage3D *image*, ivec3 *P*

> -
>     gimageCube *image*, ivec3 *P*

  -
    gimageCube *image*, ivec3 *P*

> -
>     gimageBuffer *image*, int *P*

  -
    gimageBuffer *image*, int *P*

> -
>     gimage2DArray *image*, ivec3 *P*

  -
    gimage2DArray *image*, ivec3 *P*

> -
>     gimageCubeArray *image*, ivec3 *P*

  -
    gimageCubeArray *image*, ivec3 *P*

> -
>     gimage1D *image*, int *P*

  -
    gimage1D *image*, int *P*

> -
>     gimage1DArray *image*, ivec2 *P*

  -
    gimage1DArray *image*, ivec2 *P*

> -
>     gimage2DRect *image*, ivec2 *P*

  -
    gimage2DRect *image*, ivec2 *P*

> -
>     gimage2DMS *image*, ivec2 *P*, int *sample*

  -
    gimage2DMS *image*, ivec2 *P*, int *sample*

> -
>     gimage2DMSArray *image*, ivec3 *P*, int *sample*

  -
    gimage2DMSArray *image*, ivec3 *P*, int *sample*

> 其中每一行分别代表三种不同的图像变量类型之一，而 *image* 指定要操作的单个纹素。从 *image*、*P* 标识所操作单个纹素的方法，以及读写该纹素的方法，在 [OpenGL Specification](#references) 的“Texture Image Loads and Stores”一节中给出。

where each of the lines represents one of three different image variable types, and *image*, specify the individual texel to operate on. The method for identifying the individual texel operated on from *image*, *P*, and the method for reading and writing the texel are specified in section “Texture Image Loads and Stores” of the [OpenGL Specification](#references).

> 原子函数对图像变量的单个纹素或采样执行操作。原子内存操作从选定的纹素中读取一个值，使用下文所述的某种运算计算出新值，将新值写入选定的纹素，并返回读取到的原始值。保证从读取原始值到写入新值这段时间内，被原子操作更新的纹素内容不会被任何其他图像存储或原子函数修改。

The atomic functions perform operations on individual texels or samples of an image variable. Atomic memory operations read a value from the selected texel, compute a new value using one of the operations described below, write the new value to the selected texel, and return the original value read. The contents of the texel being updated by the atomic operation are guaranteed not to be modified by any other image store or atomic function between the time the original value is read and the time the new value is written.

> 原子内存操作仅支持所有图像变量类型的一个子集；*image* 必须为以下之一：

Atomic memory operations are supported on only a subset of all image variable types; *image* must be either:

> - 有符号整数图像变量（类型以“**iimage**”开头）且格式限定符为 **r32i**，并与类型为 **int** 的 *data* 参数一起使用，或

  - a signed integer image variable (type starts “**iimage**”) and a format qualifier of **r32i**, used with a *data* argument of type **int**, or

> - 无符号整数图像变量（类型以“**uimage**”开头）且格式限定符为 **r32ui**，并与类型为 **uint** 的 *data* 参数一起使用，或

  - an unsigned integer image variable (type starts “**uimage**”) and a format qualifier of **r32ui**, used with a *data* argument of type **uint**, or

> - 浮点图像变量（类型以“**image**”开头）且格式限定符为 **r32f**，并与类型为 **float** 的 *data* 参数一起使用（仅限 **imageAtomicExchange**）。

  - a float image variable (type starts “**image**”) and a format qualifier of **r32f**, used with a *data* argument of type **float** (**imageAtomicExchange** only).

> 尽管原型中没有列出，但本节中的所有内建函数都接受带有 **restrict**、**coherent** 和 **volatile** 内存限定的各种组合参数。图像操作将依据调用方实参的内存限定要求执行，而不是依据内建函数形参的内存限定。

All the built-in functions in this section accept arguments with combinations of **restrict**, **coherent**, and **volatile** memory qualification, despite not having them listed in the prototypes. The image operation will operate as required by the calling argument’s memory qualification, not by the built-in function’s formal parameter memory qualification.

### ImageSize

``` glsl
int imageSize(readonly writeonly gimage1D image)
ivec2 imageSize(readonly writeonly gimage2D image)
ivec3 imageSize(readonly writeonly gimage3D image)
ivec2 imageSize(readonly writeonly gimageCube image)
ivec3 imageSize(readonly writeonly gimageCubeArray image)
ivec3 imageSize(readonly writeonly gimage2DArray image)
ivec2 imageSize(readonly writeonly gimage2DRect image)
ivec2 imageSize(readonly writeonly gimage1DArray image)
ivec2 imageSize(readonly writeonly gimage2DMS image)
ivec3 imageSize(readonly writeonly gimage2DMSArray image)
int imageSize(readonly writeonly gimageBuffer image)
```

> 返回绑定到 *image* 的图像的尺寸。对于数组化图像，返回值的最后一个分量将保存数组的大小。立方体图像仅返回其中一个面的尺寸，以及该立方体贴图数组中的立方体数量（如果已数组化）。

Returns the dimensions of the image bound to *image*. For arrayed images, the last component of the return value will hold the size of the array. Cube images only return the dimensions of one face, and the number of cubes in the cube map array, if arrayed.

> <div class="note">

<div class="note">

> 限定 **readonly writeonly** 接受以 **readonly**、**writeonly**、两者兼具或两者皆无限定的变量。它意味着该形参既不用于读取底层内存，也不用于写入底层内存。

The qualification **readonly writeonly** accepts a variable qualified with **readonly**, **writeonly**, both, or neither. It means the formal argument will be used for neither reading nor writing to the underlying memory.

> </div>

</div>

### ImageSamples

``` glsl
int imageSamples(readonly writeonly gimage2DMS image)
int imageSamples(readonly writeonly gimage2DMSArray image)
```

> 返回绑定到 *image* 的图像的采样数。

Returns the number of samples of the image bound to *image*.

### ImageLoad

``` glsl
gvec4 imageLoad(readonly IMAGE_PARAMS)
```

> 从图像单元 *image*（位于 *IMAGE\_PARAMS* 中）加载坐标 *P* 处的纹素。

Loads the texel at the coordinate *P* from the image unit *image* (in *IMAGE\_PARAMS*).

> 对于多重采样加载，采样编号由 *sample* 给出。当 *image*、*P* 和 *sample* 标识出一个有效纹素时，内存中用于表示所选纹素的位将按照 [OpenGL Specification](#references) 中“Texture Image Loads and Stores”一节所述的方式转换为 **vec4**、**ivec4** 或 **uvec4** 并返回。

For multisample loads, the sample number is given by *sample*. When *image*, *P*, and *sample* identify a valid texel, the bits used to represent the selected texel in memory are converted to a **vec4**, **ivec4**, or **uvec4** in the manner described in section “Texture Image Loads and Stores” of the [OpenGL Specification](#references) and returned.

### ImageStore

``` glsl
void imageStore(writeonly IMAGE_PARAMS, gvec4 data)
```

> 将 *data* 存储到由 *image* 指定的图像中坐标 *P* 处的纹素。对于多重采样存储，采样编号由 *sample* 给出。当 *image*、*P* 和 *sample* 标识出一个有效纹素时，用于表示 *data* 的位将按照 [OpenGL Specification](#references) 中“Texture Image Loads and Stores”一节所述的方式转换为该图像单元的格式，并存储到指定的纹素中。

Stores *data* into the texel at the coordinate *P* from the image specified by *image*. For multisample stores, the sample number is given by *sample*. When *image*, *P*, and *sample* identify a valid texel, the bits used to represent *data* are converted to the format of the image unit in the manner described in section “Texture Image Loads and Stores” of the [OpenGL Specification](#references) and stored to the specified texel.

### ImageAtomicAdd

``` glsl
uint imageAtomicAdd(IMAGE_PARAMS, uint data)
int imageAtomicAdd(IMAGE_PARAMS, int data)
```

> 通过将 *data* 的值加到所选纹素的内容上来计算新值。

Computes a new value by adding the value of *data* to the contents of the selected texel.

### ImageAtomicMin

``` glsl
uint imageAtomicMin(IMAGE_PARAMS, uint data)
int imageAtomicMin(IMAGE_PARAMS, int data)
```

> 通过取 *data* 的值与所选纹素的内容两者中的较小者来计算新值。

Computes a new value by taking the minimum of the value of *data* and the contents of the selected texel.

### ImageAtomicMax

``` glsl
uint imageAtomicMax(IMAGE_PARAMS, uint data)
int imageAtomicMax(IMAGE_PARAMS, int data)
```

> 通过取 *data* 的值与所选纹素的内容两者中的较大者来计算新值。

Computes a new value by taking the maximum of the value *data* and the contents of the selected texel.

### ImageAtomicAnd

``` glsl
uint imageAtomicAnd(IMAGE_PARAMS, uint data)
int imageAtomicAnd(IMAGE_PARAMS, int data)
```

> 通过对 *data* 的值与所选纹素的内容执行按位与来计算新值。

Computes a new value by performing a bit-wise AND of the value of *data* and the contents of the selected texel.

### ImageAtomicOr

``` glsl
uint imageAtomicOr(IMAGE_PARAMS, uint data)
int imageAtomicOr(IMAGE_PARAMS, int data)
```

> 通过对 *data* 的值与所选纹素的内容执行按位或来计算新值。

Computes a new value by performing a bit-wise OR of the value of *data* and the contents of the selected texel.

### ImageAtomicXor

``` glsl
uint imageAtomicXor(IMAGE_PARAMS, uint data)
int imageAtomicXor(IMAGE_PARAMS, int data)
```

> 通过对 *data* 的值与所选纹素的内容执行按位异或来计算新值。

Computes a new value by performing a bit-wise EXCLUSIVE OR of the value of *data* and the contents of the selected texel.

### ImageAtomicExchange

``` glsl
uint imageAtomicExchange(IMAGE_PARAMS, uint data)
int imageAtomicExchange(IMAGE_PARAMS, int data)
float imageAtomicExchange(IMAGE_PARAMS, float data)
```

> 通过直接复制 *data* 的值来计算新值。

Computes a new value by simply copying the value of *data*.

### ImageAtomicCompSwap

``` glsl
uint imageAtomicCompSwap(IMAGE_PARAMS, uint compare, uint data)
int imageAtomicCompSwap(IMAGE_PARAMS, int compare, int data)
```

> 比较 *compare* 的值与所选纹素的内容。如果两者相等，则新值由 *data* 给出；否则，新值取自从该纹素加载到的原始值。

Compares the value of *compare* and the contents of the selected texel. If the values are equal, the new value is given by *data*; otherwise, it is taken from the original value loaded from the texel.

## Geometry Shader Functions

> 这些函数仅在几何着色器中可用。

These functions are only available in geometry shaders.

> 函数 **EmitStreamVertex**() 指明一个顶点已完成。使用与 *stream* 相关联的所有内建和用户定义输出变量的当前值，将一个顶点添加到顶点流 *stream* 的当前输出图元中。在调用 **EmitStreamVertex**() 之后，所有输出流的所有输出变量的值都是未定义的。如果某个几何着色器调用所发出的顶点数超出了输出布局限定符 **max\_vertices** 所允许的数量，则调用 **EmitStreamVertex**() 的结果未定义。

The function **EmitStreamVertex**() specifies that a vertex is completed. A vertex is added to the current output primitive in vertex stream *stream* using the current values of all built-in and user-defined output variables associated with *stream*. The values of all output variables for all output streams are undefined after a call to **EmitStreamVertex**(). If a geometry shader invocation has emitted more vertices than permitted by the output layout qualifier **max\_vertices**, the results of calling **EmitStreamVertex**() are undefined.

> 函数 **EndStreamPrimitive**() 指明顶点流 *stream* 的当前输出图元已完成，并且后续的 **EmitStreamVertex**() 将开始一个新的输出图元（类型相同）。该函数不发出顶点。如果输出布局声明为 **points**，则调用 **EndStreamPrimitive**() 是可选的。

The function **EndStreamPrimitive**() specifies that the current output primitive for vertex stream *stream* is completed and a new output primitive (of the same type) will be started by any subsequent **EmitStreamVertex**(). This function does not emit a vertex. If the output layout is declared to be **points**, calling **EndStreamPrimitive**() is optional.

> 几何着色器开始时，每个流都有一个不包含任何顶点的输出图元。当几何着色器终止时，每个流的当前输出图元自动完成。如果几何着色器只写入单个图元，则无需调用 **EndStreamPrimitive**()。

A geometry shader starts with an output primitive containing no vertices for each stream. When a geometry shader terminates, the current output primitive for each stream is automatically completed. It is not necessary to call **EndStreamPrimitive**() if the geometry shader writes only a single primitive.

> 只有当输出图元类型声明为 **points** 时才支持多个输出流。如果一个程序包含调用 **EmitStreamVertex**() 或 **EndStreamPrimitive**() 的几何着色器，而其输出图元类型不是 **points**，则产生编译时错误或链接时错误。

Multiple output streams are supported only if the output primitive type is declared to be **points**. It is a compile-time or link-time error if a program contains a geometry shader calling **EmitStreamVertex**() or **EndStreamPrimitive**() if its output primitive type is not **points**.

### EmitStreamVertex

``` glsl
void EmitStreamVertex(int stream)
```

> 将输出变量的当前值发出到流 *stream* 上的当前输出图元中。传给 *stream* 的参数必须是常量整型表达式。从本次调用返回后，所有输出变量的值都是未定义的。

Emits the current values of output variables to the current output primitive on stream *stream*. The argument to *stream* must be a constant integral expression. On return from this call, the values of all output variables are undefined.

> 仅当支持多个输出流时才能使用。

Can only be used if multiple output streams are supported.

### EndStreamPrimitive

``` glsl
void EndStreamPrimitive(int stream)
```

> 完成流 *stream* 上的当前输出图元并开始一个新的输出图元。传给 *stream* 的参数必须是常量整型表达式。不会发出任何顶点。

Completes the current output primitive on stream *stream* and starts a new one. The argument to *stream* must be a constant integral expression. No vertex is emitted.

> 仅当支持多个输出流时才能使用。

Can only be used if multiple output streams are supported.

### EmitVertex

``` glsl
void EmitVertex()
```

> 将输出变量的当前值发出到当前输出图元中。当支持多个输出流时，这等价于调用 **EmitStreamVertex**(0)。

Emits the current values of output variables to the current output primitive. When multiple output streams are supported, this is equivalent to calling **EmitStreamVertex**(0).

> 从本次调用返回后，输出变量的值都是未定义的。

On return from this call, the values of output variables are undefined.

### EndPrimitive

``` glsl
void EndPrimitive()
```

> 完成当前输出图元并开始一个新的输出图元。当支持多个输出流时，这等价于调用 **EndStreamPrimitive**(0)。

Completes the current output primitive and starts a new one. When multiple output streams are supported, this is equivalent to calling **EndStreamPrimitive**(0).

> 不会发出任何顶点。

No vertex is emitted.

## Fragment Processing Functions

> 片元处理函数仅在片元着色器中可用。

Fragment processing functions are only available in fragment shaders.

### Derivative Functions

> 导数在计算上可能代价高昂和/或在数值上不稳定。因此，实现可以使用一种快速但不完全精确的导数计算来近似真实导数。在非一致控制流中，导数是未定义的。

Derivatives may be computationally expensive and/or numerically unstable. Therefore, an implementation may approximate the true derivatives by using a fast but not entirely accurate derivative computation. Derivatives are undefined within non-uniform control flow.

> 导数的预期行为使用前向差分/后向差分来描述。

The expected behavior of a derivative is specified using forward/backward differencing.

> 前向差分：

Forward differencing:

> \(F(x+dx) - F(x) \sim dFdx(x) \cdot dx (1a)\)

\(F(x+dx) - F(x) \sim dFdx(x) \cdot dx (1a)\)

> \(dFdx(x) \sim \frac{F(x+dx) - F(x)} (1b)\)

\(dFdx(x) \sim \frac{F(x+dx) - F(x)} (1b)\)

> 后向差分：

Backward differencing:

> \(F(x-dx) - F(x) \sim -dFdx(x) \cdot dx (2a)\)

\(F(x-dx) - F(x) \sim -dFdx(x) \cdot dx (2a)\)

> \(dFdx(x) \sim \frac{F(x) - F(x-dx)} (2b)\)

\(dFdx(x) \sim \frac{F(x) - F(x-dx)} (2b)\)

> 采用单采样光栅化时，方程 1b 和 2b 中 \(dx \leq 1.0\)。采用多重采样光栅化时，方程 1b 和 2b 中 \(dx < 2.0\)。

With single-sample rasterization, \(dx \leq 1.0\) in equations 1b and 2b. For multisample rasterization, \(dx < 2.0\) in equations 1b and 2b.

> \(dFdy\) 的近似方式类似，只需将 *x* 替换为 *y*。

\(dFdy\) is approximated similarly, with *y* replacing *x*.

> 采用多重采样光栅化时，对于任何给定的片元或采样，可以考虑相邻的片元或采样。

With multisample rasterization, for any given fragment or sample, either neighboring fragments or samples may be considered.

> 通常的做法是考虑一个 2x2 的片元或采样方块，对每一行计算独立的 **dFdxFine**，对每一列计算独立的 **dFdyFine**，同时仅为整个 2x2 方块计算一个 **dFdxCoarse** 和一个 **dFdyCoarse**。因此，所有二阶粗导数，例如 **dFdxCoarse**(**dFdxCoarse**(*x*))，都可能为 0，即使其参数是非线性的。然而，二阶细导数，例如 **dFdxFine**(**dFdyFine**(*x*))，将会正确反映在 2x2 方块内计算出的各独立细导数之间的差异。

It is typical to consider a 2x2 square of fragments or samples, and compute independent **dFdxFine** per row and independent **dFdyFine** per column, while computing only a single **dFdxCoarse** and a single **dFdyCoarse** for the entire 2x2 square. Thus, all second-order coarse derivatives, e.g. **dFdxCoarse**(**dFdxCoarse**(*x*)), may be 0, even for non-linear arguments. However, second-order fine derivatives, e.g. **dFdxFine**(**dFdyFine**(*x*)) will properly reflect the difference between the independent fine derivatives computed within the 2x2 square.

> 该方法可以逐片元不同，但须满足这样的约束：该方法可以随窗口坐标变化，而不能随屏幕坐标变化。[OpenGL Specification](#references) 第 14.2 节“Invariance”中所述的不变性要求，对于导数计算而言被放宽，因为该方法可以是片元位置的函数。

The method may differ per fragment, subject to the constraint that the method may vary by window coordinates, not screen coordinates. The invariance requirement described in section 14.2 “Invariance” of the [OpenGL Specification](#references), is relaxed for derivative calculations, because the method may be a function of fragment location.

> 在某些实现中，可以提供 GL 提示（参见 [OpenGL Specification](#references) 第 21.4 节“Hints”），以获得 **dFdx** 和 **dFdy** 不同程度的导数精度，从而允许用户在图像质量与速度之间进行权衡。这些提示对 **dFdxCoarse**、**dFdyCoarse**、**dFdxFine** 和 **dFdyFine** 没有影响。

In some implementations, varying degrees of derivative accuracy for **dFdx** and **dFdy** may be obtained by providing GL hints (see section 21.4 “Hints” of the [OpenGL Specification](#references)), allowing a user to make an image quality versus speed trade off. These hints have no effect on **dFdxCoarse**, **dFdyCoarse**, **dFdxFine** and **dFdyFine**.

### DFdx

``` glsl
genFType dFdx(genFType p)
```

> 根据实现的选择，返回 **dFdxFine**(*p*) 或 **dFdxCoarse**(*p*)，推测应选择其中较快者，或选择在 API 中通过质量与速度提示所指定的那一个。

Returns either **dFdxFine**(*p*) or **dFdxCoarse**(*p*), based on implementation choice, presumably whichever is the faster, or by whichever is selected in the API through quality-versus-speed hints.

### DFdy

``` glsl
genFType dFdy(genFType p)
```

> 根据实现的选择，返回 **dFdyFine**(*p*) 或 **dFdyCoarse**(*p*)，推测应选择其中较快者，或选择在 API 中通过质量与速度提示所指定的那一个。

Returns either **dFdyFine**(*p*) or **dFdyCoarse**(*p*), based on implementation choice, presumably whichever is the faster, or by whichever is selected in the API through quality-versus-speed hints.

### DFdxFine

``` glsl
genFType dFdxFine(genFType p)
```

> 返回 *p* 关于窗口 x 坐标的偏导数。将使用基于当前片元及其直接相邻片元（或片元）的 *p* 值进行局部差分。

Returns the partial derivative of *p* with respect to the window x coordinate. Will use local differencing based on the value of *p* for the current fragment and its immediate neighbor(s).

### DFdyFine

``` glsl
genFType dFdyFine(genFType p)
```

> 返回 *p* 关于窗口 y 坐标的偏导数。将使用基于当前片元及其直接相邻片元（或片元）的 *p* 值进行局部差分。

Returns the partial derivative of *p* with respect to the window y coordinate. Will use local differencing based on the value of *p* for the current fragment and its immediate neighbor(s).

### DFdxCoarse

``` glsl
genFType dFdxCoarse(genFType p)
```

> 返回 *p* 关于窗口 x 坐标的偏导数。将使用基于当前片元相邻片元的 *p* 值进行局部差分，并且可能会（但并非必然）包含当前片元的 *p* 值。

Returns the partial derivative of *p* with respect to the window x coordinate. Will use local differencing based on the value of *p* for the current fragment’s neighbors, and will possibly, but not necessarily, include the value of *p* for the current fragment.

> 也就是说，在给定区域内，实现可以在比 **dFdxFine**(*p*) 所允许的更少的位置上计算导数。

That is, over a given area, the implementation can x compute derivatives in fewer unique locations than would be allowed for **dFdxFine**(*p*).

### DFdyCoarse

``` glsl
genFType dFdyCoarse(genFType p)
```

> 返回 *p* 关于窗口 y 坐标的偏导数。将使用基于当前片元相邻片元的 *p* 值进行局部差分，并且可能会（但并非必然）包含当前片元的 *p* 值。

Returns the partial derivative of *p* with respect to the window y coordinate. Will use local differencing based on the value of *p* for the current fragment’s neighbors, and will possibly, but not necessarily, include the value of *p* for the current fragment.

> 也就是说，在给定区域内，实现可以用比 **dFdyFine**(*p*) 所允许的更少的位置来计算 y 导数。

That is, over a given area, the implementation can compute y derivatives in fewer unique locations than would be allowed for **dFdyFine**(*p*).

### Fwidth

``` glsl
genFType fwidth(genFType p)
```

> 返回 **abs**(**dFdx**(*p*)) + **abs**(**dFdy**(*p*))。

Returns **abs**(**dFdx**(*p*)) + **abs**(**dFdy**(*p*)).

### FwidthFine

``` glsl
genFType fwidthFine(genFType p)
```

> 返回 **abs**(**dFdxFine**(*p*)) + **abs**(**dFdyFine**(*p*))。

Returns **abs**(**dFdxFine**(*p*)) + **abs**(**dFdyFine**(*p*)).

### FwidthCoarse

``` glsl
genFType fwidthCoarse(genFType p)
```

> 返回 **abs**(**dFdxCoarse**(*p*)) + **abs**(**dFdyCoarse**(*p*))。

Returns **abs**(**dFdxCoarse**(*p*)) + **abs**(**dFdyCoarse**(*p*)).

### Interpolation Functions

> 提供内建插值函数，用于在着色器指定的 (*x*, *y*) 位置计算片元着色器输入变量的插值值。内建函数的每次调用可以使用各自不同的 (*x*, *y*) 位置，并且这些位置可以与用于产生该输入默认值的默认 (*x*, *y*) 位置不同。

Built-in interpolation functions are available to compute an interpolated value of a fragment shader input variable at a shader-specified (*x*, *y*) location. A separate (*x*, *y*) location may be used for each invocation of the built-in function, and those locations may differ from the default (*x*, *y*) location used to produce the default value of the input.

> 对于所有插值函数，*interpolant* 必须是一个来自 **in** 声明的左值；这可以是变量、数组元素，或二者的某种组合。此外，可以对 *interpolant* 施加分量选择运算符（例如 **.xy**、**.xxz**），此时该插值函数将返回把分量选择运算符施加于 *interpolant* 的插值值所得的结果（例如，interpolateAt(v.xxz) 被定义为返回 interpolateAt(v).xxz）。带数组的输入可以用通用的（非统一的）整数表达式进行索引。

For all of the interpolation functions, *interpolant* must be an l-value from an **in** declaration; this can include a variable, an array element, or some combination of these. Additionally, component selection operators (e.g. **.xy**, **.xxz**) may be applied to *interpolant*, in which case the interpolation function will return the result of applying the component selection operator to the interpolated value of *interpolant* (for example, interpolateAt(v.xxz) is defined to return interpolateAt(v).xxz). Arrayed inputs can be indexed with general (nonuniform) integer expressions.

> 如果 *interpolant* 是用 **flat** 限定符声明的，那么对于单个图元，插值值处处相同，因此用于插值的位置不起作用，这些函数只是返回该相同的值。如果 *interpolant* 是用 **centroid** 限定符声明的，那么 **interpolateAtSample**() 和 **interpolateAtOffset**() 返回的值将在指定位置求值，忽略通常与 **centroid** 限定符一起使用的位置。如果 *interpolant* 是用 **noperspective** 限定符声明的，那么插值值将在不做透视校正的情况下计算。

If *interpolant* is declared with the **flat** qualifier, the interpolated value will have the same value everywhere for a single primitive, so the location used for interpolation has no effect and the functions just return that same value. If *interpolant* is declared with the **centroid** qualifier, the value returned by **interpolateAtSample**() and **interpolateAtOffset**() will be evaluated at the specified location, ignoring the location normally used with the **centroid** qualifier. If *interpolant* is declared with the **noperspective** qualifier, the interpolated value will be computed without perspective correction.

### InterpolateAtCentroid

``` glsl
float interpolateAtCentroid(float interpolant)
vec2 interpolateAtCentroid(vec2 interpolant)
vec3 interpolateAtCentroid(vec3 interpolant)
vec4 interpolateAtCentroid(vec4 interpolant)
```

> 返回在像素内部且在正在处理的图元内部的位置上采样得到的输入 *interpolant* 的值。所获得的值与该输入变量用 **centroid** 限定符声明时所赋予的值相同。

Returns the value of the input *interpolant* sampled at a location inside both the pixel and the primitive being processed. The value obtained would be the same value assigned to the input variable if declared with the **centroid** qualifier.

### InterpolateAtSample

``` glsl
float interpolateAtSample(float interpolant, int sample)
vec2 interpolateAtSample(vec2 interpolant, int sample)
vec3 interpolateAtSample(vec3 interpolant, int sample)
vec4 interpolateAtSample(vec4 interpolant, int sample)
```

> 返回在样本编号 *sample* 的位置上输入 *interpolant* 变量的值。如果没有可用的多重采样缓冲，则该输入变量将在像素中心处求值。如果样本 *sample* 不存在，则用于插值该输入变量的位置是未定义的。

Returns the value of the input *interpolant* variable at the location of sample number *sample*. If multisample buffers are not available, the input variable will be evaluated at the center of the pixel. If sample *sample* does not exist, the position used to interpolate the input variable is undefined.

### InterpolateAtOffset

``` glsl
float interpolateAtOffset(float interpolant, vec2 offset)
vec2 interpolateAtOffset(vec2 interpolant, vec2 offset)
vec3 interpolateAtOffset(vec3 interpolant, vec2 offset)
vec4 interpolateAtOffset(vec4 interpolant, vec2 offset)
```

> 返回在由 *offset* 指定的相对于像素中心的偏移处采样得到的输入 *interpolant* 变量的值。*offset* 的两个浮点分量分别给出 *x* 和 *y* 方向上以像素为单位的偏移量。

Returns the value of the input *interpolant* variable sampled at an offset from the center of the pixel specified by *offset*. The two floating-point components of *offset*, give the offset in pixels in the *x* and *y* directions, respectively.

> 偏移 (0, 0) 表示像素的中心。本函数所支持的偏移的范围和粒度是实现相关的。

An offset of (0, 0) identifies the center of the pixel. The range and granularity of offsets supported by this function is implementation-dependent.

## Noise Functions

> 噪声函数 **noise1**、**noise2**、**noise3** 和 **noise4** 自 GLSL 4.4 版本起已被废弃。在不生成 SPIR-V 时，它们被定义为返回值 0.0 或各分量均为 0.0 的向量。在生成 SPIR-V 时，噪声函数不予声明且不得使用。

The noise functions **noise1**, **noise2**, **noise3**, and **noise4** have been deprecated starting with version 4.4 of GLSL. When not generating SPIR-V they are defined to return the value 0.0 or a vector whose components are all 0.0. When generating SPIR-V the noise functions are not declared and may not be used.

> 与先前版本一样，噪声函数在语义上不被视为编译期常量表达式。

As in previous releases, the noise functions are not semantically considered to be compile-time constant expressions.

### Noise1

``` glsl
float noise1(genFType x)
```

> 返回基于输入值 *x* 的 1D 噪声值。

Returns a 1D noise value based on the input value *x*.

### Noise2

``` glsl
vec2 noise2(genFType x)
```

> 返回基于输入值 *x* 的 2D 噪声值。

Returns a 2D noise value based on the input value *x*.

### Noise3

``` glsl
vec3 noise3(genFType x)
```

> 返回基于输入值 *x* 的 3D 噪声值。

Returns a 3D noise value based on the input value *x*.

### Noise4

``` glsl
vec4 noise4(genFType x)
```

> 返回基于输入值 *x* 的 4D 噪声值。

Returns a 4D noise value based on the input value *x*.

## Shader Invocation Control Functions

> 着色器调用控制函数仅在曲面细分控制着色器和计算着色器中可用。它用于控制用于处理一个 patch（在曲面细分控制着色器的情况下）或一个工作组（在计算着色器的情况下）的多个着色器调用的相对执行顺序，而这些调用在其它情况下是以未定义的相对顺序执行的。

The shader invocation control function is only available in tessellation control and compute shaders. It is used to control the relative execution order of multiple shader invocations used to process a patch (in the case of tessellation control shaders) or a workgroup (in the case of compute shaders), which are otherwise executed with an undefined relative order.

### Barrier

``` glsl
void barrier()
```

> 对于 **barrier**() 的任何给定的静态实例，单个输入 patch 的所有曲面细分控制着色器调用都必须进入该 barrier，之后才允许其中任何一个继续越过它；或者，单个工作组的所有计算着色器调用都必须进入该 barrier，之后才允许其中任何一个继续越过它。

For any given static instance of **barrier**(), all tessellation control shader invocations for a single input patch must enter it before any will be allowed to continue beyond it, or all compute shader invocations for a single workgroup must enter it before any will continue beyond it.

> **barrier**() 函数在着色器调用之间提供了一种部分定义的执行顺序。这确保了对于某些类型的内存访问，某个调用在给定的 **barrier**() 静态实例之前写入的值，可以由其它调用在调用同一个 **barrier**() 静态实例之后安全地读取。由于这些 barrier 调用之间的调用执行顺序是未定义的，因此在“[Output Variables](#output-variables)”（对于曲面细分控制着色器）和“[Shared Variables](#shared-variables)”（对于计算着色器）中所枚举的若干情形下，曲面细分控制着色器的逐顶点或逐 patch 输出变量的值，或者计算着色器的 **shared** 变量的值，都将是未定义的。

The function **barrier**() provides a partially defined order of execution between shader invocations. The ensures that, for some types of memory accesses, values written by one invocation prior to a given static instance of **barrier**() can be safely read by other invocations after their call to the same static instance **barrier**(). Because invocations may execute in an undefined order between these barrier calls, the values of a per-vertex or per-patch output variable for tessellation control shaders, or the values of **shared** variables for compute shaders will be undefined in a number of cases enumerated in “[Output Variables](#output-variables)” (for tessellation control shaders) and “[Shared Variables](#shared-variables)” (for compute shaders).

> 对于曲面细分控制着色器，**barrier**() 函数只能放在着色器的 **main**() 函数内部，并且不得在任何控制流中被调用。在 **main**() 函数中的 return 语句之后也不允许出现 barrier。任何此类位置不当的 barrier 都会导致编译期错误。

For tessellation control shaders, the **barrier**() function may only be placed inside the function **main**() of the shader and may not be called within any control flow. Barriers are also disallowed after a return statement in the function **main**(). Any such misplaced barriers result in a compile-time error.

> **barrier**() 会影响控制流，但只同步对 **shared** 变量和曲面细分控制输出变量的内存访问。对于其它内存访问，它并不确保某个调用在给定的 **barrier**() 静态实例之前写入的值可以由其它调用在调用同一个 **barrier**() 静态实例之后安全地读取。要实现这一点，需要同时使用 **barrier**() 和内存屏障。

A **barrier**() affects control flow but only synchronizes memory accesses to **shared** variables and tessellation control output variables. For other memory accesses, it does not ensure that values written by one invocation prior to a given static instance of **barrier**() can be safely read by other invocations after their call to the same static instance of **barrier**(). To achieve this requires the use of both **barrier**() and a memory barrier.

> 对于计算着色器，**barrier**() 函数可以放置在控制流内，但该控制流必须是统一控制流。也就是说，所有导致执行该 barrier 的控制表达式都必须是动态统一表达式。这确保了如果有任何着色器调用进入某个条件语句，那么所有调用都会进入它。虽然鼓励编译器在能够检测到这种情况可能不成立时给出警告，但编译器无法完全确定这一点。因此，**barrier**() 只存在于统一控制流内部是作者的责任。否则，某些着色器调用将无限期地停滞，等待一个其它调用永远不会到达的 barrier。

For compute shaders, the **barrier**() function may be placed within control flow, but that control flow must be uniform control flow. That is, all the controlling expressions that lead to execution of the barrier must be dynamically uniform expressions. This ensures that if any shader invocation enters a conditional statement, then all invocations will enter it. While compilers are encouraged to give warnings if they can detect this might not happen, compilers cannot completely determine this. Hence, it is the author’s responsibility to ensure **barrier**() only exists inside uniform control flow. Otherwise, some shader invocations will stall indefinitely, waiting for a barrier that is never reached by other invocations.

## Shader Memory Control Functions

> 在单个着色器调用内部，该调用所做写入的可见性和顺序是明确定义的。然而，来自多个独立着色器调用、对同一共享内存地址的读写相对顺序在很大程度上是未定义的。此外，由单个着色器调用完成的、对多个内存地址的访问顺序，从其它着色器调用的视角来看也是未定义的。

Within a single shader invocation, the visibility and order of writes made by that invocation are well-defined. However, the relative order of reads and writes to a single shared memory address from multiple separate shader invocations is largely undefined. Additionally, the order of accesses to multiple memory addresses performed by a single shader invocation, as observed by other shader invocations, is also undefined.

> 内存屏障内建函数可用于对存储在其它着色器调用可访问的内存中的变量的读写进行排序。被调用时，这些函数将等待调用者先前完成的、访问所选定变量类型的所有读写完成，然后返回且不产生其它效果。

The memory barrier built-in functions can be used to order reads and writes to variables stored in memory accessible to other shader invocations. When called, these functions will wait for the completion of all reads and writes previously performed by the caller that access selected variable types, and then return with no other effect.

> 内建函数 **memoryBarrierAtomicCounter**()、**memoryBarrierBuffer**()、**memoryBarrierImage**() 和 **memoryBarrierShared**() 分别等待对原子计数器、缓冲、图像和 shared 变量的访问完成。内建函数 **memoryBarrier**() 和 **groupMemoryBarrier**() 等待对上述所有变量类型的访问完成。函数 **memoryBarrierShared**() 和 **groupMemoryBarrier**() 仅在计算着色器中可用；其它函数在所有着色器类型中均可用。

The built-in functions **memoryBarrierAtomicCounter**(), **memoryBarrierBuffer**(), **memoryBarrierImage**(), and **memoryBarrierShared**() wait for the completion of accesses to atomic counter, buffer, image, and shared variables, respectively. The built-in functions **memoryBarrier**() and **groupMemoryBarrier**() wait for the completion of accesses to all of the above variable types. The functions **memoryBarrierShared**() and **groupMemoryBarrier**() are available only in compute shaders; the other functions are available in all shader types.

> 当这些函数返回时，在调用之前使用 coherent 变量执行的任何内存存储的效果，都将对由任何其它着色器调用执行的、对同一内存的未来<sup>1</sup> coherent 访问可见。特别地，以这种方式在一个着色器阶段中写入的值，保证对后续阶段中着色器调用所执行的 coherent 内存访问可见，前提是这些调用是由原始着色器调用的执行所触发的（例如，由某个特定几何着色器调用所产生的图元所对应的片元着色器调用）。

When these functions return, the effects of any memory stores performed using coherent variables prior to the call will be visible to any future<sup>1</sup> coherent access to the same memory performed by any other shader invocation. In particular, the values written this way in one shader stage are guaranteed to be visible to coherent memory accesses performed by shader invocations in subsequent stages when those invocations were triggered by the execution of the original shader invocation (e.g. fragment shader invocations for a primitive resulting from a particular geometry shader invocation).

> - 1
>     只有当在该存储与该加载之间能够建立*先行发生*（*happens-before*）关系时，一次访问才是*未来*的访问。

  - 1
    An access is only a *future* access if a *happens-before* relation can be established between the store and the load.

> 此外，内存屏障函数会对调用方调用所执行的存储进行排序，如其它着色器调用所观察到的那样。如果没有内存屏障，若一个着色器调用对 coherent 变量执行了两次存储，则第二个着色器调用可能在看到第一次存储所写入的值之前就看到第二次存储所写入的值。然而，若第一个着色器调用在两次存储之间调用了内存屏障函数，则被选定的其它着色器调用绝不会在看到第一次存储的结果之前看到第二次存储的结果。使用 **groupMemoryBarrier**() 或 **memoryBarrierShared**() 函数时，该顺序保证仅适用于同一计算着色器工作组内的其它着色器调用；所有其它内存屏障函数则向所有其它着色器调用提供该保证。无需任何内存屏障即可保证内存存储顺序在被执行存储的调用看来是正确的；一个调用读取它先前写入的变量时，总会看到最近写入的值，除非其它着色器调用也写入了同一内存。

Additionally, memory barrier functions order stores performed by the calling invocation, as observed by other shader invocations. Without memory barriers, if one shader invocation performs two stores to coherent variables, a second shader invocation might see the values written by the second store prior to seeing those written by the first. However, if the first shader invocation calls a memory barrier function between the two stores, selected other shader invocations will never see the results of the second store before seeing those of the first. When using the functions **groupMemoryBarrier**() or **memoryBarrierShared**(), this ordering guarantee applies only to other shader invocations in the same compute shader workgroup; all other memory barrier functions provide the guarantee to all other shader invocations. No memory barrier is required to guarantee the order of memory stores as observed by the invocation performing the stores; an invocation reading from a variable that it previously wrote will always see the most recently written value unless another shader invocation also wrote to the same memory.

### MemoryBarrier

``` glsl
void memoryBarrier()
```

> 控制由单个着色器调用发出的内存事务的顺序。

Control the ordering of memory transactions issued by a single shader invocation.

### MemoryBarrierAtomicCounter

``` glsl
void memoryBarrierAtomicCounter()
```

> 控制由单个着色器调用发出的对原子计数器变量的访问的顺序。

Control the ordering of accesses to atomic-counter variables issued by a single shader invocation.

### MemoryBarrierBuffer

``` glsl
void memoryBarrierBuffer()
```

> 控制在单个着色器调用内发出的对缓冲变量的内存事务的顺序。

Control the ordering of memory transactions to buffer variables issued within a single shader invocation.

### MemoryBarrierShared

``` glsl
void memoryBarrierShared()
```

> 控制由单个着色器调用发出的对 shared 变量的内存事务的顺序，如同一工作组内的其它调用所观察到的那样。

Control the ordering of memory transactions to shared variables issued within a single shader invocation, as viewed by other invocations in the same workgroup.

> 仅在计算着色器中可用。

Only available in compute shaders.

### MemoryBarrierImage

``` glsl
void memoryBarrierImage()
```

> 控制在单个着色器调用内发出的对图像的内存事务的顺序。

Control the ordering of memory transactions to images issued within a single shader invocation.

### GroupMemoryBarrier

``` glsl
void groupMemoryBarrier()
```

> 控制由单个着色器调用发出的所有内存事务的顺序，如同一工作组内的其它调用所观察到的那样。

Control the ordering of all memory transactions issued within a single shader invocation, as viewed by other invocations in the same workgroup.

> 仅在计算着色器中可用。

Only available in compute shaders.

## Subpass-Input Functions

> 子通道输入函数仅在以 Vulkan 片元阶段为目标时可用。

Subpass-input functions are only available when targeting a Vulkan fragment stage.

> 子通道输入通过下面的内建函数读取。`g` 同样是占位符，表示无后缀、`i` 或 `u`，分别指示浮点型、有符号整数型或无符号整数型，并且这些必须在参数类型与返回类型之间保持一致。

Subpass inputs are read through the built-in functions below. The `g` is again a placeholder for either nothing, `i`, or `u`, indicating either a floating-point, signed integer, or unsigned integer, and these must match between argument type and return type.

### SubpassLoad

``` glsl
gvec4 subpassLoad(gsubpassInput subpass)
gvec4 subpassLoad(gsubpassInputMS subpass, int sample)
```

> 从当前片元坐标的隐含位置 *(x, y, layer)* 处读取子通道输入。

Read from a subpass input, from the implicit location *(x, y, layer)* of the current fragment coordinate.

## Shader Invocation Group Functions

> OpenGL 着色语言的各种实现可以选择将某个着色器阶段的多个着色器调用分组成单个 SIMD 调用组，其中各调用以未定义的、与实现相关的方式被分配到各组中。在这类实现上，着色器算法可能受益于能够对组内所有活动调用的布尔值组合进行求值。

Implementations of the OpenGL Shading Language may optionally group multiple shader invocations for a single shader stage into a single SIMD invocation group, where invocations are assigned to groups in an undefined, implementation-dependent manner. Shader algorithms on such implementations may benefit from being able to evaluate a composite of Boolean values over all active invocations in a group.

> 对于所有这些函数，相同的结果将返回给组内的所有活动调用。

For all of these functions, the same result is returned to all active invocations in the group.

> 这些函数可以在有条件执行的代码中被调用。在某些调用不执行该函数调用的组中，该函数返回的值不受任何未调用该函数的调用影响，即使该值对该调用而言是明确定义的。

These functions may be called within conditionally executed code. In groups where some invocations do not execute the function call, the value returned by the function is not affected by any invocation not calling the function, even when value is well-defined for that invocation.

> 由于这些函数依赖于一个未定义的调用组中 *value* 的值，因此这些函数返回的值在很大程度上是未定义的。然而，如果 *value* 为 **true**，则保证 **anyInvocation**() 返回 **true**；如果 *value* 为 **false**，则保证 **allInvocations**() 返回 **false**。

Because these functions depend on the values of *value* in an undefined group of invocations, the value returned by these functions is largely undefined. However, **anyInvocation**() is guaranteed to return **true** if *value* is **true**, and **allInvocations**() is guaranteed to return **false** if *value* is **false**.

> 由于并不要求实现将调用合并成组，因此为 **anyInvocation**() 和 **allInvocations**() 简单地返回 *value*，并为 **allInvocationsEqual**() 返回 true，是这些函数的一种合法实现。

Because implementations are not required to combine invocations into groups, simply returning *value* for **anyInvocation**() and **allInvocations**() and returning true for **allInvocationsEqual**() is a legal implementation of these functions.

> 对于片元着色器，SIMD 调用组中的调用可能包括对应于被光栅化图元所覆盖像素的调用，也包括对应于未被该图元覆盖的相邻像素的调用。可能会创建*辅助调用*（见“[Built-In Language Variables](#built-in-language-variables)”），并且此类辅助调用像素的 *value* 可能影响 **anyInvocation**()、**allInvocations**() 和 **allInvocationsEqual**() 所返回的值。

For fragment shaders, invocations in a SIMD invocation group may include invocations corresponding to pixels that are covered by a primitive being rasterized, as well as invocations corresponding to neighboring pixels not covered by the primitive. *Helper invocations* (see “[Built-In Language Variables](#built-in-language-variables)”) may be created and the value of *value* for such helper-invocation pixels may affect the value returned by **anyInvocation**(), **allInvocations**(), and **allInvocationsEqual**().

### AnyInvocation

``` glsl
bool anyInvocation(bool value)
```

> 当且仅当组内至少有一个活动调用的 *value* 为 **true** 时，返回 **true**。

Returns **true** if and only if *value* is **true** for at least one active invocation in the group.

### AllInvocations

``` glsl
bool allInvocations(bool value)
```

> 当且仅当组内所有活动调用的 *value* 都为 **true** 时，返回 **true**。

Returns **true** if and only if *value* is **true** for all active invocations in the group.

### AllInvocationsEqual

``` glsl
bool allInvocationsEqual(bool value)
```

> 当且仅当组内所有活动调用的 *value* 都相同时，返回 **true**。

Returns **true** if *value* is the same for all active invocations in the group.

