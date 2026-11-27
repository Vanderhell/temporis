/* Provisional declaration generated from candidate source; review before release. */
#ifndef PC_COLLECTION2_UART_FIFO_TIME_TO_FULL_Q_H
#define PC_COLLECTION2_UART_FIFO_TIME_TO_FULL_Q_H
#include <stdbool.h>
#include <stdint.h>
bool pc_uart_fifo_time_to_full_q(uint32_t free_slots, uint32_t baud_bps,
                                 uint32_t bits_per_character, uint32_t *time_q16);
#endif
