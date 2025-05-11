#ifndef _INTERRUPTS_H_
#define _INTERRUPTS_H_

#include <lcom/lcf.h>
#include "state.h"
#include "devices/keyboard.h"
#include "views/views.h"

// Global variables
uint8_t irq_set_keyboard;
extern State current_state;

// Functions
int subscribe_devices();
int unsubscribe_devices();

void interrupts_handler(fsblkcnt_t msg_int);

void keyboard_handle_input();

#endif
