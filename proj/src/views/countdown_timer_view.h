#ifndef _COUNTDOWN_TIMER_VIEW_
#define _COUNTDOWN_TIMER_VIEW_

#include "devices/timer.h"
#include "devices/video.h"
#include "model/model.h"

#include "images/chars/count_down_numbers/0.xpm"
#include "images/chars/count_down_numbers/1.xpm"
#include "images/chars/count_down_numbers/2.xpm"
#include "images/chars/count_down_numbers/3.xpm"
#include "images/chars/count_down_numbers/4.xpm"
#include "images/chars/count_down_numbers/5.xpm"
#include "images/chars/count_down_numbers/6.xpm"
#include "images/chars/count_down_numbers/7.xpm"
#include "images/chars/count_down_numbers/8.xpm"
#include "images/chars/count_down_numbers/9.xpm"
#include "images/chars/count_down_numbers/s.xpm"
#include "images/chars/count_down_numbers/empty.xpm"

extern xpm_map_t countdown_keys[10];

extern int remaining_time;

void draw_countdown_timer(bool interrupt);

void countdown_init(int duration);

#endif
