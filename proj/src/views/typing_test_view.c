#include "views/typing_test_view.h"
#include "texts/phrases.h"

#define CHAR_WIDTH 23
#define LINE_HEIGHT 50
#define MAX_LINE_CHARS 42
#define START_X 50
#define START_Y 200

void draw_text(int phrase_index) {
    redraw_background(START_X, START_Y, MAX_LINE_CHARS * CHAR_WIDTH, LINE_HEIGHT * 3);
    uint16_t x = START_X, y = START_Y;
    for (int i = 0; i < 3; i++) {
        x = 50;
        if (phrases[phrase_index] == NULL) break; // Stop if no more phrases

        for (int j = 0; phrases[phrase_index][j] != '\0'; j++) {
            // Skip drawing for spaces
            if (phrases[phrase_index ][j] != '_') {
                draw_image((xpm_map_t)get_xpm_from_char(phrases[phrase_index][j]), x, y);
            }
            x += CHAR_WIDTH; // Extra spacing for spaces
        }
        y += LINE_HEIGHT;
        phrase_index++;
    }
}

void draw_typed_chars(const char* typed_chars, int typed_count, int phrase_index) {
    int char_global_index = 0;

    for (int i = 0; i < 3; i++) {
        uint16_t x = START_X;
        uint16_t y = START_Y + i * LINE_HEIGHT;
        int current_phrase_index = phrase_index + i;
        if (phrases[current_phrase_index] == NULL) break;

        for (int j = 0; phrases[current_phrase_index][j] != '\0'; j++) {
            if (char_global_index >= typed_count) {
                // Draw original phrase char (optional ghost text)
                continue;
            }

            char typed = typed_chars[char_global_index];
            char expected = phrases[current_phrase_index][j];

            if (typed == expected) {
                // Skip spaces
                if (typed != '_') draw_image((xpm_map_t)get_bright_xpm_from_char(typed), x, y);
            } else {
                draw_image((xpm_map_t)get_error_xpm_from_char(expected), x, y);
            }

            x += CHAR_WIDTH;
            char_global_index++;
        }
    }
}
