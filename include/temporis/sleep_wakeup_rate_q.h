#ifndef TEMPORIS_SLEEP_WAKEUP_RATE_Q_H
#define TEMPORIS_SLEEP_WAKEUP_RATE_Q_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Mean observed wakeups per second in Q16.16, from count over elapsed_ms.
 * Rounds nearest-even. False for zero elapsed time, null output, or result
 * outside uint32; failure leaves *rate_q16 unchanged. */
bool temporis_sleep_wakeup_rate_q(uint32_t wake_count, uint32_t elapsed_ms,
                            uint32_t *rate_q16);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_SLEEP_WAKEUP_RATE_Q_H */
