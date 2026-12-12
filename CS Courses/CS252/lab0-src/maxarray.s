# REDACTED STUB - CS252 Lab 0 (maxarray.s)
# Guidance: Implement long maxarray(long n, long *arr). Under the System V ABI,
# %rdi = n and %rsi = arr. Initialize max from arr[0], iterate i from 0 to n-1
# stepping pointer by 8 bytes per long, update max when *ptr > max, and return in %rax.
.text
.globl maxarray
maxarray:
    movq $-1, %rax
    ret
