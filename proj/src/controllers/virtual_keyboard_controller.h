/**
 * @file virtual_keyboard_controller.h
 * @brief Header file for the virtual keyboard controller.
 *
 * This file declares functions and data structures for managing the virtual keyboard,
 * including handling key presses and releases, and tracking the performance of keys.
 */

#ifndef _VIRTUAL_KEYBOARD_CONTROLLER_
#define _VIRTUAL_KEYBOARD_CONTROLLER_

#include <lcom/lcf.h>

#define NUM_KEYS 31   /**< Number of keys tracked by the virtual keyboard. */

/**
 * @brief Enum representing the performance of a key.
 */
typedef enum {
  KEY_EXCELLENT,      /**< Key was pressed with excellent performance. */
  KEY_GOOD,           /**< Key was pressed with good performance. */
  KEY_AVERAGE,        /**< Key was pressed with average performance. */
  KEY_BAD             /**< Key was pressed with bad performance. */
} KeyPerformance;

/**
 * @brief Array mapping keys to their performance.
 */
typedef KeyPerformance KeyPerformanceMap[NUM_KEYS];

/**
 * @brief Handles a key press event.
 *
 * Updates the state of the virtual keyboard when a key is pressed.
 *
 * @param c The character corresponding to the key pressed.
 */
void on_key_press(char c);

/**
 * @brief Handles a key release event.
 *
 * Updates the state of the virtual keyboard when a key is released.
 *
 * @param c The character corresponding to the key released.
 */
void on_key_release(char c);

/**
 * @brief Retrieves the state of pressed keys.
 *
 * Returns a pointer to a boolean array indicating which keys are currently pressed.
 *
 * @return A pointer to the array of pressed keys.
 */
bool* get_pressed_keys();

#endif
