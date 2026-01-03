#include "save.h"
#include <bits/stdc++.h>

namespace femto {
    bool save_file(const std::string& filename, const std::vector<std::string>& lines) {
        std::ofstream file(filename);
        if (!file.is_open()) return false;

        for (const std::string& line : lines) {
            file << line << "\n";
        }
        file.close();
        return true;
    }

    std::vector<std::string> read_file(const std::string& filename) {
        std::ifstream file(filename);
        std::vector<std::string> lines;

        std::string line;
        while (std::getline(file, line)) lines.push_back(line);

        return lines;
    }
}