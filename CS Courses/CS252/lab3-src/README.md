<div align="center">

<!-- Breadcrumb Navigation -->
<p>
  <a href="../../../README.md">← Repository Root</a> &nbsp;·&nbsp;
  <a href="../README.md">← CS 252 Hub</a> &nbsp;·&nbsp;
  <a href="../lab2-src/README.md">← Lab 2</a> &nbsp;·&nbsp;
  <b>Lab 3</b> &nbsp;·&nbsp;
  <a href="../lab4-src/README.md">Lab 4 →</a>
</p>

<!-- Header Banner -->
<img width="100%" src="https://capsule-render.vercel.app/api?type=rounded&color=0:090d16,55:1c1917,100:785e2a&height=135&section=header&text=Lab%203%20%C2%B7%20Custom%20Unix%20Shell&fontSize=34&fontColor=f8fafc&animation=fadeIn&fontAlignY=42&desc=CS%20252%20Systems%20Programming%20%7C%20Lexer%2C%20Parser%2C%20Pipelines%20%26%20Line%20Editor&descSize=13&descAlignY=68&descColor=fde68a" alt="Lab 3 Custom Unix Shell Banner" />

<p>
  <img src="https://img.shields.io/badge/Languages-C%20%2B%20C%2B%2B-00599C?style=flat-square&logo=cplusplus&logoColor=white" alt="C and C++" />
  <img src="https://img.shields.io/badge/Frontend-Flex%20%2B%20Bison-CFB991?style=flat-square&labelColor=000000" alt="Flex and Bison" />
  <img src="https://img.shields.io/badge/TTY-termios%20Raw%20Mode-1e293b?style=flat-square" alt="termios Raw Mode" />
  <img src="https://img.shields.io/badge/Execution-fork%20%7C%20pipe%20%7C%20dup2%20%7C%20signals-785e2a?style=flat-square" alt="POSIX Process Control" />
</p>

</div>

---

> [!IMPORTANT]
> **Academic Integrity Notice — Educational Stubs Only**
>
> Copyrighted starter skeleton files (`simpleCommand.*`, `examples/`, `test-shell/`, `Makefile`), generated Flex/Bison outputs, and working shell implementations are omitted so this cannot be plagiarized. Each method stub explains what the shell component must implement.

---

## Shell Execution Pipeline

The custom Unix shell (`shell`) separates interactive terminal input, lexical expansion, grammar assembly, and POSIX process orchestration across six coordinated modules:

```mermaid
flowchart LR
    TTY["read-line.c: raw termios, history & Tab completion"] --> Lex["shell.l: Flex tokens, quotes, ~, VAR, subshell & FIFO"]
    Lex --> Parse["shell.y: Bison grammar & Command assembly"]
    Parse --> Wild["command.cc: wildcardToRegex & expandAndInsert"]
    Wild --> Exec["Command::execute: pipes, dup2 redirections & builtins"]
    Exec --> Sig["shell.cc: SIGINT prompt recovery & SIGCHLD reaping"]
    Sig -.-> TTY
```

---

## Stub Inventory

| File | Role | Stubbed Symbols | Architectural Responsibilities |
| :--- | :--- | :--- | :--- |
| [`shell.cc`](./shell.cc) | REPL & Signals | `Shell::prompt`, `sigintHandler`, `sigchldHandler`, `main` | Install `sigaction(SA_RESTART)` handlers, source `~/.shellrc` / `./.shellrc`, print TTY prompt (`PROMPT`), invoke `yyparse()`, reap background children with `waitpid(-1, &status, WNOHANG)` |
| [`read-line.c`](./read-line.c) | Line Editor | `add_history`, `history_up`, `history_down`, `complete`, `tty_raw_mode`, `tty_restore`, `read_line` | Toggle `termios` (`ICANON`/`ECHO`), handle ANSI cursor movement & edits, manage circular history, and perform `PATH`/directory tab completion |
| [`shell.l`](./shell.l) | Flex Lexer | `lookupVar`, `buildWord`, `runSubshell`, `makeProcSub`, `deferProcSubs`, `cleanupProcSubs`, `shell_init`, `shell_source` | Expand `$?`, `$!`, `$$`, `$_`, `$SHELL`, `~`/`~user` (`getpwnam`), `${VAR}`, `$(cmd)` subshells, `<(cmd)` FIFOs (`mkdtemp`/`mkfifo`), and Flex buffer switching |
| [`shell.y`](./shell.y) | Bison Parser | `goal`, `command_line`, `pipe_list`, `io_modifier_list`, `background_optional` | Assemble piped `SimpleCommand` chains, parse `<`, `>`, `>>`, `>&`, `>>&`, `2>`, detect duplicate redirection errors, and mark `&` background execution |
| [`command.hh`](./command.hh) | AST Interface | `SimpleCommand`, `Command` (`insertSimpleCommand`, `clear`, `print`, `execute`) | Public command-pipeline interface outline connecting parser actions to execution |
| [`command.cc`](./command.cc) | Executor & Globs | `unprotectInPlace`, `hasWildcard`, `wildcardToRegex`, `expandAndInsert`, `isParentBuiltin`, `runParentBuiltin`, `Command::execute` | Expand `*`/`?` globs via `opendir`/`readdir` & sorted regex match, run parent built-ins (`cd`, `setenv`, `unsetenv`, `source`), wire `pipe()`/`dup2()` & `0666` redirections, block `SIGCHLD`, `fork()`/`execvp()` |

---

<details>
<summary><b>Interactive Line Editor, Variable &amp; Redirection Reference</b></summary>

### `read_line()` Terminal Controls ([`read-line.c`](./read-line.c))

| Key / Sequence | Action |
| :--- | :--- |
| Printable ASCII | Insert at cursor and shift tail right |
| `Ctrl-A` / `Home` &nbsp;·&nbsp; `Ctrl-E` / `End` | Jump to start or end of line buffer |
| `Left` / `Right` Arrows | Move cursor within current line |
| `Up` / `Down` Arrows | Navigate saved command history (`history_up` / `history_down`) |
| `Backspace` / `Ctrl-H` &nbsp;·&nbsp; `Delete` / `Ctrl-D` | Delete character before or at cursor |
| `Tab` | Invoke `complete()` (single match appends suffix + `/`, double-tab lists sorted candidates) |
| `Ctrl-C` / `Enter` | Discard buffer (`Ctrl-C`) or save history, restore `termios`, and return line (`Enter`) |

### Special Variables & Operators ([`shell.l`](./shell.l), [`shell.y`](./shell.y))

- **Special Variables (`lookupVar`):** `$?` (last exit status), `$!` (last background PID), `$$` (shell PID), `$_` (last argument of previous command), `$SHELL` (shell executable path), plus `getenv()` fallback.
- **Redirection Tokens:** `<`, `>`, `>>`, `>&`, `>>&`, `2>` (duplicate input/output redirections trigger syntax ambiguity errors).
- **Parent-Process Built-ins (`isParentBuiltin`):** `cd [dir]`, `setenv A B`, `unsetenv A`, `source file` (must modify the parent shell process rather than a forked child).

</details>
