# glBeginQuery

> **用途 / Purpose**
>
> **中文**：
> 界定查询对象的边界
>
> **EN**：
> delimit the boundaries of a query object

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glBeginQuery.xml`)

## 声明 / C Specification

```c
void glBeginQuery(GLenum target, GLuint id);
```

```c
void glEndQuery(GLenum target);
```

## 参数 / Parameters

### glBeginQuery

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target type of query object to be concluded. The symbolic constant must be one of `GL_SAMPLES_PASSED`, `GL_ANY_SAMPLES_PASSED`, `GL_ANY_SAMPLES_PASSED_CONSERVATIVE`, `GL_PRIMITIVES_GENERATED`, `GL_TRANSFORM_FEEDBACK_PRIMITIVES_WRITTEN`, or `GL_TIME_ELAPSED`. |
| `id` | `GLuint` | Specifies the name of a query object. |

### glEndQuery

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `target` | `GLenum` | Specifies the target type of query object to be concluded. The symbolic constant must be one of `GL_SAMPLES_PASSED`, `GL_ANY_SAMPLES_PASSED`, `GL_ANY_SAMPLES_PASSED_CONSERVATIVE`, `GL_PRIMITIVES_GENERATED`, `GL_TRANSFORM_FEEDBACK_PRIMITIVES_WRITTEN`, or `GL_TIME_ELAPSED`. |

## 说明 / Description

`glBeginQuery` 和 `glEndQuery` 用于界定查询对象的边界。`query` 必须是先前调用 `glGenQueries` 返回过的名称。如果名为 `id` 的查询对象尚不存在，则会按 `target` 确定的类型创建它。`target` 必须是 `GL_SAMPLES_PASSED`、`GL_ANY_SAMPLES_PASSED`、`GL_PRIMITIVES_GENERATED`、`GL_TRANSFORM_FEEDBACK_PRIMITIVES_WRITTEN` 或 `GL_TIME_ELAPSED` 之一。查询对象的行为取决于其类型，具体如下。

如果 `target` 为 `GL_SAMPLES_PASSED`，`id` 必须是一个未使用的名称，或是某个已有遮挡查询对象的名称。执行 `glBeginQuery` 时，该查询对象的样本通过计数器被重置为 0。此后的渲染会为每一个通过深度测试的样本递增该计数器。如果 `GL_SAMPLE_BUFFERS` 的值为 0，则每通过一个片元，样本通过计数就加 1。如果 `GL_SAMPLE_BUFFERS` 的值为 1，则样本通过计数按覆盖位被置位的样本数递增。不过，实现也可以自行斟酌，改为在该片元中任一样本被覆盖时，按 `GL_SAMPLES` 的值递增样本通过计数。执行 `glEndQuery` 时，样本通过计数器被赋给查询对象的结果值。可以通过调用 `glGetQueryObject` 并令 `pname` 为 `GL_QUERY_RESULT` 来查询该值。

如果 `target` 为 `GL_ANY_SAMPLES_PASSED` 或 `GL_ANY_SAMPLES_PASSED_CONSERVATIVE`，`id` 必须是一个未使用的名称，或是某个已有布尔遮挡查询对象的名称。执行 `glBeginQuery` 时，该查询对象的样本通过标志被重置为 `GL_FALSE`。此后的渲染会使得该标志被置为 `GL_TRUE`：在 `GL_ANY_SAMPLES_PASSED` 的情况下，只要任一样本通过深度测试即置位；在 `GL_ANY_SAMPLES_PASSED_CONSERVATIVE` 的情况下，只要实现确定任一样本可能通过深度测试即置位。如果应用程序可以接受一定的误报，实现能够在 `GL_ANY_SAMPLES_PASSED_CONSERVATIVE` 的情况下提供效率更高的测试。执行 `glEndQuery` 时，样本通过标志被赋给查询对象的结果值。可以通过调用 `glGetQueryObject` 并令 `pname` 为 `GL_QUERY_RESULT` 来查询该值。

如果 `target` 为 `GL_PRIMITIVES_GENERATED`，`id` 必须是一个未使用的名称，或是某个先前绑定到 `GL_PRIMITIVES_GENERATED` 查询绑定点的已有图元查询对象的名称。执行 `glBeginQuery` 时，该查询对象的图元生成计数器被重置为 0。此后的渲染会为从几何着色器输出的每一个顶点递增一次该计数器；若不存在几何着色器，则从顶点着色器输出的每一个顶点递增一次。执行 `glEndQuery` 时，图元生成计数器被赋给查询对象的结果值。可以通过调用 `glGetQueryObject` 并令 `pname` 为 `GL_QUERY_RESULT` 来查询该值。

如果 `target` 为 `GL_TRANSFORM_FEEDBACK_PRIMITIVES_WRITTEN`，`id` 必须是一个未使用的名称，或是某个先前绑定到 `GL_TRANSFORM_FEEDBACK_PRIMITIVES_WRITTEN` 查询绑定点的已有图元查询对象的名称。执行 `glBeginQuery` 时，该查询对象的图元写入计数器被重置为 0。此后的渲染会为写入所绑定变换反馈缓冲区的每一个顶点递增一次该计数器。如果在调用 `glBeginQuery` 与 `glEndQuery` 之间没有激活变换反馈模式，则该计数器不会被递增。执行 `glEndQuery` 时，图元写入计数器被赋给查询对象的结果值。可以通过调用 `glGetQueryObject` 并令 `pname` 为 `GL_QUERY_RESULT` 来查询该值。

如果 `target` 为 `GL_TIME_ELAPSED`，`id` 必须是一个未使用的名称，或是某个先前绑定到 `GL_TIME_ELAPSED` 查询绑定点的已有定时器查询对象的名称。执行 `glBeginQuery` 时，该查询对象的时间计数器被重置为 0。执行 `glEndQuery` 时，自调用 `glBeginQuery` 以来流逝的服务器时间被写入查询对象的时间计数器。可以通过调用 `glGetQueryObject` 并令 `pname` 为 `GL_QUERY_RESULT` 来查询该值。

查询 `GL_QUERY_RESULT` 会隐式刷新 GL 管线，直至由该查询对象界定的渲染完成且结果可用。可以查询 `GL_QUERY_RESULT_AVAILABLE` 以确定结果是立即可用，还是渲染尚未完成。

**English original**

`glBeginQuery` and `glEndQuery` delimit the boundaries of a query object. `query` must be a name previously returned from a call to `glGenQueries`. If a query object with name `id` does not yet exist it is created with the type determined by `target`. `target` must be one of `GL_SAMPLES_PASSED`, `GL_ANY_SAMPLES_PASSED`, `GL_PRIMITIVES_GENERATED`, `GL_TRANSFORM_FEEDBACK_PRIMITIVES_WRITTEN`, or `GL_TIME_ELAPSED`. The behavior of the query object depends on its type and is as follows.

If `target` is `GL_SAMPLES_PASSED`, `id` must be an unused name, or the name of an existing occlusion query object. When `glBeginQuery` is executed, the query object's samples-passed counter is reset to 0. Subsequent rendering will increment the counter for every sample that passes the depth test. If the value of `GL_SAMPLE_BUFFERS` is 0, then the samples-passed count is incremented by 1 for each fragment. If the value of `GL_SAMPLE_BUFFERS` is 1, then the samples-passed count is incremented by the number of samples whose coverage bit is set. However, implementations, at their discression may instead increase the samples-passed count by the value of `GL_SAMPLES` if any sample in the fragment is covered. When `glEndQuery` is executed, the samples-passed counter is assigned to the query object's result value. This value can be queried by calling `glGetQueryObject` with `pname` `GL_QUERY_RESULT`.

If `target` is `GL_ANY_SAMPLES_PASSED` or `GL_ANY_SAMPLES_PASSED_CONSERVATIVE`, `id` must be an unused name, or the name of an existing boolean occlusion query object. When `glBeginQuery` is executed, the query object's samples-passed flag is reset to `GL_FALSE`. Subsequent rendering causes the flag to be set to `GL_TRUE` if any sample passes the depth test in the case of `GL_ANY_SAMPLES_PASSED`, or if the implementation determines that any sample might pass the depth test in the case of `GL_ANY_SAMPLES_PASSED_CONSERVATIVE`. The implementation may be able to provide a more efficient test in the case of `GL_ANY_SAMPLES_PASSED_CONSERVATIVE` if some false positives are acceptable to the application. When `glEndQuery` is executed, the samples-passed flag is assigned to the query object's result value. This value can be queried by calling `glGetQueryObject` with `pname` `GL_QUERY_RESULT`.

If `target` is `GL_PRIMITIVES_GENERATED`, `id` must be an unused name, or the name of an existing primitive query object previously bound to the `GL_PRIMITIVES_GENERATED` query binding. When `glBeginQuery` is executed, the query object's primitives-generated counter is reset to 0. Subsequent rendering will increment the counter once for every vertex that is emitted from the geometry shader, or from the vertex shader if no geometry shader is present. When `glEndQuery` is executed, the primitives-generated counter is assigned to the query object's result value. This value can be queried by calling `glGetQueryObject` with `pname` `GL_QUERY_RESULT`.

If `target` is `GL_TRANSFORM_FEEDBACK_PRIMITIVES_WRITTEN`, `id` must be an unused name, or the name of an existing primitive query object previously bound to the `GL_TRANSFORM_FEEDBACK_PRIMITIVES_WRITTEN` query binding. When `glBeginQuery` is executed, the query object's primitives-written counter is reset to 0. Subsequent rendering will increment the counter once for every vertex that is written into the bound transform feedback buffer(s). If transform feedback mode is not activated between the call to `glBeginQuery` and `glEndQuery`, the counter will not be incremented. When `glEndQuery` is executed, the primitives-written counter is assigned to the query object's result value. This value can be queried by calling `glGetQueryObject` with `pname` `GL_QUERY_RESULT`.

If `target` is `GL_TIME_ELAPSED`, `id` must be an unused name, or the name of an existing timer query object previously bound to the `GL_TIME_ELAPSED` query binding. When `glBeginQuery` is executed, the query object's time counter is reset to 0. When `glEndQuery` is executed, the elapsed server time that has passed since the call to `glBeginQuery` is written into the query object's time counter. This value can be queried by calling `glGetQueryObject` with `pname` `GL_QUERY_RESULT`.

Querying the `GL_QUERY_RESULT` implicitly flushes the GL pipeline until the rendering delimited by the query object has completed and the result is available. `GL_QUERY_RESULT_AVAILABLE` can be queried to determine if the result is immediately available or if the rendering is not yet complete.

## 注意 / Notes

如果查询目标的计数超出了可用位所能表示的最大值（该值由调用 `glGetQueryiv` 并令 `target` 设为相应的查询目标、`pname` 设为 `GL_QUERY_COUNTER_BITS` 报告），则该计数的值变为未定义。

实现可能在计数器中支持 0 位，此时查询结果始终未定义，实际上毫无用处。

当 `GL_SAMPLE_BUFFERS` 为 0 时，遮挡查询的样本通过计数器会为每一个通过深度测试的片元递增一次。当 `GL_SAMPLE_BUFFERS` 为 1 时，实现既可以针对通过深度测试的片元逐个样本递增样本通过计数器，也可以选择在该片元的任意一个样本通过深度测试时，对该片元的所有样本递增该计数器。

查询目标 `GL_ANY_SAMPLES_PASSED` 和 `GL_TIME_ELAPSED` 仅在 GL 版本为 3.3 或更高时可用。

查询目标 `GL_ANY_SAMPLES_PASSED_CONSERVATIVE` 仅在 GL 版本为 4.3 或更高时可用。

**English original**

If the query target's count exceeds the maximum value representable in the number of available bits, as reported by `glGetQueryiv` with `target` set to the appropriate query target and `pname` `GL_QUERY_COUNTER_BITS`, the count becomes undefined.

An implementation may support 0 bits in its counter, in which case query results are always undefined and essentially useless.

When `GL_SAMPLE_BUFFERS` is 0, the samples-passed counter of an occlusion query will increment once for each fragment that passes the depth test. When `GL_SAMPLE_BUFFERS` is 1, an implementation may either increment the samples-passed counter individually for each sample of a fragment that passes the depth test, or it may choose to increment the counter for all samples of a fragment if any one of them passes the depth test.

The query targets `GL_ANY_SAMPLES_PASSED`, and `GL_TIME_ELAPSED` are availale only if the GL version is 3.3 or higher.

The query target `GL_ANY_SAMPLES_PASSED_CONSERVATIVE` is available only of the GL version is 4.3 or higher.

## 错误 / Errors

`GL_INVALID_ENUM` is generated if `target` is not one of the accepted tokens.

`GL_INVALID_OPERATION` is generated if `glBeginQuery` is executed while a query object of the same `target` is already active.

`GL_INVALID_OPERATION` is generated if `glEndQuery` is executed when a query object of the same `target` is not active.

`GL_INVALID_OPERATION` is generated if `id` is 0.

`GL_INVALID_OPERATION` is generated if `id` is the name of an already active query object.

`GL_INVALID_OPERATION` is generated if `id` refers to an existing query object whose type does not does not match `target`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glBeginQuery`](./glBeginQuery.md) | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| `glEndQuery` | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

[`glBeginQueryIndexed`](../gl-api/glBeginQueryIndexed.md), [`glDeleteQueries`](../gl-api/glDeleteQueries.md), `glEndQuery`, [`glGenQueries`](../gl-api/glGenQueries.md), [`glGetQueryObject`](../gl-api/glGetQueryObject.md), [`glGetQueryiv`](../gl-api/glGetQueryiv.md), [`glIsQuery`](../gl-api/glIsQuery.md)

---

*Copyright 2005 Addison-Wesley. Copyright 2010-2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
