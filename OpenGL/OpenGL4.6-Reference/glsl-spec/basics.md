# Basics

## Character Set and Phases of Compilation

> OpenGL 着色语言所使用的源字符集是采用 UTF-8 编码方案的 Unicode。

The source character set used for the OpenGL Shading Language is Unicode in the UTF-8 encoding scheme.

> 预处理之后，生成的 GLSL 记号流中只允许出现以下字符：

After preprocessing, only the following characters are allowed in the resulting stream of GLSL tokens:

> - 字母 **a-z**、**A-Z** 以及下划线 (**\_**)。

  - The letters **a-z**, **A-Z**, and the underscore (**\_**).

> - 数字 **0-9**。

  - The numbers **0-9**.

> - 符号：句点 (**.**)、加号 (**+**)、减号 (**-**)、斜杠 (**/**)、星号 (**\***)、百分号 (**%**)、尖括号 (**\<** 和 **\>**)、方括号 (**\[** 和 **\]**)、圆括号 (**(** 和 **)**)、花括号 (**{** 和 **}**)、插入符号 (**^**)、竖线 (**|**)、与号 (**&**)、波浪号 (**\~**)、等号 (**=**)、感叹号 (**\!**)、冒号 (**:**)、分号 (**;**)、逗号 (**,**) 以及问号 (**?**)。

  - The symbols period (**.**), plus (**+**), dash (**-**), slash (**/**), asterisk (**\***), percent (**%**), angled brackets (**\<** and **\>**), square brackets (**\[** and **\]**), parentheses (**(** and **)**), braces (**{** and **}**), caret (**^**), vertical bar (**|**), ampersand (**&**), tilde (**\~**), equals (**=**), exclamation point (**\!**), colon (**:**), semicolon (**;**), comma (**,**), and question mark (**?**).

> 如果在 GLSL 记号中使用了任何其他字符，将产生编译时错误。

A compile-time error will be given if any other character is used in a GLSL token.

> 不存在二合字母或三合字母。除用作续行字符之外，不存在转义序列或反斜杠的其他用法。

There are no digraphs or trigraphs. There are no escape sequences or other uses of the backslash beyond use as the line-continuation character.

> 行对编译器的诊断消息和预处理器来说是重要的。行以回车符或换行符终止。如果两者一起使用，则只计作一次行终止。在本文档的其余部分中，这些组合中的任何一种都统称为换行。行可以是任意长度。

Lines are relevant for compiler diagnostic messages and the preprocessor. They are terminated by carriage-return or line-feed. If both are used together, it will count as only a single line termination. For the remainder of this document, any of these combinations is simply referred to as a new-line. Lines may be of arbitrary length.

> 一般而言，本语言对该字符集的使用是区分大小写的。

In general, the language’s use of this character set is case sensitive.

> 不存在字符数据类型或字符串数据类型，因此也不包含引号字符。

There are no character or string data types, so no quoting characters are included.

> 不存在文件结束字符。

There is no end-of-file character.

> 更正式地说，编译过程就像依次执行以下逻辑阶段一样进行：

More formally, compilation happens as if the following logical phases were executed in order:

> 1.  源字符串被连接起来形成单个输入。所有提供的换行都被保留。

1.  Source strings are concatenated to form a single input. All provided new-lines are retained.

> 2.  根据所有出现的换行记录行号，且当换行稍后被消除时行号不会改变。

2.  Line numbering is noted, based on all present new-lines, and does not change when new-lines are later eliminated.

> 3.  凡是在换行之前紧邻出现反斜杠（'\\'）之处，两者均被消除。（注意不会替换任何空白字符，从而允许单个记号跨越换行。）新形成的反斜杠后跟换行的组合不会被消除；只有那些在第 1 阶段之后原本就出现的配对才会被消除。

3.  Wherever a backslash ('\\') occurs immediately before a new-line, both are eliminated. (Note no white space is substituted, allowing a single token to span a new-line.) Any newly formed backslash followed by a new-line is not eliminated; only those pairs originally occurring after phase 1 are eliminated.

> 4.  所有注释都被替换为单个空格。（注意，`//` 风格的注释在其终止换行之前结束，而空白字符通常对预处理来说是重要的。）

4.  All comments are replaced with a single space. (Note that '//' style comments end before their terminating new-lines and white space is generally relevant to preprocessing.)

> 5.  执行预处理，产生由上述字符集构成的 GLSL 记号序列。

5.  Preprocessing is done, resulting in a sequence of GLSL tokens, formed from the character set stated above.

> 6.  在该 GLSL 记号序列上执行 GLSL 处理。

6.  GLSL processing is done on the sequence of GLSL tokens.

> 完全定义源字符串、注释、行号、换行消除和预处理的细节都将在后面的章节中讨论。这些章节之后的内容描述 GLSL 处理。

Details that fully define source strings, comments, line numbering, new-line elimination, and preprocessing are all discussed in upcoming sections. Sections beyond those describe GLSL processing.

## Source Strings

> 单个着色器的源是由来自该字符集的字符串数组构成的。单个着色器由这些字符串连接而成。每个字符串可以包含多行，以换行分隔。字符串中不必存在换行；单行可以由多个字符串构成。实现将这些字符串连接为单个着色器时，不会插入任何换行或其他字符。多个着色器可以链接在一起形成单个程序。

The source for a single shader is an array of strings of characters from the character set. A single shader is made from the concatenation of these strings. Each string can contain multiple lines, separated by new-lines. No new-lines need be present in a string; a single line can be formed from multiple strings. No new-lines or other characters are inserted by the implementation when it concatenates the strings to form a single shader. Multiple shaders can be linked together to form a single program.

> 着色器编译所返回的诊断消息必须同时标识该字符串内的行号以及该消息所适用的源字符串。源字符串按顺序计数，第一个字符串为字符串 0。行号比已处理的换行数多一，其中包括将被续行字符 (**\\**) 移除的那些换行。

Diagnostic messages returned from compiling a shader must identify both the line number within a string and which source string the message applies to. Source strings are counted sequentially with the first string being string 0. Line numbers are one more than the number of new-lines that have been processed, including counting the new-lines that will be removed by the line-continuation character (**\\**).

> 由位于换行之前的续行字符分隔的行，会在进行注释处理或预处理之前被连接在一起。这意味着不会为续行字符替换任何空白字符。也就是说，通过把一行末尾的字符与下一行开头的字符连接起来，可以形成单个记号。

Lines separated by the line-continuation character preceding a new-line are concatenated together before either comment processing or preprocessing. This means that no white space is substituted for the line-continuation character. That is, a single token could be formed by the concatenation by taking the characters at the end of one line concatenating them with the characters at the beginning of the next line.

``` glsl
float f\
oo;
// forms a single line equivalent to "float foo;"
// (assuming '\' is the last character before the new-line and "oo" are
// the first two characters of the next line)
```

## Preprocessor

> 存在一个预处理器，它作为编译过程的一部分处理源字符串。除下文另有说明外，它的行为与 C++ 标准预处理器相同（见“[Normative References](#references)”）。

There is a preprocessor that processes the source strings as part of the compilation process. Except as noted below, it behaves as the C++ standard preprocessor (see “[Normative References](#references)”).

> 预处理器指令的完整列表如下。

The complete list of preprocessor directives is as follows.

> -
>     \#
>     \#define
>     \#undef

  -
    \#
    \#define
    \#undef

> -
>     \#if
>     \#ifdef
>     \#ifndef
>     \#else
>     \#elif
>     \#endif

  -
    \#if
    \#ifdef
    \#ifndef
    \#else
    \#elif
    \#endif

> -
>     \#error
>     \#pragma

  -
    \#error
    \#pragma

> -
>     \#extension
>     \#version

  -
    \#extension
    \#version

> -
>     \#line

  -
    \#line

> 以下内容同样可用：

The following also available:

> -
>     defined
>     \#\#

  -
    defined
    \#\#

> 数字符号 (**\#**) 在其所在行中只能由空格或水平制表符引导。它后面也可以跟有空格和水平制表符，其后才是该指令。每条指令均以换行终止。预处理不会改变源字符串中换行的数量或相对位置。预处理发生在换行已被续行字符移除之后。

Each number sign (**\#**) can be preceded in its line only by spaces or horizontal tabs. It may also be followed by spaces and horizontal tabs, preceding the directive. Each directive is terminated by a new-line. Preprocessing does not change the number or relative location of new-lines in a source string. Preprocessing takes places after new-lines have been removed by the line-continuation character.

> 单独占一行的数字符号 (**\#**) 会被忽略。任何未在上面列出的指令都会导致编译时错误。

The number sign (**\#**) on a line by itself is ignored. Any directive not listed above will cause compile-time error.

> **\#define** 和 **\#undef** 的功能与 C++ 预处理器中宏定义的标准规定相同，包括带宏参数和不带宏参数这两种情况。

**\#define** and **\#undef** functionality are defined as is standard for C++ preprocessors for macro definitions both with and without macro parameters.

> 可用的预定义宏如下：

The following predefined macros are available:

> -
>     \_\_LINE\_\_
>     \_\_FILE\_\_
>     \_\_VERSION\_\_

  -
    \_\_LINE\_\_
    \_\_FILE\_\_
    \_\_VERSION\_\_

> \_\_LINE\_\_ 将替换为一个十进制整数常量，其值比当前源字符串中此前换行的数目多一。

\_\_LINE\_\_ will substitute a decimal integer constant that is one more than the number of preceding new-lines in the current source string.

> \_\_FILE\_\_ 将替换为一个十进制整数常量，用于指示当前正在处理的源字符串编号。

\_\_FILE\_\_ will substitute a decimal integer constant that says which source string number is currently being processed.

> \_\_VERSION\_\_ 将替换为一个反映 OpenGL 着色语言版本号的十进制整数。本文档所描述的着色语言版本将使 \_\_VERSION\_\_ 替换为十进制整数 460。

\_\_VERSION\_\_ will substitute a decimal integer reflecting the version number of the OpenGL Shading Language. The version of the shading language described in this document will have \_\_VERSION\_\_ substitute the decimal integer 460.

> 按照惯例，所有包含两个连续下划线 (\_\_) 的宏名都保留给底层软件层使用。在着色器中定义这样的名称本身并不会导致错误，但可能因同名存在多个定义而引发非预期的行为。所有以 “GL\_”（“GL”后跟一个下划线）开头的宏名同样是被保留的，定义这样的名称将导致编译时错误。

By convention, all macro names containing two consecutive underscores (\_\_) are reserved for use by underlying software layers. Defining such a name in a shader does not itself result in an error, but may result in unintended behaviors that stem from having multiple definitions of the same name. All macro names prefixed with “GL\_” (“GL” followed by a single underscore) are also reserved, and defining such a name results in a compile-time error.

> 实现必须支持长度达 1024 个字符的宏名。实现允许对长度超过 1024 个字符的宏名产生错误，但同样允许支持大于 1024 的长度。

Implementations must support macro-name lengths of up to 1024 characters. Implementations are allowed to generate an error for a macro name of length greater than 1024 characters, but are also allowed to support lengths greater than 1024.

> **\#if**、**\#ifdef**、**\#ifndef**、**\#else**、**\#elif** 和 **\#endif** 的定义与 C++ 预处理器中的标准规定相同，但有以下例外：

**\#if**, **\#ifdef**, **\#ifndef**, **\#else**, **\#elif**, and **\#endif** are defined to operate as is standard for C++ preprocessors except for the following:

> - **\#if** 和 **\#elif** 之后的表达式进一步受到限制，只能是作用于整数字面量的表达式，加上由 **defined** 运算符使用的标识符。

  - Expressions following **\#if** and **\#elif** are further restricted to expressions operating on literal integer constants, plus identifiers consumed by the **defined** operator.

> - 不支持字符常量。

  - Character constants are not supported.

> 可用的运算符如下。

The operators available are as follows.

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
> <td><p>一元</p></td>
> <td><p>defined<br />
> + - ~ !</p></td>
> <td><p>从右到左</p></td>
> </tr>
> <tr class="odd">
> <td><p>3</p></td>
> <td><p>乘法</p></td>
> <td><p>* / %</p></td>
> <td><p>从左到右</p></td>
> </tr>
> <tr class="even">
> <td><p>4</p></td>
> <td><p>加法</p></td>
> <td><p>+ -</p></td>
> <td><p>从左到右</p></td>
> </tr>
> <tr class="odd">
> <td><p>5</p></td>
> <td><p>按位移位</p></td>
> <td><p>&lt;&lt; &gt;&gt;</p></td>
> <td><p>从左到右</p></td>
> </tr>
> <tr class="even">
> <td><p>6</p></td>
> <td><p>关系</p></td>
> <td><p>&lt; &gt; &lt;= &gt;=</p></td>
> <td><p>从左到右</p></td>
> </tr>
> <tr class="odd">
> <td><p>7</p></td>
> <td><p>相等</p></td>
> <td><p>== !=</p></td>
> <td><p>从左到右</p></td>
> </tr>
> <tr class="even">
> <td><p>8</p></td>
> <td><p>按位与</p></td>
> <td><p>&amp;</p></td>
> <td><p>从左到右</p></td>
> </tr>
> <tr class="odd">
> <td><p>9</p></td>
> <td><p>按位异或</p></td>
> <td><p>^</p></td>
> <td><p>从左到右</p></td>
> </tr>
> <tr class="even">
> <td><p>10</p></td>
> <td><p>按位或</p></td>
> <td><p>|</p></td>
> <td><p>从左到右</p></td>
> </tr>
> <tr class="odd">
> <td><p>11</p></td>
> <td><p>逻辑与</p></td>
> <td><p>&amp;&amp;</p></td>
> <td><p>从左到右</p></td>
> </tr>
> <tr class="even">
> <td><p>12（最低）</p></td>
> <td><p>逻辑或</p></td>
> <td><p>||</p></td>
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
<th>Operator class</th>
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
<td><p>unary</p></td>
<td><p>defined<br />
+ - ~ !</p></td>
<td><p>Right to Left</p></td>
</tr>
<tr class="odd">
<td><p>3</p></td>
<td><p>multiplicative</p></td>
<td><p>* / %</p></td>
<td><p>Left to Right</p></td>
</tr>
<tr class="even">
<td><p>4</p></td>
<td><p>additive</p></td>
<td><p>+ -</p></td>
<td><p>Left to Right</p></td>
</tr>
<tr class="odd">
<td><p>5</p></td>
<td><p>bit-wise shift</p></td>
<td><p>&lt;&lt; &gt;&gt;</p></td>
<td><p>Left to Right</p></td>
</tr>
<tr class="even">
<td><p>6</p></td>
<td><p>relational</p></td>
<td><p>&lt; &gt; &lt;= &gt;=</p></td>
<td><p>Left to Right</p></td>
</tr>
<tr class="odd">
<td><p>7</p></td>
<td><p>equality</p></td>
<td><p>== !=</p></td>
<td><p>Left to Right</p></td>
</tr>
<tr class="even">
<td><p>8</p></td>
<td><p>bit-wise and</p></td>
<td><p>&amp;</p></td>
<td><p>Left to Right</p></td>
</tr>
<tr class="odd">
<td><p>9</p></td>
<td><p>bit-wise exclusive or</p></td>
<td><p>^</p></td>
<td><p>Left to Right</p></td>
</tr>
<tr class="even">
<td><p>10</p></td>
<td><p>bit-wise inclusive or</p></td>
<td><p>|</p></td>
<td><p>Left to Right</p></td>
</tr>
<tr class="odd">
<td><p>11</p></td>
<td><p>logical and</p></td>
<td><p>&amp;&amp;</p></td>
<td><p>Left to Right</p></td>
</tr>
<tr class="even">
<td><p>12 (lowest)</p></td>
<td><p>logical inclusive or</p></td>
<td><p>||</p></td>
<td><p>Left to Right</p></td>
</tr>
</tbody>
</table>

> **defined** 运算符可以按以下两种方式之一使用：

The **defined** operator can be used in either of the following ways:

``` glsl
defined identifier
defined ( identifier )
```

> 宏中的两个记号可以使用记号粘贴 (**\#\#**) 运算符连接为一个记号，与 C++ 预处理器中的标准规定相同。结果必须是一个有效的单个记号，并随后再参与宏展开。也就是说，宏展开只在记号粘贴之后才发生。不存在其他以数字符号为基础的运算符（例如没有 **\#** 或 **\#@**），也不存在 **sizeof** 运算符。

Two tokens in a macro can be concatenated into one token using the token pasting (**\#\#**) operator, as is standard for C++ preprocessors. The result must be a valid single token, which will then be subject to macro expansion. That is, macro expansion happens only after token pasting. There are no other number sign based operators (e.g. no **\#** or **\#@**), nor is there a **sizeof** operator.

> 在预处理器中将运算符应用于整数字面量时，其语义与 C++ 预处理器中的标准规定一致，而非 OpenGL 着色语言中的规定。

The semantics of applying operators to integer literals in the preprocessor match those standard in the C++ preprocessor, not those in the OpenGL Shading Language.

> 预处理器表达式将按照宿主处理器的行为求值，而非按照着色器所针对的处理器求值。

Preprocessor expressions will be evaluated according to the behavior of the host processor, not the processor targeted by the shader.

> **\#error** 将使实现把一条编译时诊断消息放入着色器对象的信息日志中（关于如何访问着色器对象的信息日志，见 [OpenGL Specification](#references) 的第 7.12 节 “Shader, Program and Program Pipeline Queries”）。该消息为 **\#error** 指令之后的记号，直至第一个换行。实现必须把出现 **\#error** 指令视为编译时错误。

**\#error** will cause the implementation to put a compile-time diagnostic message into the shader object’s information log (see section 7.12 “Shader, Program and Program Pipeline Queries” of the [OpenGL Specification](#references) for how to access a shader object’s information log). The message will be the tokens following the **\#error** directive, up to the first new-line. The implementation must treat the presence of a **\#error** directive as a compile-time error.

> **\#pragma** 允许进行依赖于实现的编译器控制。**\#pragma** 之后的记号不受预处理器宏展开的影响。如果实现不识别 **\#pragma** 之后的记号，那么它将忽略该 pragma。以下 pragma 被定义为该语言的一部分。

**\#pragma** allows implementation-dependent compiler control. Tokens following **\#pragma** are not subject to preprocessor macro expansion. If an implementation does not recognize the tokens following **\#pragma**, then it will ignore that pragma. The following pragmas are defined as part of the language.

``` glsl
#pragma STDGL
```

> **STDGL** pragma 用于为该语言未来的修订版本保留 pragma。任何实现都不得使用首个记号为 **STDGL** 的 pragma。

The **STDGL** pragma is used to reserve pragmas for use by future revisions of this language. No implementation may use a pragma whose first token is **STDGL**.

``` glsl
#pragma optimize(on)
#pragma optimize(off)
```

> 可用于关闭优化，以辅助着色器的开发和调试。它只能在函数定义之外使用。默认情况下，所有着色器都启用优化。debug pragma

can be used to turn off optimizations as an aid in developing and debugging shaders. It can only be used outside function definitions. By default, optimization is turned on for all shaders. The debug pragma

``` glsl
#pragma debug(on)
#pragma debug(off)
```

> 可用于启用着色器带调试信息的编译与标注，从而使其可与调试器配合使用。它只能在函数定义之外使用。默认情况下，调试是关闭的。

can be used to enable compiling and annotating a shader with debug information, so that it can be used with a debugger. It can only be used outside function definitions. By default, debug is turned off.

> 着色器应当声明其所编写所针对的语言版本。着色器所编写所针对的语言版本由以下指定：

Shaders should declare the version of the language they are written to. The language version a shader is written to is specified by

``` glsl
#version number profile_opt
```

> 其中 *number* 必须是该语言的一个版本，遵循与上文 \_\_VERSION\_\_ 相同的约定。指令 “**\#version 460**” 在任何使用该语言 4.60 版本的着色器中都是必需的。任何表示编译器不支持的版本的 *number* 都会导致生成编译时错误。该语言的 1.10 版本不要求着色器包含该指令，未包含 **\#version** 指令的着色器将被视为针对 1.10 版本。指定 **\#version** 100 的着色器将被视为针对 OpenGL ES 着色语言的 1.00 版本。指定 **\#version** 300 的着色器将被视为针对 OpenGL ES 着色语言的 3.00 版本。指定 **\#version** 310 的着色器将被视为针对 OpenGL ES 着色语言的 3.10 版本。

where *number* must be a version of the language, following the same convention as \_\_VERSION\_\_ above. The directive “**\#version 460**” is required in any shader that uses version 4.60 of the language. Any *number* representing a version of the language a compiler does not support will cause a compile-time error to be generated. Version 1.10 of the language does not require shaders to include this directive, and shaders that do not include a **\#version** directive will be treated as targeting version 1.10. Shaders that specify **\#version** 100 will be treated as targeting version 1.00 of the OpenGL ES Shading Language. Shaders that specify **\#version** 300 will be treated as targeting version 3.00 of the OpenGL ES Shading Language. Shaders that specify **\#version** 310 will be treated as targeting version 3.10 of the OpenGL ES Shading Language.

> 如果提供了可选的 *profile* 参数，则它必须是某个 OpenGL profile 的名称。目前有三种选择：

If the optional *profile* argument is provided, it must be the name of an OpenGL profile. Currently, there are three choices:

``` glsl
core
compatibility
es
```

> *profile* 参数只能与 150 或更高版本一起使用。如果没有提供 profile 参数且版本为 150 或更高，则默认为 **core**。如果指定版本 300 或 310，则 profile 参数不再是可选的，必须为 **es**，否则将产生编译时错误。**es** profile 的语言规范在《The OpenGL ES Shading Language》规范中给出。

A *profile* argument can only be used with version 150 or greater. If no profile argument is provided and the version is 150 or greater, the default is **core**. If version 300 or 310 is specified, the profile argument is not optional and must be **es**, or a compile-time error results. The Language Specification for the **es** profile is specified in The OpenGL ES Shading Language specification.

> 声明不同版本的 **core** 或 **compatibility** profile 着色器可以链接在一起。但是，**es** profile 着色器不能与**非 es** profile 着色器链接，也不能与不同版本的 **es** profile 着色器链接，否则将产生链接时错误。当链接这些规则所允许的版本的着色器时，其余的链接时错误将按照与这些着色器所链接的上下文版本相对应的 GLSL 版本中的链接规则给出。着色器的编译时错误仍必须严格依据每个着色器中所声明（或默认）的版本来给出。

Shaders for the **core** or **compatibility** profiles that declare different versions can be linked together. However, **es** profile shaders cannot be linked with non-**es** profile shaders or with **es** profile shaders of a different version, or a link-time error will result. When linking shaders of versions allowed by these rules, remaining link-time errors will be given as per the linking rules in the GLSL version corresponding to the version of the context the shaders are linked under. Shader compile-time errors must still be given strictly based on the version declared (or defaulted to) within each shader.

> 除非另有说明，本规范描述的是 core profile，并且为 core profile 规定的一切内容在 compatibility profile 中同样可用。被明确规定属于 compatibility profile 专有的特性在 core profile 中不可用。在生成 SPIR-V 时，compatibility profile 的特性不可用。

Unless otherwise specified, this specification is documenting the core profile, and everything specified for the core profile is also available in the compatibility profile. Features specified as belonging specifically to the compatibility profile are not available in the core profile. Compatibility-profile features are not available when generating SPIR-V.

> 实现所支持的每个 profile 都有一个内置的宏定义。所有实现都提供以下宏：

There is a built-in macro definition for each profile the implementation supports. All implementations provide the following macro:

``` glsl
#define GL_core_profile 1
```

> 提供 **compatibility** profile 的实现提供以下宏：

Implementations providing the **compatibility** profile provide the following macro:

``` glsl
#define GL_compatibility_profile 1
```

> 提供 **es** profile 的实现提供以下宏：

Implementations providing the **es** profile provide the following macro:

``` glsl
#define GL_es_profile 1
```

> **\#version** 指令必须出现在着色器中其他任何内容之前，注释和空白除外。

The **\#version** directive must occur in a shader before anything else, except for comments and white space.

> 默认情况下，本语言的编译器必须对不符合本规范的着色器发出编译时语法、语义和文法错误。任何扩展行为必须首先被启用。用于控制编译器在扩展方面行为的指令由 **\#extension** 指令声明

By default, compilers of this language must issue compile-time syntactic, semantic, and grammatical errors for shaders that do not conform to this specification. Any extended behavior must first be enabled. Directives to control the behavior of the compiler with respect to extensions are declared with the **\#extension** directive

``` glsl
#extension extension_name : behavior
#extension all : behavior
```

> 其中 *extension\_name* 是某个扩展的名称。扩展名称不在本规范中记录。记号 **all** 表示该行为适用于编译器所支持的所有扩展。*behavior* 可以是以下之一：

where *extension\_name* is the name of an extension. Extension names are not documented in this specification. The token **all** means the behavior applies to all extensions supported by the compiler. The *behavior* can be one of the following:

> <table>
> <colgroup>
> <col style="width: 50%" />
> <col style="width: 50%" />
> </colgroup>
> <thead>
> <tr class="header">
> <th>行为</th>
> <th>效果</th>
> </tr>
> </thead>
> <tbody>
> <tr class="odd">
> <td><p><strong>require</strong></p></td>
> <td><p>按扩展 <em>extension_name</em> 的规定行为。<br />
> 如果不支持该扩展 <em>extension_name</em>，或指定了 <strong>all</strong>，则在 <strong>#extension</strong> 上给出编译时错误。</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>enable</strong></p></td>
> <td><p>按扩展 <em>extension_name</em> 的规定行为。<br />
> 如果不支持该扩展 <em>extension_name</em>，则在 <strong>#extension</strong> 上给出警告。<br />
> 如果指定了 <strong>all</strong>，则在 <strong>#extension</strong> 上给出编译时错误。</p></td>
> </tr>
> <tr class="odd">
> <td><p><strong>warn</strong></p></td>
> <td><p>按扩展 <em>extension_name</em> 的规定行为，但对任何可检测到的该扩展的使用发出警告，除非这种使用由其他已启用或已必需的扩展所支持。<br />
> 如果指定了 <strong>all</strong>，则对任何扩展的任何可检测到的使用发出警告。<br />
> 如果不支持该扩展 <em>extension_name</em>，则在 <strong>#extension</strong> 上给出警告。</p></td>
> </tr>
> <tr class="even">
> <td><p><strong>disable</strong></p></td>
> <td><p>按扩展 <em>extension_name</em> 不属于语言定义那样行为（包括发出错误和警告）。<br />
> 如果指定了 <strong>all</strong>，则行为必须回退到所编译语言的非扩展 core 版本的行为。<br />
> 如果不支持该扩展 <em>extension_name</em>，则在 <strong>#extension</strong> 上给出警告。</p></td>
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
<th>Behavior</th>
<th>Effect</th>
</tr>
</thead>
<tbody>
<tr class="odd">
<td><p><strong>require</strong></p></td>
<td><p>Behave as specified by the extension <em>extension_name</em>.<br />
Give a compile-time error on the <strong>#extension</strong> if the extension <em>extension_name</em> is not supported, or if <strong>all</strong> is specified.</p></td>
</tr>
<tr class="even">
<td><p><strong>enable</strong></p></td>
<td><p>Behave as specified by the extension <em>extension_name</em>.<br />
Warn on the <strong>#extension</strong> if the extension <em>extension_name</em> is not supported.<br />
Give compile-time error on the <strong>#extension</strong> if <strong>all</strong> is specified.</p></td>
</tr>
<tr class="odd">
<td><p><strong>warn</strong></p></td>
<td><p>Behave as specified by the extension <em>extension_name</em>, except issue warnings on any detectable use of that extension, unless such use is supported by other enabled or required extensions.<br />
If <strong>all</strong> is specified, then warn on all detectable uses of any extension used.<br />
Warn on the <strong>#extension</strong> if the extension <em>extension_name</em> is not supported.</p></td>
</tr>
<tr class="even">
<td><p><strong>disable</strong></p></td>
<td><p>Behave (including issuing errors and warnings) as if the extension <em>extension_name</em> is not part of the language definition.<br />
If <strong>all</strong> is specified, then behavior must revert back to that of the non-extended core version of the language being compiled to.<br />
Warn on the <strong>#extension</strong> if the extension <em>extension_name</em> is not supported.</p></td>
</tr>
</tbody>
</table>

> **extension** 指令是一种简单的低层机制，用于为每个扩展设置行为。它不定义诸如哪些组合是合适的这类策略，这些必须在别处定义。指令出现的顺序对于为每个扩展设置行为很重要：出现在后面的指令覆盖先前出现的指令。**all** 变体为所有扩展设置行为，覆盖此前发出的所有 **extension** 指令，但仅限于 *behaviors* **warn** 和 **disable**。

The **extension** directive is a simple, low-level mechanism to set the behavior for each extension. It does not define policies such as which combinations are appropriate, those must be defined elsewhere. Order of directives matters in setting the behavior for each extension: Directives that occur later override those seen earlier. The **all** variant sets the behavior for all extensions, overriding all previously issued **extension** directives, but only for the *behaviors* **warn** and **disable**.

> 编译器的初始状态就像发出了以下指令：

The initial state of the compiler is as if the directive

``` glsl
#extension all : disable
```

> 即告诉编译器，所有错误和警告报告都必须按照本规范进行，忽略任何扩展。

was issued, telling the compiler that all error and warning reporting must be done according to this specification, ignoring any extensions.

> 每个扩展可以定义其允许的作用域粒度。如果没有说明，则粒度为一个着色器（即单个编译单元），并且扩展指令必须出现在任何非预处理器记号之前。如有必要，链接器可以强制实施大于单个编译单元的粒度，在这种情况下，每个涉及的着色器都必须包含所需的扩展指令。

Each extension can define its allowed granularity of scope. If nothing is said, the granularity is a shader (that is, a single compilation unit), and the extension directives must occur before any non-preprocessor tokens. If necessary, the linker can enforce granularities larger than a single compilation unit, in which case each involved shader will have to contain the necessary extension directive.

> 对包含 **\#extension** 和 **\#version** 指令的行不执行宏展开。

Macro expansion is not done on lines containing **\#extension** and **\#version** directives.

> **\#line** 在宏替换之后必须具有以下形式之一：

**\#line** must have, after macro substitution, one of the following forms:

``` glsl
#line line
#line line source-string-number
```

> 其中 *line* 和 *source-string-number* 为…… 如果这些常量表达式不是整数字面量，则行为未定义。在处理完该指令（包括其换行）之后，实现的行为将如同它正在以行号 *line* 和源字符串编号 *source-string-number* 进行编译。随后的源字符串将按顺序编号，直到另一个 **\#line** 指令覆盖该编号。

where *line* and *source-string-number* are If these constant expressions are not integer literals then behavior is undefined. After processing this directive (including its new-line), the implementation will behave as if it is compiling at line number *line* and source string number *source-string-number*. Subsequent source strings will be numbered sequentially, until another **\#line** directive overrides that numbering.

> <div class="note">

<div class="note">

> <div class="title">

<div class="title">

> 注意

Note

> </div>

</div>

> 某些实现允许在 \#line 指令中使用常量表达式，而某些实现则不允许。即使在支持表达式的情况下，其语法也是含糊的，因此结果依赖于实现。例如，+ \#line +2 +2 // 行号设为 4，或文件设为 2、行设为 2

Some implementations have allowed constant expressions in \#line directives and some have not. Even where expressions are supported the grammar is ambiguous and so results are implementation dependent. For example, + \#line +2 +2 // Line number set to 4, or file to 2 and line to 2

> </div>

</div>

> 当为 OpenGL SPIR-V 编译着色器时，可使用以下预定义宏：

When shaders are compiled for OpenGL SPIR-V, the following predefined macro is available:

``` glsl
#define GL_SPIRV 100
```

> 当以 Vulkan 为目标时，可使用以下预定义宏：

When targeting Vulkan, the following predefined macro is available:

``` glsl
#define VULKAN 100
```

## Comments

> 注释由 **/\*** 和 **\*/** 界定，或者由 **//** 和换行界定。// 风格的注释包含起始的 // 标记，并一直延续到终止换行符之前（不含该换行符）。/\*...\*/ 风格的注释同时包含起始标记和结束标记。注释起始定界符（/\* 或 //）在注释内部不被识别为注释定界符，因此注释不能嵌套。

Comments are delimited by **/\*** and **\*/**, or by **//** and a new-line. // style comments include the initial // marker and continue up to, but not including, the terminating newline. /\*...\*/ comments include both the start and end marker. The begin comment delimiters (/\* or //) are not recognized as comment delimiters inside of a comment, hence comments cannot be nested.

> 注释内部可以使用任意字节值，但值为 0 的字节除外。注释的内容不会产生错误，也不需要对注释的内容进行任何校验。

Inside comments, any byte values may be used, except a byte whose value is 0. No errors will be given for the content of comments and no validation on the content of comments need be done.

> 在处理注释之前，逻辑上先由行继续字符（**\\**）移除换行符。也就是说，以行继续字符（**\\**）结尾的单行注释会把下一行也包含在注释中。

Removal of new-lines by the line-continuation character (**\\**) logically occurs before comments are processed. That is, a single-line comment ending in the line-continuation character (**\\**) includes the next line in the comment.

``` glsl
// a single-line comment containing the next line \
a = b; // this is still in the first comment
```

## Tokens

> 预处理之后，该语言是一串记号。记号可以是

The language, after preprocessing, is a sequence of tokens. A token can be

``` bnf
_token_ : ::
    _keyword_ +
    _identifier_ +
    _integer-constant_ +
    _floating-constant_ +
    _operator_ +
    *;* *{* *}*
```

## Keywords

> 以下是该语言中的关键字，（预处理之后）只能按本规范的描述使用，否则将导致编译期错误：

The following are the keywords in the language and (after preprocessing) can only be used as described in this specification, or compile-time error results:

> -
>     **const** **uniform** **buffer** **shared**

  -
    **const** **uniform** **buffer** **shared**

> -
>     **coherent** **volatile** **restrict** **readonly** **writeonly**

  -
    **coherent** **volatile** **restrict** **readonly** **writeonly**

> -
>     **atomic\_uint**

  -
    **atomic\_uint**

> -
>     **layout**

  -
    **layout**

> -
>     **centroid** **flat** **smooth**

  -
    **centroid** **flat** **smooth**

> -
>     **patch** **sample**

  -
    **patch** **sample**

> -
>     **invariant** **precise**

  -
    **invariant** **precise**

> -
>     **break** **continue** **do** **for** **while** **switch** **case** **default**

  -
    **break** **continue** **do** **for** **while** **switch** **case** **default**

> -
>     **if** **else**

  -
    **if** **else**

> -
>     **subroutine**

  -
    **subroutine**

> -
>     **in** **out** **inout**

  -
    **in** **out** **inout**

> -
>     **int** **void** **bool** **true** **false** **float**

  -
    **int** **void** **bool** **true** **false** **float**

> -
>     **discard** **return**

  -
    **discard** **return**

> -
>     **vec2** **vec3** **vec4** **ivec2** **ivec3** **ivec4** **bvec2** **bvec3** **bvec4**

  -
    **vec2** **vec3** **vec4** **ivec2** **ivec3** **ivec4** **bvec2** **bvec3** **bvec4**

> -
>     **uint** **uvec2** **uvec3** **uvec4**

  -
    **uint** **uvec2** **uvec3** **uvec4**

> -
>     **dvec2** **dvec3** **dvec4**

  -
    **dvec2** **dvec3** **dvec4**

> -
>     **mat2** **mat3** **mat4**

  -
    **mat2** **mat3** **mat4**

> -
>     **mat2x2** **mat2x3** **mat2x4**

  -
    **mat2x2** **mat2x3** **mat2x4**

> -
>     **mat3x2** **mat3x3** **mat3x4**

  -
    **mat3x2** **mat3x3** **mat3x4**

> -
>     **mat4x2** **mat4x3** **mat4x4**

  -
    **mat4x2** **mat4x3** **mat4x4**

> -
>     **dmat2** **dmat3** **dmat4**

  -
    **dmat2** **dmat3** **dmat4**

> -
>     **dmat2x2** **dmat2x3** **dmat2x4**

  -
    **dmat2x2** **dmat2x3** **dmat2x4**

> -
>     **dmat3x2** **dmat3x3** **dmat3x4**

  -
    **dmat3x2** **dmat3x3** **dmat3x4**

> -
>     **dmat4x2** **dmat4x3** **dmat4x4**

  -
    **dmat4x2** **dmat4x3** **dmat4x4**

> -
>     **lowp** **mediump** **highp** **precision**

  -
    **lowp** **mediump** **highp** **precision**

> -
>     **sampler1D** **sampler1DShadow** **sampler1DArray** **sampler1DArrayShadow**

  -
    **sampler1D** **sampler1DShadow** **sampler1DArray** **sampler1DArrayShadow**

> -
>     **isampler1D** **isampler1DArray** **usampler1D** **usampler1DArray**

  -
    **isampler1D** **isampler1DArray** **usampler1D** **usampler1DArray**

> -
>     **sampler2D** **sampler2DShadow** **sampler2DArray** **sampler2DArrayShadow**

  -
    **sampler2D** **sampler2DShadow** **sampler2DArray** **sampler2DArrayShadow**

> -
>     **isampler2D** **isampler2DArray** **usampler2D** **usampler2DArray**

  -
    **isampler2D** **isampler2DArray** **usampler2D** **usampler2DArray**

> -
>     **sampler2DRect** **sampler2DRectShadow** **isampler2DRect** **usampler2DRect**

  -
    **sampler2DRect** **sampler2DRectShadow** **isampler2DRect** **usampler2DRect**

> -
>     **sampler2DMS** **isampler2DMS** **usampler2DMS**

  -
    **sampler2DMS** **isampler2DMS** **usampler2DMS**

> -
>     **sampler2DMSArray** **isampler2DMSArray** **usampler2DMSArray**

  -
    **sampler2DMSArray** **isampler2DMSArray** **usampler2DMSArray**

> -
>     **sampler3D** **isampler3D** **usampler3D**

  -
    **sampler3D** **isampler3D** **usampler3D**

> -
>     **samplerCube** **samplerCubeShadow** **isamplerCube** **usamplerCube**

  -
    **samplerCube** **samplerCubeShadow** **isamplerCube** **usamplerCube**

> -
>     **samplerCubeArray** **samplerCubeArrayShadow**

  -
    **samplerCubeArray** **samplerCubeArrayShadow**

> -
>     **isamplerCubeArray** **usamplerCubeArray**

  -
    **isamplerCubeArray** **usamplerCubeArray**

> -
>     **samplerBuffer** **isamplerBuffer** **usamplerBuffer**

  -
    **samplerBuffer** **isamplerBuffer** **usamplerBuffer**

> -
>     **image1D** **iimage1D** **uimage1D**

  -
    **image1D** **iimage1D** **uimage1D**

> -
>     **image1DArray** **iimage1DArray** **uimage1DArray**

  -
    **image1DArray** **iimage1DArray** **uimage1DArray**

> -
>     **image2D** **iimage2D** **uimage2D**

  -
    **image2D** **iimage2D** **uimage2D**

> -
>     **image2DArray** **iimage2DArray** **uimage2DArray**

  -
    **image2DArray** **iimage2DArray** **uimage2DArray**

> -
>     **image2DRect** **iimage2DRect** **uimage2DRect**

  -
    **image2DRect** **iimage2DRect** **uimage2DRect**

> -
>     **image2DMS** **iimage2DMS** **uimage2DMS**

  -
    **image2DMS** **iimage2DMS** **uimage2DMS**

> -
>     **image2DMSArray** **iimage2DMSArray** **uimage2DMSArray**

  -
    **image2DMSArray** **iimage2DMSArray** **uimage2DMSArray**

> -
>     **image3D** **iimage3D** **uimage3D**

  -
    **image3D** **iimage3D** **uimage3D**

> -
>     **imageCube** **iimageCube** **uimageCube**

  -
    **imageCube** **iimageCube** **uimageCube**

> -
>     **imageCubeArray** **iimageCubeArray** **uimageCubeArray**

  -
    **imageCubeArray** **iimageCubeArray** **uimageCubeArray**

> -
>     **imageBuffer** **iimageBuffer** **uimageBuffer**

  -
    **imageBuffer** **iimageBuffer** **uimageBuffer**

> -
>     **struct**

  -
    **struct**

> 此外，当以 Vulkan 为目标时，还存在以下关键字：

In addition, when targeting Vulkan, the following keywords also exist:

> -
>     **texture1D** **texture1DArray**

  -
    **texture1D** **texture1DArray**

> -
>     **itexture1D** **itexture1DArray** **utexture1D** **utexture1DArray**

  -
    **itexture1D** **itexture1DArray** **utexture1D** **utexture1DArray**

> -
>     **texture2D** **texture2DArray**

  -
    **texture2D** **texture2DArray**

> -
>     **itexture2D** **itexture2DArray** **utexture2D** **utexture2DArray**

  -
    **itexture2D** **itexture2DArray** **utexture2D** **utexture2DArray**

> -
>     **texture2DRect** **itexture2DRect** **utexture2DRect**

  -
    **texture2DRect** **itexture2DRect** **utexture2DRect**

> -
>     **texture2DMS** **itexture2DMS** **utexture2DMS**

  -
    **texture2DMS** **itexture2DMS** **utexture2DMS**

> -
>     **texture2DMSArray** **itexture2DMSArray** **utexture2DMSArray**

  -
    **texture2DMSArray** **itexture2DMSArray** **utexture2DMSArray**

> -
>     **texture3D** **itexture3D** **utexture3D**

  -
    **texture3D** **itexture3D** **utexture3D**

> -
>     **textureCube** **itextureCube** **utextureCube**

  -
    **textureCube** **itextureCube** **utextureCube**

> -
>     **textureCubeArray** **itextureCubeArray** **utextureCubeArray**

  -
    **textureCubeArray** **itextureCubeArray** **utextureCubeArray**

> -
>     **textureBuffer** **itextureBuffer** **utextureBuffer**

  -
    **textureBuffer** **itextureBuffer** **utextureBuffer**

> -
>     **sampler** **samplerShadow**

  -
    **sampler** **samplerShadow**

> -
>     **subpassInput** **isubpassInput** **usubpassInput**

  -
    **subpassInput** **isubpassInput** **usubpassInput**

> -
>     **subpassInputMS** **isubpassInputMS** **usubpassInputMS**

  -
    **subpassInputMS** **isubpassInputMS** **usubpassInputMS**

> 以下是为将来使用而保留的关键字。使用它们将导致编译期错误：

The following are the keywords reserved for future use. Using them will result in compile-time error:

> -
>     **common** **partition** **active**

  -
    **common** **partition** **active**

> -
>     **asm**

  -
    **asm**

> -
>     **class** **union** **enum** **typedef** **template** **this**

  -
    **class** **union** **enum** **typedef** **template** **this**

> -
>     **resource**

  -
    **resource**

> -
>     **goto**

  -
    **goto**

> -
>     **inline** **noinline** **public** **static** **extern** **external** **interface**

  -
    **inline** **noinline** **public** **static** **extern** **external** **interface**

> -
>     **long** **short** **half** **fixed** **unsigned** **superp**

  -
    **long** **short** **half** **fixed** **unsigned** **superp**

> -
>     **input** **output**

  -
    **input** **output**

> -
>     **hvec2** **hvec3** **hvec4** **fvec2** **fvec3** **fvec4**

  -
    **hvec2** **hvec3** **hvec4** **fvec2** **fvec3** **fvec4**

> -
>     **filter**

  -
    **filter**

> -
>     **sizeof** **cast**

  -
    **sizeof** **cast**

> -
>     **namespace** **using**

  -
    **namespace** **using**

> -
>     **sampler3DRect**

  -
    **sampler3DRect**

> 此外，所有包含两个连续下划线（\_\_）的标识符都保留给底层软件层使用。在着色器中定义这样的名称本身并不会导致错误，但可能因同名存在多个定义而引发意料之外的行为。

In addition, all identifiers containing two consecutive underscores (\_\_) are reserved for use by underlying software layers. Defining such a name in a shader does not itself result in an error, but may result in unintended behaviors that stem from having multiple definitions of the same name.

## Identifiers

> 标识符用于变量名、函数名、结构名和字段选择器（字段选择器用于选择 `vectors` 和 `matrices` 的分量，类似于结构体成员）。标识符的形式为：

Identifiers are used for variable names, function names, structure names, and field selectors (field selectors select components of `vectors` and `matrices`, similarly to structure members). Identifiers have the form:

``` bnf
_identifier_ : ::
    _nondigit_ +
    _identifier_ _nondigit_ +
    _identifier_ _digit_

_nondigit_ : one of ::
    *_* *a b c d e f g h i j k l m n o p q r s t u v w x y z* +
    *A B C D E F G H I J K L M N O P Q R S T U V W X Y Z*

_digit_ : one of ::
    *0 1 2 3 4 5 6 7 8 9*
```

> 以“gl\_”开头的标识符是保留的，通常不允许在着色器中声明；否则将导致编译期错误。然而，正如规范中所述，存在一些先前声明的变量可以重新声明的情况，预声明的“gl\_”名称仅可为这些特定目的在着色器中重新声明。

Identifiers starting with “gl\_” are reserved, and in general, may not be declared in a shader; this results in compile-time error. However, as noted in the specification, there are some cases where previously declared variables can be redeclared, and predeclared “gl\_” names are allowed to be redeclared in a shader only for these specific purposes.

> 实现必须支持长度达 1024 个字符的标识符。实现允许对长度超过 1024 个字符的标识符产生错误，但也允许支持大于 1024 的长度。

Implementations must support identifier lengths of up to 1024 characters. Implementations are allowed to generate an error for an identifier of length greater than 1024 characters, but are also allowed to support lengths greater than 1024.

## Definitions

> 下面描述的一些语言规则依赖于以下定义。

Some language rules described below depend on the following definitions.

### Static Use

> 如果预处理之后着色器中包含一条会访问变量 *x* 任意部分的语句，无论控制流是否会导致该语句被执行，则称着色器对变量 *x* 含有*静态使用*。这样的变量称为*被静态使用*。如果该访问是写操作，则进一步称 *x* 为*被静态赋值*。

A shader contains a *static use* of a variable *x* if, after preprocessing, the shader contains a statement that would access any part of *x*, whether or not flow of control will cause that statement to be executed. Such a variable is referred to as being *statically used*. If the access is a write then *x* is further said to be *statically assigned*.

### Dynamically Uniform Expressions and Uniform Control Flow

> 某些操作要求表达式为*动态一致*，或者要求其位于*一致控制流*中。这些要求由以下定义给出。

Some operations require an expression to be *dynamically uniform*, or that it be located in *uniform control flow*. These requirements are defined by the following set of definitions.

> *调用*是指针对特定阶段的一次 *main()* 执行，仅处理该阶段着色器中显式暴露的数据量。（对额外数据实例的任何隐式操作都将构成额外的调用。）例如，在计算执行模型中，单个调用仅处理单个工作项；在顶点执行模型中，单个调用仅处理单个顶点。

An *invocation* is a single execution of *main()* for a particular stage, operating only on the amount of data explicitly exposed within that stage’s shaders. (Any implicit operation on additional instances of data would comprise additional invocations.) For example, in compute execution models, a single invocation operates only on a single work item, or, in a vertex execution model, a single invocation operates only on a single vertex.

> *调用组*是共同处理某个特定计算工作组或图形操作的完整调用集合，其中“图形操作”的范围依赖于实现，但至少不小于单个三角形或 patch，且至多不小于由客户端 API 定义的单个渲染命令。

An *invocation group* is the complete set of invocations collectively processing a particular compute workgroup or graphical operation, where the scope of a "graphical operation" is implementation-dependent, but at least as large as a single triangle or patch, and at most as large as a single rendering command, as defined by the client API.

> 在单个调用内，单条着色器语句可能被执行多次，从而给出该指令的多个*动态实例*。当该指令在循环中执行，或在被多个调用点调用的函数中执行，或这两种情况的组合时，就可能发生这种情况。不同的循环迭代和不同的动态函数调用点链会给出该指令的不同动态实例。动态实例是依据它们在一次调用内的控制流路径来区分的，而不是依据执行它们的调用。也就是说，当不同的 *main()* 调用遵循相同的控制流路径时，它们执行的是同一指令的相同动态实例。

Within a single invocation, a single shader statement can be executed multiple times, giving multiple *dynamic instances* of that instruction. This can happen when the instruction is executed in a loop, or in a function called from multiple call sites, or combinations of multiple of these. Different loop iterations and different dynamic function-call-site chains yield different dynamic instances of such an instruction. Dynamic instances are distinguished by their control-flow path within an invocation, not by which invocation executed it. That is, different invocations of *main()* execute the same dynamic instances of an instruction when they follow the same control-flow path.

> 当一个表达式的值对于执行该动态实例的所有调用（调用组内）都相同时，该表达式对于消费它的动态实例而言是*动态一致*的。

An expression is *dynamically uniform* for a dynamic instance consuming it when its value is the same for all invocations (in the invocation group) that execute that dynamic instance.

> *一致控制流*（或称收敛控制流）是指调用组中的所有调用都执行相同的控制流路径（因而执行相同的指令动态实例序列）的情形。一致控制流是进入 *main()* 时的初始状态，并一直持续到某个条件分支对不同调用采取不同的控制路径为止（非一致或发散控制流）。这种发散可以重新收敛，此时所有调用再次执行相同的控制流路径，从而重新确立一致控制流的存在。如果在进入选择语句或循环时控制流是一致的，并且调用组中的所有调用随后都离开了该选择语句或循环，那么控制流将重新收敛为一致。

*Uniform control flow* (or converged control flow) occurs when all invocations in the invocation group execute the same control-flow path (and hence the same sequence of dynamic instances of instructions). Uniform control flow is the initial state at the entry into *main()*, and lasts until a conditional branch takes different control paths for different invocations (non-uniform or divergent control flow). Such divergence can reconverge, with all the invocations once again executing the same control-flow path, and this re-establishes the existence of uniform control flow. If control flow is uniform upon entry into a selection or loop, and all invocations in the invocation group subsequently leave that selection or loop, then control flow reconverges to be uniform.

> 例如：

For example:

``` glsl
main()
{
    float a = ...; // this is uniform control flow
    if (a < b) {   // this expression is true for some fragments, not all
        ...;       // non-uniform control flow
    } else {
        ...;       // non-uniform control flow
    }
    ...;           // uniform control flow again
}
```

> 非一致控制流的其他例子可以出现在循环中，即某些调用执行了其他调用未执行的迭代；也可以出现在条件 break、continue、提前 return 之后，以及片元 discard 之后——当条件对某些片元为真而对另一些片元不为真时。

Other examples of non-uniform control flow can occur within loops where some invocations execute iterations that others do not, after conditional breaks, continues, early returns, and after fragment discards, when the condition is true for some fragments but not others.

> 注意，常量表达式平凡地满足动态一致。因此，基于这些表达式的典型循环计数器也是动态一致的。

Note that constant expressions are trivially dynamically uniform. It follows that typical loop counters based on these are also dynamically uniform.

