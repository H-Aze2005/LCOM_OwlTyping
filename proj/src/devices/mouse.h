#ifndef _MOUSE_H_
#define _MOUSE_H_

#include <stdint.h>
#include <lcom/lcf.h>
#include "i8042.h"

// Global variables
int mouse_hook_id;
int current_mouse_byte;
struct packet mouse_packet;
int cursor_x;
int cursor_y;

// Functions
int (subscribe_mouse)(uint8_t *bit_no);
int (unsubscribe_mouse)();
int (mouse_disable_data_reporting)();
void (mouse_int_h)();


#endif
