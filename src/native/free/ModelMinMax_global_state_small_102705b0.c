/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102705b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ModelMinMax_global_state_small_102705b0.h"

uint32_t ModelMinMax_global_state_small(uint32_t arg1, uintptr_t arg2, uintptr_t *out_edx)
{
    uint32_t ecx;
    uintptr_t t1;
    if (arg1 != 0xffffffffu)
    {
        ecx = arg1;
    }
    else
    {
        ecx = (uint32_t)g_1099aecc - 1u;
    }
    t1 = g_1099aed0;
    *(uintptr_t *)((unsigned char *)t1 + XI_BY(0x88, 0x94) + ((int32_t)ecx) * XI_BY(172, 212)) = arg2;
    *out_edx = t1;
    return ecx * 0x2bu;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ModelMinMax_global_state_small(a0, a1, a2) ModelMinMax_global_state_small((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
