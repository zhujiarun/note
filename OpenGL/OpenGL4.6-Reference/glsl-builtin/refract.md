# refract

> **用途 / Purpose**
>
> **中文**：
> 计算入射向量的折射方向
>
> **EN**：
> calculate the refraction direction for an incident vector

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/refract.xml`)

## 声明 / C Specification

```c
genType refract(genType I, genType N, float eta);
genDType refract(genDType I, genDType N, float eta);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `I` | `genType` | Specifies the incident vector. |
| `N` | `genType` | Specifies the normal vector. |
| `eta` | `float` | Specifies the ratio of indices of refraction. |

## 说明 / Description

对于给定的入射向量 `I`、表面法线 `N` 以及折射率之比 `eta`，`refract` 返回折射向量 `R`。

`R` 的计算方式如下：

k = 1.0 - eta * eta * (1.0 - dot(N, I) * dot(N, I)); if (k < 0.0) R = genType(0.0); // or genDType(0.0) else R = eta * I - (eta * dot(N, I) + sqrt(k)) * N;

输入参数 `I` 和 `N` 应当归一化，才能得到期望的结果。

**English original**

For a given incident vector `I`, surface normal `N` and ratio of indices of refraction, `eta`, `refract` returns the refraction vector, `R`.

`R` is calculated as:

k = 1.0 - eta * eta * (1.0 - dot(N, I) * dot(N, I)); if (k < 0.0) R = genType(0.0); // or genDType(0.0) else R = eta * I - (eta * dot(N, I) + sqrt(k)) * N;

The input parameters `I` and `N` should be normalized in order to achieve the desired result.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `refract (genDType)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`dot`](../glsl-builtin/dot.md), [`reflect`](../glsl-builtin/reflect.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
