#include <stdbool.h>
#include <stdint.h>

/* Q16.16 seconds for continuous back-to-back UART characters filling free slots. */
bool temporis_uart_fifo_time_to_full_q(uint32_t free_slots, uint32_t baud_bps,
                                 uint32_t bits_per_character, uint32_t *time_q16)
{
    uint64_t numerator;
    uint64_t quotient;
    uint64_t remainder;
    if (time_q16 == 0 || free_slots > UINT32_C(65535) || baud_bps == 0 ||
        bits_per_character == 0 || bits_per_character > UINT32_C(32)) {
        return false;
    }
    numerator = (uint64_t)free_slots * (uint64_t)bits_per_character * UINT64_C(65536);
    quotient = numerator / baud_bps;
    remainder = numerator % baud_bps;
    if ((remainder > (uint64_t)baud_bps - remainder) ||
        ((remainder == (uint64_t)baud_bps - remainder) && ((quotient & UINT64_C(1)) != 0u))) {
        ++quotient;
    }
    if (quotient > UINT32_MAX) {
        return false;
    }
    *time_q16 = (uint32_t)quotient;
    return true;
}
