# min

> **用途 / Purpose**
>
> **中文**：
> 返回两个值中的较小者
>
> **EN**：
> return the lesser of two values

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/min.xml`)

## 声明 / C Specification

```c
genType min(genType x, genType y);
genType min(genType x, float y);
genDType min(genDType x, genDType y);
genDType min(genDType x, double y);
genIType min(genIType x, genIType y);
genIType min(genIType x, int y);
genUType min(genUType x, genUType y);
genUType min(genUType x, uint y);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specify the first value to compare. |
| `y` | `genType` | Specify the second value to compare. |

## 说明 / Description

`min` 返回两个参数中的最小值。若 `y` 小于 `x` 则返回 `y`，否则返回 `x`。

**English original**

`min` returns the minimum of the two parameters. It returns `y` if `y` is less than `x`, otherwise it returns `x`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `min (genDType)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`max`](../glsl-builtin/max.md), [`abs`](../glsl-builtin/abs.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
