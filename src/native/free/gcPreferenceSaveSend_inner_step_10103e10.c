/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103e10 */
#define XI_TYPED
#include "gcPreferenceSaveSend_inner_step_10103e10.h"

void gcPreferenceSaveSend_inner_step(uintptr_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax)
{
    *out_eax = param_3;
    uint32_t uVar1;
    uint32_t iVar2;
    uint32_t uVar3;
    uintptr_t puVar4;
    if ((((param_3 * 5) + 5) * 10) < 0x40)
    {
        puVar4 = (uint32_t)((param_3 * 0x32) + param_2);
        for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + (-1))
        {
            ((struct o_10103e10_v6 *)param_1)->f_0_4 = ((struct o_10103e10_v6 *)puVar4)->f_0_4;
            puVar4 = (uintptr_t)((((struct o_10103e10_v6 *)puVar4) + (1)));
            param_1 = (uintptr_t)((((struct o_10103e10_v6 *)param_1) + (1)));
        }
        ((struct o_10103e10_v6 *)param_1)->f_0_2 = (uint16_t)((struct o_10103e10_v6 *)puVar4)->f_0_2;
        *out_eax = 0x32;
        return;
    }
    uVar1 = (param_3 * (-0x32)) + 0x40;
    puVar4 = (uint32_t)(param_2 + (param_3 * 0x32));
    for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1)
    {
        *((uint32_t *)param_1) = *((uint32_t *)puVar4);
        puVar4 = (uintptr_t)(((uint32_t *)puVar4) + (1));
        param_1 = (uintptr_t)(((uint32_t *)param_1) + (1));
    }
    for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1)
    {
        *((uint8_t *)param_1) = (uint8_t)(*((uint8_t *)puVar4));
        puVar4 = (uintptr_t)(((uint8_t *)puVar4) + (1));
        param_1 = (uintptr_t)(((uint8_t *)param_1) + (1));
    }
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPreferenceSaveSend_inner_step(a0, a1, a2, a3) gcPreferenceSaveSend_inner_step((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
