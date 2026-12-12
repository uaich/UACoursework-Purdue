# REDACTED STUB - CS252 Lab 0 (selection.s)
# Guidance:
# - selectionSort(long ascending, long n, long *arr): %rdi=ascending, %rsi=n, %rdx=arr.
#   Use nested loops i=0..n-2 and j=i+1..n-1; select min when ascending != 0 or max
#   otherwise, then swap arr[i] and arr[idx] if idx != i.
# - printArray(long n, long *arr): Loop i=0..n-1 and print each element via printf
#   (save caller-saved registers across calls).
.text
.globl selectionSort, printArray
selectionSort:
    ret
printArray:
    ret
