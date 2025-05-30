#ifndef TYPING_TEST_CONTROLLER_H
#define TYPING_TEST_CONTROLLER_H

#include "views/typing_test_view.h"
#include "views/countdown_timer_view.h"

// Stats variables
int final_wpm;
int final_accuracy;
KeyPerformance perf_map[NUM_KEYS];

void start_typing_test(int time);
void resume_typing_test();
void type_char(char c);
void go_to_next_line();
void calculate_stats();
void countdown_tick();

#endif
