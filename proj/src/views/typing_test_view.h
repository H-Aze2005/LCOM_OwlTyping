#ifndef TYPING_TEST_VIEW_H
#define TYPING_TEST_VIEW_H

#include <lcom/lcf.h>
#include "utils/utils.h"
#include "devices/video.h"
#include "images/text_cursor.xpm"

void draw_text(const int* shuffled_indices, int phrase_index);
void draw_typed_chars(const char* typed_chars, int typed_count, const int* shuffled_indices, int phrase_index);

#endif
