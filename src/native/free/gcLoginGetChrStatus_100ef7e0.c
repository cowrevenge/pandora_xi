/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef7e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcLoginGetChrStatus_100ef7e0.h"

void gcLoginGetChrStatus(uintptr_t param_1, uintptr_t *out_eax)
{
    uint32_t t1;
    t1 = *(uint16_t *)((unsigned char *)g_104df770 + XI_BY(0x1382c, 0x1ea48) + ((int32_t)((uint32_t)param_1)) * XI_BY(140, 144));
    {
        *out_eax = t1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginGetChrStatus(a0, a1) gcLoginGetChrStatus((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
