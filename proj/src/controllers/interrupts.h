#ifndef _INTERRUPTS_H_
#define _INTERRUPTS_H_

#include <lcom/lcf.h>
#include "devices/timer.h"
#include "devices/keyboard.h"
#include "devices/mouse.h"
#include "views/views.h"
#include "virtual_keyboard_controller.h"
#include "keyboard_map.h"
#include "model/model.h"
#include "controllers/typing_test_controller.h"

// Global variables
uint8_t irq_set_timer, irq_set_keyboard, irq_set_mouse;
extern State current_state;

// Functions
int subscribe_devices();
int unsubscribe_devices();

void interrupts_handler(fsblkcnt_t msg_int);

void keyboard_handle_input();
void mouse_handle_input();

#endif
