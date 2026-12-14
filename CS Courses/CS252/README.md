<div align="center">

<!-- Breadcrumb Navigation -->
<p>
  <a href="../../README.md">← Repository Root</a> &nbsp;·&nbsp;
  <b>CS 252: Systems Programming</b> &nbsp;·&nbsp;
  <a href="../CS307/README.md">CS 307</a> &nbsp;·&nbsp;
  <a href="./lab0-src/README.md">Lab 0</a> &nbsp;·&nbsp;
  <a href="./lab1-src/README.md">Lab 1</a> &nbsp;·&nbsp;
  <a href="./lab2-src/README.md">Lab 2</a> &nbsp;·&nbsp;
  <a href="./lab3-src/README.md">Lab 3</a> &nbsp;·&nbsp;
  <a href="./lab4-src/README.md">Lab 4</a> &nbsp;·&nbsp;
  <a href="./lab5-src/README.md">Lab 5</a>
</p>

<!-- Header Banner -->
<img width="100%" src="https://capsule-render.vercel.app/api?type=soft&color=0:090d16,55:1c1917,100:785e2a&height=165&section=header&text=CS%20252%20%C2%B7%20Systems%20Programming&fontSize=40&fontColor=f8fafc&animation=fadeIn&fontAlignY=40&desc=Purdue%20University%20%7C%20Educational%20Stubs%20%26%20Architecture%20Notes&descSize=14&descAlignY=63&descColor=fde68a" alt="CS 252 Systems Programming Banner" />

<p>
  <img src="https://img.shields.io/badge/Course-CS%20252-CFB991?style=flat-square&labelColor=000000" alt="CS 252" />
  <img src="https://img.shields.io/badge/Labs-6%20Modules-CFB991?style=flat-square&labelColor=1e293b" alt="6 Modules" />
  <img src="https://img.shields.io/badge/Stack-C%20%7C%20C%2B%2B%20%7C%20x86--64%20%7C%20Bash-0f172a?style=flat-square" alt="Tech Stack" />
  <img src="https://img.shields.io/badge/Integrity-Non--Plagiarizable%20Stubs-b45309?style=flat-square" alt="Non-Plagiarizable Stubs" />
</p>

</div>

---

> [!IMPORTANT]
> **ACADEMIC INTEGRITY & NON-PLAGIARISM NOTICE**
>
> This folder does **not** include current CS 252 lab content, instructor skeleton/template files, grading test suites, written lab answers, or working solutions.
>
> Every important lab method, helper, script, synchronization primitive, and server handler has been **changed into a non-working stub** so that **copying it will not produce the right answers** and it **cannot be plagiarized**. Each stub retains high-level guidance explaining to the student what the method needs to accomplish.

---

## Systems Stack Progression

CS 252 moves systematically upward from raw registers and user-space memory management into process orchestration, concurrency, and networked services:

```mermaid
flowchart TB
    L0["Lab 0 · Hardware & ABI: x86-64 registers, System V ABI, GDB"] --> L1["Lab 1 · User-Space Heap: myMalloc segregated free lists & coalescing"]
    L1 --> L2["Lab 2 · OS Automation: Bash scripts, /proc metrics, diff rotation"]
    L2 --> L3["Lab 3 · Process & I/O Control: raw TTY, Flex/Bison, fork/pipe/signals"]
    L3 --> L4["Lab 4 · Concurrency & Kernel Boundary: strace syscalls, mutex vs xchgq spinlock"]
    L4 --> L5["Lab 5 · Networked Services: myhttpd TCP sockets, Thread Pool & HTTP/1.1"]
```

---

## Labs Overview

| Lab | Directory | Topic | Core Technologies | Stub Status |
| :---: | :--- | :--- | :--- | :--- |
| **0** | [`lab0-src`](./lab0-src/README.md) | **x86-64 Assembly & GDB Debugging** | `x86-64`, `C`, `GDB`, `System V ABI` | Non-working stubs with per-routine guidance |
| **1** | [`lab1-src`](./lab1-src/README.md) | **Custom Memory Allocator (`myMalloc`)** | `C`, `Boundary Tags`, `Segregated Free Lists` | Non-working stubs with per-helper guidance |
| **2** | [`lab2-src`](./lab2-src/README.md) | **Bash Shell Scripting** | `GNU Bash`, `/proc`, `diff`, `regex` | Non-working stubs with per-stage guidance |
| **3** | [`lab3-src`](./lab3-src/README.md) | **Unix Shell (`shell`)** | `C/C++`, `Flex`, `Bison`, `termios`, `POSIX` | Non-working stubs with per-component guidance |
| **4** | [`lab4-src`](./lab4-src/README.md) | **Concurrency, Locks & Syscalls** | `pthreads`, `semaphores`, `xchgq`, `strace` | Non-working stubs with per-program guidance |
| **5** | [`lab5-src`](./lab5-src/README.md) | **Concurrent HTTP Server (`myhttpd`)** | `C++`, `TCP Sockets`, `Base64`, `HTTP/1.1` | Non-working stubs with per-handler guidance |

---

## Module Architecture Snapshot

<table>
  <tr>
    <th align="left" width="18%">Module</th>
    <th align="left" width="42%">Key Artifacts in Repo</th>
    <th align="left" width="40%">Omitted Course Assets</th>
  </tr>
  <tr>
    <td><a href="./lab0-src/README.md"><b>Lab 0</b></a></td>
    <td><code>public.c</code>, <code>square.s</code>, <code>avg.s</code>, <code>maxarray.s</code>, <code>selection.s</code>, <code>generic_sort.s</code>, <code>gdbtokens.txt</code>, <code>README.txt</code></td>
    <td><code>private.o</code>, <code>mystery.o</code>, <code>checktokens</code>, written answers, personal GDB tokens</td>
  </tr>
  <tr>
    <td><a href="./lab1-src/README.md"><b>Lab 1</b></a></td>
    <td><code>myMalloc.c</code></td>
    <td><code>myMalloc.h</code>, <code>testing.h</code>, <code>runtest.py</code>, <code>tests/</code>, allocator logic</td>
  </tr>
  <tr>
    <td><a href="./lab2-src/README.md"><b>Lab 2</b></a></td>
    <td><code>pwcheck.sh</code>, <code>procinfo.sh</code>, <code>backupdir.sh</code></td>
    <td>Copyrighted starter READMEs and working shell scripts</td>
  </tr>
  <tr>
    <td><a href="./lab3-src/README.md"><b>Lab 3</b></a></td>
    <td><code>command.hh</code>, <code>command.cc</code>, <code>shell.cc</code>, <code>shell.l</code>, <code>shell.y</code>, <code>read-line.c</code></td>
    <td><code>simpleCommand.*</code>, <code>examples/</code>, <code>test-shell/</code>, <code>Makefile</code>, generated Flex/Bison files</td>
  </tr>
  <tr>
    <td><a href="./lab4-src/README.md"><b>Lab 4</b></a></td>
    <td><code>hello-syscall.c</code>, <code>thr1.cc</code>, <code>count.cc</code>, <code>count_spin.cc</code>, <code>deadlock.cc</code>, <code>bounded-buffer.cc</code>, <code>buffer.c</code>, <code>README</code></td>
    <td>Written timing/behavior answers, trace logs, synchronization solutions</td>
  </tr>
  <tr>
    <td><a href="./lab5-src/README.md"><b>Lab 5</b></a></td>
    <td><code>myhttpd.cc</code></td>
    <td><code>http-root-dir/</code>, <code>daytime-server.cc</code>, <code>hello.cc</code>, <code>use-dlopen.cc</code>, server logic</td>
  </tr>
</table>

---

## Course Reflection

> [!NOTE]
> **Personal Takeaway (Urjit Aich)**
>
> Overall, a pretty cool class.
>
> It got hard in some parts, like lab 1 and lab 3, but you just have to make sure to go to the lectures and office hours to take a proper stab at the coursework.
>
> I rlly liked the professor, he explained things well and took very strict attendance, but it was worth it. Extra credit for participation as well, which is nice.

---

<details>
<summary><b>How to Study From These Stubs</b></summary>

1. **Start at the architecture diagram** in each lab's `README.md` to understand how data and control flow across components.
2. **Read the `Guidance:` comments** inside each stub file before looking at any external reference — they capture the exact invariants (register preservation, boundary-tag updates, lock ordering, FD cleanup, or HTTP headers) required by the spec.
3. **Use your own course-provided starter repo** to build, link against instructor headers/tests, and verify with `gdb`, `valgrind`, and `strace`.

</details>
