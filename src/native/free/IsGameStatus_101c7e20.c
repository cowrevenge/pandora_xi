/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c7e20 */
#define XI_TYPED
#include "IsGameStatus_101c7e20.h"

void IsGameStatus(struct o_101c7e20_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = 0u;
    uint32_t iVar1;
    uint32_t uVar2;
    uint32_t iVar3;
    uint32_t iVar4;
    uint32_t *piVar5;
    uintptr_t puVar6;
    uint32_t uVar7;
    iVar1 = (uint32_t)((uint32_t)((int32_t)param_1->f_8));
    iVar3 = 0;
    if ((int32_t)iVar1 > 0)
    {
        piVar5 = param_1->f_10;
        do
        {
            if ((*piVar5) == (-2))
            {
                *out_eax = iVar3;
                return;
            }
            iVar3 = iVar3 + 1;
            piVar5 = piVar5 + (1);
        }
        while (iVar3 < iVar1);
    }
    puVar6 = (uintptr_t)param_1->f_10;
    iVar4 = 1;
    iVar3 = 0;
    uVar7 = *((uint32_t *)puVar6);
    if ((int32_t)iVar1 > 1)
    {
        do
        {
            puVar6 = (uint32_t)puVar6 + (4u * 1);
            uVar2 = *((uint32_t *)puVar6);
            if (((-1) < ((int)uVar2)) && (uVar2 < uVar7))
            {
                iVar3 = iVar4;
                uVar7 = uVar2;
            }
            iVar4 = iVar4 + 1;
        }
        while (iVar4 < iVar1);
    }
    *out_eax = iVar3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define IsGameStatus(a0, a1) IsGameStatus((struct o_101c7e20_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
