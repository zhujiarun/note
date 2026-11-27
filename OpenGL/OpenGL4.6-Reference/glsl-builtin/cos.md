# cos

> **用途 / Purpose**
>
> **中文**：
> 返回参数的余弦值
>
> **EN**：
> return the cosine of the parameter

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/cos.xml`)

## 声明 / C Specification

```c
genType cos(genType angle);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `angle` | `genType` | Specify the quantity, in radians, of which to return the cosine. |

## 说明 / Description

`cos` 返回 `angle` 的三角余弦值。

**English original**

`cos` returns the trigonometric cosine of `angle`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`sin`](../glsl-builtin/sin.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
