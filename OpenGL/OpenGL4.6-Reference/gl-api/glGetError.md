# glGetError

> **用途 / Purpose**
>
> **中文**：
> 返回错误信息
>
> **EN**：
> return error information

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glGetError.xml`)

## 声明 / C Specification

```c
GLenum glGetError(void);
```

## 说明 / Description

`glGetError` 返回错误标志的值。每个可检测的错误都被分配一个数值代码和一个符号名称。当发生错误时，错误标志被设置为相应的错误代码值。在调用 `glGetError`、返回错误代码并将标志重置为 `GL_NO_ERROR` 之前，不会记录其他错误。如果一次 `glGetError` 调用返回 `GL_NO_ERROR`，则说明自上一次调用 `glGetError` 以来（或自 GL 初始化以来）没有发生过可检测的错误。

为了支持分布式实现，可能存在多个错误标志。如果其中任何单个错误标志记录了错误，则返回该标志的值，并在调用 `glGetError` 时将该标志重置为 `GL_NO_ERROR`。如果有多个标志记录了错误，`glGetError` 返回并清除其中一个任意的错误标志值。因此，如果要重置所有错误标志，应始终在循环中调用 `glGetError`，直至其返回 `GL_NO_ERROR`。

初始时，所有错误标志都被设置为 `GL_NO_ERROR`。

当前定义了以下错误：

**GL_NO_ERROR** — 没有记录到任何错误。该符号常量的值保证为 0。

**GL_INVALID_ENUM** — 为某个枚举参数指定了不可接受的值。引发问题的命令被忽略，除设置错误标志之外没有其他副作用。

**GL_INVALID_VALUE** — 某个数值参数超出范围。引发问题的命令被忽略，除设置错误标志之外没有其他副作用。

**GL_INVALID_OPERATION** — 当前状态下不允许执行所指定的操作。引发问题的命令被忽略，除设置错误标志之外没有其他副作用。

**GL_INVALID_FRAMEBUFFER_OPERATION** — 帧缓冲对象不完整。引发问题的命令被忽略，除设置错误标志之外没有其他副作用。

**GL_OUT_OF_MEMORY** — 没有足够的剩余内存来执行该命令。记录此错误之后，GL 的状态是未定义的，但错误标志的状态除外。

**GL_STACK_UNDERFLOW** — 试图执行某项会导致内部栈下溢的操作。

**GL_STACK_OVERFLOW** — 试图执行某项会导致内部栈上溢的操作。

当某个错误标志被设置时，只有在发生了 `GL_OUT_OF_MEMORY` 的情况下，GL 操作的结果才是未定义的。在所有其他情况下，引发错误的命令被忽略，对 GL 状态或帧缓冲内容没有影响。如果引发错误的命令返回一个值，则返回 0。如果 `glGetError` 本身产生了错误，则返回 0。

**English original**

`glGetError` returns the value of the error flag. Each detectable error is assigned a numeric code and symbolic name. When an error occurs, the error flag is set to the appropriate error code value. No other errors are recorded until `glGetError` is called, the error code is returned, and the flag is reset to `GL_NO_ERROR`. If a call to `glGetError` returns `GL_NO_ERROR`, there has been no detectable error since the last call to `glGetError`, or since the GL was initialized.

To allow for distributed implementations, there may be several error flags. If any single error flag has recorded an error, the value of that flag is returned and that flag is reset to `GL_NO_ERROR` when `glGetError` is called. If more than one flag has recorded an error, `glGetError` returns and clears an arbitrary error flag value. Thus, `glGetError` should always be called in a loop, until it returns `GL_NO_ERROR`, if all error flags are to be reset.

Initially, all error flags are set to `GL_NO_ERROR`.

The following errors are currently defined:

**GL_NO_ERROR** — No error has been recorded. The value of this symbolic constant is guaranteed to be 0.

**GL_INVALID_ENUM** — An unacceptable value is specified for an enumerated argument. The offending command is ignored and has no other side effect than to set the error flag.

**GL_INVALID_VALUE** — A numeric argument is out of range. The offending command is ignored and has no other side effect than to set the error flag.

**GL_INVALID_OPERATION** — The specified operation is not allowed in the current state. The offending command is ignored and has no other side effect than to set the error flag.

**GL_INVALID_FRAMEBUFFER_OPERATION** — The framebuffer object is not complete. The offending command is ignored and has no other side effect than to set the error flag.

**GL_OUT_OF_MEMORY** — There is not enough memory left to execute the command. The state of the GL is undefined, except for the state of the error flags, after this error is recorded.

**GL_STACK_UNDERFLOW** — An attempt has been made to perform an operation that would cause an internal stack to underflow.

**GL_STACK_OVERFLOW** — An attempt has been made to perform an operation that would cause an internal stack to overflow.

When an error flag is set, results of a GL operation are undefined only if `GL_OUT_OF_MEMORY` has occurred. In all other cases, the command generating the error is ignored and has no effect on the GL state or frame buffer contents. If the generating command returns a value, it returns 0. If `glGetError` itself generates an error, it returns 0.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glGetError`](./glGetError.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

---

*Copyright 1991-2006 Silicon Graphics, Inc. Copyright 2010-2014 Khronos Group. This document is licensed under the SGI This document is licensed under the SGI Free Software B License. For details, see [https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt](https://khronos.org/registry/OpenGL-Refpages/LICENSES/LicenseRef-FreeB.txt).*
