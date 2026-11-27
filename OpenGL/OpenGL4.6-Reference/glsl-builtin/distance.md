# distance

> **用途 / Purpose**
>
> **中文**：
> 计算两点之间的距离
>
> **EN**：
> calculate the distance between two points

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/distance.xml`)

## 声明 / C Specification

```c
float distance(genType p0, genType p1);
double distance(genDType p0, genDType p1);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `p0` | `genType` | Specifies the first of two points |
| `p1` | `genType` | Specifies the second of two points |

## 说明 / Description

`distance` 返回两个点 `p0` 和 `p1` 之间的距离，即 `length`(`p0` - `p1`)；

**English original**

`distance` returns the distance between the two points `p0` and `p1`. i.e., `length`(`p0` - `p1`);

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `distance (genDType)` | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`length`](../glsl-builtin/length.md), [`normalize`](../glsl-builtin/normalize.md)

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
