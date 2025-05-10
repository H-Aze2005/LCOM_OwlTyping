#ifndef _VIDEO_H_
#define _VIDEO_H_

#include <lcom/lcf.h>
#include <machine/int86.h>

int (video_init)(uint16_t mode);

int (fill_pixel)(uint16_t row, uint16_t col, uint32_t color);
int (fill_screen)(uint32_t color);

#endif
