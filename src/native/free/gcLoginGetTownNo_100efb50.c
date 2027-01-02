/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100efb50 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcLoginGetTownNo_100efb50.h"

void gcLoginGetTownNo(uintptr_t param_1, uintptr_t *out_eax)
{
    uint32_t t1;
    t1 = *(uint8_t *)((unsigned char *)g_104df770 + XI_BY(0x13856, 0x1ea72) + ((int32_t)((uint32_t)param_1)) * XI_BY(140, 144));
    {
        *out_eax = t1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginGetTownNo(a0, a1) gcLoginGetTownNo((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
