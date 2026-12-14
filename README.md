<div align="center">

<!-- Header Banner -->
<img width="100%" src="https://capsule-render.vercel.app/api?type=waving&color=0:090d16,55:1c1917,100:785e2a&height=210&section=header&text=UACoursework%20%C2%B7%20Purdue&fontSize=48&fontColor=f8fafc&animation=fadeIn&fontAlignY=38&desc=Computer%20Science%20Coursework%20Archive%20%26%20Educational%20Stubs%20%7C%20Purdue%20University&descSize=15&descAlignY=60&descColor=fde68a" alt="UACoursework Purdue Header Banner" />

<!-- Animated Typing Tagline -->
<a href="https://github.com/uaich/UACoursework-Purdue">
  <img src="https://readme-typing-svg.demolab.com?font=Fira+Code&weight=600&size=18&duration=3200&pause=1000&color=CFB991&center=true&vCenter=true&width=720&lines=Purdue+University+%C2%B7+Computer+Science+Coursework+Archive;Systems+Programming+%C2%B7+Software+Engineering+%C2%B7+Team+Projects;Redacted+Educational+Stubs+%C2%B7+100%25+Academic+Integrity+Compliant" alt="Typing Tagline" />
</a>

<br />

<!-- Primary Badges -->
<p>
  <img src="https://img.shields.io/badge/Purdue-University-CFB991?style=for-the-badge&labelColor=000000" alt="Purdue University" />
  <img src="https://img.shields.io/badge/Courses-CS%20252%20%C2%B7%20CS%20307-CFB991?style=for-the-badge&labelColor=1e293b" alt="CS 252 and CS 307" />
  <img src="https://img.shields.io/badge/Status-Educational%20Stubs-0f172a?style=for-the-badge&labelColor=b45309&color=1e293b" alt="Status: Educational Stubs" />
  <a href="https://github.com/uaich">
    <img src="https://img.shields.io/badge/Author-uaich-0284c7?style=for-the-badge&logo=github&logoColor=white" alt="Author: uaich" />
  </a>
</p>

</div>

---

> [!CAUTION]
> **ACADEMIC INTEGRITY NOTICE — ANSWERS CHANGED / NON-PLAGIARIZABLE**
>
> All coursework solutions, implementations, scripts, assembly routines, and written lab answers in this repository have been **intentionally changed, redacted, or stubbed out**.
>
> - **Copying this code will not work:** The programs and scripts here do **not** produce the correct answers, do **not** satisfy assignment specifications, and will **not** pass course tests.
> - **No current lab content:** Instructor starter/skeleton files, grading suites, secret tokens, and working solutions have been removed to prevent academic dishonesty and plagiarism.

---

## Architecture & Systems Progression

This repository organizes Purdue Computer Science coursework as **documented architectural stubs** — preserving module boundaries, ABI contracts, concurrency patterns, and per-symbol guidance without exposing working solutions.

```mermaid
flowchart LR
    Root["UACoursework-Purdue"] --> CS["CS Courses"]
    CS --> CS252["CS 252: Systems Programming"]
    CS --> CS307["CS 307: Software Engineering I"]
    CS252 --> L0["Lab 0: x86-64 Assembly & GDB"]
    CS252 --> L1["Lab 1: myMalloc Heap Allocator"]
    CS252 --> L2["Lab 2: Bash & /proc Automation"]
    CS252 --> L3["Lab 3: Custom Unix Shell"]
    CS252 --> L4["Lab 4: Concurrency & Syscalls"]
    CS252 --> L5["Lab 5: Concurrent HTTP Server"]
    CS307 --> TP["TwoPurdue: Calendar, Groups, Notifications & Auth"]
```

---

## Course Index

| Course | Title | Scope | Focus Areas | Entry Point |
| :--- | :--- | :---: | :--- | :--- |
| **CS 252** | **Systems Programming** | `6 Labs` | x86-64 ABI, segregated heap allocator, Bash/`/proc`, Lex/Yacc Unix shell, POSIX threads/locks, concurrent HTTP server | [**Open CS 252 Hub →**](./CS%20Courses/CS252/README.md) |
| **CS 307** | **Software Engineering I** | `Team Project` | **TwoPurdue** (OnePurdue extension: calendar import, study planning, groups, notifications, auth, lost & found) + course reflection | [**Open CS 307 Overview →**](./CS%20Courses/CS307/README.md) |

---

## CS 252 Lab Directory

<table>
  <tr>
    <td width="50%" valign="top">
      <h3><a href="./CS%20Courses/CS252/lab0-src/README.md">Lab 0 · x86-64 Assembly &amp; GDB</a></h3>
      <p><sub><code>CS Courses/CS252/lab0-src</code></sub></p>
      <p>System V AMD64 calling convention routines (<code>square.s</code>, <code>avg.s</code>, <code>maxarray.s</code>, <code>selection.s</code>, <code>generic_sort.s</code>) alongside C crash/logic debugging stubs (<code>public.c</code>) and GDB inspection checklists.</p>
    </td>
    <td width="50%" valign="top">
      <h3><a href="./CS%20Courses/CS252/lab1-src/README.md">Lab 1 · Custom Memory Allocator</a></h3>
      <p><sub><code>CS Courses/CS252/lab1-src</code></sub></p>
      <p>Segregated free-list heap allocator (<code>myMalloc.c</code>) featuring 8-byte alignment, boundary-tag 4-case coalescing, tail splitting, arena chunk allocation, and mutex-guarded <code>my_malloc</code>/<code>my_free</code>/<code>my_calloc</code>/<code>my_realloc</code>.</p>
    </td>
  </tr>
  <tr>
    <td width="50%" valign="top">
      <h3><a href="./CS%20Courses/CS252/lab2-src/README.md">Lab 2 · Bash Shell Scripting</a></h3>
      <p><sub><code>CS Courses/CS252/lab2-src</code></sub></p>
      <p>Linux command-line utilities for password policy validation &amp; strength scoring (<code>pwcheck.sh</code>), live <code>/proc</code> telemetry &amp; polling (<code>procinfo.sh</code>), and diff-gated backup rotation (<code>backupdir.sh</code>).</p>
    </td>
    <td width="50%" valign="top">
      <h3><a href="./CS%20Courses/CS252/lab3-src/README.md">Lab 3 · Custom Unix Shell</a></h3>
      <p><sub><code>CS Courses/CS252/lab3-src</code></sub></p>
      <p>Full POSIX shell architecture spanning raw <code>termios</code> line editing &amp; tab completion (<code>read-line.c</code>), Flex lexing &amp; substitutions (<code>shell.l</code>), Bison grammar (<code>shell.y</code>), wildcard expansion, pipelines, and job signals (<code>command.cc</code>, <code>shell.cc</code>).</p>
    </td>
  </tr>
  <tr>
    <td width="50%" valign="top">
      <h3><a href="./CS%20Courses/CS252/lab4-src/README.md">Lab 4 · Concurrency &amp; Syscalls</a></h3>
      <p><sub><code>CS Courses/CS252/lab4-src</code></sub></p>
      <p>Kernel boundary &amp; synchronization studies comparing <code>strace</code> syscalls (<code>hello-syscall.c</code>), thread scheduling (<code>thr1.cc</code>), mutex vs <code>xchgq</code> spinlocks (<code>count.cc</code>, <code>count_spin.cc</code>), lock ordering (<code>deadlock.cc</code>), ring buffers (<code>bounded-buffer.cc</code>), and stack layout (<code>buffer.c</code>).</p>
    </td>
    <td width="50%" valign="top">
      <h3><a href="./CS%20Courses/CS252/lab5-src/README.md">Lab 5 · Concurrent HTTP Server</a></h3>
      <p><sub><code>CS Courses/CS252/lab5-src</code></sub></p>
      <p>Multi-mode TCP/HTTP server (<code>myhttpd.cc</code>) outlining iterative, fork-per-request (<code>-f</code>), thread-per-request (<code>-t</code>), and mutex-synchronized thread pool (<code>-p</code>) execution, Basic Auth decoding, path traversal defense, and MIME dispatch.</p>
    </td>
  </tr>
</table>

---

## Systems Toolchain Covered

<div align="center">
  <img src="https://img.shields.io/badge/C-00599C?style=flat-square&logo=c&logoColor=white" alt="C" />
  <img src="https://img.shields.io/badge/C%2B%2B-00599C?style=flat-square&logo=cplusplus&logoColor=white" alt="C++" />
  <img src="https://img.shields.io/badge/x86--64%20Assembly-1E293B?style=flat-square&logo=intel&logoColor=CFB991" alt="x86-64 Assembly" />
  <img src="https://img.shields.io/badge/GNU%20Bash-4EAA25?style=flat-square&logo=gnubash&logoColor=white" alt="GNU Bash" />
  <img src="https://img.shields.io/badge/Linux%20%2F%20POSIX-FCC624?style=flat-square&logo=linux&logoColor=black" alt="Linux and POSIX" />
  <img src="https://img.shields.io/badge/Flex%20%26%20Bison-334155?style=flat-square&logoColor=white" alt="Flex and Bison" />
  <img src="https://img.shields.io/badge/GDB%20%26%20strace-0F172A?style=flat-square&logo=gnu&logoColor=CFB991" alt="GDB and strace" />
  <img src="https://img.shields.io/badge/POSIX%20Threads%20%26%20Sockets-785E2A?style=flat-square&logoColor=white" alt="POSIX Threads and Sockets" />
</div>

---

## Repository Structure

```text
UACoursework-Purdue/
├── README.md
└── CS Courses/
    ├── CS252/
    │   ├── README.md                 # Course hub, lab matrix & course reflection
    │   ├── lab0-src/                 # x86-64 assembly routines, C bug stubs & GDB checklist
    │   ├── lab1-src/                 # Segregated free-list allocator stubs (myMalloc.c)
    │   ├── lab2-src/                 # Bash scripting utilities (pwcheck, procinfo, backupdir)
    │   ├── lab3-src/                 # Unix shell lexer, parser, executor & line editor
    │   ├── lab4-src/                 # Syscalls, pthreads, spinlocks, deadlock & bounded buffer
    │   └── lab5-src/                 # Concurrent HTTP server stubs (myhttpd.cc)
    └── CS307/
        └── README.md                 # TwoPurdue contributions & course reflection
```

<div align="center">
  <img width="100%" src="https://capsule-render.vercel.app/api?type=waving&color=0:785e2a,45:1c1917,100:090d16&height=95&section=footer" alt="Footer Banner" />
</div>
