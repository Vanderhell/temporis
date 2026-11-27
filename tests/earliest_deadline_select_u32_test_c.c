#include <temporis/earliest_deadline_select_u32.h>
#include <assert.h>
#include <stdint.h>
int main(void) {
    const uint32_t d[] = {UINT32_MAX, 0u, 0u, 7u};
    size_t i=99u;
    assert(temporis_earliest_deadline_select_u32(d,4u,&i) && i==1u);
    i=99u; assert(!temporis_earliest_deadline_select_u32(d,0u,&i) && i==99u);
    assert(!temporis_earliest_deadline_select_u32(d,4u,0));
    assert(!temporis_earliest_deadline_select_u32(0,1u,&i));
    return 0;
}
