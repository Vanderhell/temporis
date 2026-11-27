#ifndef TEMPORIS_TIMESYNC_OFFSET_I64_H
#define TEMPORIS_TIMESYNC_OFFSET_I64_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* Experimental NTP-style offset for four unwrapped timestamps in one integer
 * unit. Computes trunc_toward_zero(((t2-t1)+(t3-t4))/2). Returns false for a
 * null result or if either signed timestamp difference overflows; on failure
 * leaves *offset unchanged. */
bool temporis_timesync_offset_i64(int64_t t1, int64_t t2, int64_t t3, int64_t t4,
                            int64_t *offset);

#ifdef __cplusplus
}
#endif

#endif /* TEMPORIS_TIMESYNC_OFFSET_I64_H */
