/**
 * @file cursor.h
 * @brief Cursor structure and related functions for mouse cursor management.
 */

#ifndef _CURSOR_H_
#define _CURSOR_H_

#include "images/cursor.xpm"
#include "devices/video.h"

/**
 * @struct Cursor
 * @brief Represents the mouse cursor's position and previous position.
 */
typedef struct {
  int16_t prev_cursor_x;    /**< Previous X position of the cursor */
  int16_t prev_cursor_y;    /**< Previous Y position of the cursor */
  int16_t x;                /**< Current X position of the cursor */
  int16_t y;                /**< Current Y position of the cursor */
} Cursor;

/**
 * @brief Constructs a new Cursor object at the given position.
 * @param x Initial X position.
 * @param y Initial Y position.
 * @return Pointer to the newly created Cursor.
 */
Cursor *construct_cursor(int16_t x, int16_t y);

/**
 * @brief Moves the cursor to a new position.
 * @param cursor Pointer to the Cursor object.
 * @param x New X position.
 * @param y New Y position.
 * @return 0 on success, non-zero otherwise.
 */
int move_cursor(Cursor *cursor, int16_t x, int16_t y);

/**
 * @brief Frees the memory allocated for the Cursor object.
 * @param cursor Pointer to the Cursor to destroy.
 */
void destroy_cursor(Cursor *cursor);

/**
 * @brief Draws the cursor on the screen.
 * @param cursor Pointer to the Cursor to draw.
 */
void draw_cursor(Cursor *cursor);

/**
 * @brief Checks if the cursor is on the start button.
 * @param cursor Pointer to the Cursor.
 * @return true if on the start button, false otherwise.
 */
bool on_start_button(Cursor *cursor);

/**
 * @brief Checks if the cursor is on the top right button.
 * @param cursor Pointer to the Cursor.
 * @return true if on the top right button, false otherwise.
 */
bool on_top_right_button(Cursor *cursor);

/**
 * @brief Checks if the cursor is on the continue button.
 * @param cursor Pointer to the Cursor.
 * @return true if on the continue button, false otherwise.
 */
bool on_continue_button(Cursor *cursor);

/**
 * @brief Checks if the cursor is on the pause home button.
 * @param cursor Pointer to the Cursor.
 * @return true if on the pause home button, false otherwise.
 */
bool on_pause_home(Cursor *cursor);

/**
 * @brief Checks if the cursor is on the pause exit button.
 * @param cursor Pointer to the Cursor.
 * @return true if on the pause exit button, false otherwise.
 */
bool on_pause_exit(Cursor *cursor);

/**
 * @brief Checks if the cursor is on the 30s button.
 * @param cursor Pointer to the Cursor.
 * @return true if on the 30s button, false otherwise.
 */
bool on_30s_button(Cursor *cursor);

/**
 * @brief Checks if the cursor is on the 60s button.
 * @param cursor Pointer to the Cursor.
 * @return true if on the 60s button, false otherwise.
 */
bool on_60s_button(Cursor *cursor);

/**
 * @brief Checks if the cursor is on the 120s button.
 * @param cursor Pointer to the Cursor.
 * @return true if on the 120s button, false otherwise.
 */
bool on_120s_button(Cursor *cursor);

#endif
