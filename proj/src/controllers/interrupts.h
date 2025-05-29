/**
 * @file interrupts.h
 * @brief Header file for handling device interrupts in the project.
 *
 * This file contains declarations for functions and global variables
 * related to interrupt handling for devices such as the timer, keyboard, and mouse.
 */

#ifndef _INTERRUPTS_H_
#define _INTERRUPTS_H_

#include <lcom/lcf.h>
#include "devices/timer.h"
#include "devices/keyboard.h"
#include "devices/mouse.h"
#include "views/views.h"
#include "virtual_keyboard_controller.h"
#include "keyboard_map.h"
#include "model/model.h"
#include "controllers/typing_test_controller.h"

/**
 * @brief IRQ set for the: timer, keyboard and mouse devics,.
 */
uint8_t irq_set_timer, irq_set_keyboard, irq_set_mouse;

/**
 * @brief Current state of the application.
 */
extern State current_state;

/**
 * @brief Subscribes to device interrupts.
 * 
 * @return 0 on success, non-zero otherwise.
 */
int subscribe_devices();

/**
 * @brief Unsubscribes from device interrupts.
 * 
 * @return 0 on success, non-zero otherwise.
 */
int unsubscribe_devices();

/**
 * @brief Handles interrupts from devices.
 * 
 * @param msg_int Interrupt message.
 */
void interrupts_handler(fsblkcnt_t msg_int);

/**
 * @brief Handles keyboard input at a high level.
 */
void keyboard_handle_input();

/**
 * @brief Handles mouse input at a high level.
 */
void mouse_handle_input();

#endif
