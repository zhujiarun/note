# abs

> **用途 / Purpose**
>
> **中文**：
> 返回参数的绝对值
>
> **EN**：
> return the absolute value of the parameter

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/abs.xml`)

## 声明 / C Specification

```c
genType abs(genType x);
genIType abs(genIType x);
genDType abs(genDType x);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specify the value of which to return the absolute. |

## 说明 / Description

`abs` 返回 `x` 的绝对值。

**English original**

`abs` returns the absolute value of `x`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `abs (genDType)` | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`sign`](../glsl-builtin/sign.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
