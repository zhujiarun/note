# barrier

> **用途 / Purpose**
>
> **中文**：
> 同步多个着色器调用的执行
>
> **EN**：
> synchronize execution of multiple shader invocations

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/barrier.xml`)

## 声明 / C Specification

```c
void barrier();
```

## 说明 / Description

仅在曲面细分控制着色器和计算着色器中可用，`barrier` 在着色器调用之间提供部分定义的执行顺序。对于 `barrier` 的任一给定静态实例，在曲面细分控制着色器中，单个输入 patch 的所有调用必须全部进入该实例之后，才允许其中任何一个越过它继续执行。对于 `barrier` 在计算着色器中的任一给定静态实例，单个工作组内的所有调用必须全部进入该实例之后，才允许其中任何一个越过它继续执行。这确保了某个调用在进入 `barrier` 的给定静态实例之前所写入的值，可以被其他调用在调用同一个 `barrier` 静态实例之后安全地读取。由于调用在这些 `barrier` 调用之间可能以未定义的顺序执行，因此逐顶点或逐 patch 的输出变量以及任何共享变量的值在许多情况下都是未定义的。

`barrier` 只能放在曲面细分控制着色器的 main() 函数内部，但在计算着色器中可以放在任何位置。`barrier` 调用不得放在任何控制流之内。在 main() 函数中 return 语句之后同样不允许使用 barrier。

**English original**

Available only in the Tessellation Control and Compute Shaders, `barrier` provides a partially defined order of execution between shader invocations. For any given static instance of `barrier`, in a tessellation control shader, all invocations for a single input patch must enter it before any will be allowed to continue beyond it. For any given static instance of `barrier` in a compute shader, all invocations within a single work group must enter it before any are allowed to continue beyond it. This ensures that values written by one invocation prior to a given static instance of `barrier` can be safely read by other invocations after their call to the same static instance of `barrier`. Because invocations may execute in undefined order between these `barrier` calls, the values of a per-vertex or per-patch output variable, or any shared variable will be undefined in a number of cases.

`barrier` may only be placed inside the function main() of the tessellation control shader, but may be placed anywhere in a compute shader. Calls to `barrier` may not be placed within any control flow. Barriers are also disallowed after a return statement in the function main().

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`barrier`](./barrier.md) | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

---

*Copyright 2011-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
