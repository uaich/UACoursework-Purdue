<div align="center">

<!-- Breadcrumb Navigation -->
<p>
  <a href="../../../README.md">← Repository Root</a> &nbsp;·&nbsp;
  <a href="../README.md">← CS 252 Hub</a> &nbsp;·&nbsp;
  <a href="../lab3-src/README.md">← Lab 3</a> &nbsp;·&nbsp;
  <b>Lab 4</b> &nbsp;·&nbsp;
  <a href="../lab5-src/README.md">Lab 5 →</a>
</p>

<!-- Header Banner -->
<img width="100%" src="https://capsule-render.vercel.app/api?type=rounded&color=0:090d16,55:1c1917,100:785e2a&height=135&section=header&text=Lab%204%20%C2%B7%20Concurrency%2C%20Locks%20%26%20Syscalls&fontSize=34&fontColor=f8fafc&animation=fadeIn&fontAlignY=42&desc=CS%20252%20Systems%20Programming%20%7C%20Synchronization%20%26%20Kernel%20Boundary%20Stubs&descSize=13&descAlignY=68&descColor=fde68a" alt="Lab 4 Concurrency Locks and Syscalls Banner" />

<p>
  <img src="https://img.shields.io/badge/Languages-C%20%2B%20C%2B%2B-00599C?style=flat-square&logo=cplusplus&logoColor=white" alt="C and C++" />
  <img src="https://img.shields.io/badge/Concurrency-POSIX%20Threads%20%26%20Semaphores-CFB991?style=flat-square&labelColor=000000" alt="POSIX Threads and Semaphores" />
  <img src="https://img.shields.io/badge/Atomics-x86--64%20xchgq%20Spinlock-785e2a?style=flat-square" alt="x86-64 xchgq Spinlock" />
  <img src="https://img.shields.io/badge/Tracing-strace%20%2B%20gdb-1e293b?style=flat-square" alt="strace and gdb" />
</p>

</div>

---

> [!IMPORTANT]
> **Academic Integrity Notice — Educational Stubs Only**
>
> Written timing/behavior answers, trace logs, and working synchronization fixes are omitted so this cannot be plagiarized. Each file explains what concurrency concept, lock invariant, or low-level experiment the student should implement and observe.

---

## Synchronization & Kernel Boundary Map

Lab 4 isolates seven core systems experiments — spanning user-to-kernel syscall overhead, atomic spinlocks vs blocking mutexes, deadlock avoidance, ring-buffer synchronization, and stack memory layout:

```mermaid
flowchart LR
    subgraph Kernel["Syscalls & Memory Layout"]
        HS["hello-syscall.c: write vs syscall vs printf under strace"]
        BF["buffer.c: buf stack layout vs set_me in gdb"]
    end

    subgraph Sync["POSIX Threads & Locking"]
        TH["thr1.cc: PTHREAD_SCOPE_SYSTEM scheduling"]
        CT["count.cc: pthread_mutex race fix"]
        SP["count_spin.cc: xchgq spinlock vs yield"]
        DL["deadlock.cc: ordered m1 -> m2 locking"]
        BB["bounded-buffer.cc: 2-semaphore + mutex queue"]
    end
```

---

## Stub & Experiment Inventory

| File | Concept | Stubbed Symbols | Experiment / Implementation Guidance |
| :--- | :--- | :--- | :--- |
| [`hello-syscall.c`](./hello-syscall.c) | Syscall Overhead | `main` | Compare `write(1, ...)`, direct `syscall(SYS_write, 1, ...)`, and `printf(...)` by inspecting emitted system calls under `strace` |
| [`thr1.cc`](./thr1.cc) | Thread Scheduling | `printC`, `main` | Configure `pthread_attr_t` with `PTHREAD_SCOPE_SYSTEM` and spawn concurrent threads (`"A"`, `"B"`, `"D"`, `"E"`) |
| [`count.cc`](./count.cc) | Blocking Mutex | `increment`, `main` | Protect non-atomic read-modify-write on global `count` with `pthread_mutex_lock`/`unlock` so two threads reach `2 * n` |
| [`count_spin.cc`](./count_spin.cc) | Atomic Spinlock | `test_and_set`, `my_spin_lock`, `my_spin_unlock`, `main` | Implement atomic swap via x86-64 inline `xchgq` with memory clobber; compare busy-spinning vs `pthread_yield`/`sched_yield` |
| [`deadlock.cc`](./deadlock.cc) | Lock Ordering | `transfer1to2`, `transfer2to1`, `main` | Enforce consistent global mutex order (`m1` before `m2`) across bidirectional transfers to eliminate AB-BA circular wait |
| [`bounded-buffer.cc`](./bounded-buffer.cc) | Producer-Consumer | `BoundedBuffer` (`enqueue`, `dequeue`), `main` | Synchronize circular queue using `_mutex`, `_emptySem = 0` (items available), and `_fullSem = MaxSize` (free slots) |
| [`buffer.c`](./buffer.c) | Stack Layout | `shell`, `main` | Inspect `buf[15]` vs adjacent `set_me` in `gdb`/`objdump` to observe how unbounded `strcpy` overwrites stack memory |
| [`README`](./README) | Lab Report Stub | Experiment checklist | Redacted written-answers placeholder outlining thread-interleaving & lock timing comparisons |

---

<details>
<summary><b>Student Experiments &amp; Timing Comparison Guide (from <a href="./README"><code>README</code></a>)</b></summary>

1. **`thr1` vs `thr2` Scheduling Observation:**
   - Observe interleaved output across concurrent threads (`"A"`, `"B"`, `"D"`, `"E"`) vs why entering an infinite print loop prior to `pthread_create` starves subsequent thread creation.
2. **CPU vs Kernel Time Benchmark Matrix:** Measure and explain why **Real**, **User**, and **System (Kernel)** time differ across:

| Mechanism | Source File | Expected Kernel vs User Behavior Focus |
| :--- | :--- | :--- |
| Blocking `pthread_mutex` | [`count.cc`](./count.cc) | Sleeps in kernel on contention (lower user spin waste, kernel context switches) |
| Yielding Spinlock (`sched_yield` / `pthread_yield`) | [`count_spin.cc`](./count_spin.cc) | Surrenders CPU slice via syscall when lock is held (higher system time, lower user spin) |
| Busy-Wait Spinlock (no yield) | [`count_spin.cc`](./count_spin.cc) | Burns full quantum in user space (`xchgq` loop) with minimal kernel system time |

</details>
