# ln 创建软链接

> 软链接 = 符号链接 = symbolic link = 快捷方式

## 命令

```bash
ln -s <目标文件/目录> <链接名>
```

- **目标**：原始文件/目录在哪
- **链接名**：新建的软链接叫什么

## 常用示例

```bash
# 给文件建软链接
ln -s /home/user/data/report.pdf ~/report.pdf

# 给目录建软链接
ln -s /var/log/nginx ~/nginx-logs

# 用相对路径（链接可整体移动而不失效）
ln -s ../shared/config.conf ./config.conf

# 在当前目录创建，链接名和源同名
ln -s /opt/app/bin .

# 强制覆盖已存在的链接
ln -sf /new/target link_name
```

## 软链接 vs 硬链接

| | 软链接（`ln -s`）| 硬链接（`ln`，无 `-s`）|
|---|---|---|
| 本质 | 指向路径的"快捷方式" | 同一个 inode 的另一个名字 |
| 能否跨文件系统 | ✅ 可以 | ❌ 不行 |
| 能否链接目录 | ✅ 可以 | ❌ 不允许 |
| 源文件删除后 | ❌ 变成"断链"（红字闪烁）| ✅ 数据仍在（引用计数 -1）|
| `ls -l` 显示 | `lrwxrwxrwx ... -> 目标` | 和普通文件一样 |
| 权限 | 固定 `777`，实际权限看目标 | 和原文件共享 |

> 日常用软链接就够了，硬链接基本只在特殊场景用。

## 查看与验证

```bash
ls -l               # 看 -> 指向
ls -l link_name     # 只看某个链接
readlink link_name  # 只输出目标路径
readlink -f link_name  # 输出目标绝对路径（解析所有软链）
file link_name      # 显示 "symbolic link to ..."
stat link_name      # 看 inode 和类型
```

## 删除软链接

```bash
rm link_name        # 删链接本身，源文件不受影响
```

⚠️ **千万别写成** `rm link_name/`（带尾部斜杠）——那会**递归删除目标目录里的内容**，而不是删链接。这是很经典的误删事故。

如果担心，可以加 `-i` 让 `rm` 询问：

```bash
rm -i link_name
```

## 常见坑

| 现象 | 原因 | 解决 |
|------|------|------|
| 链接显示红色闪烁 | 目标路径不存在（断链）| 检查目标路径，`ln -s` 不校验目标是否存在 |
| 链接创建后移动就失效 | 用了相对路径，移动后相对关系变了 | 用绝对路径，或保证相对关系不变 |
| `ln -s` 报 `File exists` | 链接名已被占用 | 先删旧的，或加 `-f` 强制覆盖 |
| 想覆盖已存在的链接 | 加 `-f` | `ln -sf 目标 链接名` |
| 不知道是软链接就 `rm` 了 | 没先 `ls -l` 看 | 删前 `ls -la link_name` 确认是 `l` 开头 |

## 一句话总结

> **`ln -s 目标 链接名`** —— 创建一个指向目标的符号链接（类似 Windows 快捷方式）；删除用 `rm 链接名`（**千万别加尾部斜杠**）。

## 适用场景

- 工具链版本切换：`ln -sfn python3.11 python` 切换 `python` 指向 3.10 / 3.11
- 程序库兼容：`ln -s libfoo.so.2 libfoo.so` 让老程序用新版库
- 项目目录整合：把 `~/projects/<项目>/node_modules` 软链到统一位置
- 配置文件重定向：`ln -s /etc/nginx/conf.d/myapp.conf` 到项目内

## 实战命令

```bash
# 1. 切换默认 Python 版本（pyenv / 系统自带并存时）
ln -sfn /usr/local/bin/python3.11 /usr/local/bin/python

# 2. 给 node 装一个全局命令的"快捷方式"
ln -s /path/to/my-cli/dist/run.js /usr/local/bin/my-cli

# 3. 把"超大目录"挪到其他盘，软链回原位置
mv ~/old_data /mnt/storage/old_data
ln -s /mnt/storage/old_data ~/old_data
# 旧路径完全无感

# 4. nginx/sites-enabled/sites-available 模式
ln -s /etc/nginx/sites-available/myapp /etc/nginx/sites-enabled/myapp
```
