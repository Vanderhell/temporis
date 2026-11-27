#include <temporis/lora_airtime_q24_seconds.h>
#include <stddef.h>
#include <stdint.h>



static bool temporis_lora_payload_symbols_u32(uint32_t payload_bytes, uint8_t spreading_factor,
                                 uint8_t coding_rate, bool crc_enabled,
                                 bool implicit_header, bool low_data_rate_optimize,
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

bool temporis_lora_airtime_q24_seconds(uint32_t payload_bytes, uint8_t spreading_factor,
                                 uint32_t bandwidth_hz, uint8_t coding_rate,
                                 bool crc_enabled, bool implicit_header,
                                 bool low_data_rate_optimize, uint16_t preamble_symbols,
                                 uint64_t *airtime_q24_seconds)
{
    uint32_t payload_symbols;
    uint64_t quarter_symbols, numerator, denominator, quotient, remainder;
    if (airtime_q24_seconds == 0 || !supported_bandwidth(bandwidth_hz)) return false;
    if (!temporis_lora_payload_symbols_u32(payload_bytes, spreading_factor, coding_rate,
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


static bool temporis_lora_payload_symbols_u32(uint32_t payload_bytes, uint8_t spreading_factor,
                                 uint8_t coding_rate, bool crc_enabled,
                                 bool implicit_header, bool low_data_rate_optimize,
                                 uint32_t *payload_symbols)
{
    int64_t numerator, denominator, blocks;
    uint64_t encoded_blocks;
    if (payload_symbols == NULL || payload_bytes > 255u || spreading_factor < 6u ||
        spreading_factor > 12u || coding_rate < 1u || coding_rate > 4u ||
        (spreading_factor == 6u && !implicit_header)) return false;
    denominator = 4 * ((int64_t)spreading_factor -
                       (low_data_rate_optimize ? 2 : 0));
    if (denominator <= 0) return false;
    numerator = 8 * (int64_t)payload_bytes - 4 * (int64_t)spreading_factor +
                28 + (crc_enabled ? 16 : 0) - (implicit_header ? 20 : 0);
    blocks = numerator / denominator;
    if (numerator % denominator > 0) ++blocks;
    if (blocks <= 0) { *payload_symbols = 8u; return true; }
    encoded_blocks = (uint64_t)blocks * ((uint64_t)coding_rate + 4u);
    *payload_symbols = (uint32_t)(8u + encoded_blocks);
    return true;
}
