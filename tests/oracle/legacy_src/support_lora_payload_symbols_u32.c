#include <stdbool.h>
#include <stdint.h>
#include <stddef.h>

bool pc_lora_payload_symbols_u32(uint32_t payload_bytes, uint8_t spreading_factor,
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
