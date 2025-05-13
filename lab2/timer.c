#include <lcom/lcf.h>
#include <lcom/timer.h>

#include <stdint.h>

#include "i8254.h"

int (timer_set_frequency)(uint8_t timer, uint32_t freq) {
  
  uint8_t minfreq = TIMER_FREQ/UINT8_MAX;

  uint8_t maxfreq = TIMER_FREQ;

  if (freq < minfreq || freq > maxfreq) {
    printf("Frequency out of range\n");
    return 1;
  }

  uint16_t initial_value = TIMER_FREQ / freq;

  uint8_t lsb, msb;
  if (util_get_LSB(initial_value, &lsb) != OK) {
    printf("Error getting LSB\n");
    return 1;
  }
  if (util_get_MSB(initial_value, &msb) != OK) {
    printf("Error getting MSB\n");
    return 1;
  }

  uint8_t control_word = TIMER_SEL(timer) | TIMER_LSB_MSB | TIMER_SQR_WAVE | TIMER_BIN;

  if (util_sys_outb(TIMER_CTRL, control_word) != OK) {
    printf("Error writing control word to control register\n");
    return 1;
  }

  if (util_sys_outb(TIMER_0 + timer, lsb) != OK) {
    printf("Error writing LSB to timer\n");
    return 1;
  }

  if (util_sys_outb(TIMER_0 + timer, msb) != OK) {
    printf("Error writing MSB to timer\n");
    return 1;
  }

  return 0;
}

int (timer_subscribe_int)(uint8_t *bit_no) {
    /* To be implemented by the students */
  printf("%s is not yet implemented!\n", __func__);

  return 1;
}

int (timer_unsubscribe_int)() {
  /* To be implemented by the students */
  printf("%s is not yet implemented!\n", __func__);

  return 1;
}

void (timer_int_handler)() {
  /* To be implemented by the students */
  printf("%s is not yet implemented!\n", __func__);
}

int (timer_get_conf)(uint8_t timer, uint8_t *st) {
  
  uint8_t rb_cmd = TIMER_RB_CMD | TIMER_RB_COUNT_ | TIMER_RB_SEL(timer);
  if (sys_outb(TIMER_CTRL, rb_cmd) != OK) {
    printf("Error writing read-back command to control register\n");
    return 1;
  }

  if (util_sys_inb(TIMER_0 + timer, st) != OK) {
    printf("Error reading timer configuration\n");
    return 1;
  }

  return 0;
}

int (timer_display_conf)(uint8_t timer, uint8_t st,
                        enum timer_status_field field) {
  union timer_status_field_val conf;

  switch (field) {
    case tsf_all:
      conf.byte = st;
      break;
    case tsf_initial:
      conf.in_mode = (st & (BIT(5) | BIT(4))) >> 4;
      break;
    case tsf_mode:
      conf.count_mode = (st & (BIT(3) | BIT(2) | BIT(1))) >> 1;
      if (conf.count_mode == 6) conf.count_mode = 2;
      if (conf.count_mode == 7) conf.count_mode = 3;
      break;
    case tsf_base:
      conf.bcd = st & BIT(0);
      break;
    default:
      return 1;
  }

  if (timer_print_config(timer, field, conf) != OK) {
    printf("Error printing timer configuration\n");
    return 1;
  }

  return 0;

  return 1;
}
