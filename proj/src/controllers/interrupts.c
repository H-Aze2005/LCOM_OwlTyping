#include "interrupts.h"

int framerate = 30;
bool lb_was_pressed = false;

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
    switch (scancode[0]) {
        case BKEY_ESC:
            set_state(END);
            break;
        case MKEY_A:
            set_state(HOME);
            break;
        case MKEY_S:
            set_state(TYPING);
            break;
        case MKEY_D:
            set_state(PAUSE);
            break;
        case MKEY_F:
            set_state(STATS);
            break;
        default:
            printf("Not recognized: %x \n", scancode[0] & 0xFF);
            break;
    }
}

void mouse_handle_input() {
    // Handle left button press
    if (mouse_packet.lb && !lb_was_pressed) {
        lb_was_pressed = true; // Flag to notify the press was processed
        switch (current_state) {
            case HOME:
                if (on_start_button()) set_state(TYPING);
                if (on_top_right_button()) set_state(END);
                break;
            case TYPING:
                if (on_top_right_button()) set_state(PAUSE);
                break;
            case PAUSE:
                if (on_continue_button()) set_state(TYPING);
                if (on_pause_home()) set_state(HOME);
                if (on_pause_exit()) set_state(END);
                break;
            case STATS:
                if (on_continue_button()) set_state(TYPING);
                if (on_top_right_button()) set_state(HOME);
                break;
            default:
                break;
        }
    } else if (!mouse_packet.lb) {
        lb_was_pressed = false;
    }
}
