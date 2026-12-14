<div align="center">

<!-- Breadcrumb Navigation -->
<p>
  <a href="../../../README.md">← Repository Root</a> &nbsp;·&nbsp;
  <a href="../README.md">← CS 252 Hub</a> &nbsp;·&nbsp;
  <a href="../lab1-src/README.md">← Lab 1</a> &nbsp;·&nbsp;
  <b>Lab 2</b> &nbsp;·&nbsp;
  <a href="../lab3-src/README.md">Lab 3 →</a>
</p>

<!-- Header Banner -->
<img width="100%" src="https://capsule-render.vercel.app/api?type=rounded&color=0:090d16,55:1c1917,100:785e2a&height=135&section=header&text=Lab%202%20%C2%B7%20Bash%20Shell%20Scripting&fontSize=34&fontColor=f8fafc&animation=fadeIn&fontAlignY=42&desc=CS%20252%20Systems%20Programming%20%7C%20Linux%20CLI%20Utilities%20Stubs&descSize=13&descAlignY=68&descColor=fde68a" alt="Lab 2 Bash Shell Scripting Banner" />

<p>
  <img src="https://img.shields.io/badge/Shell-GNU%20Bash-4EAA25?style=flat-square&logo=gnubash&logoColor=white" alt="GNU Bash" />
  <img src="https://img.shields.io/badge/Kernel%20FS-%2Fproc%20Metrics-000000?style=flat-square&logo=linux&logoColor=CFB991" alt="/proc Metrics" />
  <img src="https://img.shields.io/badge/Utilities-3%20Stubbed%20Scripts-785e2a?style=flat-square" alt="3 Stubbed Scripts" />
</p>

</div>

---

> [!IMPORTANT]
> **Academic Integrity Notice — Educational Stubs Only**
>
> Copyrighted starter READMEs and working script implementations are omitted so this cannot be plagiarized. Each script documents the required CLI flags, `/proc` parsing, or rotation behavior for students to implement.

---

## Script Pipelines

```mermaid
flowchart LR
    subgraph PW["pwcheck.sh"]
        P1["validate_password_args (-f or arg)"] --> P2["Class & length 6..32 check"] --> P3["score_password (base + bonus - penalty)"]
    end

    subgraph PR["procinfo.sh"]
        R1["collect_procinfo (match PIDs)"] --> R2["Read /proc/pid comm, status, stat"] --> R3["poll_procinfo (-t secs loop)"]
    end

    subgraph BK["backupdir.sh"]
        B1["init_backup (cp -rp snapshot .0)"] --> B2["rotate_backups (diff -qr vs latest)"] --> B3["Prune oldest >= max & copy .N+1"]
    end
```

---

## Stub Inventory

| Script | Stub Functions | CLI Interface | Core Requirements |
| :--- | :--- | :--- | :--- |
| [`pwcheck.sh`](./pwcheck.sh) | `validate_password_args`, `score_password` | `pwcheck.sh [-f file] \| <password>` | Enforce `[6, 32]` length + 4 required character classes, then compute strength score |
| [`procinfo.sh`](./procinfo.sh) | `collect_procinfo`, `poll_procinfo` | `procinfo.sh [-t secs] <pattern>` | Extract `PID`, `(CMD)`, `USER`, `MEM (MB)`, `CPU (secs)`, `THREADS` from `/proc` |
| [`backupdir.sh`](./backupdir.sh) | `init_backup`, `rotate_backups` | `backupdir.sh <dir> <backup-dir> <max>` | Initial attribute-preserving snapshot, `diff -qr` change check, bounded backup rotation |

---

<details>
<summary><b>Detailed Specifications & Scoring Rubric</b></summary>

### 1. [`pwcheck.sh`](./pwcheck.sh) — Password Policy & Scoring
- **Accepted character classes:** special symbol (`#$+%@^*-/`), digit (`0-9`), lowercase (`a-z`), uppercase (`A-Z`); length strictly within `[6, 32]`.
- **Scoring formula:**
  - Base score = password length
  - `+2` per special symbol, `+2` per digit, `+1` per alphabetic character
  - `-10` for repeated consecutive characters
  - `-3` each for `3+` consecutive lowercase, uppercase, or numeric characters

### 2. [`procinfo.sh`](./procinfo.sh) — Live `/proc` Telemetry
- Reads `/proc/<pid>/comm`, `/proc/<pid>/status` (converting `VmSize` KB → MB and reading `Threads`), and `/proc/<pid>/stat` (summing `utime + stime` ticks divided by `CLK_TCK`).
- Interval mode `-t <secs> <pattern>` validates that `<pattern>` is present and `<secs>` is a non-negative integer before polling continuously.

### 3. [`backupdir.sh`](./backupdir.sh) — Incremental Snapshot Rotation
- Creates `<backup-dir>/<dir>.0` via `cp -rp` when empty.
- Compares `<dir>` against the highest-numbered backup using `diff -qr`; exits cleanly with `"No backups needed"` if unchanged, or prunes the oldest backup when `count >= max-backups` before writing `<dir>.<N+1>`.

</details>
