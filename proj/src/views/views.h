/**
 * @file views.h
 * @brief Functions for rendering different screens and UI elements.
 */

#ifndef _VIEWS_H_
#define _VIEWS_H_

#include "devices/video.h"
#include "images/home_screen.xpm"
#include "images/typing_screen.xpm"
#include "images/pause_screen.xpm"
#include "images/stats_screen.xpm"
#include "utils/utils.h"
#include "devices/mouse.h"
#include "controllers/virtual_keyboard_controller.h"
#include "include_xpm.h"
#include "typing_test_view.h"
#include "views/countdown_timer_view.h"

/**
 * @brief Draws the current screen based on the application state.
 */
void draw_screen();

/**
 * @brief Draws the home screen.
 */
void draw_home();

/**
 * @brief Draws the typing test screen.
 */
void draw_typing();

/**
 * @brief Draws the pause screen.
 */
void draw_pause();

/**
 * @brief Draws the statistics/results screen.
 */
void draw_stats();

/**
 * @brief Draws the statistics result with speed and accuracy.
 * @param speed Typing speed (e.g., WPM).
 * @param accuracy Typing accuracy (percentage).
 */
void draw_stats_result(int speed, int accuracy);

/**
 * @brief Draws the virtual keyboard.
 */
void draw_keyboard();

/**
 * @brief Updates the virtual keyboard when a key changes state.
 * @param c The character key.
 * @param make True if key is pressed, false if released.
 */
void draw_keyboard_on_change(char c, bool make);

/**
 * @brief Draws the statistics keyboard with key performance data.
 * @param key_perf Key performance map.
 */
void draw_stats_keyboard(const KeyPerformanceMap key_perf);

#endif
