#ifndef _VIRTUAL_KEYBOARD_CONTROLLER_
#define _VIRTUAL_KEYBOARD_CONTROLLER_

#include <lcom/lcf.h>

void on_key_press(char c);
void on_key_release(char c);
bool* get_pressed_keys();

#endif
