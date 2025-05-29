#include "interrupts.h"

int framerate = 30;
bool lb_was_pressed = false;
int countdown_frame = 0; // value of sys_hz when countdown timer starts

int subscribe_devices() {
    if (subscribe_timer(&irq_set_timer) != 0) return 1;
    if (subscribe_keyboard(&irq_set_keyboard) != 0) return 1;
    if (subscribe_mouse(&irq_set_mouse) != 0) return 1;
    return 0;
}

int unsubscribe_devices() {
    if (unsubscribe_timer() != 0) return 1;
    if (unsubscribe_keyboard() != 0) return 1;
    if (unsubscribe_mouse() != 0) return 1;
    return 0;
}

void interrupts_handler(fsblkcnt_t msg_int) {
    // Timer interrupt
    if (msg_int & irq_set_timer) {
        timer_ih(); // Low Level

        if (timer_counter % (sys_hz() / framerate) == 0) {
            draw_buffer();
            draw_cursor();
        }
        if (timer_counter % sys_hz() == (unsigned int)countdown_frame && current_state == TYPING) draw_countdown_timer(true);
    }
    // Keyboard interrupt
    if (msg_int & irq_set_keyboard) {
        keyboard_ih(); // Low Level
        keyboard_handle_input(); // High Level
    }
    // Mouse interrupt
    if (msg_int & irq_set_mouse) {
        mouse_int_h(); // Low Level
        mouse_handle_input();
    }
}

void keyboard_handle_input() {
    if (scancode[0] == BKEY_ESC) set_state(END);

    switch (current_state) {
        case HOME:
            break;
        case TYPING:
        {
            const uint8_t num_keys = sizeof(key_map) / sizeof(KeyMapEntry);

            for (uint8_t i = 0; i < num_keys; i++) {
                if (scancode[0] == key_map[i].make) {
                    char c = key_map[i].character;
                    type_char(c);
                    draw_keyboard_on_change(c, true);
                    break;
                } else if (scancode[0] == key_map[i].break_) {
                    draw_keyboard_on_change(key_map[i].character, false);
                    break;
                }
            }
            break;
        }            
        case PAUSE:
            break;
        case STATS:
            break;
        default:
            break;
    }
    //printf("Key scancode: %x \n", scancode[0] & 0xFF);
}

void mouse_handle_input() {
    // Handle left button press
    if (mouse_packet.lb && !lb_was_pressed) {
        lb_was_pressed = true; // Flag to notify the press was processed
        switch (current_state) {
            case HOME:
                if (on_start_button()) {
                    countdown_init(3); // dependant on the selected duration in time_picker
                    countdown_frame = timer_counter % sys_hz();
                    set_state(TYPING);
                    start_typing_test();
                }
                if (on_top_right_button()) set_state(END);
                break;
            case TYPING:
                if (on_top_right_button()) {
                    countdown_frame -= timer_counter % sys_hz();
                    set_state(PAUSE);
                }
                break;
            case PAUSE:
                if (on_continue_button()) {
                    countdown_frame += (timer_counter % sys_hz());
                    set_state(TYPING);
                    resume_typing_test();
                }
                    if (on_pause_home()) set_state(HOME);
                if (on_pause_exit()) set_state(END);
                break;
            case STATS:
                if (on_continue_button()) {
                    countdown_init(20); // dependant on the selected duration in time_picker
                    set_state(TYPING);
                    start_typing_test();
                }
                if (on_top_right_button()) set_state(HOME);
                break;
            default:
                break;
        }
    } else if (!mouse_packet.lb) {
        lb_was_pressed = false;
    }
}
