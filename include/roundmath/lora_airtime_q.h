#ifndef RM_LORA_AIRTIME_Q_H
#define RM_LORA_AIRTIME_Q_H
#include <stdbool.h>
#include <stdint.h>

/* SX1276 packet airtime, Q24 seconds, nearest-even at final conversion.
 * Bandwidth must be one of the SX1276 values documented in the result.
 * Preamble is the programmed 16-bit symbol count. */
bool pc_lora_airtime_q24_seconds(uint32_t payload_bytes, uint8_t spreading_factor,
                                 uint32_t bandwidth_hz, uint8_t coding_rate,
                                 bool crc_enabled, bool implicit_header,
                                 bool low_data_rate_optimize, uint16_t preamble_symbols,
                                 uint64_t *airtime_q24_seconds);
#endif
