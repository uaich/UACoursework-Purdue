<div align="center">

<!-- Breadcrumb Navigation -->
<p>
  <a href="../../../README.md">← Repository Root</a> &nbsp;·&nbsp;
  <a href="../README.md">← CS 252 Hub</a> &nbsp;·&nbsp;
  <a href="../lab0-src/README.md">← Lab 0</a> &nbsp;·&nbsp;
  <b>Lab 1</b> &nbsp;·&nbsp;
  <a href="../lab2-src/README.md">Lab 2 →</a>
</p>

<!-- Header Banner -->
<img width="100%" src="https://capsule-render.vercel.app/api?type=rounded&color=0:090d16,55:1c1917,100:785e2a&height=135&section=header&text=Lab%201%20%C2%B7%20Custom%20Memory%20Allocator&fontSize=34&fontColor=f8fafc&animation=fadeIn&fontAlignY=42&desc=CS%20252%20Systems%20Programming%20%7C%20myMalloc%20Educational%20Stubs&descSize=13&descAlignY=68&descColor=fde68a" alt="Lab 1 Custom Memory Allocator Banner" />

<p>
  <img src="https://img.shields.io/badge/Language-C-00599C?style=flat-square&logo=c&logoColor=white" alt="C" />
  <img src="https://img.shields.io/badge/Design-Segregated%20Free%20Lists-CFB991?style=flat-square&labelColor=000000" alt="Segregated Free Lists" />
  <img src="https://img.shields.io/badge/Coalescing-Boundary%20Tags-785e2a?style=flat-square" alt="Boundary Tag Coalescing" />
  <img src="https://img.shields.io/badge/Thread%20Safety-Global%20Mutex-1e293b?style=flat-square" alt="Global Mutex" />
</p>

</div>

---

> [!IMPORTANT]
> **Academic Integrity Notice — Educational Stubs Only**
>
> Instructor headers (`myMalloc.h`, `testing.h`), test suites (`runtest.py`, `tests/`), and working allocator logic are omitted so this cannot be plagiarized. Each method stub in [`myMalloc.c`](./myMalloc.c) explains the allocator requirement and invariants to implement.

---

## Allocator Architecture & Lifecycle

`myMalloc` implements a thread-safe **segregated free-list allocator** backed by circular doubly-linked sentinel lists (`freelistSentinels[0..N_LISTS-1]`), **8-byte payload alignment**, **boundary-tag coalescing**, and **OS arena expansion** (`allocate_chunk(ARENA_SIZE)`):

```mermaid
flowchart TD
    Req["my_malloc(size)"] --> Lock["Lock Global Allocator Mutex"]
    Lock --> Align["calculateSize(raw_size): 8-byte align + header"]
    Align --> Bin["calculateIdx(size): map to bin 0..N_LISTS-1"]
    Bin --> Search{"Free block >= size in freelistSentinels?"}
    Search -- "Yes: Remainder < min block" --> Whole["Allocate whole block & unlink"]
    Search -- "Yes: Remainder >= min block" --> Split["Tail-split block, update left_size & re-bucket"]
    Search -- "No match found" --> Chunk["allocate_chunk(ARENA_SIZE) & coalesce lastFencePost"]
    Chunk --> Search
    Whole --> Return["Unlock Mutex & return block->data"]
    Split --> Return
```

---

## Stub Symbol Map ([`myMalloc.c`](./myMalloc.c))

| Symbol | Role | Key Invariants & Behavior Described in Stub |
| :--- | :--- | :--- |
| `struct header` | Block metadata | Redacted placeholder representing block size, left neighbor size, allocation state, and free-list pointers |
| `calculateSize(size_t raw_size)` | Size rounding | Round `raw_size` up to an 8-byte multiple, add `ALLOC_HEADER_SIZE`, and enforce minimum `sizeof(header)` |
| `calculateIdx(size_t size)` | Bin lookup | Map usable payload size to `[0, N_LISTS - 1]`; oversized blocks map to overflow list `N_LISTS - 1` |
| `is_free(header *hdr)` | Overflow check | Check whether `hdr` resides in overflow bin `N_LISTS - 1` to decide if split/coalesce requires re-bucketing |
| `freelist_insertion(header *hdr)` | List insertion | Compute target bin and insert `hdr` at front of circular doubly-linked `&freelistSentinels[idx]` |
| `allocate_object(size_t raw_size)` | Core allocator | Return `NULL` if `0`; search sentinel bins; allocate whole block or tail-split; grow arena via `allocate_chunk(ARENA_SIZE)` |
| `deallocate_object(void *p)` | Core freer | Ignore `NULL`; convert via `ptr_to_header(p)`; inspect adjacent boundary tags and execute 4-case coalescing |
| `my_malloc` / `my_free` | Thread-safe API | Acquire global allocator mutex around `allocate_object` / `deallocate_object` and release before returning |
| `my_calloc` / `my_realloc` | Standard wrappers | `my_calloc`: `my_malloc(nmemb * size)` + zero-fill; `my_realloc`: allocate new buffer, copy bytes, free old pointer |

---

<details>
<summary><b>4-Case Boundary-Tag Coalescing Matrix</b></summary>

When `deallocate_object(void *p)` frees a block `head`, adjacent headers are inspected via boundary tags (`left_size` and right neighbor offset):

| Left Neighbor | Right Neighbor | Required Action in `deallocate_object` |
| :---: | :---: | :--- |
| `UNALLOCATED` | `UNALLOCATED` | Unlink `right`, merge all three blocks into `left`, update next neighbor's `left_size`, and re-bucket `left` if its free-list index changed |
| `ALLOCATED` | `UNALLOCATED` | Unlink `right`, merge `head + right`, update next neighbor's `left_size`, and insert merged `head` into its free list |
| `UNALLOCATED` | `ALLOCATED` | Merge `head` into `left`, update right neighbor's `left_size`, and re-bucket `left` if its free-list index changed |
| `ALLOCATED` | `ALLOCATED` | Mark `head` as `UNALLOCATED` and insert directly into its matching `freelistSentinels` bin |

</details>
