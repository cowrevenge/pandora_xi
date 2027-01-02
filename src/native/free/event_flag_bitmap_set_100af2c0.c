/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100af2c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "event_flag_bitmap_set_100af2c0.h"

void event_flag_bitmap_set(uintptr_t arg1)
{
    *(uint8_t *)(r_10487f58 + XI_BY(0x88, 0x110) + ((int32_t)((uint32_t)(((int32_t)arg1) >> 3u))) * XI_BY(1, 5)) = (uint8_t)((uint8_t)((*(uint8_t *)(r_10487f58 + XI_BY(0x88, 0x110) + ((int32_t)((uint32_t)(((int32_t)arg1) >> 3u))) * XI_BY(1, 5))) | ((((uint32_t)arg1 & 7u) != 0u) ? ((uint8_t)(1u << ((uint32_t)arg1 & 7u))) : 1u)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define event_flag_bitmap_set(a0) event_flag_bitmap_set((uintptr_t)(uintptr_t)(a0))
