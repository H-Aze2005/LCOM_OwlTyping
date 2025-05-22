#include "views.h"

int prev_cursor_x = 500;
int prev_cursor_y = 350;

void draw_screen() {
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
    load_background_xpm((xpm_map_t) home_screen_xpm);
    draw_background();
}

void draw_typing() {
    load_background_xpm((xpm_map_t) typing_screen_xpm);
    draw_background();
    countdown_init(20); // dependant on the selected duration in time_picker
    draw_countdown_timer();

    // Test code, please delete when merging with typing screen branch
    char string[3] = {'A', 'f', 'j'}; // if passing an uppercase letter, it gives the lowercase xpm anyway
    uint16_t x = 100, y = 350;
    for (int i = 0; i < 3; i++) {
        draw_image((xpm_map_t) get_xpm_from_char(string[i]), x, y);
        x += 30;
        y += 30;
    }

    draw_keyboard();
}

void draw_pause() {
    load_background_xpm((xpm_map_t) pause_screen_xpm);
    draw_background();
}

void draw_stats() {
    load_background_xpm((xpm_map_t) stats_screen_xpm);
    draw_background();
}

void draw_cursor() {
    redraw_background(prev_cursor_x, prev_cursor_y, 27, 29);
    draw_image((xpm_map_t) cursor_xpm, cursor_x, cursor_y);
    prev_cursor_x = cursor_x;
    prev_cursor_y = cursor_y;
}
