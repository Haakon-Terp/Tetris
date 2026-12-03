#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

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

void plot_character(int x, int y, char c) {
    printf("\033[%d;%dH%c", y, x, c);
    fflush(stdout);
}

int main() {
    // Allocate field memory
    field = (unsigned char*)malloc(field_width * field_height);
    
    for(int x = 0; x < field_width; x++) {
        for(int y = 0; y < field_height; y++) {
            // Ensure all are '==' comparisons
            field[y * field_width + x] = (x == 0 || x == field_width - 1 || y == field_height - 1) ? 9 : 0;
        }
    }

    bool game_over = false;
    while(!game_over) {
        system("clear");
        
        for(int x = 0; x < field_width; x++) {
            for(int y = 0; y < field_height; y++) {
                // Index 9 in this string is '#'
                plot_character(x + 2, y + 2, " ABCDEFG=#"[field[y * field_width + x]]);
            }
        }
        
        //break; // Break loop for testing
    }

    free(field);
    return 0;
}