
#ifndef STATE_H
#define STATE_H

typedef enum {
    HOME,
    TYPING,
    PAUSE,
    STATS,
    END
} State;

extern State current_state;

#endif
