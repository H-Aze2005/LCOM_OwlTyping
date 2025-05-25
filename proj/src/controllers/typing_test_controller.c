#include "controllers.h"
#include "views/typing_test_view.h"
#include "texts/phrases.h"
#include <string.h>
#include <stdio.h>

#define MAX_TYPED_CHARS 256

static char typed_chars[MAX_TYPED_CHARS];
static int typed_count = 0;

static int phrase_index = 0;  // Which phrase line we're on
static int char_index = 0;    // Overall char index

static int shuffled_indices[TOTAL_PHRASES];

static void shuffle_indices() {
    for (int i = 0; i < TOTAL_PHRASES; ++i) {
        shuffled_indices[i] = i;
    }

    for (int i = TOTAL_PHRASES - 1; i > 0; --i) {
        int j = rand() % (i + 1);
        int temp = shuffled_indices[i];
        shuffled_indices[i] = shuffled_indices[j];
        shuffled_indices[j] = temp;
    }
}

void start_typing_test() {
    typed_count = 0;
    phrase_index = 0;
    char_index = 0;

    memset(typed_chars, 0, sizeof(typed_chars));

    shuffle_indices();

    draw_text(shuffled_indices, phrase_index);
    draw_typed_chars(typed_chars, typed_count, shuffled_indices, phrase_index);
}

void type_char(char c) {
    if (c == '-') { // Backspace
        if (typed_count > 0) {
            typed_count--;
            typed_chars[typed_count] = '\0'; // Optional, for clarity
        }
        draw_text(shuffled_indices, phrase_index); // Redraw background text
    } else {
        if (typed_count < MAX_TYPED_CHARS) {
            typed_chars[typed_count++] = c;
        }
    }

    draw_typed_chars(typed_chars, typed_count, shuffled_indices, phrase_index);
}

void go_to_next_line() {
    phrase_index++;
    char_index = 0;
    draw_typed_chars(typed_chars, typed_count, shuffled_indices, phrase_index);
}
