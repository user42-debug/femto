#pragma once

#include <bits/stdc++.h>

namespace femto {
    bool save_file(const std::string& filename, const std::vector<std::string>& lines);

    std::vector<std::string> read_file(const std::string& filename);
}