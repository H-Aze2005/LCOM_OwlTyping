#include "views.h"
#include "texts/phrases.h"
#include "utils/utils.h"

#define MAX_TYPED_CHARS 256

static char typed_chars[MAX_TYPED_CHARS];
static int typed_count = 0;

int prev_cursor_x = 500;
int prev_cursor_y = 350;
int start_line = 0; 

void add_typed_char(char c) {
    if (typed_count < MAX_TYPED_CHARS) {
        typed_chars[typed_count++] = c;
        printf("Added typed char: %c\n", c);
    }
}

void draw_typed_chars() {
    uint16_t x = 50, y = 250;
    int char_index = 0;

    for (int i = 0; i < 3; i++) {
        x = 50;
        int phrase_index = start_line + i;
        if (phrases[phrase_index] == NULL) break;

        for (int j = 0; phrases[phrase_index][j] != '\0'; j++) {
            if (char_index < typed_count && typed_chars[char_index] == phrases[phrase_index][j]) {
                xpm_image_t img;
                xpm_map_t xpm = get_bright_xpm_from_char(typed_chars[char_index]);
                xpm_load(xpm, XPM_8_8_8_8, &img);

                draw_image((xpm_map_t)xpm, x, y);
                char_index++;
            }
            x += 30;
        }
        y += 50;
    }
}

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

void draw_phrases() {
    uint16_t x = 50, y = 250;
    for (int i = 0; i < 3; i++) {
        x = 50;
        int phrase_index = start_line + i; // Adjust for the starting line
        if (phrases[phrase_index] == NULL) break; // Stop if no more phrases

        for (int j = 0; phrases[phrase_index][j] != '\0'; j++) {
            if (phrases[phrase_index][j] != ' ') { // Skip drawing for spaces
                xpm_image_t img;
                xpm_map_t xpm = get_xpm_from_char(phrases[phrase_index][j]);
                xpm_load(xpm, XPM_8_8_8_8, &img);

                draw_image((xpm_map_t)xpm, x, y); // Directly draw the image
            }
            x += 30; // Extra spacing for spaces
        }
        y += 50;
    }
}

void next_line() {
    start_line++;
    draw_phrases();
}

void draw_typing() {
    load_background_xpm((xpm_map_t) typing_screen_xpm);
    draw_background();

    draw_phrases();
    draw_typed_chars();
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
