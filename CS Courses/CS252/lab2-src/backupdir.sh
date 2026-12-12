#!/bin/bash
# REDACTED STUB - CS252 Lab 2 (backupdir.sh)
# Guidance:
# Step 1 (init_backup): Expect 3 args (`dir backup-dir max-backups`) and verify
# `dir` exists. Create `backup-dir` if needed; if empty, create `<backup-dir>/<dir>.0`
# with an initial recursive copy preserving attributes (`cp -rp`).

init_backup() {
    echo "backupdir.sh stub: initial snapshot creation not implemented" >&2
    return 1
}

# Step 2 (rotate_backups): Find the highest-numbered backup, compare `dir` against it
# using `diff -qr`, and exit cleanly ("No backups needed") if unchanged. If changed,
# delete the oldest backup whenever count >= max-backups, then copy `<dir>.<N+1>`.
rotate_backups() {
    echo "backupdir.sh stub: diff and backup rotation not implemented" >&2
    return 1
}

init_backup "$@" || rotate_backups "$@" || exit 1
