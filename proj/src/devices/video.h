/**
 * @file video.h
 * @brief Provides functions for video-related operations.
 *
 * This header file contains declarations for functions that handle video
 * initialization, drawing operations, and buffer management.
 */

#ifndef _VIDEO_H_
#define _VIDEO_H_

#include <lcom/lcf.h>
#include <machine/int86.h>

/**
 * @brief Initializes the video mode.
 * 
 * @param mode The video mode to set.
 * @return 0 on success, non-zero otherwise.
 */
int (video_init)(uint16_t mode);

/**
 * @brief Draws an XPM image to a buffer.
 * 
 * @param xpm The XPM image to draw.
 * @param x The X-coordinate of the top-left corner.
 * @param y The Y-coordinate of the top-left corner.
 * @param buffer The buffer to draw the image on.
 * @return 0 on success, non-zero otherwise.
 */
int (draw_xpm)(xpm_map_t xpm, uint16_t x, uint16_t y, void *buffer);

/**
 * @brief Fills a pixel with a specific color in a buffer.
 * 
 * @param x The X-coordinate of the pixel.
 * @param y The Y-coordinate of the pixel.
 * @param color The color to fill the pixel with.
 * @param buffer The buffer to modify.
 * @return 0 on success, non-zero otherwise.
 */
int (fill_pixel)(uint16_t x, uint16_t y, uint32_t color, void *buffer);

/**
 * @brief Fills the entire screen with a specific color.
 * 
 * @param color The color to fill the screen with.
 * @return 0 on success, non-zero otherwise.
 */
int (fill_screen)(uint32_t color);

/**
 * @brief Draws an XPM image directly to the screen.
 * 
 * @param xpm The XPM image to draw.
 * @param x The X-coordinate of the top-left corner.
 * @param y The Y-coordinate of the top-left corner.
 * @return 0 on success, non-zero otherwise.
 */
int (draw_image)(xpm_map_t xpm, uint16_t x, uint16_t y);

/**
 * @brief Draws an XPM image to both the screen and a buffer.
 * 
 * @param xpm The XPM image to draw.
 * @param x The X-coordinate of the top-left corner.
 * @param y The Y-coordinate of the top-left corner.
 * @return 0 on success, non-zero otherwise.
 */
int draw_image_to_both(xpm_map_t xpm, uint16_t x, uint16_t y);

/**
 * @brief Loads an XPM image as the background.
 * 
 * @param xpm The XPM image to load.
 * @return 0 on success, non-zero otherwise.
 */
int (load_background_xpm)(xpm_map_t xpm);

/**
 * @brief Draws the contents of the buffer to the screen.
 */
void (draw_buffer)();

/**
 * @brief Draws the background image to the screen.
 */
void (draw_background)();

/**
 * @brief Redraws a portion of the background.
 * 
 * @param x The X-coordinate of the top-left corner of the area to redraw.
 * @param y The Y-coordinate of the top-left corner of the area to redraw.
 * @param width The width of the area to redraw.
 * @param height The height of the area to redraw.
 * @return 0 on success, non-zero otherwise.
 */
int (redraw_background)(uint16_t x, uint16_t y, uint16_t width, uint16_t height);

#endif
