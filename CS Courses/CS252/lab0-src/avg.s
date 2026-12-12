# REDACTED STUB - CS252 Lab 0 (avg.s)
# Guidance: Read count n using scanf, then loop n times reading each long and
# accumulating the sum in a callee-saved register (e.g., %r12/%r13). Print SUM,
# sign-extend %rax into %rdx:%rax with cqto, divide by n with idivq, and print AVG.
.text
.globl main
main:
    movq $-1, %rax
    ret
