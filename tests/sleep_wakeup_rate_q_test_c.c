#include <stdint.h>
#include <temporis/sleep_wakeup_rate_q.h>
int main(void)
{
    uint32_t out=77u;
    if (!temporis_sleep_wakeup_rate_q(1u,1000u,&out) || out!=65536u) return 1;
    if (!temporis_sleep_wakeup_rate_q(2u,1000u,&out) || out!=131072u) return 2;
    if (!temporis_sleep_wakeup_rate_q(0u,1u,&out) || out!=0u) return 3;
    out=77u;
    if (temporis_sleep_wakeup_rate_q(1u,0u,&out) || out!=77u) return 4;
    if (temporis_sleep_wakeup_rate_q(UINT32_MAX,1u,&out) || out!=77u) return 5;
    if (temporis_sleep_wakeup_rate_q(1u,1u,0)) return 6;
    return 0;
}
