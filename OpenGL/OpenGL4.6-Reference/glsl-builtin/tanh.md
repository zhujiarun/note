# tanh

> **用途 / Purpose**
>
> **中文**：
> 返回参数的双曲正切
>
> **EN**：
> return the hyperbolic tangent of the parameter

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/tanh.xml`)

## 声明 / C Specification

```c
genType tanh(genType x);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specify the value whose hyperbolic tangent to return. |

## 说明 / Description

`tanh` 返回 x 的双曲正切。x 的双曲正切计算为 sinh⁡(x)/cosh⁡(x)。

**English original**

`tanh` returns the hyperbolic tangent of x. The hyperbolic tangent of x is computed as sinh⁡(x)/cosh⁡(x).

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`sin`](../glsl-builtin/sin.md), [`cos`](../glsl-builtin/cos.md), [`sinh`](../glsl-builtin/sinh.md), [`cosh`](../glsl-builtin/cosh.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
