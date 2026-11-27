# ldexp

> **用途 / Purpose**
>
> **中文**：
> 由一个值和一个指数装配出浮点数
>
> **EN**：
> assemble a floating point number from a value and exponent

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/ldexp.xml`)

## 声明 / C Specification

```c
genType ldexp(genType x, genIType exp);
genDType ldexp(genDType x, genIType exp);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specifies the value to be used as a source of significand. |
| [`exp`](../glsl-builtin/exp.md) | `genIType` | Specifies the value to be used as a source of exponent. |

## 说明 / Description

`ldexp` 由 `x` 和 `exp` 中相应的二的整数指数构造出一个浮点数，返回：

significand⋅2^exponent

如果该乘积过大而无法在浮点类型中表示，则结果未定义。

**English original**

`ldexp` builds a floating point number from `x` and the corresponding integral exponent of two in `exp`, returning:

significand⋅2^exponent

If this product is too large to be represented in the floating point type, the result is undefined.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `ldexp (genType)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `ldexp (genDType)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`frexp`](../glsl-builtin/frexp.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
