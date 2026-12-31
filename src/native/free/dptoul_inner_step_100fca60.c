/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fca60 */
#define XI_TYPED
#include "dptoul_inner_step_100fca60.h"

void dptoul_inner_step(struct o_10038e10_v579 *param_1, uintptr_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = param_2;
    *out_ecx = (uintptr_t)param_1;
    uint32_t iVar1;
    if ((uint32_t)param_2 < 10000)
    {
        iVar1 = param_1->f_8 + (((uint32_t)(param_3 * 4)) / 1000);
        param_1->f_8 = iVar1;
        if (100 < iVar1)
        {
            param_1->f_8 = 100;
        }
    }
    else
    {
        iVar1 = param_1->f_8 - (((uint32_t)(param_3 * 2)) / 1000);
        param_1->f_8 = iVar1;
        if (iVar1 < 0)
        {
            param_1->f_8 = 0;
            return;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define dptoul_inner_step(a0, a1, a2, a3, a4) dptoul_inner_step((struct o_10038e10_v579 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
