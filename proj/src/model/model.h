/**
 * @file model.h
 * @brief Defines the application state and related functions.
 */

#ifndef _MODEL_H_
#define _MODEL_H_

#include "views/views.h"
#include "model/cursor.h"
#include "model/time_selector.h"

/**
 * @enum State
 * @brief Represents the main states of the application.
 */
typedef enum {
    HOME,       /**< Home screen state */
    TYPING,     /**< Typing test state */
    PAUSE,      /**< Pause menu state */
    STATS,      /**< Statistics/results state */
    END         /**< End state */
} State;

/**
 * @brief Sets the current application state.
 * @param state The new state to set.
 */
void set_state(State state);

/**
 * @brief Starts the game, initializing necessary components.
 */
void start_game();

#endif
