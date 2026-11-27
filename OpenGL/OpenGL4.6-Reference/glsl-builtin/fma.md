# fma

> **用途 / Purpose**
>
> **中文**：
> 执行融合乘加运算
>
> **EN**：
> perform a fused multiply-add operation

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/fma.xml`)

## 声明 / C Specification

```c
genType fma(genType a, genType b, genType c);
genDType fma(genDType a, genDType b, genDType c);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `a` | `genType` | Specifies the first multiplicand. |
| `b` | `genType` | Specifies the second multiplicand. |
| `c` | `genType` | Specifies the value to be added to the result. |

## 说明 / Description

`fma` 在可能的情况下执行融合乘加运算，返回 a * b + c。在返回值最终被声明为 precise 的变量所使用的情况下：`fma`() 被视为一次运算，而被 precise 变量所使用的表达式 a * b + c 则被视为两次运算。`fma`() 的精度可能与表达式 a * b + c 的精度不同。`fma`() 将以与其他被 precise 变量所使用的 `fma`() 相同的精度计算，从而对 `a`、`b` 和 `c` 的相同输入值给出不变的结果。否则，在没有 precise 使用的情况下，对 `fma`() 与表达式 a * b + c 的运算次数或精度差异没有任何特殊约束。

**English original**

`fma` performs, where possible, a fused multiply-add operation, returning a * b + c. In use cases where the return value is eventually consumed by a variable declared as precise: `fma`() is considered a single operation, whereas the expression a * b + c consumed by a variable declared as precise is considered two operations. The precision of `fma`() can differ from the precision of the expression a * b + c. `fma`() will be computed with the same precision as any other `fma`() consumed by a precise variable, giving invariant results for the same input values of `a`, `b` and `c`. Otherwise, in the absence of precise consumption, there are no special constraints on the number of operations or difference in precision between `fma`() and the expression a * b + c.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `fma (genType)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `fma (genDType)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
