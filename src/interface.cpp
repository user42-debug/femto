#include "interface.h"
#include <ncurses.h>
#include <bits/stdc++.h>

namespace femto {

    int render_menu() {
        std::string commands[] = {
            "^S save",
            "^Q quit",
            "^O open",
            "^Z back",
        };

        int ptr = LINES - 1;
        std::string line;

        for (auto& c : commands) {
            if (!line.empty() && line.size() + c.size() + 3 < COLS) line += " | " + c;
            else if (line.empty() && c.size() < COLS) line += c;
            else {
                int x = (COLS - line.size()) / 2;
                mvprintw(ptr, x, "%s", line.c_str());
                clrtoeol();

                mvchgat(ptr, 0, COLS, A_REVERSE, 0, NULL);

                line = c;
                ptr--;
            }
        }

        if (!line.empty()) {
            int x = (COLS - line.size()) / 2;
            mvprintw(ptr, x, "%s", line.c_str());
            clrtoeol();
            mvchgat(ptr, 0, COLS, A_REVERSE, 0, NULL);
            ptr--;
        }

        refresh();
        return ptr;
    }

    bool render_text(const std::vector<std::string>& lines, int ptr) {
        if (lines.empty()) return true;
        int n = lines.size()-1;
        if (n < ptr) ptr = n;
        while (ptr >= 0) {
            mvprintw(ptr, 0, "%s", lines[n].c_str());
            n--;
            ptr--;
        }
        refresh();
        return true;
    }

}
