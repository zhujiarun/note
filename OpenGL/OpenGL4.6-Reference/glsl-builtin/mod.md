# mod

> **用途 / Purpose**
>
> **中文**：
> 计算一个参数对另一个参数取模的值
>
> **EN**：
> compute value of one parameter modulo another

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/mod.xml`)

## 声明 / C Specification

```c
genType mod(genType x, float y);
genType mod(genType x, genType y);
genDType mod(genDType x, double y);
genDType mod(genDType x, genDType y);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specify the value to evaluate. |
| `y` | `float` | — |

## 说明 / Description

`mod` 返回 `x` 对 `y` 取模的值。其计算方式为 `x` - `y` * `floor`(`x`/`y`)。

**English original**

`mod` returns the value of `x` modulo `y`. This is computed as `x` - `y` * `floor`(`x`/`y`).

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `mod (genDType)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`modf`](../glsl-builtin/modf.md), [`floor`](../glsl-builtin/floor.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
