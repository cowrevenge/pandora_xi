/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10108870 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "NetCellFont_GetNextBlock_10108870.h"

void NetCellFont_GetNextBlock(struct o_10108870_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uintptr_t reg_edx = 0u;
    reg_edx = (uintptr_t)(((unsigned char *)param_2 + (((struct o_10108870_1 *)param_2)->f_6) * XI_BY(1, 5)));
    {
        *out_eax = (~(-((uintptr_t)(((unsigned char *)param_1 + (param_1->f_a) * XI_BY(1, 5))) < (uintptr_t)(((unsigned char *)param_2 + XI_BY(0xc, 0x10) + (((struct o_10108870_1 *)param_2)->f_6))))) & (uintptr_t)(((unsigned char *)param_2 + (((struct o_10108870_1 *)param_2)->f_6) * XI_BY(1, 5))));
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_GetNextBlock(a0, a1, a2) NetCellFont_GetNextBlock((struct o_10108870_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
