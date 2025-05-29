#ifndef _CURSOR_H_
#define _CURSOR_H_

#include "images/cursor.xpm"
#include "devices/video.h"

typedef struct {
  int16_t prev_cursor_x;
  int16_t prev_cursor_y;
  int16_t x;
  int16_t y;
} Cursor;


Cursor *construct_cursor(int16_t x, int16_t y);

int move_cursor(Cursor *cursor, int16_t x, int16_t y);

void destroy_cursor(Cursor *cursor);

void draw_cursor(Cursor *cursor);

bool on_start_button(Cursor *cursor);
bool on_top_right_button(Cursor *cursor);
bool on_continue_button(Cursor *cursor);
bool on_pause_home(Cursor *cursor);
bool on_pause_exit(Cursor *cursor);
bool on_30s_button(Cursor *cursor);
bool on_60s_button(Cursor *cursor);
bool on_120s_button(Cursor *cursor);



#endif
