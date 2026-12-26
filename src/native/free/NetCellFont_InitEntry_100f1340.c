/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1340 */
#define XI_TYPED
#include "NetCellFont_InitEntry_100f1340.h"

void NetCellFont_InitEntry(uintptr_t param_1, uintptr_t param_2, uint32_t param_3, struct o_100f79c0 *param_4, uint32_t *out_eax)
{
    if (param_1 == 0)
    {
        *out_eax = 0xffffffff;
        return;
    }
    if (((struct o_100f1340_0 *)param_1)->f_0 == '\0')
    {
        *out_eax = 0xffffffff;
        return;
    }
    ((struct o_100f1340_0 *)param_1)->f_1 = (uint8_t)'\x01';
    ((struct o_100f1340_0 *)param_1)->f_18 = param_2;
    ((struct o_100f1340_0 *)param_1)->f_1c = param_3;
    ((struct o_100f1340_0 *)param_1)->f_4 = param_4;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_InitEntry(a0, a1, a2, a3, a4) NetCellFont_InitEntry((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_100f79c0 *)(uintptr_t)(a3), (a4))
