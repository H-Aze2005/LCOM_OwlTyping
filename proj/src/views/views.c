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
    draw_stats_result(122, 99);
}

void draw_cursor() {
    redraw_background(prev_cursor_x, prev_cursor_y, 27, 29);
    draw_image((xpm_map_t) cursor_xpm, cursor_x, cursor_y);
    prev_cursor_x = cursor_x;
    prev_cursor_y = cursor_y;
}

// Stats page components
static xpm_map_t get_digit_xpm(int digit) {
    switch (digit) {
        case 0: return (xpm_map_t)stats_0_xpm;
        case 1: return (xpm_map_t)stats_1_xpm;
        case 2: return (xpm_map_t)stats_2_xpm;
        case 3: return (xpm_map_t)stats_3_xpm;
        case 4: return (xpm_map_t)stats_4_xpm;
        case 5: return (xpm_map_t)stats_5_xpm;
        case 6: return (xpm_map_t)stats_6_xpm;
        case 7: return (xpm_map_t)stats_7_xpm;
        case 8: return (xpm_map_t)stats_8_xpm;
        case 9: return (xpm_map_t)stats_9_xpm;
        default: return NULL;
    }
}

static void draw_stats_number(int value, int x_start, int y) {
    int digits[3];
    int num_digits = 0;

    // Split digits
    if (value == 0) {
        digits[0] = 0;
        num_digits = 1;
    } else {
        while (value > 0 && num_digits < 3) {
            digits[num_digits++] = value % 10;
            value /= 10;
        }
    }

    int x = x_start;

    // Draw digits from left to right
    for (int i = num_digits - 1; i >= 0; i--) {
        draw_image(get_digit_xpm(digits[i]), x, y);
        x += 65;
    }
}

void draw_stats_result(int speed, int accuracy) {
    // Speed section
    draw_stats_number(speed, 260, 240);
    draw_image((xpm_map_t)stats_wpm_xpm, 260 + 65 * ((speed >= 100) ? 3 : (speed >= 10) ? 2 : 1), 290);

    // Accuracy section
    draw_stats_number(accuracy, 570, 240);
    draw_image((xpm_map_t)stats_percentage_xpm, 570 + 65 * ((accuracy >= 100) ? 3 : (accuracy >= 10) ? 2 : 1), 290);
}
