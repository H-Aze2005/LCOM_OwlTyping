#ifndef _MODEL_H_
#define _MODEL_H_

#include "views/views.h"
#include "model/cursor.h"
#include "model/time_selector.h"


typedef enum {
    HOME,
    TYPING,
    PAUSE,
    STATS,
    END
} State;

void set_state(State state);
void start_game();

#endif

