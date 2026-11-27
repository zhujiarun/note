# asinh

> **用途 / Purpose**
>
> **中文**：
> 返回参数的反双曲正弦
>
> **EN**：
> return the arc hyperbolic sine of the parameter

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/asinh.xml`)

## 声明 / C Specification

```c
genType asinh(genType x);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `genType` | Specify the value whose arc hyperbolic sine to return. |

## 说明 / Description

`asinh` 返回 x 的反双曲正弦，即 `sinh` 的反函数。

**English original**

`asinh` returns the arc hyperbolic sine of x; the inverse of `sinh`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`sin`](../glsl-builtin/sin.md), [`cos`](../glsl-builtin/cos.md), [`sinh`](../glsl-builtin/sinh.md), [`cosh`](../glsl-builtin/cosh.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
