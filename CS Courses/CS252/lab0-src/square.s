# REDACTED STUB - CS252 Lab 0 (square.s)
# Guidance: Declare a 64-bit global variable in .data, prompt the user with printf,
# read a long with scanf("%ld", &a), square the value in a register (imulq), and
# print "a^2 is %ld\n" while clearing %rax before variadic printf/scanf calls.
.text
.globl main
main:
    movq $-1, %rax
    ret
