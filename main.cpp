#include "src/save.h"
#include "src/interface.h"
#include <ncurses.h>
#include <bits/stdc++.h>

int main(int argc, char** argv) {
    std::string filename;

    if (argc >= 2)
        filename = argv[1];
    else
        filename = "";

    initscr();

    std::vector<std::string> text;
    if (!filename.empty())
        text = femto::read_file(filename);

    int ptr = femto::render_menu();
    femto::render_text(text, ptr);

    getch();
    endwin();
    return 0;
}
