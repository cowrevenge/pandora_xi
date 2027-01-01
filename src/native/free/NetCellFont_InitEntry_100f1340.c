/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1340 */
#define XI_TYPED
#include "NetCellFont_InitEntry_100f1340.h"

void NetCellFont_InitEntry(struct o_100f1340_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t *out_eax)
{
    uint32_t t1;
    if (param_1 != 0)
    {
        goto L_100f134e;
    }
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_100f134e:;
    t1 = param_1->f_0_1;
    if (((uint8_t)t1) != 0u)
    {
        goto L_100f1357;
    }
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_100f1357:;
    param_1->f_1_1 = (uint8_t)1u;
    param_1->f_18 = param_2;
    param_1->f_1c = param_3;
    param_1->f_4 = param_4;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_InitEntry(a0, a1, a2, a3, a4) NetCellFont_InitEntry((struct o_100f1340_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
