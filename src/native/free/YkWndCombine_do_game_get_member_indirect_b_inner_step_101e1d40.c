/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1d40 */
#define XI_TYPED
#include "YkWndCombine_do_game_get_member_indirect_b_inner_step_101e1d40.h"
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step_a_101e1f20.h"
#include "YkWndCombine_do_game_get_member_indirect_b_inner_step_inner_step_101e1cd0.h"

struct o_101e1d40_v3 *YkWndCombine_do_game_get_member_indirect_b_inner_step(struct o_101e1b10_v1 **self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_101e1d40_v3 *t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_101e1d40_v3 *t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    t1 = YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step_a(self);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        goto L_101e1d64;
    }
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
L_101e1d4c:;
    if ((((struct o_101e1d40_v6 *)eax)->a_4[0].f_4_2 >> 0xfu) == 0u)
    {
        goto L_101e1d66;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t4 = (YkWndCombine_do_game_get_member_indirect_b_inner_step_inner_step((uintptr_t)self, (uintptr_t)((struct o_101e1d40_v6 *)eax), &pnx_callee_eax), ((struct o_101e1d40_v3 *)pnx_callee_eax));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0)
    {
        eax = (uintptr_t)t4;
        ecx = t5;
        edx = t6;
        goto L_101e1d4c;
    }
L_101e1d64:;
    eax = 0u;
L_101e1d66:;
    return ((struct o_101e1d40_v3 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_do_game_get_member_indirect_b_inner_step(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YkWndCombine_do_game_get_member_indirect_b_inner_step((struct o_101e1b10_v1 **)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
