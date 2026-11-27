# Docker 日志管理与轮转

> 目标：解决「容器日志把宿主机磁盘写满」的问题，并理清 `--log-driver` / `--log-opt` / `daemon.json` / `compose.yaml` 四者之间的关系。

---

## 零、心智模型：日志是怎么流出去的

你的程序只管往 **stdout / stderr** 写日志，它完全不知道 Docker 的存在：

```
你的程序
  │  write(STDOUT) / write(STDERR)
  ▼
容器运行时（containerd）捕获 fd 1 / fd 2
  │
  ▼
★ 日志驱动（--log-driver）在这里介入 ★   ← 决定往哪送、怎么存
  │
  ├─→ json-file  → /var/lib/docker/containers/<id>/<id>-json.log
  ├─→ local      → 稀疏文件 + 自动轮转 + gzip
  ├─→ journald   → systemd journal
  ├─→ syslog     → 远端 syslog 服务器
  ├─→ fluentd    → Fluentd → ELK / Loki
  ├─→ gelf       → Graylog
  └─→ none       → 直接丢弃
```

一句话区分两个参数：

| 参数 | 管什么 |
|---|---|
| `--log-driver` | **送到哪儿**（目的地 / 驱动类型） |
| `--log-opt` | **怎么送**（目的地特有的参数，如 max-size） |

---

## 一、问题现象：默认 json-file 无限增长

Docker 默认的日志驱动是 `json-file`，**默认不带任何大小限制**。日志全部落在宿主机：

```
/var/lib/docker/containers/<容器ID>/<容器ID>-json.log
```

容器跑得越久、输出越多，这个文件就越大，**直到把宿主机磁盘写满**。这不是 bug，是默认设计如此。

### 为什么容易被忽略

- `docker logs` 读的时候**看不出体积**，几万行照样刷屏
- 开发环境输出少，几周才出问题；生产环境跑久了必炸
- 一个不打印日志的容器（日志驱动写了但没输出）不会涨，**反而掩盖了风险**

---

## 二、立即止血：清掉已经撑大的日志

不用重启容器：

```bash
# 找出最占地方的日志文件
sudo du -sh /var/lib/docker/containers/*/*-json.log | sort -h | tail -10

# 截断（推荐 truncate，不改 inode 和权限）
sudo truncate -s 0 /var/lib/docker/containers/<容器ID>/<容器ID>-json.log
```

> 网上常见的 `echo > xxx-json.log` 也能用，但 `truncate -s 0` 更干净。

**容器还在跑的话，日志会立刻继续涨回来**——这只是临时缓解，必须配上下面的上限。

---

## 三、三种配置层级

### 3.1 单次 `docker run`

```bash
docker run -d \
  --log-driver local \
  --log-opt max-size=10m \
  --log-opt max-file=3 \
  myapp
```

### 3.2 docker-compose（最推荐）

```yaml
services:
  app:
    image: your-image:latest
    logging:
      driver: local
      options:
        max-size: "10m"     # 单个日志文件上限
        max-file: "3"       # 最多保留几个文件（含当前那个）
```

**总占用 = max-size × max-file = 30MB**，超出后自动轮转，最老的被丢弃。

改完必须重建容器：

```bash
docker compose up -d --force-recreate
```

### 3.3 daemon.json 全局默认（影响之后新建的所有容器）

**Linux**：

```bash
sudo mkdir -p /etc/docker
sudo tee /etc/docker/daemon.json > /dev/null <<'EOF'
{
  "log-driver": "local",
  "log-opts": {
    "max-size": "10m",
    "max-file": "3"
  }
}
EOF

# 先验语法，否则 dockerd 起不来
sudo dockerd --validate --config-file /etc/docker/daemon.json
# 输出: configuration OK

sudo systemctl restart docker
```

**macOS Docker Desktop**：`Settings` → `Docker Engine`，在 JSON 里加同样的 `log-opts`，然后 `Apply & Restart`。

**Windows**：`%ProgramData%\Docker\config\daemon.json`

### 优先级链条

```
docker run --log-opt max-size=1g          ← 最高
  ↓
/etc/docker/daemon.json 的 log-opts        ← 全局默认
  ↓
Docker 内置默认值（json-file，无限制）
```

> 没有环境变量可以全局设 `max-size`，`daemon.json` 是唯一正解。

---

## 四、`local` vs `json-file`

Docker 20.10+ 内置了 `local` 驱动，比 `json-file` 更适合做本地轮转。

| 对比项 | `json-file` | `local` |
|---|---|---|
| 轮转 | ✅ 需手动配 `max-size` | ✅ 内置，且**默认就开** |
| 存储方式 | 普通文件 | **稀疏文件**，更省空间 |
| 压缩 | ✅（Docker 23+，需满足条件） | ✅ 默认开启 |
| 性能 | 每次写入做一次 JSON 编码 | 更快（少一次编码） |
| `docker logs` | ✅ | ✅ |
| 默认启用 | ✅ 是 | ❌ 需显式配置 |

### 真实默认值（源码核实，非文档推测）

来自 moby 源码 `daemon/logger/local/local.go`（v20.10 / v25 / v26 三个版本一致）：

| 选项 | 默认值 |
|---|---|
| `max-size` | **20MB**（`20 * 1024 * 1024`） |
| `max-file` | **5** |
| `compress` | **true**（开启） |

> 所以 `local` 驱动**即使不配任何东西**，也已经有 20MB × 5 = 100MB 的上限和轮转，不会无限涨。这正是推荐它的核心理由。

而 `json-file` 的默认值是：

| 选项 | 默认值 |
|---|---|
| `max-size` | **无限制**（这就是问题根源） |
| `max-file` | 1 |

---

## 五、驱动大全与选型

| 驱动 | 日志落到哪 | 轮转 | `docker logs` | 适用场景 |
|---|---|---|---|---|
| `json-file` | 本地 JSON 文件 | 需手动配 `max-size` | ✅ | Docker 默认，兼容性最好 |
| `local` | 本地稀疏文件 | ✅ 内置 | ✅ | **单机部署首选** |
| `journald` | systemd journal | journald 自己管 | ❌ | 已有 systemd 日志体系 |
| `syslog` | rsyslog / syslog-ng | 看远端 | ❌ | 传统日志服务器 |
| `fluentd` | Fluentd → ELK/Loki | 看下游 | ❌ | 生产集群 |
| `gelf` | Graylog | 看远端 | ❌ | 用 Graylog 的团队 |
| `none` | 丢弃 | — | ❌ | 纯计算任务、不需要日志 |

> ⚠️ **`docker logs` 只能读 `json-file` 和 `local`**。用了 `journald` / `syslog` / `fluentd` 之后 `docker logs` 是空的，必须去对应日志系统看（`journalctl -u <容器名>`、Graylog 控制台、Loki 等）。这是从 `json-file` 迁到 `fluentd` 时最常见的「日志不见了」事故。

### 选型建议

| 你的情况 | 建议 |
|---|---|
| 本机开发、单机跑几个服务 | `local` |
| 已有 compose 文件的中小项目 | `local`（或 `json-file` + 显式上限） |
| 生产环境、有 ELK / Loki | `fluentd` 或 `syslog`，本地再兜一层 `max-size` |
| 纯 GPU 训练 / 批处理，日志没用 | `none` |
| 依赖 `docker logs` 排查问题 | **必须** `json-file` 或 `local` |

### Docker 23+ 支持给日志行打标签

```bash
docker run -d --log-driver local \
  --log-opt tag="myapp" \
  --log-opt env-regex="^(APP_|ENV_)" \
  myapp
```

每条日志会带上 `{"app":"myapp"}` 这样的字段，方便在日志系统里筛选。

---

## 六、已有容器怎么改

**核心限制：`daemon.json` 和 `--log-opt` 只在容器创建时生效，对已有容器改不了。**

```bash
# 查看某个容器当前的日志配置
docker inspect myapp --format '{{json .HostConfig.LogConfig}}'
# 输出: {"Type":"json-file","Config":{}}
#       ↑ Config 是空的 = 没设任何限制 = 无限增长
```

试图直接改会报：

```
Error response from daemon: Cannot update container log configuration
```

只能重建：

```bash
# 有 compose：改完 yaml 后
docker compose up -d --force-recreate

# 没 compose：删了按新参数重跑
docker rm -f myapp
docker run -d --log-driver local --log-opt max-size=10m --log-opt max-file=3 myapp
```

---

## 七、排查：谁在吃磁盘

```bash
# 按容器列出日志大小
docker ps -q | while read id; do
  name=$(docker inspect -f '{{.Name}}' $id | tr -d '/')
  path=$(docker inspect -f '{{.LogPath}}' $id)
  [ -n "$path" ] && printf "%-30s %s\n" "$name" "$(sudo du -h "$path" 2>/dev/null | cut -f1)"
done

# 一行版
docker ps -q | xargs -I{} sh -c \
  'echo "$(docker inspect -f "{{.Name}}" {})" $(sudo du -h $(docker inspect -f "{{.LogPath}}" {}) | cut -f1)'
```

查看整体占用：

```bash
docker system df              # 各部分占用（镜像/容器/卷/构建缓存）
docker builder prune          # 清构建缓存
docker system prune -a        # 全清（会删未使用的镜像和容器）
```

---

## 八、读取日志的技巧

`max-size` 限制的是**磁盘占用**，不是 `docker logs` 能读多少。读取时自己限制：

```bash
docker logs --tail 100 myapp            # 只看最后 100 行
docker logs --since 10m myapp           # 只看最近 10 分钟
docker logs --since 2026-11-01T00:00:00 myapp
docker logs -f myapp                    # 实时跟随
docker logs myapp 2>&1 | grep -i error  # 接管道过滤
```

---

## 九、常见坑

| 现象 | 原因 | 处理 |
|---|---|---|
| 磁盘满了但 `docker system df` 看不出容器日志 | 撑爆的是某个容器的 json-file | `du -sh /var/lib/docker/containers/*/*-json.log` |
| 配了 `max-size` 还是涨 | 容器是**配之前**创建的 | `docker compose up -d --force-recreate` |
| `docker logs` 输出为空 | 用了 `journald`/`syslog`/`fluentd` 驱动 | 去对应日志系统看 |
| `docker update --log-driver ...` 报错 | 容器创建后不能改 | 重建容器 |
| daemon.json 改完 docker 起不来 | JSON 语法错误 | `dockerd --validate --config-file /etc/docker/daemon.json` 预检 |
| daemon.json 改了没效果 | 没重启 daemon / 容器是旧的 | `systemctl restart docker` + 重建容器 |
| `compress` 配了不生效 | `max-file < 2` 或没设 `max-size` | 源码校验：`compress cannot be true when max-file is less than 2 or max-size is not set` |
| 压缩导致容器起不来 | 同上 | `max-file` 至少为 2 |
| 应用日志文件不受限 | 程序写的是容器内文件，不是 stdout | 让应用输出到 stdout，或容器内配 logrotate |
| `docker logs` 里中文乱码 | 编码问题 | `-v` 挂载 locale，或应用统一 UTF-8 |
| 清理后磁盘没释放 | 文件被删了但进程还持有 fd | `truncate` 而不是 `rm` |

---

## 十、实战命令

```bash
# 1. 全局开启限制（一次性）
sudo tee /etc/docker/daemon.json > /dev/null <<'EOF'
{
  "log-driver": "local",
  "log-opts": { "max-size": "20m", "max-file": "5", "compress": "true" }
}
EOF
sudo dockerd --validate --config-file /etc/docker/daemon.json && sudo systemctl restart docker

# 2. 查当前生效的默认驱动
docker info | grep -A3 -i "logging"

# 3. 查某个容器的实际配置
docker inspect myapp --format '{{json .HostConfig.LogConfig}}'

# 4. 找出所有没设限制的容器（Config 为空 = 无限增长）
docker ps -aq | while read id; do
  cfg=$(docker inspect -f '{{.HostConfig.LogConfig.Config}}' $id)
  [ "$cfg" = "map[]" ] && echo "无限制: $(docker inspect -f '{{.Name}}' $id)"
done

# 5. 批量给已有容器加上限制（重建）
docker compose up -d --force-recreate

# 6. 应急：截断所有容器日志
docker ps -aq | while read id; do
  p=$(docker inspect -f '{{.LogPath}}' $id)
  [ -n "$p" ] && sudo truncate -s 0 "$p"
done

# 7. 临时不要日志
docker run -d --log-driver none myapp

# 8. 跟日志并抓错误
docker logs -f myapp 2>&1 | grep --line-buffered -iE "error|fatal|exception"
```

---

## 十一、附：`docker-compose.yml` 放在哪、叫什么名

它**不是 Docker 自动生成的**，是你自己写的（或 `docker compose init` 生成骨架），通常放在**项目根目录**、和 `Dockerfile` 并排：

```
myproject/
├── Dockerfile
├── compose.yaml        # ← 这个文件
├── .env                # 可选
└── src/
```

Compose 在**当前目录**找，找不到就**逐级往父目录找**，优先级：

| 优先级 | 文件名 | 备注 |
|---|---|---|
| 1 | `compose.yaml` | Compose v2 官方推荐 |
| 2 | `compose.yml` | |
| 3 | `docker-compose.yaml` | v1 时代名字，兼容性最好 |
| 4 | `docker-compose.yml` | 最常见 |

辅助命令：

```bash
docker compose init                      # 生成最小骨架
docker compose -f custom.yml up -d      # 指定路径
docker compose -f base.yml -f prod.yml up -d   # 后者覆盖前者
docker compose config                    # 输出合并后的最终配置（排查必用）
```

> `docker compose config` 是排查「我明明写了 logging 怎么没生效」的利器——它会告诉你**最终生效**的值。
> 官方现在首推 `compose.yaml`（不带 `docker-` 前缀），但存量项目叫 `docker-compose.yml` 也完全正常工作。

---

## 十二、官方文档索引

| 页面 | 地址 | 内容 |
|---|---|---|
| **配置日志驱动** ⭐ | `https://docs.docker.com/engine/logging/configure/` | **主页面**：`daemon.json`、`--log-opt`、各驱动选项表 |
| 日志驱动总览 | `https://docs.docker.com/engine/logging/` | 架构与优缺点对比 |
| **local 驱动** | `https://docs.docker.com/engine/logging/local/` | `max-size` / `max-file` / `compress` 详解 |
| json-file 驱动 | `https://docs.docker.com/engine/logging/loggers/` | json-file 详解 |
| **daemon.json 全量参考** | `https://docs.docker.com/engine/daemon/` | 所有可配置项（`registry-mirrors`、`runtimes` 等） |
| `docker run` CLI 参考 | `https://docs.docker.com/reference/cli/docker/container/run/` | 全部命令行参数 |
| **Compose 文件规范** | `https://docs.docker.com/reference/compose-file/` | `logging:` 段完整写法 |
| Compose 规范仓库 | `https://github.com/compose-spec/compose-spec` | 规范原文 |
| 源码（本地驱动的默认值） | `https://github.com/moby/moby/blob/master/daemon/logger/local/local.go` | 默认值的权威来源 |

离线查：

```bash
docker run --help | grep -B2 -A5 log-opt
docker info | grep -A3 -i "logging"
man docker-run
man dockerd
```

---

## 总结

**`--log-driver` 决定容器日志的「运输方式」和目的地，`--log-opt` 决定这个目的地上的轮转上限。默认的 `json-file` 不设限就会无限涨盘，单机部署直接用 `local`（默认 20MB×5 还带压缩），全局配在 `/etc/docker/daemon.json` 的 `log-opts` 里，改完 `dockerd --validate` 验语法再重启 daemon。已存在的容器必须重建才生效。**

## 相关笔记

- [[Docker常用命令]] —— 镜像加载、容器创建与日常管理
