# any

> **用途 / Purpose**
>
> **中文**：
> 检查布尔向量中是否有任意一个元素为真
>
> **EN**：
> check whether any element of a boolean vector is true

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/any.xml`)

## 声明 / C Specification

```c
bool any(bvec x);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `x` | `bvec` | Specifies the vector to be tested for truth. |

## 说明 / Description

如果 `x` 中有任意一个元素为真，`any` 返回 true，否则返回 false。它在功能上等价于：

bool any(bvec x) { // bvec 可以是 bvec2、bvec3 或 bvec4 bool result = false; int i; for (i = 0; i < x.length(); ++i) { result |= x[i]; } return result; }

**English original**

`any` returns true if any element of `x` is true and false otherwise. It is functionally equivalent to:

bool any(bvec x) { // bvec can be bvec2, bvec3 or bvec4 bool result = false; int i; for (i = 0; i < x.length(); ++i) { result |= x[i]; } return result; }

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

## 相关函数 / See Also

[`all`](../glsl-builtin/all.md), [`not`](../glsl-builtin/not.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
