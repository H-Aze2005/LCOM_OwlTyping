#include <stdio.h>
#include <lcom/lcf.h>

#include "devices/video.h"
#include "state.h"
#include "views/views.h"
#include "controllers/interrupts.h"

// Set initial state to home screen
State current_state = HOME;

// Main Loop code
int (proj_main_loop)(int argc, char* argv[]) {

    // Enter Video Mode
    if (video_init(0x118) != 0) return 1; // 24-bit color 1024x768

    // Enable mouse data reporting
    if (mouse_enable_data_reporting() != 0) return 1;

    load_background_xpm((xpm_map_t) home_screen_xpm);
    draw_screen(current_state);

    //uint8_t irq_set_keyboard;
    int ipc_status, r;
    message msg;

    // Subscribe to device interrupts
    if (subscribe_devices() != 0) return 1;

    while (current_state != END) {
        if ((r = driver_receive(ANY, &msg, &ipc_status)) != 0 ) { 
            printf("driver_receive failed with: %d", r);
            continue;
        }
        if (is_ipc_notify(ipc_status)) {
            switch (_ENDPOINT_P(msg.m_source)) {
                case HARDWARE:
                    interrupts_handler(msg.m_notify.interrupts);
                default:
                    break;
            }
        }
    }

    // Disable data reporting
    if (mouse_disable_data_reporting() != 0) return 1;

    // Unsubscribe to devices
    if (unsubscribe_devices() != 0) return 1;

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
