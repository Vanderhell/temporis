#include <temporis/mod_compare_window_u32.h>
#include <stddef.h>

bool temporis_mod_compare_window_u32(uint32_t start, uint32_t end, uint32_t point,
                               int *comparison)
{
    uint32_t span, offset;
    if (comparison == NULL) return false;
    span = end - start;
    offset = point - start;
    if (span >= UINT32_C(0x80000000) ||
        offset == UINT32_C(0x80000000)) return false;
    if (offset <= span) *comparison = 0;
    else if (offset < UINT32_C(0x80000000)) *comparison = 1;
    else *comparison = -1;
    return true;
}
