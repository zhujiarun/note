# glShaderStorageBlockBinding

> **用途 / Purpose**
>
> **中文**：
> 更改活动的着色器存储块绑定
>
> **EN**：
> change an active shader storage block binding

**来源 / Source**: Khronos OpenGL 4.6 Reference Pages (`gl4/glShaderStorageBlockBinding.xml`)

## 声明 / C Specification

```c
void glShaderStorageBlockBinding(GLuint program, GLuint storageBlockIndex, GLuint storageBlockBinding);
```

## 参数 / Parameters

| 参数 Parameter | 类型 Type | 说明 Description |
|---|---|---|
| `program` | `GLuint` | The name of the program containing the block whose binding to change. |
| `storageBlockIndex` | `GLuint` | The index storage block within the program. |
| `storageBlockBinding` | `GLuint` | The index storage block binding to associate with the specified storage block. |

## 说明 / Description

`glShaderStorageBlockBinding` 更改程序对象 `program` 中索引被赋值为 `storageBlockIndex` 的活动着色器存储块。`storageBlockIndex` 必须是 `program` 中活动的着色器存储块索引。`storageBlockBinding` 必须小于 `GL_MAX_SHADER_STORAGE_BUFFER_BINDINGS` 的值。若操作成功，`glShaderStorageBlockBinding` 指定 `program` 将使用绑定到绑定点 `storageBlockBinding` 的缓冲区对象的数据存储，以读写由 `storageBlockIndex` 标识的着色器存储块中缓冲区变量的值。

**English original**

`glShaderStorageBlockBinding`, changes the active shader storage block with an assigned index of `storageBlockIndex` in program object `program`. `storageBlockIndex` must be an active shader storage block index in `program`. `storageBlockBinding` must be less than the value of `GL_MAX_SHADER_STORAGE_BUFFER_BINDINGS`. If successful, `glShaderStorageBlockBinding` specifies that `program` will use the data store of the buffer object bound to the binding point `storageBlockBinding` to read and write the values of the buffer variables in the shader storage block identified by `storageBlockIndex`.

## 错误 / Errors

`GL_INVALID_VALUE` is generated if `program` is not the name of either a program or shader object.

`GL_INVALID_OPERATION` is generated if `program` is the name of a shader object.

`GL_INVALID_VALUE` is generated if `storageBlockIndex` is not an active shader storage block index in `program`, or if `storageBlockBinding` is greater than or equal to the value of `MAX_SHADER_STORAGE_BUFFER_BINDINGS`.

## 关联查询 / Associated Gets

`glGet` with arguments `GL_SHADER_STORAGE_BUFFER_BINDING`, `GL_MAX_SHADER_STORAGE_BUFFER_BINDINGS`, `GL_MAX_VERTEX_SHADER_STORAGE_BLOCKS`, `GL_MAX_TESS_CONTROL_SHADER_STORAGE_BLOCKS`, `GL_MAX_TESS_EVALUATION_SHADER_STORAGE_BLOCKS`, `GL_MAX_GEOMETRY_SHADER_STORAGE_BLOCKS`, `GL_MAX_FRAGMENT_SHADER_STORAGE_BLOCKS`, `GL_MAX_COMPUTE_SHADER_STORAGE_BLOCKS` or `GL_MAX_COMBINED_SHADER_STORAGE_BLOCKS`, `GL_MAX_SHADER_STORAGE_BUFFER_BINDINGS`, or `GL_MAX_COMBINED_SHADER_OUTPUT_RESOURCES`.

## 版本支持 / Version Support

**版本覆盖范围 / Table coverage: OpenGL 2.0 – 4.6**
（Khronos 手册的版本表约定只覆盖 2.0 及以上版本；更早引入的函数请参见 OpenGL 2.1 手册。）

| Function | 2.0 | 2.1 | 3.0 | 3.1 | 3.2 | 3.3 | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 | 4.5 | 4.6 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| [`glShaderStorageBlockBinding`](./glShaderStorageBlockBinding.md) | - | - | - | - | - | - | - | - | - | ✔ | ✔ | ✔ | ✔ |

## 相关函数 / See Also

---

*Copyright 2014 Khronos Group. This material may be distributed subject to the terms and conditions set forth in the Open Publication License, v 1.0, 8 June 1999. [https://opencontent.org/openpub/](https://opencontent.org/openpub/).*
