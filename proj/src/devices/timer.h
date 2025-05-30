/**
 * @file timer.h
 * @brief Provides functions and variables for timer interaction.
 *
 * This header file contains declarations for timer-related functions,
 * global variables, and includes necessary dependencies for handling timer
 * input and interrupts.
 */

#ifndef _TIMER_H_
#define _TIMER_H_

#include <lcom/lcf.h>
#include <stdint.h>
#include "i8254.h"

/**
 * @brief Counter for timer interrupts.
 */
int timer_counter;

/**
 * @brief Subscribes to timer interrupts.
 * 
 * @param bit_no Pointer to store the bit number of the interrupt.
 * @return 0 on success, non-zero otherwise.
 */
int (subscribe_timer)(uint8_t *bit_no);

/**
 * @brief Unsubscribes from timer interrupts.
 * 
 * @return 0 on success, non-zero otherwise.
 */
int (unsubscribe_timer)();

/**
 * @brief Timer interrupt handler.
 * 
 * Handles timer interrupts and updates the timer counter.
 */
void (timer_ih)();

#endif
