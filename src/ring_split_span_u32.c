#include <stdbool.h>
#include <stdint.h>

bool temporis_ring_split_span_u32(uint32_t index, uint32_t length,
                            uint32_t capacity, uint32_t *first,
                            uint32_t *second)
{
    if (first == 0 || second == 0 || first == second || capacity == 0u ||
        index >= capacity || length > capacity) {
        return false;
    }

    uint32_t to_end = capacity - index;
    uint32_t first_value = length < to_end ? length : to_end;
    uint32_t second_value = length - first_value;
    *first = first_value;
    *second = second_value;
    return true;
}
