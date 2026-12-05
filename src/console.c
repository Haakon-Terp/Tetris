#include <stdio.h>
#include <string.h>
#include "console.h"

static char front_buffer[SCREEN_HEIGHT][SCREEN_WIDTH];
static char back_buffer[SCREEN_HEIGHT][SCREEN_WIDTH];

void init_console(void) {
    for (int y=0; y < SCREEN_HEIGHT; y++) { for (int x=0; x < SCREEN_WIDTH; x++) {
        front_buffer[y][x] = '\0';
        back_buffer[y][x] = ' ';
    }}
    printf("\033[2J\033[?25l");
    fflush(stdout);
}

void close_console(void) {
    printf("\033[%d;1H\033[?25h", SCREEN_HEIGHT + 1);
    fflush(stdout);
}

void clear_back_buffer(void) {
    for (int y=0; y < SCREEN_HEIGHT; y++) {
        memset(back_buffer[y], ' ', SCREEN_WIDTH);
    }
}

void plot_character(int x, int y, char c) {
    if (x >= 0 && x < SCREEN_WIDTH && y >= 0 && y < SCREEN_HEIGHT) {
        back_buffer[y][x] = c;
    }
}

void plot_string(int x, int y, const char* str) {
    int i = 0;
    while (str[i] != '\0') {
        if (x + i >= 0 && x + i < SCREEN_WIDTH && y >= 0 && y < SCREEN_HEIGHT) {
            back_buffer[y][x + i] = str[i];
        }
        i++;
    }
}

void render_frame(void) {
    for (int y=0; y < SCREEN_HEIGHT; y++) { for (int x=0; x < SCREEN_WIDTH; x++) {
        if (back_buffer[y][x] != front_buffer[y][x]) {
            front_buffer[y][x] = back_buffer[y][x];
            printf("\033[%d;%dH%c", y + 1, x + 1, front_buffer[y][x]);
        }
    }}
    fflush(stdout);
}