#ifndef _TIMER_H_
#define _TIMER_H_

#include <lcom/lcf.h>
#include <stdint.h>
#include "i8254.h"

// Global variables
int timer_counter;

// Functions
int (subscribe_timer)(uint8_t *bit_no);
int (unsubscribe_timer)();
void (timer_ih)();

#endif
