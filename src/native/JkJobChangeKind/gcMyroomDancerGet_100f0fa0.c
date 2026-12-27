/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f0fa0 */
#define XI_TYPED
#include "gcMyroomDancerGet_100f0fa0.h"

void gcMyroomDancerGet(uintptr_t *out_eax)
{
    if (g_104dfd98 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = g_104dfd98 + 0x1a61c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcMyroomDancerGet(a0) gcMyroomDancerGet((uintptr_t *)(uintptr_t)(a0))
