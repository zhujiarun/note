# round

> **用途 / Purpose**
>
> **中文**：
> 求与参数最接近的整数
>
> **EN**：
> find the nearest integer to the parameter

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/round.xml`)

## 声明 / C Specification

```c
genType round(genType x);
genDType round(genDType x);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specify the value to evaluate. |

## 说明 / Description

`round` 返回一个等于与 `x` 最接近的整数的值。小数部分 0.5 将朝由实现所选择的方向舍入，很可能是最快的方向。这包括 `round`(`x`) 对所有 `x` 的取值都可能返回与 `roundEven`(`x`) 相同值的可能性。

**English original**

`round` returns a value equal to the nearest integer to `x`. The fraction 0.5 will round in a direction chosen by the implementation, presumably the direction that is fastest. This includes the possibility that `round`(`x`) returns the same value as `roundEven`(`x`) for all values of `x`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `round (genDType)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`floor`](../glsl-builtin/floor.md), [`roundEven`](../glsl-builtin/roundEven.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
