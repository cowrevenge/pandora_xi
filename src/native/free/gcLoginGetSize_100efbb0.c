/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100efbb0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcLoginGetSize_100efbb0.h"

void gcLoginGetSize(uintptr_t param_1, uintptr_t *out_eax)
{
    uint32_t t1;
    t1 = *(uint8_t *)((unsigned char *)g_104df770 + XI_BY(0x13859, 0x1ea75) + ((int32_t)((uint32_t)param_1)) * XI_BY(140, 144));
    {
        *out_eax = t1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginGetSize(a0, a1) gcLoginGetSize((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
