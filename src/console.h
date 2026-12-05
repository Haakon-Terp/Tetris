#ifndef CONSOLE_H
#define CONSOLE_H

#define SCREEN_WIDTH 40
#define SCREEN_HEIGHT 25

void init_console(void);
void close_console(void);
void clear_back_buffer(void);
void plot_character(int x, int y, char c);
void plot_string(int x, int y, const char* str);
void render_frame(void);

#endif // CONSOLE_H