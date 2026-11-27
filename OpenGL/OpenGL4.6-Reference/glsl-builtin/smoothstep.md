# smoothstep

> **用途 / Purpose**
>
> **中文**：
> 在两个值之间执行 Hermite 插值
>
> **EN**：
> perform Hermite interpolation between two values

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/smoothstep.xml`)

## 声明 / C Specification

```c
genType smoothstep(genType edge0, genType edge1, genType x);
genType smoothstep(float edge0, float edge1, genType x);
genDType smoothstep(genDType edge0, genDType edge1, genDType x);
genDType smoothstep(double edge0, double edge1, genDType x);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `edge0` | `genType` | Specifies the value of the lower edge of the Hermite function. |
| `edge1` | `genType` | Specifies the value of the upper edge of the Hermite function. |
| `x` | `genType` | Specifies the source value for interpolation. |

## 说明 / Description

当 `edge0` < `x` < `edge1` 时，`smoothstep` 在 0 和 1 之间执行平滑的 Hermite 插值。这在需要一个具有平滑过渡的阈值函数时非常有用。`smoothstep` 等价于：

genType t; /* Or genDType t; */ t = clamp((x - edge0) / (edge1 - edge0), 0.0, 1.0); return t * t * (3.0 - 2.0 * t);

如果 `edge0` ≥ `edge1`，结果未定义。

**English original**

`smoothstep` performs smooth Hermite interpolation between 0 and 1 when `edge0` < `x` < `edge1`. This is useful in cases where a threshold function with a smooth transition is desired. `smoothstep` is equivalent to:

genType t; /* Or genDType t; */ t = clamp((x - edge0) / (edge1 - edge0), 0.0, 1.0); return t * t * (3.0 - 2.0 * t);

Results are undefined if `edge0` ≥ `edge1`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `smoothstep (genDType)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`mix`](../glsl-builtin/mix.md), [`step`](../glsl-builtin/step.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
