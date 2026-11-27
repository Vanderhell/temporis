#ifndef TEMPORIS_BLE_SUPERVISION_TIMEOUT_U32_H
#define TEMPORIS_BLE_SUPERVISION_TIMEOUT_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif



/* Return the minimum valid BLE supervision timeout in 10 ms units.
 * interval_us must be a negotiated Core 6.2 connInterval (375 us..4 s,
 * multiple of 125 us) supported by the peer/controller. factor is 1..500
 * and factor * (latency + 1) must be <= 500. Returns false if the inputs
 * are invalid or no timeout <= 32 s satisfies the strict Core constraint.
 * On failure, leaves *timeout_10ms unchanged. */
bool temporis_ble_supervision_timeout_u32(uint32_t interval_us,
                                   uint16_t peripheral_latency,
                                   uint16_t subrate_factor,
                                   uint32_t *timeout_10ms);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_BLE_SUPERVISION_TIMEOUT_U32_H */
