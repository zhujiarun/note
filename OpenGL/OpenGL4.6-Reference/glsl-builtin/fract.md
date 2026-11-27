# fract

> **用途 / Purpose**
>
> **中文**：
> 计算参数的小数部分
>
> **EN**：
> compute the fractional part of the argument

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/fract.xml`)

## 声明 / C Specification

```c
genType fract(genType x);
genDType fract(genDType x);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specify the value to evaluate. |

## 说明 / Description

`fract` 返回 `x` 的小数部分。其计算方式为 `x` - `floor`(`x`)。

**English original**

`fract` returns the fractional part of `x`. This is calculated as `x` - `floor`(`x`).

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `fract (genDType)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`floor`](../glsl-builtin/floor.md), [`round`](../glsl-builtin/round.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
