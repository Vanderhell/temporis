#include <stdint.h>
#include <stdio.h>
#include "../include/pc_uart_fifo_time_to_full_q.c"
int main(void) {
    uint32_t slots, baud, bits, out;
    while (scanf("%u %u %u", &slots, &baud, &bits) == 3) {
        if (pc_uart_fifo_time_to_full_q(slots,baud,bits,&out)) printf("1 %u\n",out);
        else printf("0 0\n");
    }
    return 0;
}
