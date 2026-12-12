/*
 * REDACTED STUB - CS252 Lab 3 (command.cc)
 * Answers changed to non-working stubs; cannot be plagiarized.
 */
#include <cstdio>
#include <string>
#include "command.hh"

static void unprotectInPlace(std::string &s) {
    /* Guidance: Strip internal quote/escape protection markers before passing literal args. */
    (void)s;
}

static bool hasWildcard(const std::string &s) {
    /* Guidance: Return true if s contains unescaped/unquoted '*' or '?' metacharacters. */
    (void)s;
    return false;
}

static std::string wildcardToRegex(const std::string &w) {
    /* Guidance: Convert a single path-component wildcard (* -> .*, ? -> ., escape regex
     * metacharacters, anchor with ^...$) for matching against directory entries. */
    (void)w;
    return "";
}

void expandAndInsert(SimpleCommand *sc, std::string *word) {
    /* Guidance: Recursively expand path components containing wildcards via opendir/readdir
     * and regex matching (skipping '.'/'..' unless pattern starts with '.'), sort matches
     * lexicographically, or insert the unexpanded literal if nothing matches. */
    (void)sc;
    (void)word;
}
