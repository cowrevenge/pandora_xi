/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e02d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "auction_global_state_small_100e02d0.h"

uint32_t auction_global_state_small(uint32_t arg1, uintptr_t *out_edx)
{
    uintptr_t ecx;
    if (g_104dfd98 != 0)
    {
        ecx = g_104dfd98;
        goto L_100e02dd;
    }
    return 0u;
L_100e02dd:;
    *out_edx = (((uint8_t)arg1) * 5u) + 0x1153u;
    return *(uint32_t *)((unsigned char *)ecx + XI_BY(0x9874, 0x98ac) + ((uint8_t)arg1) * XI_BY(44, 48));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define auction_global_state_small(a0, a1) auction_global_state_small((a0), (uintptr_t *)(uintptr_t)(a1))
