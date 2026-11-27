#include <temporis/sleep_break_even_u32.h>
#include <limits.h>

bool temporis_sleep_break_even_u32(uint32_t transition_energy_uj,
                             uint32_t saving_power_uw,
                             uint32_t *residency_us)
{
    uint64_t numerator;
    uint64_t result;
    if ((residency_us == 0) || (saving_power_uw == 0u)) return false;
    numerator = (uint64_t)transition_energy_uj * UINT64_C(1000000);
    result = numerator / saving_power_uw;
    if ((numerator % saving_power_uw) != 0u) ++result;
    if (result > UINT32_MAX) return false;
    *residency_us = (uint32_t)result;
    return true;
}
