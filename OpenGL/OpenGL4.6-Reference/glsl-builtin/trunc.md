# trunc

> **用途 / Purpose**
>
> **中文**：
> 求参数的截断值
>
> **EN**：
> find the truncated value of the parameter

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/trunc.xml`)

## 声明 / C Specification

```c
genType trunc(genType x);
genDType trunc(genDType x);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specify the value to evaluate. |

## 说明 / Description

`trunc` 返回一个等于 `x` 的最近整数的值，且该整数的绝对值不大于 `x` 的绝对值。

**English original**

`trunc` returns a value equal to the nearest integer to `x` whose absolute value is not larger than the absolute value of `x`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `trunc (genDType)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`floor`](../glsl-builtin/floor.md), [`round`](../glsl-builtin/round.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
