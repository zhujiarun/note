# Statements and Structure

> OpenGL 着色语言的基本构件是：

The fundamental building blocks of the OpenGL Shading Language are:

> - 语句和声明

  - statements and declarations

> - 函数定义

  - function definitions

> - 选择（**if**-**else** 和 **switch**-**case**-**default**）

  - selection (**if**-**else** and **switch**-**case**-**default**)

> - 迭代（**for**、**while** 和 **do**-**while**）

  - iteration (**for**, **while**, and **do**-**while**)

> - 跳转（**discard**、**return**、**break** 和 **continue**）

  - jumps (**discard**, **return**, **break**, and **continue**)

> 着色器的整体结构如下

The overall structure of a shader is as follows

``` bnf
_translation-unit_ : ::
    _global-declaration_ +
    _translation-unit_ _global-declaration_

_global-declaration_ : ::
    _function-definition_ +
    _declaration_
```

> 也就是说，着色器是声明和函数体的序列。函数体定义如下

That is, a shader is a sequence of declarations and function bodies. Function bodies are defined as

``` bnf
_function-definition_ : ::
    _function-prototype_ *{* _statement-list_ *}*

_statement-list_ : ::
    _statement_ +
    _statement-list_ _statement_

_statement_ : ::
    _compound-statement_ +
    _simple-statement_
```

> 花括号用于把语句序列组合成复合语句。

Curly braces are used to group sequences of statements into compound statements.

``` bnf
_compound-statement_ : ::
    *{* _statement-list_ *}*

_simple-statement_ : ::
    _declaration-statement_ +
    _expression-statement_ +
    _selection-statement_ +
    _iteration-statement_ +
    _jump-statement_
```

> 简单声明语句、表达式语句和跳转语句以分号结束。

Simple declaration, expression, and jump statements end in a semi-colon.

> 以上内容略作了简化，应以“[着色语言语法](#shading-language-grammar)”中规定的完整语法作为权威规范。

This above is slightly simplified, and the complete grammar specified in “[Shading Language Grammar](#shading-language-grammar)” should be used as the definitive specification.

> 声明和表达式已在前文讨论。

Declarations and expressions have already been discussed.

## Function Definitions

> 如上面的语法所示，合法的着色器是全局声明和函数定义的序列。函数的声明如下例所示：

As indicated by the grammar above, a valid shader is a sequence of global declarations and function definitions. A function is declared as the following example shows:

``` glsl
// prototype
returnType functionName (type0 arg0, type1 arg1, ..., typen argn);
```

> 而函数的定义如下

and a function is defined like

``` glsl
// definition
returnType functionName (type0 arg0, type1 arg1, ..., typen argn)
{
    // do some computation
    return returnValue;
}
```

> 其中 *returnType* 必须存在且不能为 void，或者：

where *returnType* must be present and cannot be void, or:

``` glsl
void functionName (type0 arg0, type1 arg1, ..., typen argn)
{
    // do some computation
    return; // optional
}
```

> 如果 *returnValue* 的类型与 *returnType* 不匹配，则“[隐式转换](#implicit-conversions)”中必须存在把 *returnValue* 的类型转换为 *returnType* 的隐式转换，否则将产生编译时错误。

If the type of *returnValue* does not match *returnType*, there must be an implicit conversion in “[Implicit Conversions](#implicit-conversions)” that converts the type of *returnValue* to *returnType*, or a compile-time error will result.

> 每个 *typeN* 必须包含一个类型，并且可以包含参数限定符。形参名（上面的 *args*）在声明形式和定义形式中都是可选的。

Each of the *typeN* must include a type and can optionally include parameter qualifiers. The formal argument names (*args* above) in the declarations are optional for both the declaration and definition forms.

> 函数通过使用其名称后跟一串括号括起来的实参来调用。

A function is called by using its name followed by a list of arguments in parentheses.

> 允许数组作为参数和返回类型。在这两种情况下，数组都必须具有确定的大小。传递或返回数组时只使用其名称，不带方括号，并且数组的大小必须与函数声明中指定的大小一致。

Arrays are allowed as arguments and as the return type. In both cases, the array must be sized. An array is passed or returned by using just its name, without brackets, and the size of the array must match the size specified in the function’s declaration.

> 结构体也允许作为参数类型。返回类型也可以是结构体。

Structures are also allowed as argument types. The return type can also be a structure.

> 有关声明和定义函数的语法的权威参考，请参见“[着色语言语法](#shading-language-grammar)”。

See “[Shading Language Grammar](#shading-language-grammar)” for the definitive reference on the syntax to declare and define functions.

> 所有函数在被调用之前，都必须先用原型声明或用函数体定义。例如：

All functions must be either declared with a prototype or defined with a body before they are called. For example:

``` glsl
float myfunc (float f,      // f is an input parameter
              out float g); // g is an output parameter
```

> 不返回值的函数必须声明为 **void**。**void** 函数只能使用不带返回参数的 **return**，即使返回参数具有 **void** 类型也是如此。返回语句只接受值：

Functions that return no value must be declared as **void**. A **void** function can only use **return** without a return argument, even if the return argument has **void** type. Return statements only accept values:

``` glsl
void func1() { }
void func2() { return func1(); } // illegal return statement
```

> 函数的返回类型上只允许使用精度限定符。形参可以具有参数限定符、精度限定符和内存限定符，但不允许其他限定符。

Only a precision qualifier is allowed on the return type of a function. Formal parameters can have parameter, precision, and memory qualifiers, but no other qualifiers.

> 不接受任何输入参数的函数在参数列表中不必使用 **void**，因为要求提供原型（或定义），因此声明空的参数列表“( )”时不存在歧义。惯用写法“(**void**)”作为参数列表被提供以方便使用。

Functions that accept no input arguments need not use **void** in the argument list because prototypes (or definitions) are required and therefore there is no ambiguity when an empty argument list “( )” is declared. The idiom “(**void**)” as a parameter list is provided for convenience.

> 函数名可以被重载。只要参数类型不同，同一个函数名就可以用于多个函数。如果同一个函数名以相同的参数类型声明了两次，那么返回类型和所有限定符也必须相同，此时声明的是同一个函数。

Function names can be overloaded. The same function name can be used for multiple functions, as long as the parameter types differ. If a function name is declared twice with the same parameter types, then the return types and all qualifiers must also match, and it is the same function being declared.

> 例如，

For example,

``` glsl
vec4 f(in vec4 x, out vec4 y);       // (A)
vec4 f(in vec4 x, out uvec4 y);      // (B) okay, different argument type
vec4 f(in ivec4 x, out dvec4 y);     // (C) okay, different argument type
int f(in vec4 x, out vec4 y);        // error, only return type differs
vec4 f(in vec4 x, in vec4 y);        // error, only qualifier differs
vec4 f(const in vec4 x, out vec4 y); // error, only qualifier differs
```

> 解析函数调用时，会为所有实参寻找精确的类型匹配。如果找到精确匹配，则忽略所有其他函数并使用该精确匹配。如果未找到精确匹配，则应用“[隐式转换](#implicit-conversions)”一节中的隐式转换来寻找匹配。输入参数（**in** 或 **inout** 或默认）上类型不匹配时，**必须**存在从实参类型到形参类型的转换。输出参数（**out** 或 **inout**）上类型不匹配时，必须存在从形参类型到实参类型的转换。

When function calls are resolved, an exact type match for all the arguments is sought. If an exact match is found, all other functions are ignored, and the exact match is used. If no exact match is found, then the implicit conversions in section “[Implicit Conversions](#implicit-conversions)” will be applied to find a match. Mismatched types on input parameters (**in** or **inout** or default) **must** have a conversion from the calling argument type to the formal parameter type. Mismatched types on output parameters (**out** or **inout**) must have a conversion from the formal parameter type to the calling argument type.

> 如果可以使用隐式转换找到多个匹配的函数，则需要寻找唯一的最优匹配函数。为了确定最优匹配，对每对匹配函数逐个函数实参比较实参类型与形参类型之间的转换。完成这些比较之后，再比较每对匹配函数。如果函数声明 *A* 是比函数声明 *B* 更好的匹配，当且仅当

If implicit conversions can be used to find more than one matching function, a single best-matching function is sought. To determine a best match, the conversions between calling argument and formal parameter types are compared for each function argument and pair of matching functions. After these comparisons are performed, each pair of matching functions are compared. A function declaration *A* is considered a better match than function declaration *B* if

> - 至少有一个函数实参，*A* 中该实参的转换优于 *B* 中对应的转换；并且

  - for at least one function argument, the conversion for that argument in *A* is better than the corresponding conversion in *B*; and

> - 不存在某个函数实参使得 *B* 中的转换优于 *A* 中对应的转换。

  - there is no function argument for which the conversion in *B* is better than the corresponding conversion in *A*.

> 如果某个单一的函数声明被认为比其他所有匹配的函数声明都更好，则将使用它。否则，将产生关于重载函数调用二义性的编译时语义错误。

If a single function declaration is considered a better match than every other matching function declaration, it will be used. Otherwise, a compile-time semantic error for an ambiguous overloaded function call occurs.

> 为确定某一匹配中单个实参的转换是否优于另一匹配中对应的转换，按顺序应用以下规则：

To determine whether the conversion for a single argument in one match is better than that for another match, the following rules are applied, in order:

> 1.  精确匹配优于涉及任何隐式转换的匹配。

1.  An exact match is better than a match involving any implicit conversion.

> 2.  涉及从 **float** 到 **double** 的隐式转换的匹配，优于涉及任何其他隐式转换的匹配。

2.  A match involving an implicit conversion from **float** to **double** is better than a match involving any other implicit conversion.

> 3.  涉及从 **int** 或 **uint** 到 **float** 的隐式转换的匹配，优于涉及从 **int** 或 **uint** 到 **double** 的隐式转换的匹配。

3.  A match involving an implicit conversion from either **int** or **uint** to **float** is better than a match involving an implicit conversion from either **int** or **uint** to **double**.

> 如果上述规则均不适用于某一对转换，则两者都不被认为优于对方。

If none of the rules above apply to a particular pair of conversions, neither conversion is considered better than the other.

> 对于上面的示例函数原型 (A)、(B) 和 (C)，以下示例说明这些规则如何应用于不同的实参类型组合：

For the example function prototypes (A), (B), and (C) above, the following examples show how the rules apply to different sets of calling argument types:

``` glsl
f(vec4, vec4)   // exact match of vec4 f(in vec4 x, out vec4 y)
f(vec4, uvec4)  // exact match of vec4 f(in vec4 x, out uvec4 y)
f(vec4, ivec4)  // matched to vec4 f(in vec4 x, out vec4 y)
                // (C) not relevant, can't convert vec4 to
                // ivec4. (A) better than (B) for 2nd
                // argument (rule 3), same on first argument.
f(ivec4, vec4); // NOT matched. All three match by implicit
                // conversion. (C) is better than (A) and (B)
                // on the first argument. (A) is better than
                // (B) and (C).
```

> 用户定义的函数可以有多个声明，但只能有一个定义。

User-defined functions can have multiple declarations, but only one definition.

> 着色器可以重新定义内建函数。如果在着色器中重新声明了某个内建函数（即其原型可见），且该声明位于对它的调用之前，那么链接器将只在与之链接的着色器集合内尝试解析该调用。

A shader can redefine built-in functions. If a built-in function is redeclared in a shader (i.e., a prototype is visible) before a call to it, then the linker will only attempt to resolve that call within the set of shaders that are linked with it.

> 函数 *main* 被用作着色器可执行程序的入口点。着色器不必包含名为 *main* 的函数，但链接在一起形成单个着色器可执行程序的一组着色器中必须有一个包含它，否则将产生链接时错误。该函数不接受任何参数，不返回任何值，并且必须声明为 **void** 类型：

The function *main* is used as the entry point to a shader executable. A shader need not contain a function named *main*, but one shader in a set of shaders linked together to form a single shader executable must, or a link-time error results. This function takes no arguments, returns no value, and must be declared as type **void**:

``` glsl
void main()
{
    ...
}
```

> 函数 *main* 中可以包含 **return** 的使用。更多细节参见“[跳转](#jumps)”。

The function *main* can contain uses of **return**. See “[Jumps](#jumps)” for more details.

> 以任何其他参数或返回类型声明或定义函数 **main** 是编译时错误或链接时错误。

It is a compile-time or link-time error to declare or define a function **main** with any other parameters or return type.

### Function Calling Conventions

> 函数按值返回调用。这意味着在调用时将输入实参复制到函数中，并在函数退出前将输出实参复制回调用者。由于函数操作的是参数的本地副本，因此函数内变量的别名问题不存在。为控制哪些参数通过函数定义或声明被复制入和/或复制出：

Functions are called by value-return. This means input arguments are copied into the function at call time, and output arguments are copied back to the caller before function exit. Because the function works with local copies of parameters, there are no issues regarding aliasing of variables within a function. To control what parameters are copied in and/or out through a function definition or declaration:

> - 关键字 **in** 用作限定符，表示该参数被复制入而不被复制出。

  - The keyword **in** is used as a qualifier to denote a parameter is to be copied in, but not copied out.

> - 关键字 **out** 用作限定符，表示该参数被复制出而不被复制入。应尽可能使用它，以避免不必要的参数复制入。

  - The keyword **out** is used as a qualifier to denote a parameter is to be copied out, but not copied in. This should be used whenever possible to avoid unnecessarily copying parameters in.

> - 关键字 **inout** 用作限定符，表示该参数既被复制入也被复制出。它与同时指定 **in** 和 **out** 含义相同。

  - The keyword **inout** is used as a qualifier to denote the parameter is to be both copied in and copied out. It means the same thing as specifying both **in** and **out**.

> - 未使用此类限定符声明的函数参数，与指定 **in** 含义相同。

  - A function parameter declared with no such qualifier means the same thing as specifying **in**.

> 所有实参都在调用时求值，恰好一次，按从左到右的顺序。对 **in** 参数求值产生一个值，该值被复制到形参。对 **out** 参数求值产生一个左值，在函数返回时用该左值复制出一个值。对 **inout** 参数求值同时产生一个值和一个左值；该值在调用时被复制到形参，而该左值在函数返回时用于复制出一个值。

All arguments are evaluated at call time, exactly once, in order, from left to right. Evaluation of an **in** parameter results in a value that is copied to the formal parameter. Evaluation of an **out** parameter results in an l-value that is used to copy out a value when the function returns. Evaluation of an **inout** parameter results in both a value and an l-value; the value is copied to the formal parameter at call time and the l-value is used to copy out a value when the function returns.

> <div class="note">

<div class="note">

> <div class="title">

<div class="title">

> 注意

Note

> </div>

</div>

> 由于 **out** 参数不会被复制入函数，它们在函数开始时处于未初始化状态。在函数结束时，其值被无条件地复制回调用者；如果该值在函数中未被设置，则将导致所传入的实参在调用者中变为未初始化。

Because **out** parameters are not copied into a function, they begin the function uninitialized. At the end of the function, the values are copied out to the caller unconditionally which, if the value has not been set in the function, will result in the passed argument becoming uninitialized in the caller.

> </div>

</div>

> 输出参数复制回调用者的顺序是未定义的。

The order in which output parameters are copied back to the caller is undefined.

> 如果前一节所述的函数匹配需要实参类型转换，则这些转换在复制入和复制出时应用。

If the function matching described in the previous section required argument type conversions, these conversions are applied at copy-in and copy-out times.

> 在函数中，允许向仅输入参数写入。只有该函数的副本被修改。可以通过用 **const** 限定符声明参数来防止这种情况。

In a function, writing to an input-only parameter is allowed. Only the function’s copy is modified. This can be prevented by declaring a parameter with the **const** qualifier.

> 调用函数时，不能求值为左值的表达式不能传递给声明为 **out** 或 **inout** 的参数，否则将产生编译时错误。

When calling a function, expressions that do not evaluate to l-values cannot be passed to parameters declared as **out** or **inout**, or compile-time error results.

> 函数原型的语法可以非正式地表示为：

The syntax for function prototypes can be informally expressed as:

``` bnf
_function-prototype_ : ::
    _return-type_ _function-name_ *(* _parameter-qualifiers_
    _type-specifier_ _name_ _array-specifier_ *,* ...
    *)*

_return-type_ : ::
    _type-specifier_ +
    _precision-qualifier_ _type-specifier_

_parameter-qualifiers_ : ::
    _empty_ +
    _parameter-qualifiers_ _parameter-qualifier_

_parameter-qualifier_ : ::
    *const* +
    *in* +
    *out* +
    *inout* +
    *precise* +
    _memory-qualifier_ +
    _precision-qualifier_

_name_ : ::
    empty +
    _identifier_

_array-specifier_ : ::
    empty +
    *[* _integral-constant-expression_ *]*
```

> **const** 限定符不能与 **out** 或 **inout** 一起使用，否则将产生编译时错误。上述形式同时用于函数声明（即原型）和函数定义。因此，函数定义可以具有未命名的参数。

The **const** qualifier cannot be used with **out** or **inout**, or compile-time error results. The above is used both for function declarations (i.e., prototypes) and for function definitions. Hence, function definitions can have unnamed arguments.

> 不允许静态递归，因而也不允许动态递归。如果程序的静态函数调用图中含有环，则存在静态递归。这包括通过声明为 **subroutine** **uniform** 的变量（见下文）进行的所有潜在函数调用。如果单个编译单元（着色器）包含静态递归或通过 subroutine 变量递归的可能性，则是编译时错误或链接时错误。如果在任何时刻控制流曾进入某个函数超过一次而尚未退出，则发生动态递归。

Static, and hence dynamic, recursion is not allowed. Static recursion is present if the static function-call graph of a program contains cycles. This includes all potential function calls through variables declared as **subroutine** **uniform** (described below). It is a compile-time or link-time error if a single compilation unit (shader) contains either static recursion or the potential for recursion through subroutine variables. Dynamic recursion occurs if at any time control flow has entered but not exited a single function more than once.

### Subroutines

> 子程序提供了一种机制，使着色器可以按如下方式编译：一个或多个函数调用的目标能够在运行时改变，而无需重新编译任何着色器。例如，单个着色器可以针对多种光照算法进行编译，以处理不同类型的光源或表面材质。使用此类着色器的应用程序可以通过改变其 subroutine uniform 的值来切换光照算法。要使用子程序，需要声明一个子程序类型，将一个或多个函数关联到该子程序类型，并声明该类型的子程序变量。随后，使用函数调用语法（用子程序变量名替换函数名）调用当前分配给该变量的函数。子程序变量是 uniform，并且只能通过 OpenGL API 中的命令（**UniformSubroutinesuiv**）被分配给特定的函数。

Subroutines provide a mechanism allowing shaders to be compiled in a manner where the target of one or more function calls can be changed at run-time without requiring any shader recompilation. For example, a single shader may be compiled with support for multiple illumination algorithms to handle different kinds of lights or surface materials. An application using such a shader may switch illumination algorithms by changing the value of its subroutine uniforms. To use subroutines, a subroutine type is declared, one or more functions are associated with that subroutine type, and a subroutine variable of that type is declared. The function currently assigned to the variable function is then called by using function calling syntax replacing a function name with the name of the subroutine variable. Subroutine variables are uniforms, and are assigned to specific functions only through commands (**UniformSubroutinesuiv**) in the OpenGL API.

> 生成 SPIR-V 时不可用子程序功能。

Subroutine functionality is not available when generating SPIR-V.

> 子程序类型使用类似于函数声明的语句加上 **subroutine** 关键字来声明，如下：

Subroutine types are declared using a statement similar to a function declaration, with the **subroutine** keyword, as follows:

``` glsl
subroutine returnType subroutineTypeName(type0 arg0, type1 arg1,
                                         ..., typen argn);
```

> 与函数声明一样，形参名（上面的 *args*）是可选的。函数通过使用 **subroutine** 关键字以及该函数所匹配的子程序类型列表来定义，从而与匹配声明的子程序类型关联起来：

As with function declarations, the formal argument names (*args* above) are optional. Functions are associated with subroutine types of matching declarations by defining the function with the **subroutine** keyword and a list of subroutine types the function matches:

``` glsl
subroutine(subroutineTypeName0, ..., subroutineTypeNameN)
returnType functionName(type0 arg0, type1 arg1, ..., typen argn)
{ ... } // function body
```

> 如果函数与每个关联的子程序类型之间在参数和返回类型上不匹配，则为编译时错误。

It is a compile-time error if arguments and return type don’t match between the function and each associated subroutine type.

> 用 **subroutine** 声明的函数必须包含函数体。带 **subroutine** 的函数不能被重载；如果任何着色器或阶段中包含两个或更多同名函数，且该名称关联到某个子程序类型，则该程序将无法编译或链接。

Functions declared with **subroutine** must include a body. An overloaded function cannot be declared with **subroutine**; a program will fail to compile or link if any shader or stage contains two or more functions with the same name if the name is associated with a subroutine type.

> 用 **subroutine** 声明的函数也可以通过对 *functionName* 的静态使用直接调用，就像非子程序的函数声明和调用那样。

A function declared with **subroutine** can also be called directly with a static use of *functionName*, as is done with non-subroutine function declarations and calls.

> 子程序类型变量必须是 *subroutine uniform*，并在子程序 uniform 变量声明中用特定的子程序类型声明：

Subroutine type variables are required to be *subroutine uniforms*, and are declared with a specific subroutine type in a subroutine uniform variable declaration:

``` glsl
subroutine uniform subroutineTypeName subroutineVarName;
```

> 子程序 uniform 变量的调用方式与函数相同。当一个子程序变量（或子程序变量数组的元素）与某个特定函数关联时，所有通过该变量进行的函数调用都会调用该特定函数。

Subroutine uniform variables are called the same way functions are called. When a subroutine variable (or an element of a subroutine variable array) is associated with a particular function, all function calls through that variable will call that particular function.

> 与其他 uniform 变量不同，子程序 uniform 变量的作用域限于声明该变量的着色器执行阶段。

Unlike other uniform variables, subroutine uniform variables are scoped to the shader execution stage the variable is declared in.

> 子程序变量可以声明为显式定长的数组，并且只能使用动态一致的表达式进行索引。

Subroutine variables may be declared as explicitly-sized arrays, which can be indexed only with dynamically uniform expressions.

> 除了（如下所示）用于以下用途之外，在任何其他位置使用 **subroutine** 关键字都是编译时错误：

It is a compile-time error to use the **subroutine** keyword in any places other than (as shown above) to

> - 在全局作用域声明子程序类型，

  - declare a subroutine type at global scope,

> - 将函数声明为子程序，或

  - declare a function as a subroutine, or

> - 在全局作用域声明子程序变量。

  - declare a subroutine variable at global scope.

## Selection

> 着色语言中的条件控制流由 **if**、**if**-**else** 或 **switch** 语句实现：

Conditional control flow in the shading language is done by either **if**, **if**-**else**, or **switch** statements:

``` bnf
_selection-statement_ : ::
    *if* *(* _bool-expression_ *)* _statement_ +
    *if* *(* _bool-expression_ *)* _statement_ *else* _statement_ +
    *switch* *(* _init-expression_ *)* *{* _switch-statement-list~opt~_ *}*
```

> 其中 *switch-statement-list* 是一个嵌套作用域，包含由该语言定义的零个或多个 *switch-statement* 及其他语句的列表，而 *switch-statement* 添加了某些形式的标签。即

Where *switch-statement-list* is a nested scope containing a list of zero or more *switch-statement* and other statements defined by the language, where *switch-statement* adds some forms of labels. That is

``` bnf
_switch-statement-list_ : ::
    _switch-statement_ +
    _switch-statement-list_ _switch-statement_

_switch-statement_ : ::
    *case* _constant-expression_ *:* +
    *default* *:* _statement_
```

> 注意，上述语法的目的是辅助本节的讨论；规范性语法见“[着色语言语法](#shading-language-grammar)”。

Note the above grammar’s purpose is to aid discussion in this section; the normative grammar is in “[Shading Language Grammar](#shading-language-grammar)”.

> 如果 **if**-expression 求值为 **true**，则执行第一个 *statement*。如果其求值为 **false** 且存在 **else** 部分，则执行第二个 *statement*。

If an **if**-expression evaluates to **true**, then the first *statement* is executed. If it evaluates to **false** and there is an **else** part then the second *statement* is executed.

> 任何类型求值为布尔的表达式都可用作条件表达式 *bool-expression*。向量类型不被接受作为 **if** 的表达式。

Any expression whose type evaluates to a Boolean can be used as the conditional expression *bool-expression*. Vector types are not accepted as the expression to **if**.

> 条件语句可以嵌套。

Conditionals can be nested.

> **switch** 语句中 *init-expression* 的类型必须是标量整数。case 标签中 *constant-expression* 值的类型也必须是标量整数。当对任意一对这样的值进行“相等”测试且类型不匹配时，将执行隐式转换，把 **int** 转换为 **uint**（参见“[隐式转换](#implicit-conversions)”），然后再进行比较。如果某个 **case** 标签的 *constant-expression* 与 *init-expression* 值相等，则执行将在该标签之后继续。否则，如果存在 **default** 标签，则执行将在该标签之后继续。否则，执行将跳过 switch 语句的其余部分。出现多于一个 **default** 或重复的 *constant-expression* 是编译时错误。未嵌套在循环或其他 switch 语句中的 **break** 语句（即未嵌套，或仅嵌套在 **if** 或 **if**-**else** 语句中）也会跳过 switch 语句的其余部分。允许标签贯穿，但若标签与 switch 语句末尾之间没有任何语句，则是编译时错误。不允许在 switch 语句中第一个 **case** 语句之前出现任何语句。

The type of *init-expression* in a **switch** statement must be a scalar integer. The type of the *constant-expression* value in a case label also must be a scalar integer. When any pair of these values is tested for “equal value” and the types do not match, an implicit conversion will be done to convert the **int** to a **uint** (see “[Implicit Conversions](#implicit-conversions)”) before the compare is done. If a **case** label has a *constant-expression* of equal value to *init-expression*, execution will continue after that label. Otherwise, if there is a **default** label, execution will continue after that label. Otherwise, execution skips the rest of the switch statement. It is compile-time error to have more than one **default** or a replicated *constant-expression*. A **break** statement not nested in a loop or other switch statement (either not nested or nested only in **if** or **if**-**else** statements) will also skip the rest of the switch statement. Fall through labels are allowed, but it is compile-time error to have no statement between a label and the end of the switch statement. No statements are allowed in a switch statement before the first **case** statement.

> **case** 和 **default** 标签只能出现在 **switch** 语句内部。不允许把 **case** 或 **default** 标签嵌套在其对应的 **switch** 内部的其他语句或复合语句之中。

The **case** and **default** labels can only appear within a **switch** statement. No **case** or **default** labels can be nested inside other statements or compound statements within their corresponding **switch**.

## Iteration

> for、while 和 do 循环按如下方式允许：

For, while, and do loops are allowed as follows:

``` glsl
for (init-expression; condition-expression; loop-expression)
    sub-statement
while (condition-expression)
    sub-statement
do
    statement
while (condition-expression)
```

> 有关循环的权威规范，请参见“[着色语言语法](#shading-language-grammar)”。

See “[Shading Language Grammar](#shading-language-grammar)” for the definitive specification of loops.

> **for** 循环首先求值 *init-expression*，然后求值 *condition-expression*。如果 *condition-expression* 求值为 **true**，则执行循环体。循环体执行完毕后，**for** 循环接着求值 *loop-expression*，然后循环回去求值 *condition-expression*，重复直到 *condition-expression* 求值为 **false**。随后退出循环，跳过其循环体并跳过其 *loop-expression*。由 *loop-expression* 修改的变量在循环退出后保持其值，前提是它们仍处于作用域内。在 *init-expression* 或 *condition-expression* 中声明的变量，其作用域仅持续到 **for** 循环子语句结束。

The **for** loop first evaluates the *init-expression*, then the *condition-expression*. If the *condition-expression* evaluates to **true**, then the body of the loop is executed. After the body is executed, a **for** loop will then evaluate the *loop-expression*, and then loop back to evaluate the *condition-expression*, repeating until the *condition-expression* evaluates to **false**. The loop is then exited, skipping its body and skipping its *loop-expression*. Variables modified by the *loop-expression* maintain their value after the loop is exited, provided they are still in scope. Variables declared in *init-expression* or *condition-expression* are only in scope until the end of the sub-statement of the **for** loop.

> **while** 循环首先求值 *condition-expression*。如果为 **true**，则执行循环体。然后重复这一过程，直到 *condition-expression* 求值为 **false**，从而退出循环并跳过其循环体。在 *condition-expression* 中声明的变量，其作用域仅持续到 **while** 循环子语句结束。

The **while** loop first evaluates the *condition-expression*. If **true**, then the body is executed. This is then repeated, until the *condition-expression* evaluates to **false**, exiting the loop and skipping its body. Variables declared in the *condition-expression* are only in scope until the end of the sub-statement of the **while** loop.

> **do**-**while** 循环首先执行循环体，然后执行 *condition-expression*。重复这一过程直到 *condition-expression* 求值为 **false**，然后退出循环。

The **do**-**while** loop first executes the body, then executes the *condition-expression*. This is repeated until *condition-expression* evaluates to **false**, and then the loop is exited.

> *condition-expression* 的表达式必须求值为布尔值。

Expressions for *condition-expression* must evaluate to a Boolean.

> *condition-expression* 和 *init-expression* 都可以声明并初始化变量，但 **do**-**while** 循环除外，它的 *condition-expression* 中不能声明变量。变量的作用域仅持续到构成循环体的子语句结束。

Both the *condition-expression* and the *init-expression* can declare and initialize a variable, except in the **do**-**while** loop, which cannot declare a variable in its *condition-expression*. The variable’s scope lasts only until the end of the sub-statement that forms the body of the loop.

> 循环可以嵌套。

Loops can be nested.

> 允许不终止的循环。极长循环或不终止循环的后果依赖于平台。

Non-terminating loops are allowed. The consequences of very long or non-terminating loops are platform dependent.

## Jumps

> 跳转语句如下：

These are the jumps:

``` bnf
_jump_statement_ : ::
    *continue* *;* +
    *break* *;* +
    *return* *;* +
    *return* _expression_ *;* +
    *discard* *;* // in the fragment shader language only
```

> 不存在“goto”或其他非结构化的控制流。

There is no “goto” or other non-structured flow of control.

> **continue** 跳转只能用于循环中。它跳过其所在的最内层循环体的剩余部分。对于 **while** 和 **do**-**while** 循环，该跳转转到循环的*条件表达式*的下一次求值，并按先前定义的方式继续该循环。对于 **for** 循环，该跳转到*循环表达式*，随后是*条件表达式*。

The **continue** jump is used only in loops. It skips the remainder of the body of the inner-most loop of which it is inside. For **while** and **do**-**while** loops, this jump is to the next evaluation of the loop *condition-expression* from which the loop continues as previously defined. For **for** loops, the jump is to the *loop-expression*, followed by the *condition-expression*.

> **break** 跳转同样只能用于循环和 **switch** 语句中。它就是直接退出包含该 **break** 的最内层循环或 **switch** 语句。不再执行 *condition-expression*、*loop-expression* 或 *switch-statement*。

The **break** jump can also be used only in loops and **switch** statements. It is simply an immediate exit of the inner-most loop or **switch** statements containing the **break**. No further execution of *condition-expression*, *loop-expression*, or *switch-statement* is done.

> **discard** 关键字只允许在片元着色器中使用。它可以在片元着色器内用于放弃对当前片元的处理。该关键字导致该片元被丢弃，并且不会对任何缓冲区进行更新。此前对其他缓冲区（例如着色器存储缓冲区）的写入不受影响。控制流退出着色器，当此控制流是非一致的（即图元内不同片元采取不同的控制路径）时，后续的隐式或显式导数是未定义的。它通常在条件语句中使用，例如：

The **discard** keyword is only allowed within fragment shaders. It can be used within a fragment shader to abandon the operation on the current fragment. This keyword causes the fragment to be discarded and no updates to any buffers will occur. Any prior writes to other buffers such as shader storage buffers are unaffected. Control flow exits the shader, and subsequent implicit or explicit derivatives are undefined when this control flow is non-uniform (meaning different fragments within the primitive take different control paths). It would typically be used within a conditional statement, for example:

``` glsl
if (intensity < 0.0)
    discard;
```

> 片元着色器可以测试片元的 alpha 值，并基于该测试丢弃该片元。然而应当注意，覆盖率测试发生在片元着色器运行之后，并且覆盖率测试可能改变 alpha 值。

A fragment shader may test a fragment’s alpha value and discard the fragment based on that test. However, it should be noted that coverage testing occurs after the fragment shader runs, and the coverage test can change the alpha value.

> **return** 跳转导致立即退出当前函数。如果它带有*表达式*，则该表达式即为该函数的返回值。

The **return** jump causes immediate exit of the current function. If it has *expression* then that is the return value for the function.

> 函数 *main* 可以使用 **return**。这仅仅使 *main* 以到达函数末尾时相同的方式退出。它并不意味着在片元着色器中使用 **discard**。在定义输出之前于 *main* 中使用 **return**，其行为与在定义输出之前到达 *main* 末尾相同。

The function *main* can use **return**. This simply causes *main* to exit in the same way as when the end of the function had been reached. It does not imply a use of **discard** in a fragment shader. Using **return** in *main* before defining outputs will have the same behavior as reaching the end of *main* before defining outputs.

