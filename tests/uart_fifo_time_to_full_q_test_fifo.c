#include <stdint.h>
#include <temporis/uart_fifo_time_to_full_q.h>
int main(void) {
    uint32_t out=123u, seed=0xC001D00Du;
    for (uint32_t slots=0; slots<=64; ++slots) {
        for (uint32_t baud=1; baud<=256; ++baud) {
            uint64_t n=(uint64_t)slots*10u*65536u;
            uint64_t q=n/baud, r=n%baud;
            if ((r>baud-r)||((r==baud-r)&&(q&1u))) ++q;
            if (!temporis_uart_fifo_time_to_full_q(slots,baud,10u,&out)||out!=(uint32_t)q) return 1;
        }
    }
    for (uint32_t i=0; i<1000000u; ++i) {
        seed=seed*1664525u+1013904223u; uint32_t slots=seed%65536u;
        seed=seed*1664525u+1013904223u; uint32_t baud=seed|1u;
        seed=seed*1664525u+1013904223u; uint32_t bits=seed%32u+1u;
        uint64_t n=(uint64_t)slots*bits*65536u;
        uint64_t q=n/baud, r=n%baud;
        if ((r>baud-r)||((r==baud-r)&&(q&1u))) ++q;
        int ok=temporis_uart_fifo_time_to_full_q(slots,baud,bits,&out);
        if (q>UINT32_MAX) { if(ok) return 2; }
        else if (!ok||out!=(uint32_t)q) return 3;
    }
    out=77u; if (temporis_uart_fifo_time_to_full_q(1u,0u,10u,&out)||out!=77u) return 4;
    if (temporis_uart_fifo_time_to_full_q(1u,9600u,10u,0)) return 5;
    out=77u; if (temporis_uart_fifo_time_to_full_q(65535u,1u,32u,&out)||out!=77u) return 6;
    if (!temporis_uart_fifo_time_to_full_q(65535u,UINT32_MAX,32u,&out)||out!=32u) return 7;
    return 0;
}
