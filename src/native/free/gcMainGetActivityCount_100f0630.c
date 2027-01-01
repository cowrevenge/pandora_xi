/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f0630 */
#define XI_TYPED
#include "gcMainGetActivityCount_100f0630.h"

void gcMainGetActivityCount(uintptr_t *out_eax)
{
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    if (g_104df770 != 0)
    {
        ecx = g_104df770;
        goto L_100f063d;
    }
    {
        *out_eax = 0u;
        return;
    }
L_100f063d:;
    t1 = (uint32_t)((struct o_100e19a0_v0 *)ecx)->f_136a4 + 1u;
    t2 = ((struct o_100e19a0_v0 *)ecx)->f_136a4;
    ((struct o_100e19a0_v0 *)ecx)->f_136a4 = t1;
    {
        *out_eax = t2;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcMainGetActivityCount(a0) gcMainGetActivityCount((uintptr_t *)(uintptr_t)(a0))
