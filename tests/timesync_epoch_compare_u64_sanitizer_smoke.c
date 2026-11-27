#include <temporis/timesync_epoch_compare_u64.h>

#include <assert.h>
#include <stdint.h>

int main(void)
{
    int8_t order = 9;
    assert(temporis_timesync_epoch_compare_u64(2u, UINT64_MAX - 1u, &order));
    assert(order == 1);
    assert(temporis_timesync_epoch_compare_u64(17u, 17u, &order));
    assert(order == 0);
    order = 7;
    assert(!temporis_timesync_epoch_compare_u64(1u, UINT64_C(0x8000000000000001),
                                          &order));
    assert(order == 7);
    assert(!temporis_timesync_epoch_compare_u64(0u, 1u, &order));
    assert(!temporis_timesync_epoch_compare_u64(1u, 2u, 0));
    return 0;
}
