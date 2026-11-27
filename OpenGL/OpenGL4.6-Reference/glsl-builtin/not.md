# not

> **用途 / Purpose**
>
> **中文**：
> 对布尔向量进行逻辑取反
>
> **EN**：
> logically invert a boolean vector

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/not.xml`)

## 声明 / C Specification

```c
bvec not(bvec x);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `bvec` | Specifies the vector to be inverted. |

## 说明 / Description

`not` 对布尔向量 `x` 进行逻辑取反。它返回一个新的布尔向量，其中每个元素 i 计算为 !`x`[`i`]。

**English original**

`not` logically inverts the boolean vector `x`. It returns a new boolean vector for which each element i is computed as !`x`[`i`].

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`any`](../glsl-builtin/any.md), [`all`](../glsl-builtin/all.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
