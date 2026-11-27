# glFinish

> **用途 / Purpose**
>
> **中文**：
> 阻塞直到所有 GL 执行完成
>
> **EN**：
> block until all GL execution is complete

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glFinish.xml`)

## 声明 / C Specification

```c
void glFinish(void);
```

## 说明 / Description

`glFinish` 在所有先前调用的 GL 命令的效果完成之前不会返回。这些效果包括对 GL 状态的所有更改、对连接状态的所有更改以及对帧缓冲内容的所有更改。

**English original**

`glFinish` does not return until the effects of all previously called GL commands are complete. Such effects include all changes to GL state, all changes to connection state, and all changes to the frame buffer contents.

## 注意 / Notes

`glFinish` 需要与服务器进行一次往返通信。

**English original**

`glFinish` requires a round trip to the server.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glFinish`](./glFinish.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glFlush`](../gl-api/glFlush.md)

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
