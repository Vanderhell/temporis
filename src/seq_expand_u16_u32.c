#include <stdbool.h>
#include <stdint.h>

bool temporis_seq_expand_u16_u32(uint32_t reference, uint16_t raw,
                           uint32_t *expanded)
{
    if (expanded == 0) return false;
    uint16_t delta=(uint16_t)(raw-(uint16_t)reference);
    if (delta==UINT16_C(0x8000)) return false;
    uint32_t result;
    if (delta<UINT16_C(0x8000)) {
        if (UINT32_MAX-reference<(uint32_t)delta) return false;
        result=reference+(uint32_t)delta;
    } else {
        uint16_t backward=(uint16_t)(0u-delta);
        if (reference<(uint32_t)backward) return false;
        result=reference-(uint32_t)backward;
    }
    *expanded=result;
    return true;
}
