#pragma once
#include <string>
#include "command.h"
#include "logger.h"

class Shell {
public:
    Shell(const std::string& prompt = "$ ");
    ~Shell();

    void run();

private:
    std::string prompt_;
    bool running_;
    Logger logger_;

    Command parse(const std::string& line) const;
    void dispatch(const Command& cmd);

    // built-in handlers
    void cmd_echo(const Command& cmd) const;
    void cmd_help() const;
    void cmd_pwd() const;
};