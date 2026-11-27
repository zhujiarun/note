# clamp

> **用途 / Purpose**
>
> **中文**：
> 将一个值限制在另外两个值之间
>
> **EN**：
> constrain a value to lie between two further values

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/clamp.xml`)

## 声明 / C Specification

```c
genType clamp(genType x, genType minVal, genType maxVal);
genType clamp(genType x, float minVal, float maxVal);
genDType clamp(genDType x, genDType minVal, genDType maxVal);
genDType clamp(genDType x, double minVal, double maxVal);
genIType clamp(genIType x, genIType minVal, genIType maxVal);
genIType clamp(genIType x, int minVal, int maxVal);
genUType clamp(genUType x, genUType minVal, genUType maxVal);
genUType clamp(genUType x, uint minVal, uint maxVal);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specify the value to constrain. |
| `minVal` | `genType` | Specify the lower end of the range into which to constrain `x`. |
| `maxVal` | `genType` | Specify the upper end of the range into which to constrain `x`. |

## 说明 / Description

`clamp` 返回被限制在 `minVal` 到 `maxVal` 范围内的 `x` 值。返回值按 `min`(`max`(`x`, `minVal`), `maxVal`) 计算。

**English original**

`clamp` returns the value of `x` constrained to the range `minVal` to `maxVal`. The returned value is computed as `min`(`max`(`x`, `minVal`), `maxVal`).

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `clamp (genDType)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`min`](../glsl-builtin/min.md), [`max`](../glsl-builtin/max.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
