# acos

> **用途 / Purpose**
>
> **中文**：
> 返回参数的反余弦
>
> **EN**：
> return the arccosine of the parameter

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/acos.xml`)

## 声明 / C Specification

```c
genType acos(genType x);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specify the value whose arccosine to return. |

## 说明 / Description

`acos` 返回三角余弦为 $x$ 的角度。`acos` 返回值的范围为 $[0,\pi]$。若 $\left| x \right| > 1$，则结果未定义。

**English original**

`acos` returns the angle whose trigonometric cosine is $x$. The range of values returned by `acos` is $[0,\pi]$. The result is undefined if $\left| x \right| > 1$.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`sin`](../glsl-builtin/sin.md), [`cos`](../glsl-builtin/cos.md), [`asin`](../glsl-builtin/asin.md), [`tan`](../glsl-builtin/tan.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
