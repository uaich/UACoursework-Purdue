#!/bin/bash
# REDACTED STUB - CS252 Lab 2 (procinfo.sh)
# Guidance:
# Step 1 (collect_procinfo): Given a process name pattern, print a header and find
# matching PIDs. Read /proc/<pid>/comm, /proc/<pid>/status (convert VmSize KB -> MB,
# read Threads), and /proc/<pid>/stat (sum utime+stime ticks and divide by CLK_TCK).
# Print formatted PID, (CMD), USER, MEM (MB), CPU (secs), and THREADS columns.

collect_procinfo() {
    echo "procinfo.sh stub: /proc metric extraction not implemented" >&2
    return 1
}

# Step 2 (poll_procinfo): When `-t <secs> <pattern>` is passed, validate that
# <pattern> is present and <secs> is a non-negative integer, then loop forever
# printing process metrics and sleeping <secs> between iterations.
poll_procinfo() {
    echo "procinfo.sh stub: -t interval polling loop not implemented" >&2
    return 1
}

collect_procinfo "$@" || poll_procinfo "$@" || exit 1
