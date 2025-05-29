#ifndef _VIDEO_H_
#define _VIDEO_H_

#include <lcom/lcf.h>
#include <machine/int86.h>

int (video_init)(uint16_t mode);

int (draw_xpm)(xpm_map_t xpm, uint16_t x, uint16_t y, void *buffer);
int (fill_pixel)(uint16_t x, uint16_t y, uint32_t color, void *buffer);
int (fill_screen)(uint32_t color);
int (draw_image)(xpm_map_t xpm, uint16_t x, uint16_t y);
int draw_image_to_both(xpm_map_t xpm, uint16_t x, uint16_t y);
int (load_background_xpm)(xpm_map_t xpm);
void (draw_buffer)();
void (draw_background)();
int (redraw_background)(uint16_t x, uint16_t y, uint16_t width, uint16_t height);
int (draw_rectangle_background)(uint16_t x, uint16_t y, uint16_t width, uint16_t height);

#endif
