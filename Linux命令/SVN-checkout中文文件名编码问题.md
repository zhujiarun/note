# SVN checkout 中文文件名编码问题

## 问题现象

执行 `svn checkout` 时，遇到包含中文文件名的文件后报错：

```text
svn: E155009: Failed to run the WC DB work queue
svn: E000022: Can't convert string from 'UTF-8' to native encoding
```

日志中可能将中文显示为 `{U+5927}{U+534E}` 之类的 Unicode 转义形式。

## 原因

SVN 需要将仓库中的 UTF-8 文件名转换为当前环境的本地编码。当前 locale 未使用 UTF-8 时，包含中文的文件名可能无法转换，导致工作副本的文件安装中断。

## 处理步骤

### 1. 检查当前环境

```bash
locale
locale charmap
locale -a
```

`locale charmap` 显示当前字符编码；`locale -a` 列出系统中可用的 locale。

### 2. 切换到可用的 UTF-8 locale

从 `locale -a` 的结果中选择一个 UTF-8 locale。例如，列表包含 `en_US.utf8` 时：

```bash
export LC_ALL=en_US.utf8
locale charmap
```

确认最后一条命令输出 `UTF-8`。如果可用的是 `C.utf8` 或其他 UTF-8 locale，将 `LC_ALL` 设置为列表中的对应名称。

### 3. 修复工作副本并继续下载

将下方路径替换为实际工作副本根目录：

```bash
svn cleanup /opt/liy_dev_test
svn update /opt/liy_dev_test
```

`svn cleanup` 处理之前中断留下的工作队列，`svn update` 继续获取文件。无需删除已有工作副本。

## 注意事项

- 上述 `export` 只对当前 shell 及其子进程生效；重新登录或更换终端后，需要重新设置或在适当的 shell 配置中设置 UTF-8 locale。
- 如果 `locale -a` 没有列出 UTF-8 locale，需要根据 Linux 发行版安装或生成相应 locale。
- 如果通过 `sudo` 执行 SVN，检查 `sudo` 后的环境是否仍使用 UTF-8，例如运行 `sudo locale charmap`；不要假定它继承了当前 shell 的 locale。
