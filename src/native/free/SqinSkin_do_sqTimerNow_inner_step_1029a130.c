/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029a130 */
#define XI_TYPED
#include "SqinSkin_do_sqTimerNow_inner_step_1029a130.h"

void SqinSkin_do_sqTimerNow_inner_step(struct o_1029a130_0 *param_1, uintptr_t *out_edx)
{
    *out_edx = (uintptr_t)param_1;
    uint32_t uVar1;
    uint32_t uVar2;
    uint32_t iVar3;
    uintptr_t puVar4;
    uintptr_t puVar5;
    if (param_1 != 0)
    {
        uVar1 = ((int32_t)param_1->f_24->f_28) * 0xc;
        puVar4 = (uintptr_t)param_1->f_28;
        puVar5 = (uintptr_t)param_1->f_24->f_18;
        for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1)
        {
            *((uint32_t *)puVar5) = *((uint32_t *)puVar4);
            puVar4 = (uintptr_t)(((uint32_t *)puVar4) + (1));
            puVar5 = (uintptr_t)(((uint32_t *)puVar5) + (1));
        }
        for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + (-1))
        {
            *((uint8_t *)puVar5) = (uint8_t)(*((uint8_t *)puVar4));
            puVar4 = (uintptr_t)(((uint8_t *)puVar4) + (1));
            puVar5 = (uintptr_t)(((uint8_t *)puVar5) + (1));
        }
        if (param_1->f_2c != 0)
        {
            puVar4 = (uintptr_t)param_1->f_2c;
            puVar5 = (uintptr_t)param_1->f_24->f_20;
            for (uVar1 = uVar1 >> 2; uVar1 != 0; uVar1 = uVar1 - 1)
            {
                *((uint32_t *)puVar5) = *((uint32_t *)puVar4);
                puVar4 = (uintptr_t)(((uint32_t *)puVar4) + (1));
                puVar5 = (uintptr_t)(((uint32_t *)puVar5) + (1));
            }
            for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + (-1))
            {
                *((uint8_t *)puVar5) = (uint8_t)(*((uint8_t *)puVar4));
                puVar4 = (uintptr_t)(((uint8_t *)puVar4) + (1));
                puVar5 = (uintptr_t)(((uint8_t *)puVar5) + (1));
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqinSkin_do_sqTimerNow_inner_step(a0, a1) SqinSkin_do_sqTimerNow_inner_step((struct o_1029a130_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
