# Introduction

> 本文档仅规定 OpenGL 着色语言（GLSL）的 4.60 版本。它要求 \_\_VERSION\_\_ 替换为 460，并要求 **\#version** 仅接受 If。如果 **\#version** 声明的数字较小，则所接受的语言是该着色语言的一个先前版本，其是否受支持取决于 API 中上下文的版本和类型。有关支持哪些语言版本，参见[规范性引用](#references)。

This document specifies only version 4.60 of the OpenGL Shading Language (GLSL). It requires \_\_VERSION\_\_ to substitute 460, and requires **\#version** to accept only If **\#version** is declared with a smaller number, the language accepted is a previous version of the shading language, which will be supported depending on the version and type of context in the API. See the [normative references](#references) for details on what language versions are supported.

> OpenGL 着色语言的先前版本以及 OpenGL ES 着色语言，都不是此处所规定版本的严格子集，尤其是在精度、名称隐藏规则以及接口变量的处理方面。有关特定语言版本的详细信息，请参阅对应版本的规范。

Previous versions of the OpenGL Shading Language, as well as the OpenGL ES Shading Language, are not strict subsets of the version specified here, particularly with respect to precision, name-hiding rules, and treatment of interface variables. See the specification corresponding to a particular language version for details specific to that version of the language.

> 全文中，在生成供 Vulkan API 使用的 SPIR-V 时（参见[规范性引用](#references)），称之为*面向 Vulkan*。

Throughout, when generating SPIR-V for consumption by the Vulkan API (see [normative references](#references)), this will be said to be *targeting Vulkan*.

> 尽管本规范和 OpenGL Specification 对 OpenGL 着色语言具有规范性，但对于 SPIR-V 生成，仍然是 SPIR-V 规范和 SPIR-V 客户端 API 规范对所生成的 SPIR-V 具有规范性。更多细节参见[规范性引用](#references)。

While this specification and the OpenGL Specification are normative for OpenGL Shading Language, for SPIR-V generation it is still the SPIR-V specification and the SPIR-V client API specification that are normative for the generated SPIR-V. See the [normative references](#references) for further detail.

> 对于 SPIR-V 生成，SPIR-V 客户端 API 规定了用于操作 SPIR-V 着色器的命令。

For SPIR-V generation, the SPIR-V client API specifies the commands used to manipulate SPIR-V shaders.

> 独立的离线工具链会将 GLSL 编译为 SPIR-V 中间语言。SPIR-V 生成并非通过 **\#extension**、**\#version** 或某个剖面来启用。相反，是否为 SPIR-V 而使用 GLSL 取决于离线工具链的使用。有关如何针对其客户端 API 请求生成 SPIR-V，请参见此类工具的文档。

Independent offline tool chains will compile GLSL down to the SPIR-V intermediate language. SPIR-V generation is not enabled with a **\#extension**, **\#version**, or a profile. Instead, use of GLSL for SPIR-V is determined by offline tool-chain use. See the documentation of such tools to see how to request generation of SPIR-V for its client API.

> 必须向 GLSL → SPIR-V 编译器指明运行时哪些 SPIR-V **Capabilities** 是合法的，并针对使用这些能力之外的 GLSL 特性给出错误。对于那些可以由前端依据 GLSL 源码中存在的内建常量进行错误检查的实现相关限制，情况同样如此：前端可以被告知此类限制，并在超出时报告错误。

GLSL → SPIR-V compilers must be directed as to what SPIR-V **Capabilities** are legal at run-time and give errors for GLSL feature use outside those capabilities. This is also true for implementation-dependent limits that can be error checked by the front-end against built-in constants present in the GLSL source: the front-end can be informed of such limits, and report errors when they are exceeded.

> 那些不由 SPIR-V 能力（capability）控制、但确实存在对应 GLSL 内容的 SPIR-V 特性（阶段、内建函数、类型、限制等），只应在支持该对应 GLSL 内容的 OpenGL 驱动上工作。

SPIR-V features that are not controlled by a SPIR-V capability, but do have an equivalent GLSL counterpart (stages, built-in functions, types, limits, etc.) are only expected to work on OpenGL drivers that support the GLSL counterpart.

> 除非另有指定剖面，本规范中对 [OpenGL Specification](#references) 的所有引用均指 4.6 版本的核心剖面。

All references in this specification to the [OpenGL Specification](#references) are to the Core profile of version 4.6, unless a different profile is specified.

## Changes

### Changes from GLSL 4.6 revision 8

> - 公开的 GLSL 问题 \#198：澄清逻辑运算符仅作用于标量。

  - Public GLSL issue \#198: Clarify that logical operators operate only on scalars.

> - 私有的 GLSL 问题 \#59：修正 **atanh** 函数的定义域不正确的问题。

  - Private GLSL issue \#59: Fix incorrect domain of **atanh** function.

> - 私有的 GLSL 问题 \#66：添加一条说明，澄清未初始化的 **out** 参数将被复制，从而导致函数实参变为未定义。

  - Private GLSL issue \#66: Add a note clarifying that uninitialized **out** parameters will be copied, causing function arguments to become undefined.

> - 私有的 GLSL 问题 \#68：澄清对“[Arrays](#arrays)”一节的改动。该节为便于编辑而重新组织，并澄清了某些规则。即使 ES 中无法声明不定长数组，仍纳入了关于不定长数组的规则，因为这些规则适用于某些预声明的用法。

  - Private GLSL issue \#68: Clarifying changes to the “[Arrays](#arrays)” section. The section is reorganised for ease of editing and certain rules are clarified. The rules for unsized arrays are included for ES even though they cannot be declared because they apply to certain pre-declared uses.

### Changes from GLSL 4.6 revision 7

> - 私有的 GLSL 问题 \#57：澄清 **imageLoad** 的精度（在适用时）仅由 image 实参的精度决定。

  - Private GLSL issue \#57: Clarify that **imageLoad** precision is determined (where applicable) only by the precision of the image argument.

> - 公开的 GLSL 问题 \#164：澄清 **mod** 所期望的精度。

  - Public GLSL issue \#164: Clarify the precision expected from **mod**.

> - 公开的 GLSL 问题 \#8：澄清计算着色器变量何时可以被访问。

  - Public GLSL issue \#8: Clarify when compute-shader variables may be accessed.

> - 公开的 GLSL 问题 \#13：澄清位置别名的位宽要求。

  - Public GLSL issue \#13: Clarify bit-width requirements for location aliasing.

> - 公开的 GLSL 问题 \#161：修正布局限定符示例中的错误。

  - Public GLSL issue \#161: Fix incorrect layout qualifier example.

> - 私有的 GLSL 问题 \#30：澄清结构体成员的精度始终作为结构体类型声明的一部分被固定下来。

  - Private GLSL issue \#30: Clarify that struct members' precision is always fixed as part of the struct type declaration.

> - 私有的 GLSL 问题 \#49：澄清对一元 **+** 的支持。

  - Private GLSL issue \#49: Clarify support for unary **+**.

> - 私有的 GLSL 问题 \#43：澄清构造函数的精度。

  - Private GLSL issue \#43: Clarify precisions of constructors.

> - 私有的 GLSL 问题 \#53：澄清在[接口块](#interface-blocks)上允许使用哪些限定符。

  - Private GLSL issue \#53: Clarify which qualifiers are allowed on [Interface Blocks](#interface-blocks).

> - 私有的 GLSL 问题 \#31：移除了将 'invariant' 应用于 'in' 变量的错误示例。

  - Private GLSL issue \#31: Removed incorrect example of 'invariant' applied to 'in' variable.

> - 修正公开的 GLSL 问题 \#83：只有不透明类型的变量在被传递给用户定义函数时，才被要求保留其内存限定符（例如 **readonly**）。

  - Fix public GLSL issue \#83: It is only opaque-type variables that are required to keep their memory qualifiers (e.g., **readonly**) when passed to a user-defined function.

> - 澄清声明原子计数器时的错误条件。

  - Clarify error conditions when declaring atomic counters.

> - **intBitsToFloat**() 可能将次正规数值冲刷为 0.0。

  - Subnormal values might be flushed to 0.0 by **intBitsToFloat**().

> - 澄清 'precise' 不能限定结构体定义。

  - Clarified that 'precise' cannot qualify structure definitions.

> - 私有 Bugzilla \#15755：澄清在应用程序可见内存中，带精度限定的[接口块](#interface-blocks)成员的存储大小。

  - Private Bugzilla \#15755: Clarify storage size of precision qualified [interface block](#interface-blocks) members in application visible memory.

### Changes from GLSL 4.6 revision 6

> - 纳入了 GL\_KHR\_vulkan\_glsl 规范。

  - Incorporated the GL\_KHR\_vulkan\_glsl specification.

> - 在引言中添加说明，指出驱动中 SPIR-V 特性的存在情况，以及它们与 GLSL 特性的关系。

  - Add note in the introduction about presence in drivers of SPIR-V features, as they relate to GLSL features.

> - 澄清是同一个 location 触发默认 uniform 块的匹配规则。参见[Uniform Variable Layout Qualifiers](#uniform-variable-layout-qualifiers)。

  - Clarify it is same location that triggers default-uniform block matching rules. See [Uniform Variable Layout Qualifiers](#uniform-variable-layout-qualifiers).

### Changes from GLSL 4.6 revision 5

> - 私有的 GLSL 问题 \#34：澄清/整合从 int 到 uint 的隐式转换规则，使其与显式构造一致。

  - Private GLSL issue \#34: Clarify/consolidate implicit conversion rules from int → uint to be the same as explicit construction.

> - 私有的 GLSL 问题 \#24：澄清 **barrier**() 本身即足以同步控制流以及对 **shared** 变量和镶嵌控制输出变量的内存访问。对于其他内存访问，仍然需要额外的内存屏障。

  - Private GLSL issue \#24: Clarify that **barrier**() by itself is enough to synchronize both control flow and memory accesses to **shared** variables and tessellation control output variables. For other memory accesses an additional memory barrier is still required.

> - 规范性引用 IEEE-754 以定义浮点格式。

  - Normatively reference IEEE-754 for definitions of floating-point formats.

> - 私有的 GLSL 问题 36：作用于 **double** 类型的 **refract** 函数要求 eta 参数的类型为 **double**。

  - Private GLSL issue 36: **refract** function on **double** types requires eta argument to have type **double**.

> - 澄清镶嵌阶段和几何阶段中对输入变量的限制。

  - Clarify restrictions on input variables in tessellation and geometry stages.

> - 私有的 GLSL 问题 15：澄清数组的数组的绑定顺序。

  - Private GLSL issue 15: Clarify the ordering of bindings for arrays of arrays.

> - 私有的 GLSL 问题 14：uniform 变量仅在被静态使用时才需要在链接时匹配。

  - Private GLSL issue 14: Uniform variables need only match at link time if they are statically used.

> - 对于 **precise** 计算，控制流和三元运算符（**?:**）的控制表达式不计入在内。

  - For **precise** computations, the controlling expressions for control flow and ternary operators (**?:**) are not included.

### Changes from GLSL 4.6 revision 4

> - 私有 bug 13012：澄清内建 uniform 变量可能仅在片元阶段可用。

  - Private bug 13012: Clarified that builtin uniform variables might only be available in the fragment stage.

> - 私有 bug 13837：三元运算符和序列运算符可以作用于 **void** 类型。

  - Private bug 13837: Ternary and sequence operators may operate on **void** types.

> - 澄清预处理产生的错误必须在编译时返回。

  - Clarified that errors arising from preprocessing must be returned at compile time.

> - 澄清对变量任何部分的访问都构成静态使用。

  - Clarified that access to any part of a variable constitutes a static use.

> - 私有的 GLSL 问题 19：在 **switch** 末尾的任意标签之后必须有语句。

  - Private GLSL issue 19: A statement is required following any label at the end of a **switch**.

> - 私有的 GLSL 问题 26：**noise** 在为 SPIR-V 编译时无效。

  - Private GLSL issue 26: **noise** is not valid when compiling for SPIR-V.

> - 私有的 GLSL 问题 20：返回常量值的 **length**() 表达式不得包含副作用。

  - Private GLSL issue 20: **length**() expressions returning a constant value may not contain side effects.

> - 公开的 OpenGL-API 问题 7：变量可以同时声明为 **readonly** 和 **writeonly**。

  - Public OpenGL-API issue 7: Variables can be declared as both **readonly** and **writeonly**.

> - 私有的 GLSL 问题 16：在 **\#line** 指令中使用常量表达式是未定义行为。

  - Private GLSL issue 16: Use of constant expressions within **\#line** directives is undefined.

> - 更正 **imageAtomicExchange** 在 **float** 图像上的返回类型。

  - Corrected return type of **imageAtomicExchange** on **float** images.

> - 私有的 GLSL 问题 32：消除 **length**() 方法的矛盾：非运行时确定长度的数组仅支持对显式定长的数组使用 **length**()。

  - Private GLSL issue 32: Remove **length**() method contradiction: Non runtime-sized arrays only support **length**() on explicitly sized arrays.

> - 私有的 GLSL 问题 21：澄清对 **interpolateAt** 的左值限制。

  - Private GLSL issue 21: Clarified the l-value restriction on **interpolateAt**.

> - 私有的 OpenGL-API 问题 53：澄清位置别名的位宽要求。

  - Private OpenGL-API issue 53: Clarified bit-width requirements for location aliasing.

> - 公开的 GLSL 问题 15：**gl\_in** 可以使用不定长数组语法重新声明。

  - Public GLSL issue 15: **gl\_in** can be redeclared using unsized-array syntax.

> - 澄清深度/模板纹理所需的 DEPTH\_COMPONENT 和 STENCIL\_COMPONENT 格式。

  - Clarification of the formats needed for DEPTH\_COMPONENT and STENCIL\_COMPONENT for depth/stencil textures.

> - 在[布局限定符](#layout-qualifiers)一节的布局限定符表中添加了图像格式。

  - Added image formats to the layout-qualifier table in the [Layout Qualifiers](#layout-qualifiers) section.

### Changes from GLSL 4.6 revision 3

> - 私有的 GLSL 问题 13：修正 **allInvocationsEqual**() 的拼写错误。（表中的那一个被错误地列为 **anyInvocationsEqual**()，其他拼写是正确的。）

  - Private GLSL issue 13: Fix misspelling of **allInvocationsEqual**(). (The one in the table was incorrectly listed as **anyInvocationsEqual**(), other spellings were correct.)

### Summary of Changes from Revision 7 of GLSL Version 4.50

> - 纳入了 GL\_ARB\_shader\_atomic\_counter\_ops 扩展。

  - Incorporated the GL\_ARB\_shader\_atomic\_counter\_ops extension.

> - 纳入了 GL\_ARB\_shader\_draw\_parameters 扩展。

  - Incorporated the GL\_ARB\_shader\_draw\_parameters extension.

> - 纳入了 GL\_ARB\_shader\_group\_vote 扩展。

  - Incorporated the GL\_ARB\_shader\_group\_vote extension.

> - 纳入了 GL\_ARB\_gl\_spirv 扩展。

  - Incorporated the GL\_ARB\_gl\_spirv extension.

> - 私有 Bug 16070：允许在全局作用域中出现多余的分号。

  - Private Bug 16070: Allow extra semi-colons at global scope.

> - 私有的 GLSL Issue 5：明确指出对于某些形式的错误，“链接失败”实际上是指“编译时错误或链接时错误”。

  - Private GLSL Issue 5: Be explicit that “fail to link” is really “compile-time or link-time error”, for some forms of error.

> - 私有的 GLSL Issue 7：将 *gl\_MaxComputeUniformComponents* 改为 1024。

  - Private GLSL Issue 7: Change *gl\_MaxComputeUniformComponents* to 1024.

> - 私有的 OpenGL API Issue 35：对于 SPIR-V，要求透明的独立 uniform 变量必须具有 location。

  - Private OpenGL API Issue 35: Require location on transparent individual uniform variables for SPIR-V.

> - 私有的 GLSL Issue 8：更明确地说明 **interpolateAt**() 的插值量可以是结构体成员。

  - Private GLSL Issue 8: Be more clear an **interpolateAt**() interpolant can be a structure member.

> - 私有的 GLSL Issue 9：规定 **xfb\_buffer** 与块数组如何交互：每个块数组元素都会使捕获缓冲区递增。

  - Private GLSL Issue 9: Specify how **xfb\_buffer** interacts with a block array: the capturing buffer increments for each block array element.

## Overview

> 本文档描述 *The OpenGL Shading Language, version 4.60*。

This document describes *The OpenGL Shading Language, version 4.60*.

> 用该语言编写的独立编译单元称为*着色器*。*程序*是一组被一起编译和链接的着色器，它们完整地创建了 API 流水线中一个或多个可编程阶段。单个可编程阶段的所有着色器必须位于同一个程序内。完整的一组可编程阶段可以放入单个程序中，或者这些阶段可以划分到多个程序中。本文档的目的是彻底规定这门编程语言。[规范性引用](#references)将规定用于操作程序和着色器、并与之通信的 API 入口点。

Independent compilation units written in this language are called *shaders*. A *program* is a set of shaders that are compiled and linked together, completely creating one or more of the programmable stages of the API pipeline. All the shaders for a single programmable stage must be within the same program. A complete set of programmable stages can be put into a single program or the stages can be partitioned across multiple programs. The aim of this document is to thoroughly specify the programming language. The [normative references](#references) will specify the API entry points used to manipulate and communicate with programs and shaders.

## Error Handling

> 编译器一般会接受格式错误的程序，因为不可能检测出所有格式错误的程序。只有格式正确的程序才能保证可移植性，本规范描述的正是这类程序。鼓励编译器检测格式错误的程序并发出诊断信息，但不要求在所有情况下都这样做。对于词法或语法错误的着色器，必须返回编译时错误。其他错误则按指示在编译时或链接时报告。“死”代码仍必须经过错误检查。例如：

Compilers, in general, accept programs that are ill-formed, due to the impossibility of detecting all ill-formed programs. Portability is only ensured for well-formed programs, which this specification describes. Compilers are encouraged to detect ill-formed programs and issue diagnostic messages, but are not required to do so for all cases. Compile-time errors must be returned for lexically or grammatically incorrect shaders. Other errors are reported at compile time or link time as indicated. Code that is “dead” must still be error checked. For example:

``` glsl
if (false)     // changing false to true cannot uncover additional errors
    statement; // statement must be error checked regardless
```

## Typographical Conventions

> 本规范主要使用斜体、加粗和字体选择来提高可读性。代码片段使用等宽字体。嵌入文本中的标识符使用斜体。嵌入文本中的关键字使用粗体。运算符以其名称称呼，随后在括号中给出加粗的符号。文本中的澄清性语法片段对字面量使用粗体，对非终结符使用斜体。正式语法见“[Shading Language Grammar](#shading-language-grammar)”，其中终结符全部使用大写字母，非终结符使用小写字母。

Italic, bold, and font choices have been used in this specification primarily to improve readability. Code fragments use a fixed width font. Identifiers embedded in text are italicized. Keywords embedded in text are bold. Operators are called by their name, followed by their symbol in bold in parentheses. The clarifying grammar fragments in the text use bold for literals and italics for non-terminals. The official grammar in “[Shading Language Grammar](#shading-language-grammar)” uses all capitals for terminals and lower case for non-terminals.

## Deprecation

> OpenGL 着色语言已弃用了一些特性。这些特性在本规范中被明确标注为“已弃用”。它们在本版本的语言中仍然存在，但有可能在将来的着色语言版本中被移除。OpenGL API 提供一种向前兼容模式，将不允许使用已弃用的特性。如果在不允许使用已弃用特性的模式下编译，使用它们会导致编译时错误或链接时错误。有关导致弃用的语言特性被接受或产生错误的条件，参见 [OpenGL Specification](#references)。

The OpenGL Shading Language has deprecated some features. These are clearly called out in this specification as “deprecated”. They are still present in this version of the language, but are targeted for potential removal in a future version of the shading language. The OpenGL API has a forward compatibility mode that will disallow use of deprecated features. If compiling in a mode where use of deprecated features is disallowed, their use causes compile-time or link-time errors. See the [OpenGL Specification](#references) for details on what causes deprecated language features to be accepted or to return an error.

