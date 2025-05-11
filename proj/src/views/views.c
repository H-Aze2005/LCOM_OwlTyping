#include "views.h"

void draw_screen(State current_state) {
  switch (current_state) {
    case HOME:
      draw_home();
      break;
    case TYPING:
      draw_typing();
      break;
    case PAUSE:
      draw_pause();
      break;
    case STATS:
      draw_stats();
      break;
    default:
      break;
  }
}

void draw_home() {
  draw_xpm((xpm_map_t) home_screen_xpm, 0, 0);
  draw_xpm((xpm_map_t) cursor_xpm, 500, 400);
}

void draw_typing() {
  draw_xpm((xpm_map_t) typing_screen_xpm, 0, 0);
}

void draw_pause() {
  draw_xpm((xpm_map_t) pause_screen_xpm, 0, 0);
}

void draw_stats() {
  draw_xpm((xpm_map_t) stats_screen_xpm, 0, 0);
}
