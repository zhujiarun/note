# mix

> **用途 / Purpose**
>
> **中文**：
> 在两个值之间进行线性插值
>
> **EN**：
> linearly interpolate between two values

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/mix.xml`)

## 声明 / C Specification

```c
genType mix(genType x, genType y, genType a);
genType mix(genType x, genType y, float a);
genDType mix(genDType x, genDType y, genDType a);
genDType mix(genDType x, genDType y, double a);
genType mix(genType x, genType y, genBType a);
genDType mix(genDType x, genDType y, genBType a);
genIType mix(genIType x, genIType y, genBType a);
genUType mix(genUType x, genUType y, genBType a);
genBType mix(genBType x, genBType y, genBType a);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specify the start of the range in which to interpolate. |
| `y` | `genType` | Specify the end of the range in which to interpolate. |
| `a` | `genType` | Specify the value to use to interpolate between `x` and `y`. |

## 说明 / Description

`mix` 使用 `a` 作为两者之间的权重，在 `x` 和 `y` 之间执行线性插值。返回值计算为 $x \times (1 - a) + y \times a$。

`mix` 中 `a` 为 `genBType` 的变体用于选择返回的每个分量取自哪个向量。对于 `a` 中为假的分量，返回 `x` 中对应的分量。对于 `a` 中为真的分量，返回 `y` 中对应的分量。`x` 和 `y` 中未被选中的分量允许是无效的浮点值，并且不会对结果产生任何影响。

**English original**

`mix` performs a linear interpolation between `x` and `y` using `a` to weight between them. The return value is computed as $x \times (1 - a) + y \times a$.

The variants of `mix` where `a` is `genBType` select which vector each returned component comes from. For a component of `a` that is false, the corresponding component of `x` is returned. For a component of `a` that is true, the corresponding component of `y` is returned. Components of `x` and `y` that are not selected are allowed to be invalid floating-point values and will have no effect on the results.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `mix(genDType)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `mix(genIType), mix(genUType), mix(genBType)` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`min`](../glsl-builtin/min.md), [`max`](../glsl-builtin/max.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
