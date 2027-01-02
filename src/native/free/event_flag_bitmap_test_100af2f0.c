/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100af2f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "event_flag_bitmap_test_100af2f0.h"

uintptr_t event_flag_bitmap_test(uint32_t param, uintptr_t eax)
{
    uint32_t byteIndex = (uint32_t)(((int32_t)param) >> 3);
    uint32_t byteVal = *(uint8_t *)(r_10487f58 + XI_BY(0x88, 0x110) + ((int32_t)byteIndex) * XI_BY(1, 5));
    return (byteVal >> (param & 7u)) & 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define event_flag_bitmap_test(a0, a1) ((uint32_t)(uintptr_t)event_flag_bitmap_test((a0), (uintptr_t)(uintptr_t)(a1)))
