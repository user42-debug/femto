#pragma once
#include <ncurses.h>
#include <bits/stdc++.h>

namespace femto {
    int render_menu();
    bool render_text(const std::vector<std::string>& lines, int& ptr);
}