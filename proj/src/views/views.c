#include "views.h"

int prev_cursor_x = 500;
int prev_cursor_y = 350;

void draw_screen(State current_state) {
    switch (current_state) {
        case HOME:
            draw_home();
            break;
        case TYPING:
            draw_typing();
            break;
        case PAUSE:
            draw_pause();
            break;
        case STATS:
            draw_stats();
            break;
        default:
            break;
    }
}

void draw_home() {
    draw_background();
}

void draw_typing() {
    draw_background();
}

void draw_pause() {
    draw_background();
}

void draw_stats() {
    draw_background();
}

void draw_cursor() {
    redraw_background(prev_cursor_x, prev_cursor_y, 27, 29);
    draw_image((xpm_map_t) cursor_xpm, cursor_x, cursor_y);
    prev_cursor_x = cursor_x;
    prev_cursor_y = cursor_y;
}
