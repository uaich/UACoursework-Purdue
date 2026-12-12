/*
 * REDACTED STUB - CS252 Lab 4 (buffer.c)
 * Answers changed to non-working stubs; cannot be plagiarized.
 */
#include <stdio.h>

void shell(void) {
    /* Guidance: Target function invoked when the stack variable `set_me` is overwritten
     * with the magic value expected by the lab exercise. */
    fprintf(stderr, "lab4 buffer stub: target shell routine omitted\n");
}

int main(void) {
    /* Guidance: Inspect stack layout of local `buf[15]` vs `set_me` in gdb/objdump to see
     * how unbounded strcpy writes past buf into the adjacent stack variable. */
    fprintf(stderr, "lab4 buffer stub: overflow demonstration not implemented\n");
    return 1;
}
