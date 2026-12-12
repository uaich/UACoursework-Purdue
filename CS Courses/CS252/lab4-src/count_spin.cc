/*
 * REDACTED STUB - CS252 Lab 4 (count_spin.cc)
 * Answers changed to non-working stubs; cannot be plagiarized.
 */
#include <cstdio>

unsigned long test_and_set(volatile unsigned long *lock) {
    /* Guidance: Atomically swap 1 into *lock and return the previous value using
     * x86-64 inline assembly (`xchgq`) with a memory clobber. */
    (void)lock;
    return 1;
}

void my_spin_lock(volatile unsigned long *lock) {
    /* Guidance: Spin while test_and_set(lock) != 0; test both busy-spinning and yielding
     * (pthread_yield / sched_yield) to measure user vs system time tradeoffs. */
    (void)lock;
}

void my_spin_unlock(volatile unsigned long *lock) {
    /* Guidance: Release the spinlock by resetting *lock = 0. */
    (void)lock;
}

int main(void) {
    std::fprintf(stderr, "lab4 count_spin stub: spinlock implementation not implemented\n");
    return 1;
}
