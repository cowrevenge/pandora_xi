/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102252f0 */
#define XI_TYPED
#include "recv_0x119_abil_recast_inner_step_a_inner_step_102252f0.h"

void recv_0x119_abil_recast_inner_step_a_inner_step(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_edx)
{
    *out_edx = param_2;
    uint32_t uVar1;
    uintptr_t puVar2;
    uint32_t iVar3;
    param_2 = (uint32_t)param_2 - ((int)param_1);
    iVar3 = 0x1f;
    puVar2 = param_1 + (4u * 0x3e);
    do
    {
        ((struct o_102252f0_v5 *)param_1)->f_0_4 = *(uint32_t *)&((struct o_102252f0_v5 *)param_1)->a_0_1[(int32_t)((uint32_t)param_2)];
        ((struct o_102252f0_v5 *)param_1)->f_4 = *(uint32_t *)&((struct o_102252f0_v5 *)param_1)->a_0_1[(int32_t)(((uint32_t)param_2) + 4)];
        uVar1 = ((struct o_102252f0_v5 *)param_1)->f_0_4;
        param_1 = (uintptr_t)((((struct o_102252f0_v5 *)param_1) + (1)));
        *((uint32_t *)puVar2) = (uint32_t)((uVar1 & 0xffff) * 0x3c);
        iVar3 = iVar3 + (-1);
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    while (iVar3 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x119_abil_recast_inner_step_a_inner_step(a0, a1, a2) recv_0x119_abil_recast_inner_step_a_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
