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
#include "views/countdown_timer_view.h"

// General function to draw current screen
void draw_screen();

void draw_home();
void draw_typing();
void draw_pause();
void draw_stats();
void draw_cursor();

// Virtual Keyboard
void draw_keyboard();

#endif
