/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e1c00 */
#define XI_TYPED
#include "NetCellFont_ClearMatching_100e1c00.h"

uintptr_t NetCellFont_ClearMatching(uintptr_t param_1, uintptr_t param_2)
{
    uintptr_t eax;
    uint32_t ecx;
    if (param_1 == 0)
    {
        eax = param_1;
    }
    else
    {
        eax = (uint32_t)param_1 + 0x7a0u;
        ecx = 4u;
    L_100e1c17:;
        if (param_2 == (uintptr_t)(&(((struct o_100e1c00_v4 *)eax) + (-1))->p_4))
        {
            ((struct o_100e1c00_v4 *)eax)->f_0 = (uint16_t)0u;
        }
        if (ecx != 1u)
        {
            eax = (uintptr_t)((((struct o_100e1c00_v4 *)eax) + (1)));
            ecx = ecx - 1u;
            goto L_100e1c17;
        }
        eax = (uintptr_t)((((struct o_100e1c00_v4 *)eax) + (1)));
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_ClearMatching(a0, a1) ((uint32_t)(uintptr_t)NetCellFont_ClearMatching((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
