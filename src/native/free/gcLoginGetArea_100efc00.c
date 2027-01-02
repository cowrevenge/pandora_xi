/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100efc00 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcLoginGetArea_100efc00.h"

void gcLoginGetArea(uintptr_t param_1, uintptr_t *out_eax)
{
    {
        *out_eax = (*(uint8_t *)((unsigned char *)g_104df770 + XI_BY(0x1386c, 0x1ea88) + ((int32_t)((uint32_t)param_1)) * XI_BY(140, 144))) + (((*(uint8_t *)((unsigned char *)g_104df770 + XI_BY(0x13873, 0x1ea8f) + ((int32_t)((uint32_t)param_1)) * XI_BY(140, 144))) & 1u) * 0x100u);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginGetArea(a0, a1) gcLoginGetArea((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
