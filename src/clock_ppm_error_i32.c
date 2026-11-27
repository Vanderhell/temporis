#include <temporis/clock_ppm_error_i32.h>
#include <stddef.h>

bool temporis_clock_ppm_error_i32(uint32_t measured_hz, uint32_t nominal_hz,
                            int32_t *error_ppm)
{
    int64_t difference;
    uint64_t magnitude, scaled, quotient, remainder;
    bool negative;
    if (error_ppm == NULL || nominal_hz == 0u) return false;
    difference = (int64_t)measured_hz - (int64_t)nominal_hz;
    negative = difference < 0;
    magnitude = negative ? (uint64_t)(-difference) : (uint64_t)difference;
    scaled = magnitude * UINT64_C(1000000);
    quotient = scaled / nominal_hz;
    remainder = scaled % nominal_hz;
    if (remainder > (uint64_t)nominal_hz - remainder ||
        (remainder == (uint64_t)nominal_hz - remainder && (quotient & 1u) != 0u))
        ++quotient;
    if (negative) {
        if (quotient > UINT64_C(2147483648)) return false;
        *error_ppm = quotient == UINT64_C(2147483648)
            ? INT32_MIN : -(int32_t)quotient;
    } else {
        if (quotient > INT32_MAX) return false;
        *error_ppm = (int32_t)quotient;
    }
    return true;
}
