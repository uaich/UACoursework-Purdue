/*
 * REDACTED STUB - CS252 Lab 1 (myMalloc.c)
 *
 * Instructor skeleton headers, test suites, and working allocator logic have
 * been removed so this does not produce right answers and cannot be plagiarized.
 * Each helper below documents what the student should implement.
 */
#include <stddef.h>

typedef struct header {
    size_t redacted;
} header;

size_t calculateSize(size_t raw_size) {
    /* Guidance: Helper that calculates the total block size given raw_size.
     * Round raw_size up to the 8-byte alignment multiple, add ALLOC_HEADER_SIZE,
     * and enforce the minimum block size (sizeof(header)) specified in lecture. */
    (void)raw_size;
    return 0;
}
