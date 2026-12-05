#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <unistd.h>

#include "console.h"

// BLOCKS
const char* block[7][4] = {
    { "..B.", "..B.", "..B.", "..B." },
    { "..B.", ".BB.", ".B..", "...." },
    { ".B..", ".BB.", "..B.", "...." },
    { "....", ".XX.", ".XX.", "...." },
    { "..B.", ".BB.", "..B.", "...." },
    { "....", ".BB.", "..B.", "..B." },
    { "....", ".BB.", ".B..", ".B.." }
};

int field_width = 10;
int field_height = 20;
unsigned char* field = NULL;

int main(void) {
    init_console();

    // MEMORY FIELD
    field = (unsigned char*)malloc(field_width * field_height);
    if (!field) { close_console(); return 1; }

    for (int x=0; x < field_width; x++) { for (int y=0; y < field_height; y++) {
        field[y * field_width + x] = (x == 0 || x == field_width - 1 || y == field_height - 1) ? 9 : 0;
    }}

    // MAIN GAME LOOP
    bool game_over = false;
    while (!game_over) {
        clear_back_buffer();

        for (int x=0; x < field_width; x++) { for (int y=0; y < field_height; y++) {
            char ch = " ABCDEFG=#"[field[y * field_width + x]];
            // 3x1 "###"
            char cell_str[4];
            cell_str[0] = ch; cell_str[1] = ch; cell_str[2] = ch;
            cell_str[3] = '\0';

            plot_string((x*3) + 2, y + 2, cell_str);
        }}

        render_frame();
        usleep(16000);
    }

    free(field);
    close_console();
    return 0;
}