#include "interrupts.h"

int subscribe_devices() {
  if (subscribe_keyboard(&irq_set_keyboard) != 0) return 1;
  return 0;
}

int unsubscribe_devices() {
  if (unsubscribe_keyboard() != 0) return 1;
  return 0;
}

void interrupts_handler(fsblkcnt_t msg_int) {
    // Keyboard interrupt
    if (msg_int & irq_set_keyboard) {
        keyboard_ih(); // Low Level
        keyboard_handle_input(); // High Level
    }
}

void keyboard_handle_input() {
    switch (scancode[0]) {
        case ESC_KEY:
            current_state = END;
            break;
        case KEY_A:
            current_state = HOME;
            draw_screen(current_state);
            break;
        case KEY_S:
            current_state = TYPING;
            draw_screen(current_state);
            break;
        case KEY_D:
            current_state = PAUSE;
            draw_screen(current_state);
            break;
        case KEY_F:
            current_state = STATS;
            draw_screen(current_state);
            break;
        default:
            printf("Not recognized: %x \n", scancode[0] & 0xFF);
            break;
  }
}
