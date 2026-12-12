/*
 * REDACTED STUB - CS252 Lab 3 (shell.cc)
 * Answers changed to non-working stubs; cannot be plagiarized.
 */
#include <cstdio>

namespace Shell {
void prompt() {
    /* Guidance: Print the shell prompt (reading PROMPT env var if set) only when
     * stdin is a TTY (isatty(0)) and not sourcing a script. */
}
}

extern "C" void sigintHandler(int sig) {
    /* Guidance: Handle Ctrl-C safely in the parent shell: print newline and reprint
     * prompt when idle at the prompt without terminating the shell itself. */
    (void)sig;
}

extern "C" void sigchldHandler(int sig) {
    /* Guidance: Reap exited background children with waitpid(-1, &status, WNOHANG) in a
     * loop; optionally print "[PID] exited." when background jobs finish. */
    (void)sig;
}

int main(int argc, char **argv) {
    /* Guidance: Install SIGINT and SIGCHLD handlers via sigaction(SA_RESTART), initialize
     * lexer state, source ~/.shellrc (or ./.shellrc) if present, print initial prompt,
     * and enter yyparse(). */
    (void)argc;
    (void)argv;
    std::fprintf(stderr, "lab3 shell stub: REPL not implemented\n");
    return 1;
}
