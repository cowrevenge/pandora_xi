/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c7dd0 */
#define XI_TYPED
#include "CTkMenuResource_request_file_inner_step_101c7dd0.h"

void CTkMenuResource_request_file_inner_step(struct o_101c7dd0_0 *param_1)
{
    uint32_t iVar1;
    uint32_t iVar2;
    uint32_t *piVar3;
    uint32_t iVar4;
    uint32_t iVar5;
    iVar1 = (int32_t)param_1->f_8;
    iVar4 = 0x3fffffff;
    if (0 < iVar1)
    {
        piVar3 = param_1->f_10;
        iVar5 = iVar1;
        do
        {
            iVar2 = *piVar3;
            if (((-1) < iVar2) && (iVar2 < iVar4))
            {
                iVar4 = iVar2;
            }
            piVar3 = piVar3 + (1);
            iVar5 = iVar5 + (-1);
        }
        while (iVar5 != 0);
    }
    iVar5 = 0;
    if (0 < iVar1)
    {
        do
        {
            iVar1 = (int32_t)param_1->f_10[(int32_t)iVar5];
            if ((-1) < iVar1)
            {
                param_1->f_10[(int32_t)iVar5] = (uint32_t)(iVar1 - iVar4);
            }
            iVar5 = iVar5 + 1;
        }
        while (((int32_t)iVar5) < ((int32_t)((int32_t)param_1->f_8)));
    }
    param_1->f_14 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuResource_request_file_inner_step(a0) CTkMenuResource_request_file_inner_step((struct o_101c7dd0_0 *)(uintptr_t)(a0))
