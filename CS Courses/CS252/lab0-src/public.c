/*
 * REDACTED STUB - CS252 Lab 0 (public.c)
 * Answers changed to non-working stubs; cannot be plagiarized.
 */
#include <stdio.h>

void initialize_array(void) {
    /* Guidance: Allocate heap memory for 5 integers (instead of dereferencing NULL),
     * populate indices 0..3 with 1..4 and index 4 with 0, then pass to private_array_check(). */
    fprintf(stderr, "lab0 initialize_array stub: heap allocation not implemented\n");
}

void bubble_sort(void) {
    /* Guidance: Fix the outer/inner loop bounds so adjacent swaps reach index 0
     * (the starter bug skips the first element), then pass the sorted array to private_sort_check(). */
    fprintf(stderr, "lab0 bubble_sort stub: sorting bounds fix not implemented\n");
}

int factorial(int n) {
    /* Guidance: Add the missing recursive base case (when n == 0, return 1)
     * before recursively multiplying n * factorial(n - 1). */
    (void)n;
    return -1;
}

void test_factorial(void) {
    /* Guidance: Test factorial() with sample inputs and pass the function pointer to private_factorial_check(). */
    fprintf(stderr, "lab0 test_factorial stub: factorial(5)=%d\n", factorial(5));
}

int main(void) {
    initialize_array();
    bubble_sort();
    test_factorial();
    return 1;
}
