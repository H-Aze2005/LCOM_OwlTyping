/**
 * @file keyboard_layout.h
 * @brief Defines key codes for the keyboard layout.
 *
 * This file contains macros for the make and break codes of various keys
 * on the keyboard, including letters, special characters, and control keys.
 */

#ifndef KEYBOARD_LAYOUT_H
#define KEYBOARD_LAYOUT_H

/**
 * @brief Make and break codes for the Escape key.
 */
#define MKEY_ESC 0x01
#define BKEY_ESC 0x81

/**
 * @brief Make and break codes for the Backspace key.
 */
#define MKEY_BACKSPACE 0x0E
#define BKEY_BACKSPACE 0x8E

/**
 * @brief Make codes for letter keys.
 */
#define MKEY_Q 0x10
#define MKEY_W 0x11
#define MKEY_E 0x12
#define MKEY_R 0x13
#define MKEY_T 0x14
#define MKEY_Y 0x15
#define MKEY_U 0x16
#define MKEY_I 0x17
#define MKEY_O 0x18
#define MKEY_P 0x19
#define MKEY_A 0x1E
#define MKEY_S 0x1F
#define MKEY_D 0x20
#define MKEY_F 0x21
#define MKEY_G 0x22
#define MKEY_H 0x23
#define MKEY_J 0x24
#define MKEY_K 0x25
#define MKEY_L 0x26
#define MKEY_CC 0x27
#define MKEY_Z 0x2C
#define MKEY_X 0x2D
#define MKEY_C 0x2E
#define MKEY_V 0x2F
#define MKEY_B 0x30
#define MKEY_N 0x31
#define MKEY_M 0x32
#define MKEY_COMMA 0x33
#define MKEY_PERIOD 0x34
#define MKEY_SPACE 0x39

/**
 * @brief Break codes for letter keys.
 */
#define BKEY_Q 0x90
#define BKEY_W 0x91
#define BKEY_E 0x92
#define BKEY_R 0x93
#define BKEY_T 0x94
#define BKEY_Y 0x95
#define BKEY_U 0x96
#define BKEY_I 0x97
#define BKEY_O 0x98
#define BKEY_P 0x99
#define BKEY_A 0x9E
#define BKEY_S 0x9F
#define BKEY_D 0xA0
#define BKEY_F 0xA1
#define BKEY_G 0xA2
#define BKEY_H 0xA3
#define BKEY_J 0xA4
#define BKEY_K 0xA5
#define BKEY_L 0xA6
#define BKEY_CC 0xA7
#define BKEY_Z 0xAC
#define BKEY_X 0xAD
#define BKEY_C 0xAE
#define BKEY_V 0xAF
#define BKEY_B 0xB0
#define BKEY_N 0xB1
#define BKEY_M 0xB2
#define BKEY_COMMA 0xB3
#define BKEY_PERIOD 0xB4
#define BKEY_SPACE 0xB9

#endif
