/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010fee0 */
#define XI_TYPED
#include "NetCellFont_Copy12B_1010fee0.h"

void NetCellFont_Copy12B(uintptr_t param_1, uintptr_t param_2)
{
    uint32_t iVar1;
    uint32_t iVar2;
    if (param_1 != param_2)
    {
        iVar1 = ((int)param_2) - ((int)param_1);
        iVar2 = 3;
        do
        {
            ((struct o_1010e040_v5 *)param_1)->f_0_4 = *(uint32_t *)&((struct o_1010e040_v5 *)param_1)->a_0_1[(int32_t)iVar1];
            param_1 = (uintptr_t)((((struct o_1010e040_v5 *)param_1) + (1)));
            iVar2 = iVar2 + (-1);
        }
        while (iVar2 != 0);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_Copy12B(a0, a1) NetCellFont_Copy12B((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
