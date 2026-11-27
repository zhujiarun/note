# step

> **用途 / Purpose**
>
> **中文**：
> 通过比较两个值生成阶跃函数
>
> **EN**：
> generate a step function by comparing two values

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/step.xml`)

## 声明 / C Specification

```c
genType step(genType edge, genType x);
genType step(float edge, genType x);
genDType step(genDType edge, genDType x);
genDType step(double edge, genDType x);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `edge` | `genType` | Specifies the location of the edge of the step function. |
| `x` | `genType` | Specify the value to be used to generate the step function. |

## 说明 / Description

`step` 通过将 `x` 与 `edge` 比较来生成阶跃函数。

对于返回值的第 i 个元素，若 `x`[i] < `edge`[i] 则返回 0.0，否则返回 1.0。

**English original**

`step` generates a step function by comparing `x` to `edge`.

For element i of the return value, 0.0 is returned if `x`[i] < `edge`[i], and 1.0 is returned otherwise.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `step (genDType)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`mix`](../glsl-builtin/mix.md), [`smoothstep`](../glsl-builtin/smoothstep.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
