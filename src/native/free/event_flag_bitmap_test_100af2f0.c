/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100af2f0 */
#define XI_TYPED
#include "event_flag_bitmap_test_100af2f0.h"

uintptr_t event_flag_bitmap_test(uint32_t param, uintptr_t eax)
{
    uint32_t byteIndex = (uint32_t)(((int32_t)param) >> 3);
    uint32_t byteVal = g_10487fe0.a_0[(int32_t)byteIndex];
    return (byteVal >> (param & 7u)) & 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define event_flag_bitmap_test(a0, a1) ((uint32_t)(uintptr_t)event_flag_bitmap_test((a0), (uintptr_t)(uintptr_t)(a1)))
