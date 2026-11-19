#include "pc_lora_airtime_q.h"
#include <stdint.h>

bool pc_lora_payload_symbols_u32(uint32_t payload_bytes,
                                 uint8_t spreading_factor,
                                 uint8_t coding_rate, bool crc_enabled,
                                 bool implicit_header,
                                 bool low_data_rate_optimize,
                                 uint32_t *payload_symbols);

static bool supported_bandwidth(uint32_t bandwidth_hz)
{
    switch (bandwidth_hz) {
    case 7800u: case 10400u: case 15600u: case 20800u: case 31250u:
    case 41700u: case 62500u: case 125000u: case 250000u: case 500000u:
        return true;
    default:
        return false;
    }
}

bool pc_lora_airtime_q24_seconds(uint32_t payload_bytes, uint8_t spreading_factor,
                                 uint32_t bandwidth_hz, uint8_t coding_rate,
                                 bool crc_enabled, bool implicit_header,
                                 bool low_data_rate_optimize, uint16_t preamble_symbols,
                                 uint64_t *airtime_q24_seconds)
{
    uint32_t payload_symbols;
    uint64_t quarter_symbols, numerator, denominator, quotient, remainder;
    if (airtime_q24_seconds == 0 || !supported_bandwidth(bandwidth_hz)) return false;
    if (!pc_lora_payload_symbols_u32(payload_bytes, spreading_factor, coding_rate,
                                     crc_enabled, implicit_header,
                                     low_data_rate_optimize, &payload_symbols)) return false;
    quarter_symbols = (uint64_t)preamble_symbols * 4u + 17u +
                      (uint64_t)payload_symbols * 4u;
    numerator = quarter_symbols * (UINT64_C(1) << spreading_factor) *
                (UINT64_C(1) << 24);
    denominator = (uint64_t)bandwidth_hz * 4u;
    quotient = numerator / denominator;
    remainder = numerator % denominator;
    if (remainder * 2u > denominator ||
        (remainder * 2u == denominator && (quotient & 1u) != 0u)) ++quotient;
    *airtime_q24_seconds = quotient;
    return true;
}
