/**
 * @file countdown_timer_view.h
 * @brief Functions and resources for displaying the countdown timer on the screen.
 */

#ifndef _COUNTDOWN_TIMER_VIEW_
#define _COUNTDOWN_TIMER_VIEW_

#include "devices/timer.h"
#include "devices/video.h"
#include "model/model.h"

#include "images/chars/count_down_numbers/0.xpm"
#include "images/chars/count_down_numbers/1.xpm"
#include "images/chars/count_down_numbers/2.xpm"
#include "images/chars/count_down_numbers/3.xpm"
#include "images/chars/count_down_numbers/4.xpm"
#include "images/chars/count_down_numbers/5.xpm"
#include "images/chars/count_down_numbers/6.xpm"
#include "images/chars/count_down_numbers/7.xpm"
#include "images/chars/count_down_numbers/8.xpm"
#include "images/chars/count_down_numbers/9.xpm"
#include "images/chars/count_down_numbers/s.xpm"
#include "images/chars/count_down_numbers/empty.xpm"

/**
 * @brief XPM images for countdown timer digits (0-9).
 */
extern xpm_map_t countdown_keys[10];

/**
 * @brief Remaining time for the countdown timer (in seconds).
 */
extern int remaining_time;

/**
 * @brief Draws the countdown timer on the screen.
 * @param interrupt True if called from an interrupt handler, false otherwise.
 */
void draw_countdown_timer(bool interrupt);

/**
 * @brief Initializes the countdown timer with a given duration.
 * @param duration The countdown duration in seconds.
 */
void countdown_init(int duration);

#endif
