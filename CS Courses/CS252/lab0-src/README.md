<div align="center">

<!-- Breadcrumb Navigation -->
<p>
  <a href="../../../README.md">← Repository Root</a> &nbsp;·&nbsp;
  <a href="../README.md">← CS 252 Hub</a> &nbsp;·&nbsp;
  <b>Lab 0</b> &nbsp;·&nbsp;
  <a href="../lab1-src/README.md">Lab 1 →</a>
</p>

<!-- Header Banner -->
<img width="100%" src="https://capsule-render.vercel.app/api?type=rounded&color=0:090d16,55:1c1917,100:785e2a&height=135&section=header&text=Lab%200%20%C2%B7%20x86-64%20Assembly%20%26%20GDB&fontSize=34&fontColor=f8fafc&animation=fadeIn&fontAlignY=42&desc=CS%20252%20Systems%20Programming%20%7C%20Educational%20Stubs&descSize=13&descAlignY=68&descColor=fde68a" alt="Lab 0 x86-64 Assembly and GDB Banner" />

<p>
  <img src="https://img.shields.io/badge/Architecture-x86--64%20(System%20V%20ABI)-000000?style=flat-square&logo=intel&logoColor=CFB991" alt="x86-64 System V ABI" />
  <img src="https://img.shields.io/badge/Languages-C%20%2B%20GAS%20Assembly-1e293b?style=flat-square" alt="C and GAS Assembly" />
  <img src="https://img.shields.io/badge/Debugger-GDB%20%2B%20Core%20Dumps-785e2a?style=flat-square" alt="GDB and Core Dumps" />
</p>

</div>

---

> [!IMPORTANT]
> **Academic Integrity Notice — Educational Stubs Only**
>
> Instructor binaries (`private.o`, `mystery.o`, `checktokens`), written answers, and personal GDB tokens are omitted so this repository cannot be plagiarized. Each stub in this directory describes the register conventions, loop invariants, or debugging checks a student must implement independently.

---

## Architecture & Workflow

Lab 0 pairs **low-level x86-64 assembly routines** following the System V AMD64 calling convention with **interactive C debugging & core-dump inspection** in `gdb`:

```mermaid
flowchart LR
    subgraph ASM["x86-64 Assembly Routines (.s)"]
        S1["square.s: 64-bit .data & imulq"]
        S2["avg.s: loop sum & cqto / idivq"]
        S3["maxarray.s: 8-byte pointer stride"]
        S4["selection.s: nested min/max swap"]
        S5["generic_sort.s: indirect call *r12"]
    end

    subgraph DBG["C Debugging & GDB Inspection"]
        C1["public.c: heap alloc, sort bounds, base case"]
        GDB["gdb: backtrace, frame locals, core dump"]
        TOK["gdbtokens.txt: redacted verification target"]
    end

    C1 --> GDB --> TOK
    ASM --> GDB
```

---

## Stub & Artifact Inventory

| File | Language | Stubbed Symbols / Focus | Guidance Summary |
| :--- | :---: | :--- | :--- |
| [`public.c`](./public.c) | `C` | `initialize_array`, `bubble_sort`, `factorial`, `test_factorial`, `main` | Fix NULL dereference via heap allocation for 5 ints (`1..4, 0`), repair loop bounds skipping index `0`, add `n == 0` base case, and invoke `private_*_check()` hooks |
| [`square.s`](./square.s) | `x86-64` | `main` | Declare 64-bit `.data` global, prompt with `printf`, read `%ld` with `scanf`, square via `imulq`, zero `%rax` before variadic calls |
| [`avg.s`](./avg.s) | `x86-64` | `main` | Read count `n`, accumulate `long` values in callee-saved registers (`%r12`/`%r13`), sign-extend `%rax` with `cqto`, divide via `idivq`, print `SUM` and `AVG` |
| [`maxarray.s`](./maxarray.s) | `x86-64` | `maxarray(long n, long *arr)` | Receive `n` in `%rdi` and `arr` in `%rsi`, step pointer by `8` bytes per `long`, return maximum in `%rax` |
| [`selection.s`](./selection.s) | `x86-64` | `selectionSort`, `printArray` | Nested loops `i=0..n-2` and `j=i+1..n-1` selecting min (`ascending != 0`) or max; preserve caller-saved registers across `printf` |
| [`generic_sort.s`](./generic_sort.s) | `x86-64` | `genericSort`, `printArray` | Invoke comparator `comp(arr[j], arr[idx])` via indirect `call *%r12`, check result `< 0`, swap elements and print array |
| [`README.txt`](./README.txt) | `Text` | Debugging checklist | Redacted written-answer placeholder outlining the 4 GDB tasks |
| [`gdbtokens.txt`](./gdbtokens.txt) | `Text` | Token verification | Redacted token placeholder; students generate personal tokens via `gdb` |

---

<details>
<summary><b>System V AMD64 ABI & GDB Checklist Reference</b></summary>

### Register Contract Used Across Assembly Stubs

| Register(s) | Role in System V AMD64 ABI | Usage in Lab 0 Stubs |
| :--- | :--- | :--- |
| `%rdi`, `%rsi`, `%rdx` | Arguments 1, 2, 3 | `maxarray(n, arr)`, `selectionSort(asc, n, arr)`, `genericSort(comp, n, arr)` |
| `%rax` | Return value / variadic vector count | Returns `max` / `main` exit code; cleared before `printf` / `scanf` calls |
| `%rdx:%rax` | 128-bit dividend for `idivq` | Prepared via `cqto` prior to signed integer division in `avg.s` |
| `%r12`, `%r13` | Callee-saved general registers | Preserved across `printf`, `scanf`, and indirect comparator calls (`call *%r12`) |

### GDB Student Checklist (from [`README.txt`](./README.txt))

1. **Array crash:** Identify why the pointer in `initialize_array()` segfaults and how much heap memory to allocate.
2. **Bubble sort:** Inspect loop bounds and explain why an element at the start of the array was skipped.
3. **Factorial:** Explain why recursion never terminates and what base case (`n == 0`) fixes it.
4. **Core dump:** Load the core file in `gdb`, move up to the crashing frame, and inspect locals to retrieve the token.

</details>
