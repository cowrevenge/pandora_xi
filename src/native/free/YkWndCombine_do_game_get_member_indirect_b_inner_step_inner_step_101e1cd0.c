/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1cd0 */
#define XI_TYPED
#include "YkWndCombine_do_game_get_member_indirect_b_inner_step_inner_step_101e1cd0.h"

void YkWndCombine_do_game_get_member_indirect_b_inner_step_inner_step(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uintptr_t piVar1;
    uint32_t iVar2;
    piVar1 = (uint32_t)((uint32_t)param_1 + 4);
    iVar2 = 0;
    while ((((struct o_101e1cd0_v1 *)piVar1)->f_0 == 0) || ((uintptr_t)((struct o_101e1cd0_v1 *)piVar1)->a_4[0].f_1c != param_2))
    {
        iVar2 = iVar2 + 1;
        piVar1 = (uintptr_t)(&((struct o_101e1cd0_v1 *)piVar1)->a_4[0].p_20);
        if (9 < iVar2)
        {
            *out_eax = 0x0;
            return;
        }
    }
    *out_eax = (uintptr_t)((struct o_101e1cd0_v1 *)piVar1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_do_game_get_member_indirect_b_inner_step_inner_step(a0, a1, a2) YkWndCombine_do_game_get_member_indirect_b_inner_step_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
