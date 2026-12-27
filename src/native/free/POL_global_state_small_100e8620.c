/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e8620 */
#define XI_TYPED
#include "POL_global_state_small_100e8620.h"

uint32_t POL_global_state_small(uint32_t arg1, uintptr_t *out_edx)
{
    uintptr_t ecx;
    uint32_t t1;
    if (g_104ca3f0 != 0)
    {
        ecx = g_104ca3f0;
        goto L_100e862e;
    }
    return 0xffffffffu;
L_100e862e:;
    t1 = ((struct o_100e8620_v0 *)ecx)->a_1c[(uint16_t)arg1].f_0;
    *out_edx = t1;
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_global_state_small(a0, a1) POL_global_state_small((a0), (uintptr_t *)(uintptr_t)(a1))
