/*
 * REDACTED STUB - CS252 Lab 4 (count.cc)
 * Answers changed to non-working stubs; cannot be plagiarized.
 */
#include <cstdio>

long count = 0;

void increment(long ntimes) {
    /* Guidance: Protect the non-atomic read-modify-write (`c = count; c = c + 1; count = c;`)
     * using pthread_mutex_lock / pthread_mutex_unlock so two threads reach final count 2 * n. */
    (void)ntimes;
}

int main(void) {
    std::fprintf(stderr, "lab4 count stub: mutex-synchronized increment not implemented\n");
    return 1;
}
