#ifndef _KEYBOARD_H_
#define _KEYBOARD_H_

#include <lcom/lcf.h>
#include <machine/int86.h>
#include "i8042.h"
#include "keyboard_layout.h"

// Global variables
int keyboard_hook_id;
uint8_t scancode[2];
bool is_make;
int size;
bool two_bytes;

// Functions
int (subscribe_keyboard)(uint8_t *bit_no);
int (unsubscribe_keyboard)();
void (handle_keyboard)();

#endif
