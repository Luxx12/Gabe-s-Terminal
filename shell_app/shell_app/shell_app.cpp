// main.cpp
#include <iostream>
#include <string>
#include <sstream>
#include <vector>


// Split a string by whitespace into tokens
std::vector<std::string> tokenize(const std::string& line) {
    std::vector<std::string> tokens;
    std::istringstream stream(line);
    std::string token;

    while (stream >> token) {       // >> skips whitespace automatically
        tokens.push_back(token);
    }
    return tokens;
}

int main() {
    std::string line;

    std::cout << "cshell v0.1\n";

    while (true) {
        std::cout << "$ ";

        if (!std::getline(std::cin, line)) break;  // EOF (Ctrl+D)
        if (line.empty()) continue;

        auto tokens = tokenize(line);

        const std::string& cmd = tokens[0];

        if (cmd == "exit") {
            break;
        }
        else if (cmd == "echo") {
            for (size_t i = 1; i < tokens.size(); i++) {
                std::cout << tokens[i];
                if (i + 1 < tokens.size()) std::cout << " ";
            }
            std::cout << "\n";
        }
        else {
            std::cout << "cshell: command not found: " << cmd << "\n";
        }
    }

    return 0;
}