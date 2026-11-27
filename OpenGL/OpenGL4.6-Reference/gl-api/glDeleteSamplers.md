# glDeleteSamplers

> **用途 / Purpose**
>
> **中文**：
> 删除具名的采样器对象
>
> **EN**：
> delete named sampler objects

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glDeleteSamplers.xml`)

## 声明 / C Specification

```c
void glDeleteSamplers(GLsizei n, const GLuint * samplers);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `n` | `GLsizei` | Specifies the number of sampler objects to be deleted. |
| `samplers` | `const GLuint *` | Specifies an array of sampler objects to be deleted. |

## 说明 / Description

`glDeleteSamplers` 删除由数组 `samplers` 的各元素命名的 `n` 个采样器对象。采样器对象被删除后，其名称再次变为未使用状态。如果某个当前绑定到采样器单元的采样器对象被删除，则其效果等同于调用 `glBindSampler`，其中 unit 设置为该采样器所绑定的单元，而 sampler 设为零。`samplers` 中未使用的名称会被静默忽略，保留名称零也是如此。

**English original**

`glDeleteSamplers` deletes `n` sampler objects named by the elements of the array `samplers`. After a sampler object is deleted, its name is again unused. If a sampler object that is currently bound to a sampler unit is deleted, it is as though `glBindSampler` is called with unit set to the unit the sampler is bound to and sampler zero. Unused names in samplers are silently ignored, as is the reserved name zero.

## 注意 / Notes

仅当 GL 版本为 3.3 或更高时，才可使用 `glDeleteSamplers`。

**English original**

`glDeleteSamplers` is available only if the GL version is 3.3 or higher.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `n` is negative.

## 关联查询 / Associated Gets

`glIsSampler`

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glDeleteSamplers`](./glDeleteSamplers.md) | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glGenSamplers`](../gl-api/glGenSamplers.md), [`glBindSampler`](../gl-api/glBindSampler.md), [`glDeleteSamplers`](./glDeleteSamplers.md), [`glIsSampler`](../gl-api/glIsSampler.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
