#ifndef _TIME_SELECTOR_H_
#define _TIME_SELECTOR_H_

#include "images/time_picker/30s.xpm"
#include "images/time_picker/60s.xpm"
#include "images/time_picker/120s.xpm"
#include "devices/video.h"

typedef enum {
    S30,
    S60,
    S120
} SelectorState;

typedef struct {
    int16_t x;
    int16_t y;
    SelectorState state;
} TimeSelector;

TimeSelector *construct_TimeSelector(int16_t x, int16_t y);
void destroy_TimeSelector(TimeSelector *timeSelector);
void draw_TimeSelector(TimeSelector *timeSelector);
void set_time_selector_state(TimeSelector *timeSelector, SelectorState state);
int get_selected_time(TimeSelector *timeSelector);

#endif
