# intBitsToFloat, uintBitsToFloat

> **用途 / Purpose**
>
> **中文**：
> 以整数形式给出的编码生成浮点数
>
> **EN**：
> produce a floating point using an encoding supplied as an integer

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/intBitsToFloat, uintBitsToFloat.xml`)

## 声明 / C Specification

```c
genType intBitsToFloat(genIType x);
```

```c
genType uintBitsToFloat(genUType x);
```

## 参数 / Parameters

### intBitsToFloat

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genIType` | Specifies the bit encoding to return as a floating point value. |

### uintBitsToFloat

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genUType` | Specifies the bit encoding to return as a floating point value. |

## 说明 / Description

`intBitsToFloat` 和 `uintBitsToFloat` 将作为参数 `x` 传入的编码以浮点值返回。如果传入 `x` 的是某个 NaN 的编码，它不会产生信号，且所得值为未定义。如果参数 `x` 中传入的是浮点无穷大的编码，则所得浮点值就是相应的（正或负）浮点无穷大。

**English original**

`intBitsToFloat` and `uintBitsToFloat` return the encoding passed in parameter `x` as a floating-point value. If the encoding of a NaN is passed in `x`, it will not signal and the resulting value will be undefined. If the encoding of a floating point infinity is passed in parameter `x`, the resulting floating-point value is the corresponding (positive or negative) floating point infinity.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`intBitsToFloat`](./intBitsToFloat.md) | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`floatBitsToInt`](../glsl-builtin/floatBitsToInt.md), `floatBitsToUint`, [`isnan`](../glsl-builtin/isnan.md), [`isinf`](../glsl-builtin/isinf.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
