/**
 * @file i8042.h
 * @brief Constants for the i8042 keyboard and mouse controller.
 *
 * This file defines macros for interacting with the i8042 controller,
 * including keyboard and mouse IRQs, status register bits, and commands.
 */

#ifndef _I8042_H_
#define _I8042_H_

// Keyboard
/**
 * @brief Keyboard IRQ line.
 */
#define KBD_IRQ 1

/**
 * @brief Keyboard controller status register port.
 */
#define KBC_STATUS 0x64

/**
 * @brief Output buffer full bit in the status register.
 */
#define KBC_OBF BIT(0)

/**
 * @brief Keyboard controller output buffer port.
 */
#define KBC_OUT_BUFFER 0x60

/**
 * @brief Parity error bit in the status register.
 */
#define KBC_PAR_ERR BIT(7)

/**
 * @brief Timeout error bit in the status register.
 */
#define KBC_TO_ERR BIT(6)

// Mouse
/**
 * @brief Mouse IRQ line.
 */
#define MOUSE_IRQ 12

/**
 * @brief Command to write a byte to the mouse.
 */
#define MOUSE_WRITE_BYTE 0xD4

/**
 * @brief Command to enable mouse data reporting.
 */
#define MOUSE_ENABLE_DATA_REPORTING 0xF4

/**
 * @brief Command to disable mouse data reporting.
 */
#define MOUSE_DISABLE_DATA_REPORTING 0xF5

/**
 * @brief Acknowledgment byte from the mouse.
 */
#define MOUSE_ACK 0xFA

#endif
