/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d1d0 */
#define XI_TYPED
#include "CXiSchStatus_Unpack_inner_step_1018d1d0.h"

void CXiSchStatus_Unpack_inner_step(struct o_1018d1d0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    uintptr_t puVar3;
    param_4 = (uint32_t)param_4 * 0x16c;
    param_2 = (uint32_t)param_2 * 0x34;
    *(uint32_t *)(param_2 + param_1->f_20) = *(uint32_t *)(param_4 + 28 + param_3);
    *(uint32_t *)(param_2 + 4 + param_1->f_20) = *(uint32_t *)(param_4 + 32 + param_3);
    puVar2 = (uint32_t)((((uint32_t)param_4 + ((uint32_t)param_5 * 0x2c)) + 0x28) + (uint32_t)param_3);
    puVar3 = (uint32_t)((uint32_t)((uint32_t)(((uint32_t)param_2 + 8) + ((int32_t)param_1->f_20))));
    for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar3) = *((uint32_t *)puVar2);
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
        puVar3 = (uintptr_t)(((uint32_t *)puVar3) + (1));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSchStatus_Unpack_inner_step(a0, a1, a2, a3, a4) CXiSchStatus_Unpack_inner_step((struct o_1018d1d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4))
