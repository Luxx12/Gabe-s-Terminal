#pragma once
#include <string>
#include <cstdio>

class Logger {
public:
    Logger(const std::string& path) {
        file_ = std::fopen(path.c_str(), "a");
        if (!file_) {
            std::cout << "failed to open file in file path: " + path + std::endl;
        }
    }

    ~Logger() {
        if (file_) std::fclose(file_);
    }

    void log(const std::string& line) {
        if (file_) {
            std::fprintf(file_, "%s\n", line.c_str());
            std::fflush(file_);  // write immediately, don't buffer
        }
    }

private:
    FILE* file_;
};