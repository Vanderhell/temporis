#ifndef TEMPORIS_UART_FIFO_TIME_TO_FULL_Q_H
#define TEMPORIS_UART_FIFO_TIME_TO_FULL_Q_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

bool temporis_uart_fifo_time_to_full_q(uint32_t free_slots, uint32_t baud_bps,
                                 uint32_t bits_per_character, uint32_t *time_q16);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_UART_FIFO_TIME_TO_FULL_Q_H */
