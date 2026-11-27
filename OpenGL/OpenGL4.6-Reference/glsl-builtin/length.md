# length

> **用途 / Purpose**
>
> **中文**：
> 计算向量的长度
>
> **EN**：
> calculate the length of a vector

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/length.xml`)

## 声明 / C Specification

```c
float length(genType x);
double length(genDType x);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specifies a vector of which to calculate the length. |

## 说明 / Description

`length` 返回向量的长度，即 $\sqrt { { x[0] }^2 + { x[1] }^2 + \dots }$。

**English original**

`length` returns the length of the vector, i.e. $\sqrt { { x[0] }^2 + { x[1] }^2 + \dots }$.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `length (genDType)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`distance`](../glsl-builtin/distance.md), [`normalize`](../glsl-builtin/normalize.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
