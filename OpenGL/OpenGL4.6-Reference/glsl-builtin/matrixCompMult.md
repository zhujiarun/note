# matrixCompMult

> **用途 / Purpose**
>
> **中文**：
> 对两个矩阵执行逐分量乘法
>
> **EN**：
> perform a component-wise multiplication of two matrices

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/matrixCompMult.xml`)

## 声明 / C Specification

```c
mat matrixCompMult(mat x, mat y);
dmat matrixCompMult(dmat x, dmat y);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `mat` | Specifies the first matrix multiplicand. |
| `y` | `mat` | Specifies the second matrix multiplicand. |

## 说明 / Description

`matrixCompMult` 对两个矩阵执行逐分量乘法，得到的结果矩阵中每个分量 result[i][j] 由 `x`[i][j] 与 `y`[i][j] 的标量乘积计算得到。

**English original**

`matrixCompMult` performs a component-wise multiplication of two matrices, yielding a result matrix where each component, result[i][j] is computed as the scalar product of `x`[i][j] and `y`[i][j].

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `matrixCompMult (genDType)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`dot`](../glsl-builtin/dot.md), [`reflect`](../glsl-builtin/reflect.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
