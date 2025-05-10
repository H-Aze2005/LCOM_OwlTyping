#include "views.h"

void draw_screen(State current_state) {
  switch (current_state) {
    case HOME:
      draw_home();
      break;
    case TYPING:
      draw_typing();
    case PAUSE:
      draw_pause();
    case STATS:
      draw_stats();
    default:
      break;
  }
}

void draw_home() {
  vg_draw_rectangle(10, 10, 200, 200, 0x01);
  printf("Painting screen");
  fill_screen(0xFF);
}

void draw_typing() {

}

void draw_pause() {

}

void draw_stats() {

}
