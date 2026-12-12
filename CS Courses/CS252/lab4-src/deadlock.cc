/*
 * REDACTED STUB - CS252 Lab 4 (deadlock.cc)
 * Answers changed to non-working stubs; cannot be plagiarized.
 */
#include <cstdio>

void transfer1to2(int amount) {
    /* Guidance: Acquire mutexes m1 and m2 in a consistent global order (e.g., always m1
     * before m2), update balances, and unlock both mutexes to avoid AB-BA deadlock. */
    (void)amount;
}

void transfer2to1(int amount) {
    /* Guidance: Match the exact lock acquisition order used by transfer1to2 (m1 then m2)
     * so concurrent bidirectional transfers never form a circular wait. */
    (void)amount;
}

int main(void) {
    std::fprintf(stderr, "lab4 deadlock stub: deadlock-free transfers not implemented\n");
    return 1;
}
