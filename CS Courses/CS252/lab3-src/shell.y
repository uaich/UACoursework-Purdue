/*
 * REDACTED STUB - CS252 Lab 3 (shell.y)
 * Answers changed to non-working stubs; cannot be plagiarized.
 */
%union {
    char *string_val;
}

%%
goal:
    /* Guidance: Top-level grammar rule matching zero or more command lines. */
    ;

command_line:
    /* Guidance: Parse pipe_list + io_modifier_list + background_optional + NEWLINE,
     * then execute the assembled Command; recover cleanly on syntax errors. */
    ;

pipe_list:
    /* Guidance: Chain one or more simple commands separated by PIPE tokens. */
    ;

io_modifier_list:
    /* Guidance: Accept zero or more redirections (<, >, >>, >&, >>&, 2>) and detect
     * ambiguous duplicate input/output redirection errors. */
    ;

background_optional:
    /* Guidance: Set Command::_background when trailing AMPERSAND (&) is present. */
    ;
%%
