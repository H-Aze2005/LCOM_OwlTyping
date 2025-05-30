/**
 * @file keyboard.h
 * @brief Provides functions and variables for keyboard interaction.
 *
 * This header file contains declarations for keyboard-related functions,
 * global variables, and includes necessary dependencies for handling keyboard
 * input and interrupts.
 */

#ifndef _KEYBOARD_H_
#define _KEYBOARD_H_

#include <lcom/lcf.h>
#include <machine/int86.h>
#include "i8042.h"
#include "keyboard_layout.h"

/**
 * @brief Hook ID for keyboard interrupts.
 */
int keyboard_hook_id;

/**
 * @brief Array to store the scancode bytes.
 */
uint8_t scancode[2];

/**
 * @brief Indicates whether the scancode corresponds to a make code.
 */
bool is_make;

/**
 * @brief Size of the scancode.
 */
int size;

/**
 * @brief Indicates whether the scancode consists of two bytes.
 */
bool two_bytes;

/**
 * @brief Subscribes to keyboard interrupts.
 * 
 * @param bit_no Pointer to store the bit number of the interrupt.
 * @return 0 on success, non-zero otherwise.
 */
int (subscribe_keyboard)(uint8_t *bit_no);

/**
 * @brief Unsubscribes from keyboard interrupts.
 * 
 * @return 0 on success, non-zero otherwise.
 */
int (unsubscribe_keyboard)();

/**
 * @brief Keyboard interrupt handler.
 * 
 * Handles keyboard interrupts and processes scancodes.
 */
void (keyboard_ih)();

#endif
