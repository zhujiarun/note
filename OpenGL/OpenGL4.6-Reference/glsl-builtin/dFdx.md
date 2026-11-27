# dFdx, dFdy

> **用途 / Purpose**
>
> **中文**：
> 返回参数关于 x 或 y 的偏导数
>
> **EN**：
> return the partial derivative of an argument with respect to x or y

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/dFdx, dFdy.xml`)

## 声明 / C Specification

```c
genType dFdx(genType p);
```

```c
genType dFdy(genType p);
```

```c
genType dFdxCoarse(genType p);
```

```c
genType dFdyCoarse(genType p);
```

```c
genType dFdxFine(genType p);
```

```c
genType dFdyFine(genType p);
```

## 参数 / Parameters

### dFdx

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `p` | `genType` | Specifies the expression of which to take the partial derivative. |

### dFdy

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `p` | `genType` | Specifies the expression of which to take the partial derivative. |

### dFdxCoarse

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `p` | `genType` | Specifies the expression of which to take the partial derivative. |

### dFdyCoarse

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `p` | `genType` | Specifies the expression of which to take the partial derivative. |

### dFdxFine

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `p` | `genType` | Specifies the expression of which to take the partial derivative. |

### dFdyFine

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `p` | `genType` | Specifies the expression of which to take the partial derivative. |

## 说明 / Description

仅在片元着色器中可用，这些函数返回表达式 `p` 关于窗口 $x$ 坐标（对于 `dFdx*`）和 $y$ 坐标（对于 `dFdy*`）的偏导数。

`dFdxFine` 和 `dFdyFine` 基于当前片元及其直接相邻片元（或多个片元）的 `p` 值，用局部差分来计算导数。

`dFdxCoarse` 和 `dFdyCoarse` 基于当前片元的相邻片元的 `p` 值，用局部差分来计算导数，并且可能但不一定会包含当前片元的值。也就是说，在给定区域内，实现可以比相应的 `dFdxFine` 和 `dFdyFine` 函数所允许的更少的位置处计算导数。

`dFdx` 返回 `dFdxCoarse` 或 `dFdxFine`。`dFdy` 返回 `dFdyCoarse` 或 `dFdyFine`。实现可以基于性能或 API 提示 `GL_FRAGMENT_SHADER_DERIVATIVE_HINT` 的值等因素选择执行哪一种计算。

隐含高阶导数的表达式（例如 dFdx(dFdx(n))）结果未定义，混合阶导数（例如 dFdx(dFdy(n))）的结果同样未定义。假定表达式 `p` 是连续的，因此通过非统一控制流求值的表达式可能是未定义的。

**English original**

Available only in the fragment shader, these functions return the partial derivative of expression `p` with respect to the window $x$ coordinate (for `dFdx*`) and $y$ coordinate (for `dFdy*`).

`dFdxFine` and `dFdyFine` calculate derivatives using local differencing based on the value of `p` for the current fragment and its immediate neighbor(s).

`dFdxCoarse` and `dFdyCoarse` calculate derivatives using local differencing based on the value of `p` for the current fragment's neighbors, and will possibly, but not necessarily, include the value for the current fragment. That is, over a given area, the implementation can compute derivatives in fewer unique locations than would be allowed for the corresponding `dFdxFine` and `dFdyFine` functions.

`dFdx` returns either `dFdxCoarse` or `dFdxFine`. `dFdy` returns either `dFdyCoarse` or `dFdyFine`. The implementation may choose which calculation to perform based upon factors such as performance or the value of the API `GL_FRAGMENT_SHADER_DERIVATIVE_HINT` hint.

Expressions that imply higher order derivatives such as dFdx(dFdx(n)) have undefined results, as do mixed-order derivatives such as dFdx(dFdy(n)). It is assumed that the expression `p` is continuous and therefore, expressions evaluated via non-uniform control flow may be undefined.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `dFdxCoarse, dFdxFine, dFdyCoarse, dFdyFine` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`fwidth`](../glsl-builtin/fwidth.md), [`glHint`](../gl-api/glHint.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
