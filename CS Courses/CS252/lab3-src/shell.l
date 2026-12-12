/*
 * REDACTED STUB - CS252 Lab 3 (shell.l)
 * Answers changed to non-working stubs; cannot be plagiarized.
 */
%{
#include <string>

static std::string lookupVar(const std::string &n) {
    /* Guidance: Resolve special shell variables ($? last exit status, $! last bg PID,
     * $$ current shell PID, $_ last argument of previous command, $SHELL executable path)
     * and fall back to getenv(n.c_str()) for regular environment variables. */
    (void)n;
    return "";
}

static std::string *buildWord(const char *t) {
    /* Guidance: Normalize a raw token into an argument string by:
     * 1. Handling single/double quoted segments and backslash escapes (preserving literal markers for wildcards if needed).
     * 2. Expanding leading `~` (HOME) and `~user` (via getpwnam) home prefixes.
     * 3. Substituting `${VAR}` expressions using lookupVar(). */
    (void)t;
    return new std::string("");
}
%}
