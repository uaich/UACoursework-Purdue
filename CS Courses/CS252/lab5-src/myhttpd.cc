/*
 * REDACTED STUB - CS252 Lab 5 (myhttpd.cc)
 *
 * Answers changed to non-working stubs; cannot be plagiarized.
 * Each helper and handler describes what the student should implement.
 */
#include <cstdio>

enum Mode { ITERATIVE, FORK_MODE, THREAD_MODE, POOL_MODE };

static int readLine(int fd, char *buf, int maxLen) {
    /* Guidance: Read one HTTP line (terminated by "\r\n" or "\n") byte-by-byte from
     * socket fd into buf up to maxLen - 1, strip trailing CR/LF, NUL-terminate, and
     * return length (0 for blank header terminator line, -1 on EOF/error). */
    (void)fd;
    (void)buf;
    (void)maxLen;
    return -1;
}
