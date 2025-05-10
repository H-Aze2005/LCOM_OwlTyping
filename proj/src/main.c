#include <stdio.h>
#include <lcom/lcf.h>

#include "devices/video.h"
#include "devices/keyboard.h"
#include "state.h"
#include "views/views.h"

// Set initial state to home screen
State current_state = HOME;

// Main Loop code
int (proj_main_loop)(int argc, char* argv[]) {

    // Enter Video Mode
    if (video_init(0x118) != 0) return 1; // 24-bit color 1024x768

    draw_screen(current_state);

    uint8_t irq_set_keyboard;
    int ipc_status, r;
    message msg;

    // Subscribe to device interrupts
    if (subscribe_keyboard(&irq_set_keyboard) != 0) return 1;

    while (current_state != END) {
        if ((r = driver_receive(ANY, &msg, &ipc_status)) != 0 ) { 
            printf("driver_receive failed with: %d", r);
            continue;
        }
        if (is_ipc_notify(ipc_status)) {
            switch (_ENDPOINT_P(msg.m_source)) {
                case HARDWARE:
                    // Keyboard interrupt
                    if (msg.m_notify.interrupts & irq_set_keyboard) {
                        // Call interrupt handler
                        handle_keyboard();

                        // Exit if ESC key is pressed
                        switch (scancode[0])
                        {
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
                    break;
                default:
                    break;
            }
        }
    }

    // Unsubscribe to devices
    if (unsubscribe_keyboard() != 0) return 1;

    // Exit Video mode
    vg_exit();

    return 0;
}

int main(int argc, char* argv[]) {

    lcf_set_language("EN-US");
    lcf_trace_calls("/home/lcom/labs/proj/trace.txt");
    lcf_log_output("/home/lcom/labs/proj/output.txt");
  
    if (lcf_start(argc, argv)) return 1;
  
    lcf_cleanup();
  
    return 0;
}
