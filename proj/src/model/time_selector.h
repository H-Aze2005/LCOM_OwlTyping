/**
 * @file time_selector.h
 * @brief Time selector structure and related functions for selecting test duration.
 */

#ifndef _TIME_SELECTOR_H_
#define _TIME_SELECTOR_H_

#include "images/time_picker/30s.xpm"
#include "images/time_picker/60s.xpm"
#include "images/time_picker/120s.xpm"
#include "devices/video.h"

/**
 * @enum SelectorState
 * @brief Represents the possible states of the time selector (30s, 60s, 120s).
 */
typedef enum {
    S30,        /**< 30 seconds selected */
    S60,        /**< 60 seconds selected */
    S120        /**< 120 seconds selected */
} SelectorState;

/**
 * @struct TimeSelector
 * @brief Represents the time selector's position and state.
 */
typedef struct {
    int16_t x;              /**< X position of the time selector */
    int16_t y;              /**< Y position of the time selector */
    SelectorState state;    /**< Current state of the time selector */
} TimeSelector;

/**
 * @brief Constructs a new TimeSelector object at the given position.
 * @param x Initial X position.
 * @param y Initial Y position.
 * @return Pointer to the newly created TimeSelector.
 */
TimeSelector *construct_TimeSelector(int16_t x, int16_t y);

/**
 * @brief Frees the memory allocated for the TimeSelector object.
 * @param timeSelector Pointer to the TimeSelector to destroy.
 */
void destroy_TimeSelector(TimeSelector *timeSelector);

/**
 * @brief Draws the time selector on the screen.
 * @param timeSelector Pointer to the TimeSelector to draw.
 */
void draw_TimeSelector(TimeSelector *timeSelector);

/**
 * @brief Sets the state of the time selector.
 * @param timeSelector Pointer to the TimeSelector.
 * @param state The new SelectorState to set.
 */
void set_time_selector_state(TimeSelector *timeSelector, SelectorState state);

#endif
