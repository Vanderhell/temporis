#include "pc_roundmath_timesync_offset_i64.h"
#include "roundmath/checked_sub_i64.h"

bool pc_timesync_offset_i64(int64_t t1, int64_t t2, int64_t t3, int64_t t4,
                            int64_t *offset)
{
    int64_t outbound;
    int64_t return_leg;
    int64_t whole;
    int remainder;

    if (offset == 0 || !pc_checked_sub_i64(t2, t1, &outbound) ||
        !pc_checked_sub_i64(t3, t4, &return_leg)) return false;

    /* Split before adding so the sum of two valid differences cannot overflow.
     * The remainder correction restores C's truncation-toward-zero semantics. */
    whole = outbound / 2 + return_leg / 2;
    remainder = (int)(outbound % 2) + (int)(return_leg % 2);
    if (remainder == 2) {
        ++whole;
    } else if (remainder == -2) {
        --whole;
    } else if (remainder == 1 && whole < 0) {
        ++whole;
    } else if (remainder == -1 && whole > 0) {
        --whole;
    }

    *offset = whole;
    return true;
}
