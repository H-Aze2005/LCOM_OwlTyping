/**
 * @file mouse.h
 * @brief Provides functions and variables for mouse interaction.
 *
 * This header file contains declarations for mouse-related functions,
 * global variables, and includes necessary dependencies for handling mouse
 * input and interrupts.
 */

#ifndef _MOUSE_H_
#define _MOUSE_H_

#include <stdint.h>
#include <lcom/lcf.h>
#include "i8042.h"

/**
 * @brief Hook ID for mouse interrupts.
 */
int mouse_hook_id;

/**
 * @brief Current byte received from the mouse.
 */
int current_mouse_byte;

/**
 * @brief Structure containing the mouse packet data.
 */
struct packet mouse_packet;

/**
 * @brief Current X-coordinate of the cursor.
 */
int cursor_x;

/**
 * @brief Current Y-coordinate of the cursor.
 */
int cursor_y;

/**
 * @brief Subscribes to mouse interrupts.
 * 
 * @param bit_no Pointer to store the bit number of the interrupt.
 * @return 0 on success, non-zero otherwise.
 */
int (subscribe_mouse)(uint8_t *bit_no);

/**
 * @brief Unsubscribes from mouse interrupts.
 * 
 * @return 0 on success, non-zero otherwise.
 */
int (unsubscribe_mouse)();

/**
 * @brief Disables mouse data reporting.
 * 
 * @return 0 on success, non-zero otherwise.
 */
int (mouse_disable_data_reporting)();

/**
 * @brief Mouse interrupt handler.
 * 
 * Handles mouse interrupts and processes mouse packets.
 */
void (mouse_int_h)();


#endif
