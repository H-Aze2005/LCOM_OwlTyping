#include "views.h"

// Keys
#include "images/keyboard/transparent_key.xpm"
#include "images/keyboard/orange_key.xpm"
#include "images/keyboard/space_key.xpm"

#define NUM_KEYS 29
// Letters
#include "images/keyboard/letters/key_a.xpm"
#include "images/keyboard/letters/key_b.xpm"
#include "images/keyboard/letters/key_c.xpm"
#include "images/keyboard/letters/key_d.xpm"
#include "images/keyboard/letters/key_e.xpm"
#include "images/keyboard/letters/key_f.xpm"
#include "images/keyboard/letters/key_g.xpm"
#include "images/keyboard/letters/key_h.xpm"
#include "images/keyboard/letters/key_i.xpm"
#include "images/keyboard/letters/key_j.xpm"
#include "images/keyboard/letters/key_k.xpm"
#include "images/keyboard/letters/key_l.xpm"
#include "images/keyboard/letters/key_m.xpm"
#include "images/keyboard/letters/key_n.xpm"
#include "images/keyboard/letters/key_o.xpm"
#include "images/keyboard/letters/key_p.xpm"
#include "images/keyboard/letters/key_q.xpm"
#include "images/keyboard/letters/key_r.xpm"
#include "images/keyboard/letters/key_s.xpm"
#include "images/keyboard/letters/key_t.xpm"
#include "images/keyboard/letters/key_u.xpm"
#include "images/keyboard/letters/key_v.xpm"
#include "images/keyboard/letters/key_w.xpm"
#include "images/keyboard/letters/key_x.xpm"
#include "images/keyboard/letters/key_y.xpm"
#include "images/keyboard/letters/key_z.xpm"
#include "images/keyboard/letters/key_dot.xpm"
#include "images/keyboard/letters/key_comma.xpm"

const xpm_map_t keys[NUM_KEYS] = {
    (xpm_map_t)key_q_xpm,
    (xpm_map_t)key_w_xpm,
    (xpm_map_t)key_e_xpm,
    (xpm_map_t)key_r_xpm,
    (xpm_map_t)key_t_xpm,
    (xpm_map_t)key_y_xpm,
    (xpm_map_t)key_u_xpm,
    (xpm_map_t)key_i_xpm,
    (xpm_map_t)key_o_xpm,
    (xpm_map_t)key_p_xpm,
    (xpm_map_t)key_a_xpm,
    (xpm_map_t)key_s_xpm,
    (xpm_map_t)key_d_xpm,
    (xpm_map_t)key_f_xpm,
    (xpm_map_t)key_g_xpm,
    (xpm_map_t)key_h_xpm,
    (xpm_map_t)key_j_xpm,
    (xpm_map_t)key_k_xpm,
    (xpm_map_t)key_l_xpm,
    (xpm_map_t)key_c_xpm,
    (xpm_map_t)key_z_xpm,
    (xpm_map_t)key_x_xpm,
    (xpm_map_t)key_c_xpm,
    (xpm_map_t)key_v_xpm,
    (xpm_map_t)key_b_xpm,
    (xpm_map_t)key_n_xpm,
    (xpm_map_t)key_m_xpm,
    (xpm_map_t)key_dot_xpm,
    (xpm_map_t)key_comma_xpm
};

const char key_map[NUM_KEYS] = {
    'q','w','e','r','t','y','u','i','o','p',
    'a','s','d','f','g','h','j','k','l','c',
    'z','x','c','v','b','n','m','.','%'
};

bool key_pressed[NUM_KEYS] = { false };

void draw_keyboard() {
    // Layout
    int x = 200;
    int y = 450;
    int n = 10;
    int key_id = 0;

    for (int i = 0; i < 3; i++) {
        if (i == 2) n = 9;
        for (int j = 0; j < n; j++, key_id++) {
            if (key_pressed[key_id]) {
                draw_image((xpm_map_t) orange_key_xpm, x, y);
            } else {
                draw_image((xpm_map_t) transparent_key_xpm, x, y);
            }
            draw_image(keys[i*10+j], x, y); // Key letter
            x += 55;
        }
        x = 200 + (i+1)*27;
        y += 55;
    }

    draw_image((xpm_map_t) space_key_xpm, 364, 615);
}

void on_key_press(char c) {
    for (int i = 0; i < NUM_KEYS; i++) {
        if (key_map[i] == c) {
            key_pressed[i] = true;
            break;
        }
    }
}

void on_key_release(char c) {
    for (int i = 0; i < NUM_KEYS; i++) {
        if (key_map[i] == c) {
            key_pressed[i] = false;
            break;
        }
    }
}
