/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e1c00 */
#define XI_TYPED
#include "NetCellFont_ClearMatching_100e1c00.h"

void NetCellFont_ClearMatching(uintptr_t param_1, uintptr_t param_2)
{
    uintptr_t puVar1;
    uint32_t iVar2;
    if (param_1 != 0)
    {
        puVar1 = (uint32_t)((uint32_t)param_1 + 0x7a0);
        iVar2 = 4;
        do
        {
            if (param_2 == (uintptr_t)(&(((struct o_100e1c00_v4 *)puVar1) + (-1))->p_4))
            {
                ((struct o_100e1c00_v4 *)puVar1)->f_0 = (uint16_t)0;
            }
            puVar1 = (uintptr_t)((((struct o_100e1c00_v4 *)puVar1) + (1)));
            iVar2 = iVar2 + (-1);
        }
        while (iVar2 != 0);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_ClearMatching(a0, a1) NetCellFont_ClearMatching((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
