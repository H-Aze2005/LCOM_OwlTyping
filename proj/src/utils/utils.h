/**
 * @file utils.h
 * @brief Utility functions for mapping characters to XPM images.
 */

#ifndef _UTILS_H_
#define _UTILS_H_

#include <lcom/lcf.h>
#include "allChars.h"

/**
 * @brief Gets the dark orange XPM image corresponding to a character.
 * @param c The character ('a'-'z' or 'A'-'Z').
 * @return The corresponding dark orange xpm_map_t image.
 */
xpm_map_t get_xpm_from_char(char c);

/**
 * @brief Gets the bright orange XPM image corresponding to a character.
 * @param c The character ('a'-'z' or 'A'-'Z').
 * @return The corresponding bright orange xpm_map_t image.
 */
xpm_map_t get_bright_xpm_from_char(char c);

/**
 * @brief Gets the error XPM image corresponding to a character.
 * @param c The character ('a'-'z', 'A'-'Z', or '_').
 * @return The corresponding error xpm_map_t image.
 */
xpm_map_t get_error_xpm_from_char(char c);

#endif
