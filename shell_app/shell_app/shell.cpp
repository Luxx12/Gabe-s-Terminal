#include "shell.h"
#include <iostream>
#include <sstream>
#include <filesystem>

Shell::Shell(const std::string& prompt) 
	: prompt_(prompt), running_(false), logger_("cshell_history.log")
{
	std::cout << "Welcome to terminal of Gabe.\n";
	std::cout << "~ ";
}

void dispatch(const Command& cmd) {
    if (cmd.name == "help") {
        // print help
    }
    else if (cmd.name == "echo") {
        cmd_echo(cmd);
    }
    else if (cmd.name == "pwd") {
        // printf working directory
    }
    else {
        std::cout << "Command: " << cmd << ", does not exist.\n";
    }
}

Command parse(const std::string& line) const {
    Command cmd;
    std::istringstream stream(line);
    std::string token;

    if (!(stream >> cmd.name)) return cmd;

    while (stream >> token) {       // >> skips whitespace automatically
        cmd.args.push_back(token);
    }
    return cmd;
}

void Shell::cmd_echo(const Command& cmd) const {
    for (int i = 0; i < cmd.arg_count(); i++) {
        std::cout << cmd.args[i];
        if ((i + 1) < cmd.arg_count()) std::cout << std::endl;
    }
    std::cout << std::endl;
}

void Shell::cmd_help() const {
    std::cout << "Available commands: " 
        << "help: sends list of available command.s\n" 
        << "pwd: prints working directory.\n" 
        << "echo: prints out inputted message.\n";
}

void Shell::cmd_pwd() const {

}

void run() {
    Command cmd;
    std::string line;
    running_ = true;

    while (running_) {
        std::string prompt;

        std::cout << prompt_;

        if (!(std::getline(std::cin, line))) break;
        if (line.empty()) continue;


        logger.log(line);
        cmd = parse(line);
        dispatch(cmd);
        



    }
    
}