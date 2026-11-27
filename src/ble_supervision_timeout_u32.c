#include <temporis/ble_supervision_timeout_u32.h>
#include <stddef.h>

bool temporis_ble_supervision_timeout_u32(uint32_t interval_us,
                                   uint16_t peripheral_latency,
                                   uint16_t subrate_factor,
                                   uint32_t *timeout_10ms)
{
    uint64_t events_per_timeout_window;
    uint32_t strict_lower_bound_us;
    uint32_t minimum_field;

    if (timeout_10ms == NULL || interval_us < 375u || interval_us > 4000000u ||
        (interval_us % 125u) != 0u || subrate_factor == 0u ||
        subrate_factor > 500u) {
        return false;
    }

    events_per_timeout_window = (uint64_t)subrate_factor *
                                ((uint64_t)peripheral_latency + 1u);
    if (events_per_timeout_window > 500u) {
        return false;
    }

    /* Validated bounds cap this product at 2 * 4,000,000 * 500 = 4e9. */
    strict_lower_bound_us = 2u * interval_us *
                            (uint32_t)events_per_timeout_window;
    minimum_field = strict_lower_bound_us / 10000u + 1u;
    if (minimum_field < 10u) {
        minimum_field = 10u;
    }
    if (minimum_field > 3200u) {
        return false;
    }

    *timeout_10ms = (uint32_t)minimum_field;
    return true;
}
