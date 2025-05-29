/**
 * @file typing_test_controller.c
 * @brief Controller for managing the typing test logic.
 *
 * This file contains functions and variables to handle the typing test, including
 * tracking typed characters, managing phrases, and updating the view.
 */

#ifndef TYPING_TEST_CONTROLLER_H
#define TYPING_TEST_CONTROLLER_H

#include "views/typing_test_view.h"

/**
 * @brief Starts the typing test.
 *
 * Initializes the typing test by resetting variables, shuffling phrases,
 * and updating the view with the initial text and typed characters.
 */
void start_typing_test();

/**
 * @brief Resumes the typing test.
 *
 * Updates the view with the current text and typed characters.
 */
void resume_typing_test();

/**
 * @brief Handles typing a character.
 *
 * Adds the character to the typed input or processes backspace. Updates the view
 * and progresses to the next line if the current phrase is completed.
 *
 * @param c The character typed by the user.
 */
void type_char(char c);

/**
 * @brief Moves to the next line in the typing test.
 *
 * Updates the phrase and character indices and redraws the text and typed characters.
 */
void go_to_next_line();

#endif
