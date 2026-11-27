#include <temporis/checked_shl_u32.h>
#include <stddef.h>

bool temporis_checked_shl_u32(uint32_t value, unsigned shift, uint32_t *result)
{
    if (result == NULL || shift >= 32u || value > (UINT32_MAX >> shift)) return false;
    *result = value << shift;
    return true;
}
