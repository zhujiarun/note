# fwidth

> **用途 / Purpose**
>
> **中文**：
> 返回 x 和 y 方向上导数绝对值之和
>
> **EN**：
> return the sum of the absolute value of derivatives in x and y

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/fwidth.xml`)

## 声明 / C Specification

```c
genType fwidth(genType p);
```

```c
genType fwidthCoarse(genType p);
```

```c
genType fwidthFine(genType p);
```

## 参数 / Parameters

### fwidth

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `p` | `genType` | Specifies the expression of which to take the partial derivative. |

### fwidthCoarse

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `p` | `genType` | Specifies the expression of which to take the partial derivative. |

### fwidthFine

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `p` | `genType` | Specifies the expression of which to take the partial derivative. |

## 说明 / Description

这些函数仅在片元着色器中可用，它们通过对输入参数 `p` 进行局部差分，返回 $x$ 和 $y$ 方向上导数绝对值之和。`fwidth` 等价于 `abs`(`dFdx`(p)) + `abs`(`dFdy`(p)) 。`fwidthCoarse` 等价于 `abs`(`dFdxCoarse`(p)) + `abs`(`dFdyCoarse`(p)) 。`fwidthFine` 等价于 `abs`(`dFdxFine`(p)) + `abs`(`dFdyFine`(p)) 。

**English original**

Available only in the fragment shader, these functions return the sum of the absolute derivatives in $x$ and $y$ using local differencing for the input argument `p`. `fwidth` is equivalent to `abs`(`dFdx`(p)) + `abs`(`dFdy`(p)) . `fwidthCoarse` is equivalent to `abs`(`dFdxCoarse`(p)) + `abs`(`dFdyCoarse`(p)) . `fwidthFine` is equivalent to `abs`(`dFdxFine`(p)) + `abs`(`dFdyFine`(p)) .

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `fwidthCoarse, fwidthFine` | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`dFdx`](../glsl-builtin/dFdx.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
