/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef7c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcLoginGetChrName_100ef7c0.h"

void gcLoginGetChrName(uintptr_t param_1, uintptr_t *out_eax)
{
    {
        *out_eax = (uintptr_t)(((unsigned char *)g_104df770 + XI_BY(0x13830, 0x1ea4c) + ((int32_t)((uint32_t)param_1)) * XI_BY(140, 144)));
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginGetChrName(a0, a1) gcLoginGetChrName((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
