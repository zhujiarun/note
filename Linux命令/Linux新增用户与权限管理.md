# Linux 新增用户与权限管理

> 覆盖：建用户 / 建组 / 家目录 / sudo 授权 / 密码策略 / 修改 / 删除 / 排查

## 命令

```bash
# 一条命令建用户（最常用）
sudo useradd -m -s /bin/bash -c "张三 - 研发部" zhangsan
sudo passwd zhangsan

# Debian/Ubuntu 的交互式封装（自动建组、自动拷 /etc/skel、交互设密码）
sudo adduser zhangsan
```

## useradd 常用参数

```bash
sudo useradd [选项] 用户名
```

| 参数 | 作用 | 说明 |
|---|---|---|
| `-m` | 创建家目录 `/home/用户名` | **不加就没有家目录**，最常见的坑 |
| `-M` | 不创建家目录 | 系统账号用，与 `-m` 互斥 |
| `-d /path` | 指定家目录路径 | 需配合 `-m` |
| `-s /bin/bash` | 指定登录 shell | 不写可能是 `/bin/sh` 或 `/usr/sbin/nologin` |
| `-c "备注"` | 备注信息 | `id 用户名` 能看到 |
| `-u 1001` | 指定 UID | 重复会报错 |
| `-g 组名` | 指定主组 | |
| `-G 组1,组2` | 指定附加组 | 一次加多个 |
| `-N` | 不创建同名用户组 | 配合 `-g` 使用 |
| `-U` | 创建同名用户组 | `useradd` 默认**不建**，与 Debian `adduser` 相反 |
| `-r` | 创建系统账号（UID<1000） | 无登录 shell、无家目录 |
| `-l` | 不自动登录 | 仅 Debian 的 `adduser` 支持 |

## 完整新建流程

### 1. 建组（可选，很多规范要求业务组与用户组分离）

```bash
sudo groupadd devteam
```

### 2. 建用户

```bash
sudo useradd -m -d /home/zhangsan -s /bin/bash \
             -c "张三 - 研发部" \
             -u 1001 -G devteam zhangsan
```

### 3. 设密码

```bash
sudo passwd zhangsan                    # 交互输入两次
echo "zhangsan:Passw0rd@2026" | sudo chpasswd   # 非交互（批量用）
```

### 4. 验证

```bash
id zhangsan              # uid=1001(zhangsan) gid=1001(zhangsan) groups=1001(zhangsan),1002(devteam)
getent passwd zhangsan   # 查 passwd 文件
ls -ld /home/zhangsan
su - zhangsan            # 切换过去（- 走 login shell，会加载 .bashrc）
```

### 5. 免密登录（服务器常用）

```bash
ssh-copy-id zhangsan@192.168.1.10
ssh-copy-id -p 10024 zhangsan@192.168.17.110
```

> 相关笔记：[[ssh-copy-id]] —— 免密登录的完整用法

## 补坑：家目录没建出来

创建时忘加 `-m`，家目录不会自动出现。两种补法：

```bash
# 方法一：建目录并从 /etc/skel 拷贝默认配置
sudo mkdir -p /home/zhangsan
sudo cp -a /etc/skel/. /home/zhangsan/
sudo chown -R zhangsan:zhangsan /home/zhangsan
sudo chmod 700 /home/zhangsan

# 方法二：用 usermod 改（要求家目录已存在）
sudo usermod -d /home/zhangsan -s /bin/bash zhangsan
```

`/etc/skel` 是新用户家目录模板，含 `.bashrc`、`.profile`、`.bash_logout` 等。

## sudo 权限授权

**不要直接 `vim /etc/sudoers`**（写错会导致 sudo 整体不可用），必须用 `visudo`：

```bash
sudo visudo
```

在文件末尾加一行（注意 `=` 前后**不能有空格**）：

```sudoers
zhangsan ALL=(ALL) ALL              # 全部权限，要输密码
zhangsan ALL=(ALL) NOPASSWD: ALL    # 全部权限，免密码
zhangsan ALL=(ALL) /usr/bin/apt, /usr/bin/systemctl   # 只给指定命令
%devteam ALL=(ALL) ALL              # 给整个组
```

### visudo 里怎么保存退出（最容易卡住的地方）

`visudo` 用的是 `$SUDO_EDITOR` / `$EDITOR` 指定的编辑器，**Ubuntu/Debian 默认是 nano，RHEL 系默认是 vi**。先看底部那行提示判断：

| 底部提示 | 编辑器 | 保存退出 |
|---|---|---|
| `^G Help  ^X Exit  ^R Read File  ^W Where Is` | **nano** | `Ctrl+O` → 回车 → `Ctrl+X` |
| `-- INSERT --` | **vi/vim** | `Esc` → `:wq` → 回车 |

**nano（默认）**

```
Ctrl+O      # 写出
回车         # 确认文件名
Ctrl+X      # 退出
```

放弃修改不保存：`Ctrl+X` → 提示 `Save modified buffer? (Y/N)` 时按 `N`。
撤销误输入：`Alt+U`（可连按多次）。nano 默认就是插入模式，敲什么直接进文件。

**vi/vim**

```
Esc
:wq     # 保存退出（:x 等价）
回车
:q!     # 放弃改动强制退出
```

按 `?` 或 `Ctrl+H` 会打开 vim 帮助窗口，按 `q` 关掉它再继续。

### 授予组权限

```bash
sudo usermod -aG sudo zhangsan     # Ubuntu/Debian 的管理员组是 sudo
sudo usermod -aG wheel zhangsan     # CentOS/RHEL 的管理员组是 wheel
sudo usermod -aG docker,devteam zhangsan   # 一次加多个组
```

验证：

```bash
sudo -l -U zhangsan                # 看该用户的 sudo 权限
sudo grep -n "zhangsan" /etc/sudoers
```

> `-a` 必须加。不带 `-a` 的 `usermod -G` 会**清空**所有原有附加组，是最经典的误操作。

## 修改已有用户

```bash
# 改附加组（-a 必须加）
sudo usermod -aG docker,devteam zhangsan

# 改家目录（-m 表示同时搬走家目录内容）
sudo usermod -d /data/zhangsan -m zhangsan

# 改 shell
sudo usermod -s /bin/zsh zhangsan

# 改用户名
sudo usermod -l zhangsan01 zhangsan

# 改备注
sudo usermod -c "张三 - 研发" zhangsan

# 改 UID（要先把文件 chown 过去）
sudo usermod -u 1002 zhangsan
```

## 密码策略

```bash
sudo passwd zhangsan      # 改密码
sudo passwd -l zhangsan   # 锁定（在密码前加 !）
sudo passwd -u zhangsan   # 解锁
sudo passwd -e zhangsan   # 强制下次登录改密码

sudo chage -M 90 zhangsan            # 密码最长有效期 90 天
sudo chage -m 1 -M 90 -W 7 zhangsan  # 至少 1 天后可改，90 天过期，提前 7 天警告
sudo chage -E 2026-12-31 zhangsan    # 指定到期日
sudo chage -l zhangsan               # 查看当前策略
```

全局默认策略改 `/etc/login.defs`：

```bash
sudo grep -E "^(PASS_MAX_DAYS|PASS_MIN_DAYS|PASS_WARN_AGE)" /etc/login.defs
```

## 删除用户

```bash
sudo userdel zhangsan       # 只删 passwd 条目，**家目录和邮件 spool 都留着**
sudo userdel -r zhangsan    # 连家目录、邮件、组一起删
sudo groupdel devteam       # 删组
```

手动清理残留：

```bash
sudo rm -rf /home/zhangsan
sudo rm -f /var/mail/zhangsan
```

## Debian 的 adduser

Ubuntu/Debian 上 `adduser` 更贴合发行版习惯（自动建同名主组、自动拷 `/etc/skel`、交互式设密码）：

```bash
sudo adduser zhangsan                                        # 交互式，一路回车
sudo adduser --disabled-password --gecos "" zhangsan         # 不设密码（配合 SSH key）
sudo adduser zhangsan --ingroup devteam
```

| 需求 | `useradd` | `adduser` |
|---|---|---|
| 自动建同名主组 | 否（要加 `-U`） | 是（默认） |
| 自动拷 `/etc/skel` | 否 | 是 |
| 交互式设密码 | 否（另用 `passwd`） | 是 |
| 批量 / 脚本化 | **更适合** | 不适合 |

> RHEL/CentOS 系没有 `adduser`，统一用 `useradd`。

## 批量添加用户

```bash
# users.txt 每行：用户名:UID:GID:家目录:shell:备注
while IFS=: read -r user uid gid home shell comment; do
  sudo groupadd -g "$gid" "$user"
  sudo useradd -u "$uid" -g "$gid" -d "$home" -s "$shell" -c "$comment" -m "$user"
  echo "$user:Init@2026" | sudo chpasswd
done < users.txt
```

## 排查清单

| 现象 | 原因 | 处理 |
|---|---|---|
| `su - 用户` 后 `~` 指向 `/` 或没有家目录 | 创建时漏了 `-m` | 见「补坑」一节 |
| 登录提示 `This account is currently not available` | shell 是 `/usr/sbin/nologin` | `sudo usermod -s /bin/bash 用户` |
| `sudo` 报「用户不在 sudoers 文件中」 | 没加 sudoers 条目 | `sudo visudo` 添加 |
| `sudo` 报 `sudo: parse error in /etc/sudoers` | 手改了 sudoers 语法错 | `sudo visudo -c -f /etc/sudoers` 检查，再用 `visudo` 修复 |
| `visudo` 里打字直接进文件 | 用的是 nano，默认插入模式 | nano 保存：`Ctrl+O` → 回车 → `Ctrl+X` |
| 登录后 PATH 缺少 `/usr/local/bin` | 不是 login shell | `su - 用户` 或 `su -l 用户` |
| 用户在 docker 组但 `docker` 命令用不了 | 附加组改动未生效 | **重新登录**（组信息在登录时写入） |
| 删用户后家目录还在 | `userdel` 不删目录 | 加 `-r` 或手动 `rm -rf` |
| UID 冲突报错 | 已有同 UID 用户 | `grep 1001 /etc/passwd` 查 |
| `sudo: unable to resolve host xxx` | `/etc/hosts` 没写本机名 | `echo "127.0.1.1 $(hostname)" \| sudo tee -a /etc/hosts`（不影响使用） |

## 几条原则

1. **不要直接编辑 `/etc/passwd`**（用 `vipw`），也不要直接改 `/etc/shadow`（用 `vipw -s`），格式错了系统起不来。
2. **不要手工改 UID 为 0** 来造 root，那等价于给该用户 root 权限，且很多工具会拒绝。
3. **业务用户一律加 `-m`**，否则后面挂载数据盘、配 SSH key、部署应用全要手工补。
4. **加附加组永远带 `-a`**。
5. 生产环境用 `chpasswd` 批量设初始密码并强制首登改密（`passwd -e`）；配 SSH key 的账号直接 `--disabled-password`。
6. 账号离职走完整流程：`userdel -r` + 停服务 + 清 crontab + 清 `authorized_keys`，别只删 passwd 条目。

## 实战命令

```bash
# 1. 一键建带 sudo 的账号
sudo useradd -m -s /bin/bash -G sudo zhangsan
echo "zhangsan:Passw0rd@2026" | sudo chpasswd
sudo passwd -e zhangsan

# 2. 建业务账号 + 加入多个组
sudo groupadd devteam
sudo useradd -m -s /bin/bash -G devteam,docker zhangsan

# 3. 禁用登录但保留账号（跑服务的账号）
sudo useradd -r -s /usr/sbin/nologin -M appsvc

# 4. 一次性把用户加进所有想要的组
sudo usermod -aG docker,devteam,video zhangsan

# 5. 查某个 UID 都属于谁
getent passwd 1001
getent group docker

# 6. 列出所有能 sudo 的人
sudo grep -vE '^#|^$' /etc/sudoers
sudo -l

# 7. 找出所有 shell 为 nologin 的账号（排查异常）
grep -E "nologin|false" /etc/passwd

# 8. 找出所有 UID=0 的账号（应该只有 root）
awk -F: '$3==0 {print $1}' /etc/passwd

# 9. 批量给一批人发 sudo
for u in $(awk -F: '$3>=1000 {print $1}' /etc/passwd); do
  echo "$u ALL=(ALL) NOPASSWD: ALL" | sudo tee -a /etc/sudoers.d/90-users
done
sudo chmod 440 /etc/sudoers.d/90-users
sudo visudo -c -f /etc/sudoers        # 最后一定要语法检查
```

## 一句话总结

**建用户必加 `-m`，加组必带 `-a`，改 sudoers 只用 `visudo`，改完一定 `visudo -c` 验语法。**

## 适用场景

- 新同事/新同事的机器账号开通
- 生产环境服务账号（`-r` + `nologin`）
- 权限调整与审计（谁有什么组、谁能 sudo）
- 批量部署同一套账号
