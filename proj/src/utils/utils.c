/**
 * @file utils.c
 * @brief Utility functions for mapping characters to XPM images.
 */

#include "utils.h"

/**
 * @brief Gets the dark orange XPM image corresponding to a character.
 * @param c The character ('a'-'z' or 'A'-'Z').
 * @return The corresponding dark orange xpm_map_t image.
 */
xpm_map_t (get_xpm_from_char)(char c) {
    int index = c - 97;
    if ('A' <= c && c <= 'Z') {index += 32;}
    return dark_orange_xpms[index];
}

/**
 * @brief Gets the bright orange XPM image corresponding to a character.
 * @param c The character ('a'-'z' or 'A'-'Z').
 * @return The corresponding bright orange xpm_map_t image.
 */
xpm_map_t (get_bright_xpm_from_char)(char c) {
    int index = c - 97;
    if ('A' <= c && c <= 'Z') {index += 32;}
    return bright_orange_xpms[index];
}

/**
 * @brief Gets the error XPM image corresponding to a character.
 * @param c The character ('a'-'z', 'A'-'Z', or '_').
 * @return The corresponding error xpm_map_t image.
 */
xpm_map_t (get_error_xpm_from_char)(char c) {
    if (c == '_') return error_xpms[26];
    int index = c - 97;
    if ('A' <= c && c <= 'Z') {index += 32;}
    return error_xpms[index];
}
