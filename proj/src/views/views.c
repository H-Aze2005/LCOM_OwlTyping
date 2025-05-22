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
    draw_keyboard();
}

void draw_pause() {
    load_background_xpm((xpm_map_t) pause_screen_xpm);
    draw_background();
}

void draw_stats() {
    load_background_xpm((xpm_map_t) stats_screen_xpm);
    draw_background();

    // Example stats keyboard
    KeyPerformanceMap perf_map = {
        KEY_EXCELLENT, KEY_GOOD, KEY_EXCELLENT,
        KEY_BAD, KEY_GOOD, KEY_AVERAGE,
        KEY_EXCELLENT, KEY_EXCELLENT, KEY_GOOD,
        KEY_BAD, KEY_GOOD, KEY_EXCELLENT,
        KEY_EXCELLENT,  KEY_BAD, KEY_EXCELLENT,
        KEY_GOOD, KEY_EXCELLENT, KEY_AVERAGE,
        KEY_GOOD, KEY_EXCELLENT, KEY_GOOD,
        KEY_EXCELLENT,  KEY_AVERAGE, KEY_GOOD,
        KEY_GOOD, KEY_BAD, KEY_EXCELLENT,
        KEY_AVERAGE, KEY_BAD
    };

    draw_stats_keyboard(perf_map);
}

void draw_cursor() {
    redraw_background(prev_cursor_x, prev_cursor_y, 27, 29);
    draw_image((xpm_map_t) cursor_xpm, cursor_x, cursor_y);
    prev_cursor_x = cursor_x;
    prev_cursor_y = cursor_y;
}
