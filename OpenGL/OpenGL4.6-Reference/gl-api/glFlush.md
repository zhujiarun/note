# glFlush

> **用途 / Purpose**
>
> **中文**：
> 强制在有限时间内执行 GL 命令
>
> **EN**：
> force execution of GL commands in finite time

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glFlush.xml`)

## 声明 / C Specification

```c
void glFlush(void);
```

## 说明 / Description

不同的 GL 实现会把命令缓存在若干不同的位置，包括网络缓冲区以及图形加速器自身。`glFlush` 会清空所有这些缓冲区，使所有已发出的命令在实际的渲染引擎接受它们之后尽快执行。尽管这种执行不一定在任何特定时间段内完成，但它确实会在有限时间内完成。

由于任何 GL 程序都可能通过网络执行，或者在会缓存命令的加速器上执行，因此所有程序都应在指望其先前发出的所有命令都已完成时调用 `glFlush`。例如，在等待依赖于所生成图像的用户输入之前，应调用 `glFlush`。

**English original**

Different GL implementations buffer commands in several different locations, including network buffers and the graphics accelerator itself. `glFlush` empties all of these buffers, causing all issued commands to be executed as quickly as they are accepted by the actual rendering engine. Though this execution may not be completed in any particular time period, it does complete in finite time.

Because any GL program might be executed over a network, or on an accelerator that buffers commands, all programs should call `glFlush` whenever they count on having all of their previously issued commands completed. For example, call `glFlush` before waiting for user input that depends on the generated image.

## 注意 / Notes

`glFlush` 可以在任意时刻返回。它不会等待先前发出的所有 GL 命令执行完毕。

**English original**

`glFlush` can return at any time. It does not wait until the execution of all previously issued GL commands is complete.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glFlush`](./glFlush.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glFinish`](../gl-api/glFinish.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
