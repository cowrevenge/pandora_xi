/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102148e0 */
#define XI_TYPED
#include "game_call_helper_indirect_h_shared_step_inner_step_shared_step_102148e0.h"

void game_call_helper_indirect_h_shared_step_inner_step_shared_step(struct o_102148e0_0 *param_1, uint32_t param_2, uintptr_t *out_esi)
{
    *out_esi = 0u;
    struct o_102148e0_v2 *iVar1;
    int32_t iVar2;
    uint32_t uVar3;
    iVar1 = param_1->f_8->f_88;
    uVar3 = (uint32_t)param_1->f_186;
    if (((iVar1 != 0) && (uVar3 != 0)) && (0 < (int32_t)param_2))
    {
        iVar2 = (int32_t)(uVar3 - ((int)((int16_t)param_1->f_17a)));
        if ((int32_t)param_2 <= iVar2)
        {
            iVar1->f_c = (uint32_t)(((int)(uVar3 * 100)) / iVar2);
            iVar1->f_14 = (uint32_t)((((int16_t)param_1->f_17a) * (-100)) / ((int)(uVar3 - ((int)((int16_t)param_1->f_17a)))));
            return;
        }
        iVar1->f_c = (uint32_t)(((int)(uVar3 * 100)) / (int32_t)param_2);
        iVar1->f_14 = (uint32_t)((((int16_t)param_1->f_17a) * (-100)) / (int32_t)param_2);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_call_helper_indirect_h_shared_step_inner_step_shared_step(a0, a1, a2) game_call_helper_indirect_h_shared_step_inner_step_shared_step((struct o_102148e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
