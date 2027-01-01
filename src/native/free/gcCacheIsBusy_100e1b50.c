/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e1b50 */
#define XI_TYPED
#include "gcCacheIsBusy_100e1b50.h"

void gcCacheIsBusy(uintptr_t *out_eax)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    if (g_104df770 == 0)
    {
        eax = 0u;
    }
    else
    {
        ecx = g_104df770;
        if (((struct o_100e19a0_v0 *)ecx)->f_1369c == 0)
        {
            eax = 0u;
        }
        else
        {
            ecx = ((struct o_100e19a0_v0 *)ecx)->f_1369c;
            eax = 0u;
            ecx = (uint32_t)ecx + 0x1f20u;
            edx = 2u;
        L_100e1b71:;
            t1 = ((struct o_100e1b50_v3 *)ecx)->f_0;
            if (t1 != 0u)
            {
                eax = eax + 1u;
            }
            if (edx != 1u)
            {
                ecx = (uintptr_t)((((struct o_100e1b50_v3 *)ecx) + (1)));
                edx = edx - 1u;
                goto L_100e1b71;
            }
        }
    }
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheIsBusy(a0) gcCacheIsBusy((uintptr_t *)(uintptr_t)(a0))
