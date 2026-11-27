# glPrimitiveRestartIndex

> **用途 / Purpose**
>
> **中文**：
> 指定图元重启索引
>
> **EN**：
> specify the primitive restart index

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glPrimitiveRestartIndex.xml`)

## 声明 / C Specification

```c
void glPrimitiveRestartIndex(GLuint index);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `index` | `GLuint` | Specifies the value to be interpreted as the primitive restart index. |

## 说明 / Description

`glPrimitiveRestartIndex` 指定一个顶点数组元素，在启用图元重启时该元素会被特殊处理。这就是所谓的图元重启索引。

当某个 `Draw*` 命令将一组通用属性数组元素传输给 GL 时，如果与该组对应的顶点数组内的索引等于图元重启索引，那么 GL 就不会把这些元素当作顶点来处理。相反，就仿佛该绘制命令以紧邻的前一次传输结束，而另一个绘制命令立即以相同的参数启动，只是仅传输紧随其后的那个元素直至原先指定元素的末尾。

当使用 `glDrawElementsBaseVertex`、`glDrawElementsInstancedBaseVertex` 或 `glMultiDrawElementsBaseVertex` 时，图元重启的比较发生在把 basevertex 偏移加到数组索引之前。

**English original**

`glPrimitiveRestartIndex` specifies a vertex array element that is treated specially when primitive restarting is enabled. This is known as the primitive restart index.

When one of the `Draw*` commands transfers a set of generic attribute array elements to the GL, if the index within the vertex arrays corresponding to that set is equal to the primitive restart index, then the GL does not process those elements as a vertex. Instead, it is as if the drawing command ended with the immediately preceding transfer, and another drawing command is immediately started with the same parameters, but only transferring the immediately following element through the end of the originally specified elements.

When either `glDrawElementsBaseVertex`, `glDrawElementsInstancedBaseVertex` or `glMultiDrawElementsBaseVertex` is used, the primitive restart comparison occurs before the basevertex offset is added to the array index.

## 注意 / Notes

只有当 GL 版本为 3.1 或更高时，`glPrimitiveRestartIndex` 才可用。

**English original**

`glPrimitiveRestartIndex` is available only if the GL version is 3.1 or greater.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glPrimitiveRestartIndex`](./glPrimitiveRestartIndex.md) | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glDrawArrays`](../gl-api/glDrawArrays.md), [`glDrawElements`](../gl-api/glDrawElements.md), [`glDrawElementsBaseVertex`](../gl-api/glDrawElementsBaseVertex.md), [`glDrawElementsInstancedBaseVertex`](../gl-api/glDrawElementsInstancedBaseVertex.md)

---

*Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
