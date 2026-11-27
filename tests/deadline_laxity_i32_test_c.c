#include <temporis/deadline_laxity_i32.h>
#include <assert.h>
#include <stdint.h>
int main(void) {
    int32_t x=123;
    assert(temporis_deadline_laxity_i32(100,90,7,&x) && x==3);
    assert(temporis_deadline_laxity_i32(90,100,0,&x) && x==-10);
    x=123; assert(!temporis_deadline_laxity_i32(INT32_MAX,INT32_MIN,0,&x) && x==123);
    assert(!temporis_deadline_laxity_i32(0,0,0,0));
    return 0;
}
