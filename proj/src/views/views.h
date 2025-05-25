#ifndef _VIEWS_H_
#define _VIEWS_H_

#include "state.h"
#include "controllers/controllers.h"
#include "devices/video.h"
#include "images/home_screen.xpm"
#include "images/typing_screen.xpm"
#include "images/pause_screen.xpm"
#include "images/stats_screen.xpm"
#include "images/cursor.xpm"
#include "utils/utils.h"
#include "devices/mouse.h"
#include "controllers/virtual_keyboard_controller.h"
#include "include_xpm.h"

// General function to draw current screen
void draw_screen();

void add_typed_char(char c);
void draw_typed_chars();
void draw_home();
void draw_phrases();
void next_line();
void draw_typing();
void draw_pause();
void draw_stats();
void draw_cursor();

void draw_stats_result(int speed, int accuracy);

// Virtual Keyboard
void draw_keyboard();
void draw_keyboard_on_change(char c, bool make);
void draw_stats_keyboard(const KeyPerformanceMap key_perf);

#endif
