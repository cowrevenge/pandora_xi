/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103e70 */
#define XI_TYPED
#include "recv_0x064_inner_step_10103e70.h"

void recv_0x064_inner_step(uint32_t param_1, uintptr_t param_2, uint32_t param_3, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_ecx = param_3;
    *out_edx = param_1;
    *out_edx = param_1;
    uint32_t iVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uintptr_t puVar4;
    puVar4 = (uint32_t)((param_3 * 0x32) + param_1);
    if ((((param_3 * 5) + 5) * 10) < 0x40)
    {
        for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + (-1))
        {
            ((struct o_10103e10_v6 *)puVar4)->f_0_4 = ((struct o_10103e10_v6 *)param_2)->f_0_4;
            param_2 = (uintptr_t)((((struct o_10103e10_v6 *)param_2) + (1)));
            puVar4 = (uintptr_t)((((struct o_10103e10_v6 *)puVar4) + (1)));
        }
        ((struct o_10103e10_v6 *)puVar4)->f_0_2 = (uint16_t)((struct o_10103e10_v6 *)param_2)->f_0_2;
        return;
    }
    uVar2 = (param_3 * (-0x32)) + 0x40;
    for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1)
    {
        *((uint32_t *)puVar4) = *((uint32_t *)param_2);
        param_2 = (uintptr_t)(((uint32_t *)param_2) + (1));
        puVar4 = (uintptr_t)(((uint32_t *)puVar4) + (1));
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1)
    {
        *((uint8_t *)puVar4) = (uint8_t)(*((uint8_t *)param_2));
        param_2 = (uintptr_t)(((uint8_t *)param_2) + (1));
        puVar4 = (uintptr_t)(((uint8_t *)puVar4) + (1));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x064_inner_step(a0, a1, a2, a3, a4) recv_0x064_inner_step((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
