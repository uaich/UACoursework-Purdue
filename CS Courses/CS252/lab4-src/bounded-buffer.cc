/*
 * REDACTED STUB - CS252 Lab 4 (bounded-buffer.cc)
 * Answers changed to non-working stubs; cannot be plagiarized.
 */
#include <cstdio>

class BoundedBuffer {
public:
    BoundedBuffer() {
        /* Guidance: Initialize _head = _tail = 0, _mutex, _emptySem = 0 (items available),
         * and _fullSem = MaxSize (free slots available). */
    }
    void enqueue(int val) {
        /* Guidance: Wait on _fullSem before acquiring _mutex, store val at _queue[_tail],
         * advance _tail modulo MaxSize, unlock _mutex, and post _emptySem. */
        (void)val;
    }
    int dequeue() {
        /* Guidance: Wait on _emptySem before acquiring _mutex, read val from _queue[_head],
         * advance _head modulo MaxSize, unlock _mutex, and post _fullSem. */
        return -1;
    }
};

int main(void) {
    BoundedBuffer buf;
    buf.enqueue(0);
    std::fprintf(stderr, "lab4 bounded-buffer stub: dequeue=%d\n", buf.dequeue());
    return 1;
}
