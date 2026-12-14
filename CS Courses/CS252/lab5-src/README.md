<div align="center">

<!-- Breadcrumb Navigation -->
<p>
  <a href="../../../README.md">← Repository Root</a> &nbsp;·&nbsp;
  <a href="../README.md">← CS 252 Hub</a> &nbsp;·&nbsp;
  <a href="../lab4-src/README.md">← Lab 4</a> &nbsp;·&nbsp;
  <b>Lab 5</b>
</p>

<!-- Header Banner -->
<img width="100%" src="https://capsule-render.vercel.app/api?type=rounded&color=0:090d16,55:1c1917,100:785e2a&height=135&section=header&text=Lab%205%20%C2%B7%20Concurrent%20HTTP%20Server&fontSize=34&fontColor=f8fafc&animation=fadeIn&fontAlignY=42&desc=CS%20252%20Systems%20Programming%20%7C%20myhttpd%20Educational%20Stubs&descSize=13&descAlignY=68&descColor=fde68a" alt="Lab 5 Concurrent HTTP Server Banner" />

<p>
  <img src="https://img.shields.io/badge/Language-C%2B%2B-00599C?style=flat-square&logo=cplusplus&logoColor=white" alt="C++" />
  <img src="https://img.shields.io/badge/Networking-AF__INET%20%7C%20SOCK__STREAM-CFB991?style=flat-square&labelColor=000000" alt="TCP Sockets" />
  <img src="https://img.shields.io/badge/Concurrency-Iterative%20%7C%20Fork%20%7C%20Thread%20%7C%20Pool-785e2a?style=flat-square" alt="Server Concurrency Modes" />
  <img src="https://img.shields.io/badge/Protocol-HTTP%2F1.1%20%2B%20Basic%20Auth-1e293b?style=flat-square" alt="HTTP/1.1 and Basic Auth" />
</p>

</div>

---

> [!IMPORTANT]
> **Academic Integrity Notice — Educational Stubs Only**
>
> Starter web/CGI assets (`http-root-dir/`, `daytime-server.cc`, `hello.cc`, `use-dlopen.cc`) and working server logic are omitted so this cannot be plagiarized. Each method stub in [`myhttpd.cc`](./myhttpd.cc) documents the socket, concurrency, authentication, or HTTP response logic a student should implement.

---

## Concurrency Dispatch & Request Pipeline

`myhttpd` supports four server execution models (`enum Mode`: `ITERATIVE`, `FORK_MODE`, `THREAD_MODE`, `POOL_MODE`) converging on a unified HTTP/1.1 request pipeline:

```mermaid
flowchart TD
    Bind["main: bind INADDR_ANY:port with SO_REUSEADDR & listen"] --> Mode{"CLI Flag"}
    Mode -- "default" --> Iter["ITERATIVE: inline accept & processRequest"]
    Mode -- "-f" --> Fork["FORK_MODE: fork child + sigchldHandler waitpid"]
    Mode -- "-t" --> Thread["THREAD_MODE: pthread_create -> threadMain detach"]
    Mode -- "-p" --> Pool["POOL_MODE: PoolSize workers -> poolWorker mutex accept"]

    Iter --> Req["processRequest(fd): readLine & parse headers"]
    Fork --> Req
    Thread --> Req
    Pool --> Req

    Req --> Auth{"checkAuth: Basic b64"}
    Auth -- "Fail" --> R401["send401: WWW-Authenticate"]
    Auth -- "Pass" --> Path["resolvePath: sanitize '..' under http-root-dir/htdocs"]
    Path --> Serve["serveFile + guessContentType or sendError"]
```

---

## Stub Symbol Map ([`myhttpd.cc`](./myhttpd.cc))

| Component | Symbol(s) | Guidance Summary |
| :--- | :--- | :--- |
| **Server Setup & Modes** | `enum Mode`, `main`, `printUsageAndExit` | Parse `-f` (fork), `-t` (thread), `-p` (thread pool) and port (`1024 < port < 65536`); configure `AF_INET`/`SOCK_STREAM` with `SO_REUSEADDR`, retry `accept()` on `EINTR` |
| **Process & Thread Workers** | `sigchldHandler`, `threadMain`, `poolWorker` | Reap `-f` child processes (`waitpid(-1, ..., WNOHANG)`), detach `-t` per-request threads, or guard `-p` `accept()` calls behind a shared accept mutex |
| **Socket Framing** | `readLine` | Read byte-by-byte from `fd` up to `maxLen - 1`, strip `\r\n` / `\n`, NUL-terminate, return `0` on blank header terminator or `-1` on EOF/error |
| **HTTP Basic Auth** | `b64Value`, `base64Decode`, `checkAuth`, `send401` | Decode `"Basic <b64>"` quartets (handling `=` padding), compare against `"username:password"`, and reply `401 Unauthorized` with `WWW-Authenticate: Basic realm=...` |
| **Routing & Security** | `resolvePath`, `guessContentType` | Map `/` → `/index.html`, support `/icons/...` and `/cgi-bin/...` under `http-root-dir/htdocs`, sanitize `".."` traversal, and infer MIME type |
| **Response Dispatch** | `processRequest`, `serveFile`, `sendError` | Validate `"METHOD PATH VERSION"`, stream `200 OK` file/listing/CGI responses, or write structured `400`/`404` `HTTP/1.1` error responses |

---

<details>
<summary><b>Concurrency Modes &amp; MIME Mapping Reference</b></summary>

### Server Concurrency Flags

| Flag | `enum Mode` | Dispatch Strategy |
| :---: | :--- | :--- |
| *(none)* | `ITERATIVE` | Sequential `accept()` → `processRequest(fd)` on main thread |
| `-f` | `FORK_MODE` | `fork()` per connection; parent installs `sigchldHandler` (`WNOHANG`) to prevent zombies |
| `-t` | `THREAD_MODE` | Spawn detached worker (`threadMain`) per accepted socket |
| `-p` | `POOL_MODE` | Pre-spawn `PoolSize` `poolWorker` threads sharing a mutex around `accept()` |

### MIME Type Resolution (`guessContentType`)

| Extension | Content-Type |
| :--- | :--- |
| `.html`, `.htm` | `text/html` |
| `.gif` | `image/gif` |
| `.jpg` | `image/jpeg` |
| `.png` | `image/png` |
| `.svg` | `image/svg+xml` |
| *(default)* | `text/plain` |

</details>
