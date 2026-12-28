/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010b690 */
#define XI_TYPED
#include "FDtDataSet_FDtDataSet_GetNode_1010b690.h"

void FDtDataSet_FDtDataSet_GetNode(struct o_1010b690_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uintptr_t piVar1;
    piVar1 = (uintptr_t)param_1->f_3c;
    while (1)
    {
        if ((((struct o_1010b690_v0 *)piVar1)->f_4 == 0) || (((struct o_1010b690_v0 *)piVar1)->f_8 == 0))
        {
            *out_eax = 0;
            return;
        }
        if (((struct o_1010b690_v0 *)piVar1)->f_0->f_4 == param_2)
        {
            *out_eax = (uintptr_t)((struct o_1010b690_v0 *)piVar1)->f_0;
            return;
        }
        if ((uint32_t)param_2 < (uint32_t)((struct o_1010b690_v0 *)piVar1)->f_0->f_4)
        {
            break;
        }
        piVar1 = (uintptr_t)((struct o_1010b690_v0 *)piVar1)->f_8;
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_FDtDataSet_GetNode(a0, a1, a2) FDtDataSet_FDtDataSet_GetNode((struct o_1010b690_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
