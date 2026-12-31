/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101116b0 */
#define XI_TYPED
#include "FDtNode_GetLinkedNodeID_101116b0.h"

void FDtNode_GetLinkedNodeID(struct o_101116b0_0 *param_1, uintptr_t param_2, struct o_10001e70_v183 *param_3, uintptr_t *out_eax)
{
    uintptr_t iVar1;
    uint32_t uVar2;
    uintptr_t puVar3;
    uint32_t iVar4;
    uint8_t local_d;
    uintptr_t local_4;
    local_d = 0;
    local_4 = (uintptr_t)param_1->f_54;
    do
    {
        if ((((struct o_101116b0_v0 *)local_4)->f_4 == 0) || (((struct o_101116b0_v0 *)local_4)->f_8 == 0))
        {
            *out_eax = (uint32_t)local_d;
            return;
        }
        iVar1 = ((struct o_101116b0_v0 *)local_4)->f_0;
        iVar4 = 0;
        puVar3 = param_2;
        do
        {
            uVar2 = *(uint32_t *)&((struct o_101116b0_v7 *)puVar3)->a_0_1[(int32_t)((uint32_t)iVar1 - ((int)param_2))];
            if (((struct o_101116b0_v7 *)puVar3)->f_0_4 < uVar2)
            {
                *out_eax = (uint32_t)local_d;
                return;
            }
            if (uVar2 < ((struct o_101116b0_v7 *)puVar3)->f_0_4)
            {
                break;
            }
            iVar4 = iVar4 + 1;
            puVar3 = (uintptr_t)((((struct o_101116b0_v7 *)puVar3) + (1)));
        }
        while (iVar4 < 3);
        iVar4 = 0;
        puVar3 = param_2;
        do
        {
            uVar2 = *(uint32_t *)&((struct o_101116b0_v7 *)puVar3)->a_0_1[(int32_t)((uint32_t)iVar1 - ((int)param_2))];
            if (((struct o_101116b0_v7 *)puVar3)->f_0_4 < uVar2)
            {
                break;
            }
            if (uVar2 < ((struct o_101116b0_v7 *)puVar3)->f_0_4)
            {
                goto L_1011172d;
            }
            iVar4 = iVar4 + 1;
            puVar3 = (uintptr_t)((((struct o_101116b0_v7 *)puVar3) + (1)));
        }
        while (iVar4 < 3);
        if (((int32_t)((struct o_101116b0_v5 *)iVar1)->f_c) == 0)
        {
            local_d = ((struct o_101116b0_v5 *)iVar1)->f_18;
        }
        else
        {
            iVar4 = 0;
            puVar3 = (uintptr_t)param_3;
            do
            {
                uVar2 = *(uint32_t *)&((struct o_101116b0_v7 *)puVar3)->a_0_1[(int32_t)((uint32_t)(iVar1 - (uintptr_t)param_3))];
                if (((struct o_101116b0_v7 *)puVar3)->f_0_4 < uVar2)
                {
                    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)local_d) & 0xffu));
                    return;
                }
                if (uVar2 < ((struct o_101116b0_v7 *)puVar3)->f_0_4)
                {
                    break;
                }
                iVar4 = iVar4 + 1;
                puVar3 = (uintptr_t)((((struct o_101116b0_v7 *)puVar3) + (1)));
            }
            while (iVar4 < 3);
            iVar4 = 0;
            puVar3 = (uintptr_t)param_3;
            while (1)
            {
                uVar2 = *(uint32_t *)&((struct o_101116b0_v7 *)puVar3)->a_0_1[(int32_t)((uint32_t)(iVar1 - (uintptr_t)param_3))];
                if (((struct o_101116b0_v7 *)puVar3)->f_0_4 < uVar2)
                {
                    goto L_10111775;
                }
                if (uVar2 < ((struct o_101116b0_v7 *)puVar3)->f_0_4)
                {
                    break;
                }
                iVar4 = iVar4 + 1;
                puVar3 = (uintptr_t)((((struct o_101116b0_v7 *)puVar3) + (1)));
                if (2 < iVar4)
                {
                L_10111775:;
                    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)((struct o_101116b0_v5 *)((struct o_101116b0_v0 *)local_4)->f_0)->f_18) & 0xffu));
                    return;
                }
            }
        }
    L_1011172d:;
        local_4 = (uintptr_t)((struct o_101116b0_v0 *)local_4)->f_8;
    }
    while (1);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtNode_GetLinkedNodeID(a0, a1, a2, a3) FDtNode_GetLinkedNodeID((struct o_101116b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10001e70_v183 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
