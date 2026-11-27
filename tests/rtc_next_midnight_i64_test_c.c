#include <temporis/rtc_next_midnight_i64.h>
#include <stdint.h>
int main(void)
{
    int64_t out=7;
    if (!temporis_rtc_next_midnight_i64(0,&out) || out!=86400) return 1;
    if (!temporis_rtc_next_midnight_i64(-1,&out) || out!=0) return 2;
    if (!temporis_rtc_next_midnight_i64(86400,&out) || out!=172800) return 3;
    out=7;
    if (temporis_rtc_next_midnight_i64(INT64_MAX,&out) || out!=7) return 4;
    if (temporis_rtc_next_midnight_i64(0,0)) return 5;
    return 0;
}
