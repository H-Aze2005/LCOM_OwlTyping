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
}

void draw_cursor() {
    redraw_background(prev_cursor_x, prev_cursor_y, 27, 29);
    draw_image((xpm_map_t) cursor_xpm, cursor_x, cursor_y);
    prev_cursor_x = cursor_x;
    prev_cursor_y = cursor_y;
}
