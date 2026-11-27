# Docker 容器与宿主机文件互传

> 目标：`docker cp` 的完整用法、路径规则、权限陷阱，以及什么时候不该用 `docker cp`。

---

## 零、一条命令，方向由参数顺序决定

```
docker cp  源路径  目标路径
```

| 场景 | 语法 |
|---|---|
| 宿主机 → 容器 | `docker cp <宿主机路径> <容器>:<容器内路径>` |
| 容器 → 宿主机 | `docker cp <容器>:<容器内路径> <宿主机路径>` |

---

## 一、基本用法

```bash
# ===== 宿主机 → 容器 =====
docker cp ./config.yaml          myapp:/app/config.yaml     # 单文件
docker cp ./config.yaml          myapp:/app/                 # 目标存在目录 → 放进去
docker cp ./shaders/             myapp:/app/shaders/         # 整个目录
docker cp ./shaders/.            myapp:/app/shaders/         # 带隐藏文件（. 的写法）
docker cp ./data/.               myapp:/data/                # 合并进已有目录

# ===== 容器 → 宿主机 =====
docker cp myapp:/app/logs/app.log        ./app.log
docker cp myapp:/app/logs                .          # 复制目录到当前目录
docker cp myapp:/app/logs                ./backup/  # 目标目录需已存在
docker cp myapp:/etc/nginx/nginx.conf    /tmp/     # 拷配置出来改
```

---

## 二、路径规则

| 规则 | 说明 |
|---|---|
| **容器路径必须带容器名和冒号** | `myapp:/app/x`，冒号不能省 |
| 容器内**相对路径** | 相对于容器的 `WORKDIR`（没设就是 `/`） |
| 容器内**绝对路径** | 直接写 `/app/x` |
| 宿主机路径 | 相对 / 绝对都行 |
| **容器可以处于 stopped 状态** | `docker cp` 不要求容器在跑 ✅ |
| 路径含空格 | 用引号：`docker cp "./my file.txt" myapp:/tmp/` |

查看容器的 WORKDIR（决定相对路径的基准）：

```bash
docker inspect -f '{{.Config.WorkingDir}}' myapp
```

---

## 三、最容易踩的三个坑

### 1. 通配符 `*` 会在宿主机先展开

```bash
# ❌ 错：shell 先在宿主机把 *.log 展开，容器里没有同名文件就报错
docker cp *.log myapp:/var/log/

# ✅ 对：先 cd 进目录，用 . 整体复制
cd /var/log && docker cp . myapp:/var/log/
```

### 2. 拷进去的文件属主是 root

`docker cp` 由 daemon（root 身份）执行写入，**容器内非 root 用户可能读不了**：

```bash
docker cp ./app.conf myapp:/etc/myapp/app.conf
docker exec myapp ls -l /etc/myapp/app.conf
# -rw-r--r-- 1 root root ...   ← 是 root，不是容器里的 app 用户

# 修：拷完改属主
docker exec -u root myapp chown app:app /etc/myapp/app.conf
```

> 目标目录属主不对时，复制会直接失败并报 `permission denied`。

### 3. 目标路径的两种语义

```bash
# 目标不存在 → 当作文件创建
docker cp a.txt myapp:/tmp/new.txt      # 生成 /tmp/new.txt

# 目标存在且是目录 → 放进去，变成 /tmp/a.txt
docker cp a.txt myapp:/tmp/             # 生成 /tmp/a.txt
```

---

## 四、大文件 / 大量小文件：用 tar 流式传输

`docker cp` 会先把文件落到**容器的可写层**（overlay2），大文件会额外占一份磁盘，还会拖慢容器。用 tar 管道可以绕过这一步：

```bash
# 宿主机 → 容器
tar cf - -C /host/dir . | docker exec -i myapp tar xf - -C /container/dir

# 容器 → 宿主机
docker exec myapp tar cf - -C /container/dir . | tar xf - -C /host/dir

# 顺便压缩
tar czf - -C /host/dir . | docker exec -i myapp tar xzf - -C /container/dir
```

> `docker exec -i` 的 `-i` 必须加，否则 stdin 不通。

| 方式 | 适合 |
|---|---|
| `docker cp` | 少量文件、图省事 |
| `tar` 管道 | 大量小文件、大文件、想保留权限 |

---

## 五、更好的方案：挂载卷（bind mount）

如果文件需要**持续同步**或频繁更新，`docker cp` 一次性的方式就不合适了，直接挂载：

```bash
# 挂载宿主机的目录
docker run -d -v /host/data:/data myapp

# 只读挂载
docker run -d -v /host/data:/data:ro myapp

# macOS Docker Desktop：需要把路径共享给虚拟机
# Settings → Resources → File Sharing 里加上 /host/data
```

> 宿主机目录不存在时 Docker 会自动创建一个空目录（容易误建，注意路径拼写）。

**命名卷**（数据要跟容器生命周期解耦时用）：

```bash
docker volume create mydata
docker run -d -v mydata:/data myapp
docker volume ls
docker volume inspect mydata
```

| 方式 | 用途 |
|---|---|
| `docker cp` | 临时传个配置文件、导出结果 |
| bind mount | 开发时挂代码、改完立刻生效 |
| 命名卷 | 数据库数据、需持久化且不关心宿主机路径 |

---

## 六、完整实战示例

```bash
# ① 往容器里塞配置文件
docker cp ./nginx.conf  myapp:/etc/nginx/nginx.conf
docker cp ./cert/       myapp:/etc/nginx/cert/

# ② 容器跑完后把结果捞出来
docker cp myapp:/app/out_rgb.png      ./
docker cp myapp:/app/outputs/         ./outputs/
docker exec myapp tar czf - -C /app . | tar xzf - -C ./outputs/

# ③ 改容器里的配置再塞回去
docker cp myapp:/etc/app.conf ./app.conf.bak
vim app.conf
docker cp ./app.conf myapp:/etc/app.conf
docker exec myapp supervisorctl restart myapp

# ④ 批量：把本地所有 sh 脚本送进去
docker cp ./*.sh myapp:/usr/local/bin/    # ⚠️ 通配符问题，见第三节
```

---

## 七、限制与特殊情况

| 场景 | 说明 |
|---|---|
| **Swarm 模式** | `docker cp` 对 `service` 无效，要对**任务容器**操作：`docker ps --filter label=com.docker.swarm.service.name=xxx` 拿到容器名再 cp |
| **Kubernetes** | 用 `kubectl cp <pod>:<path> .`（本质也是走 `tar`） |
| **只读根文件系统** | `--read-only` 的容器写不进去 |
| **/proc /sys /dev** | 不能作为拷贝源或目标 |
| **跨 Docker daemon** | 不支持，源和目标必须在同一个 daemon |
| **Podman** | 命令兼容，`podman cp` |

---

## 八、另一条路：`docker exec` + stdin

```bash
# 命令行文本直接灌进去
echo "export K=V" | docker exec -i myapp sh -c 'cat > /etc/app.conf'

# 从宿主机文件灌进去
docker exec -i myapp sh -c 'cat > /etc/app.conf' < ./app.conf
```

---

## 九、常见问题速查

| 现象 | 原因 | 处理 |
|---|---|---|
| `Error: no such container` | 容器名/ID 拼错 | `docker ps -a` 核对 |
| `no such file or directory` | 容器内路径不存在 | 先 `docker exec myapp ls -p /app` 看看 |
| `permission denied` | 目标目录属主不对 | 先 `docker exec -u root myapp mkdir -p` 并 `chown` |
| 拷进去的文件容器内读不了 | 属主是 root | `docker exec -u root myapp chown 用户:用户 路径` |
| `cp: cannot stat '*.log'` | 通配符被宿主机 shell 展开 | `cd` 过去用 `docker cp . 容器:/路径/` |
| 大文件拷贝很慢 / 磁盘翻倍 | 落到了容器可写层 | 改用 tar 管道，或改用挂载卷 |
| macOS 上挂载目录看不到文件 | Docker Desktop 未共享该路径 | Settings → Resources → File Sharing |
| `docker cp` 对 service 无效 | Swarm 模式 | 找到任务容器名再 cp |

---

## 总结

**`docker cp 源 目标`，容器路径带冒号，方向靠参数顺序。少量文件用 `docker cp`，大量小文件或大文件用 `tar` 管道，需要持续同步就用挂载卷。拷进去记得 `chown` 属主，用 `docker cp` 前先确认目标路径存在。**

## 相关笔记

- [[Docker常用命令]] —— 镜像加载、容器创建与日常管理
- [[Docker日志管理与轮转]] —— 日志驱动与轮转配置
