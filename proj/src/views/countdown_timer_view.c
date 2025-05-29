#include "countdown_timer_view.h"

int remaining_time = 0;

const xpm_map_t countdown_keys[10] = {
    (xpm_map_t)count_down_0_xpm,
    (xpm_map_t)count_down_1_xpm,
    (xpm_map_t)count_down_2_xpm,
    (xpm_map_t)count_down_3_xpm,
    (xpm_map_t)count_down_4_xpm,
    (xpm_map_t)count_down_5_xpm,
    (xpm_map_t)count_down_6_xpm,
    (xpm_map_t)count_down_7_xpm,
    (xpm_map_t)count_down_8_xpm,
    (xpm_map_t)count_down_9_xpm,
};

void draw_countdown_timer(bool interrupt) {
    if (remaining_time <= -1) {
        draw_image_to_both((xpm_map_t)count_down_empty_xpm, 50, 50);
        set_state(STATS);
        return;
    }

    draw_image_to_both((xpm_map_t)count_down_empty_xpm, 50, 50);
    draw_image_to_both(countdown_keys[remaining_time/100], 50, 50);
    draw_image_to_both(countdown_keys[(remaining_time%100)/10], 90, 50);
    draw_image_to_both(countdown_keys[remaining_time%10], 130, 50);
    draw_image_to_both((xpm_map_t)count_down_s_xpm, 170, 73);
    if (interrupt) remaining_time -= 1;
}

void countdown_init(int duration) {
    remaining_time = duration;
}
