# usubBorrow

> **用途 / Purpose**
>
> **中文**：
> 无符号整数相减并产生借位
>
> **EN**：
> subtract unsigned integers and generate borrow

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/usubBorrow.xml`)

## 声明 / C Specification

```c
genUType usubBorrow(genUType x, genUType y, out genUType borrow);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genUType` | Specifies the first vector to be used in the subtraction operation. |
| `y` | `genUType` | Specifies the second vector to be used in the subtraction operation. |
| `borrow` | `out genUType` | Specifies the variable to receive the borrow output of the difference. |

## 说明 / Description

`usubBorrow` 将两个 32 位无符号整数变量（标量或向量）相减，产生一个 32 位无符号整数结果以及一个借位输出。若 `x` 减去 `y` 的差非负，则结果为该差，否则结果为 2^32 加上该差。若 `x` ≥ `y`，则 `borrow` 的值置为 0，否则置为 1。

**English original**

`usubBorrow` subtracts two 32-bit unsigned integer variables (scalars or vectors) and generates a 32-bit unsigned integer result, along with a borrow output. The result is the difference of `x` and `y` if non-negative, or 2^32 plus that difference otherwise. The value `borrow` is set to 0 if `x` ≥ `y` and to 1 otherwise.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`usubBorrow`](./usubBorrow.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`uaddCarry`](../glsl-builtin/uaddCarry.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
