#ifndef _VIEWS_H_
#define _VIEWS_H_

#include "state.h"
#include "devices/video.h"

// General function to draw current screen
void draw_screen(State current_state);

void draw_home();
void draw_typing();
void draw_pause();
void draw_stats();

#endif
