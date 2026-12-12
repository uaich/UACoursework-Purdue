# REDACTED STUB - CS252 Lab 0 (generic_sort.s)
# Guidance:
# - genericSort(long (*comp)(long, long), long n, long *arr): %rdi holds comparator,
#   %rsi = n, %rdx = arr. In the inner loop, pass (arr[j], arr[idx]) in %rdi/%rsi,
#   preserve registers across indirect call *%r12 (callee-saved), check result < 0,
#   and swap elements when needed.
# - printArray(long n, long *arr): Iterate 0..n-1 and print each long value.
.text
.globl genericSort, printArray
genericSort:
    ret
printArray:
    ret
