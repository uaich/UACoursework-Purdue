/*
 * REDACTED STUB - CS252 Lab 3 (command.hh)
 * Starter declarations omitted; interface outline for student guidance only.
 */
#ifndef REDACTED_COMMAND_HH
#define REDACTED_COMMAND_HH

#include <string>

struct SimpleCommand;

struct Command {
    Command();
    void insertSimpleCommand(SimpleCommand *simpleCommand);
    void clear();
    void print();
    void execute();
};

#endif
