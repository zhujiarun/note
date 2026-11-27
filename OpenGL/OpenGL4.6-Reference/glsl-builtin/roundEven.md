# roundEven

> **用途 / Purpose**
>
> **中文**：
> 求出与该参数最接近的偶数整数
>
> **EN**：
> find the nearest even integer to the parameter

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/roundEven.xml`)

## 声明 / C Specification

```c
genType roundEven(genType x);
genDType roundEven(genDType x);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specify the value to evaluate. |

## 说明 / Description

`roundEven` 返回一个等于与 `x` 最接近的整数的值。小数部分为 0.5 时将向最接近的偶数整数取整。例如，3.5 和 4.5 都将舍入到 4.0。

**English original**

`roundEven` returns a value equal to the nearest integer to `x`. The fractional part of 0.5 will round toward the nearest even integer. For example, both 3.5 and 4.5 will round to 4.0.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `roundEven (genDType)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`floor`](../glsl-builtin/floor.md), [`round`](../glsl-builtin/round.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
