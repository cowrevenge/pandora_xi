/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1dc0 */
#define XI_TYPED
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_101e1dc0.h"
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step_101e2480.h"
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step_a_101e1f20.h"
#include "YkWndCombine_do_game_get_member_indirect_b_shared_step_a_101e1d00.h"
#include "YkWndCombine_do_game_get_member_indirect_b_shared_step_b_101e28b0.h"

void YkWndCombine_Recv_inner_step_shared_step_inner_step(struct o_101e1dc0_0 *param_1, struct o_10005130_9 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    *out_edi = (*out_ecx);
    uintptr_t this_00;
    struct o_101e1dc0_v13 *iVar1;
    this_00 = (uintptr_t)((struct o_n18446 *)YkWndCombine_do_game_get_member_indirect_b_shared_step_a((struct o_101e1d00_0 *)param_1));
    if (this_00 == 0)
    {
        this_00 = (uintptr_t)param_1->f_0;
        if (((struct o_101e1dc0_v4 *)this_00) == 0)
        {
            return;
        }
        param_1->f_0 = ((struct o_101e1dc0_v4 *)this_00)->f_20;
    }
    *out_eax = YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step((uintptr_t *)((struct o_101e1dc0_v7 *)this_00));
    *out_eax = (YkWndCombine_do_game_get_member_indirect_b_shared_step_b((struct o_10004e90_0 *)((struct o_101e1dc0_v7 *)this_00), (struct o_10004e90_0 *)param_2, &pnx_callee_eax), 0u);
    ((struct o_101e1dc0_v7 *)this_00)->f_20 = 0;
    iVar1 = (YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step_a((struct o_101e1e60_v9 **)param_1), (struct o_101e1dc0_v13 *)0);
    if (iVar1 != 0)
    {
        iVar1->f_20 = (uintptr_t)((struct o_101e1dc0_v7 *)this_00);
    }
    ((struct o_101e1dc0_v7 *)this_00)->f_0 = 3;
    if (param_1->f_0 == 0)
    {
        param_1->f_0 = (struct o_101e1dc0_v4 *)((struct o_101e1dc0_v7 *)this_00);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_Recv_inner_step_shared_step_inner_step(a0, a1, a2, a3, a4, a5) YkWndCombine_Recv_inner_step_shared_step_inner_step((struct o_101e1dc0_0 *)(uintptr_t)(a0), (struct o_10005130_9 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
