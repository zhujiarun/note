# glTextureBarrier

> **用途 / Purpose**
>
> **中文**：
> 控制跨绘制命令对已渲染片元的读取和写入的顺序
>
> **EN**：
> controls the ordering of reads and writes to rendered fragments across drawing commands

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glTextureBarrier.xml`)

## 声明 / C Specification

```c
void glTextureBarrier(void);
```

## 说明 / Description

当某个着色器阶段读取纹素，而同样的纹素又通过片元着色器输出被写入时，已渲染片元的取值是未定义的，即使这些读和写并不在同一个绘制命令中也是如此。为了在后续的绘制命令中通过纹素读取（texel fetch）安全地读取已写入纹素的结果，应在这两个绘制命令之间调用 `glTextureBarrier`，以保证写入已经完成、缓存已经失效，然后才执行后续的绘制命令。

**English original**

The values of rendered fragments are undefined when a shader stage fetches texels and the same texels are written via fragment shader outputs, even if the reads and writes are not in the same drawing command. To safely read the result of a written texel via a texel fetch in a subsequent drawing command, call `glTextureBarrier` between the two drawing commands to guarantee that writes have completed and caches have been invalidated before subsequent drawing commands are executed.

## 注意 / Notes

上述情形称为渲染反馈循环（rendering feedback loop），在 OpenGL 4.5 规范的第 9.3 节中有更详细的讨论。

**English original**

The situation described above is referred to as a rendering feedback loop and is discussed in more detail in section 9.3 of the OpenGL 4.5 Specification.

## 错误 / Errors

None.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glTextureBarrier`](./glTextureBarrier.md) | - | - | - | - | - | - | - | - | - | - | - | ✔ | ✔ |

## 相关函数 / See Also

[`glMemoryBarrier`](../gl-api/glMemoryBarrier.md)

---

*Copyright 2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
