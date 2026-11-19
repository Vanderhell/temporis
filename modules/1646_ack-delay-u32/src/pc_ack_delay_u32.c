#include "pc_ack_delay_u32.h"

#include "roundmath/checked_shl_u32.h"

bool pc_ack_delay_u32(uint32_t encoded, uint32_t exponent,
                      uint32_t *microseconds)
{
    if (exponent > 20u) {
        return false;
    }
    return pc_checked_shl_u32(encoded, (unsigned)exponent, microseconds);
}
