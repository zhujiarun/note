# greaterThan

> **用途 / Purpose**
>
> **中文**：
> 对两个向量执行逐分量大于比较
>
> **EN**：
> perform a component-wise greater-than comparison of two vectors

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/greaterThan.xml`)

## 声明 / C Specification

```c
bvec greaterThan(vec x, vec y);
bvec greaterThan(ivec x, ivec y);
bvec greaterThan(uvec x, uvec y);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `vec` | Specifies the first vector to be used in the comparison operation. |
| `y` | `vec` | Specifies the second vector to be used in the comparison operation. |

## 说明 / Description

`greaterThan` 返回一个布尔向量，其中每个元素 i 计算为 `x`[i] > `y`[i]。

**English original**

`greaterThan` returns a boolean vector in which each element i is computed as `x`[i] > `y`[i].

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`lessThan`](../glsl-builtin/lessThan.md), [`lessThanEqual`](../glsl-builtin/lessThanEqual.md), [`greaterThanEqual`](../glsl-builtin/greaterThanEqual.md), [`equal`](../glsl-builtin/equal.md), [`notEqual`](../glsl-builtin/notEqual.md), [`any`](../glsl-builtin/any.md), [`all`](../glsl-builtin/all.md), [`not`](../glsl-builtin/not.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
