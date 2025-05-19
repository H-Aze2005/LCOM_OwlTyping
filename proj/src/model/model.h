#ifndef _MODEL_H_
#define _MODEL_H_

#include "views/views.h"
#include "model/cursor.h"


typedef enum {
    HOME,
    TYPING,
    PAUSE,
    STATS,
    END
} State;

//fazer uma funcao start game que inicializa os models e o state do game
void set_state(State state);
void start_game();

#endif
