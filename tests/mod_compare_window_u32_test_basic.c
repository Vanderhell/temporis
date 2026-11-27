#include <temporis/mod_compare_window_u32.h>
#include <stdint.h>
#define CHECK(c) do { if (!(c)) return __LINE__; } while (0)
int main(void)
{
    int cmp = 77;
    CHECK(temporis_mod_compare_window_u32(10u, 20u, 5u, &cmp) && cmp == -1);
    CHECK(temporis_mod_compare_window_u32(10u, 20u, 10u, &cmp) && cmp == 0);
    CHECK(temporis_mod_compare_window_u32(10u, 20u, 15u, &cmp) && cmp == 0);
    CHECK(temporis_mod_compare_window_u32(10u, 20u, 20u, &cmp) && cmp == 0);
    CHECK(temporis_mod_compare_window_u32(10u, 20u, 21u, &cmp) && cmp == 1);
    CHECK(temporis_mod_compare_window_u32(UINT32_MAX - 4u, 3u, 0u, &cmp) && cmp == 0);
    cmp = 77;
    CHECK(!temporis_mod_compare_window_u32(0u, UINT32_C(0x80000000), 1u, &cmp) && cmp == 77);
    CHECK(!temporis_mod_compare_window_u32(0u, 1u, UINT32_C(0x80000000), &cmp) && cmp == 77);
    CHECK(!temporis_mod_compare_window_u32(0u, 1u, 0u, 0));
    return 0;
}
