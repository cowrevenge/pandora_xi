/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10022170 */
#define XI_TYPED
#include "Actor_MapPercentScaleIndex_10022170.h"

void Actor_MapPercentScaleIndex(uintptr_t param_1, uintptr_t *out_eax)
{
    uint32_t uVar1;
    uVar1 = 0xffffffff;
    if (param_1 == 7)
    {
        uVar1 = 0;
    }
    else
    {
        if (param_1 == 8)
        {
            *out_eax = 2;
            return;
        }
    }
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Actor_MapPercentScaleIndex(a0, a1) Actor_MapPercentScaleIndex((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
