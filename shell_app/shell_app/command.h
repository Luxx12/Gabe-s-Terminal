#pragma once
#include <string>
#include <vector>

struct Command {
    std::string name;
    std::vector<std::string> args;  // everything after the command name

    bool empty() const { return name.empty(); }
    int arg_count() const { return static_cast<int>(args.size()); }
};