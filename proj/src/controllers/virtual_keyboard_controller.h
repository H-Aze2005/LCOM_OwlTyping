#ifndef _VIRTUAL_KEYBOARD_CONTROLLER_
#define _VIRTUAL_KEYBOARD_CONTROLLER_

#include <lcom/lcf.h>

#define NUM_KEYS 31

static const char key_map_chars[NUM_KEYS];

typedef enum {
  KEY_EXCELLENT,
  KEY_GOOD,
  KEY_AVERAGE,
  KEY_BAD,
  KEY_NO_DATA,
} KeyPerformance;

typedef KeyPerformance KeyPerformanceMap[NUM_KEYS];

void on_key_press(char c);
void on_key_release(char c);
bool* get_pressed_keys();
int get_key_index(char c);

#endif
