# sign

> **用途 / Purpose**
>
> **中文**：
> 提取参数的符号
>
> **EN**：
> extract the sign of the parameter

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/sign.xml`)

## 声明 / C Specification

```c
genType sign(genType x);
genIType sign(genIType x);
genDType sign(genDType x);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specify the value from which to extract the sign. |

## 说明 / Description

若 `x` 小于 0.0，`sign` 返回 -1.0；若 `x` 等于 0.0，返回 0.0；若 `x` 大于 0.0，返回 +1.0。

**English original**

`sign` returns -1.0 if `x` is less than 0.0, 0.0 if `x` is equal to 0.0, and +1.0 if `x` is greater than 0.0.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `sign (genDType)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`abs`](../glsl-builtin/abs.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
