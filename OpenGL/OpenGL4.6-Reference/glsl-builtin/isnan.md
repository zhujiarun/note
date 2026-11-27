# isnan

> **用途 / Purpose**
>
> **中文**：
> 判断参数是否为数值
>
> **EN**：
> determine whether the parameter is a number

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/isnan.xml`)

## 声明 / C Specification

```c
genBType isnan(genType x);
genBType isnan(genDType x);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specifies the value to test for NaN. |

## 说明 / Description

对于结果的每个元素 i，若 `x`[i] 为正或负的浮点 NaN（Not a Number，非数值），`isnan` 返回 `true`，否则返回 false。

**English original**

For each element i of the result, `isnan` returns `true` if `x`[i] is positive or negative floating point NaN (Not a Number) and false otherwise.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `isnan (genDType)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`isinf`](../glsl-builtin/isinf.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
