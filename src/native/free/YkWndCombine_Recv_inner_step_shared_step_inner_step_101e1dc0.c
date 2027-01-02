/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1dc0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_101e1dc0.h"
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step_101e2480.h"
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step_a_101e1f20.h"
#include "YkWndCombine_do_game_get_member_indirect_b_shared_step_a_101e1d00.h"
#include "YkWndCombine_do_game_get_member_indirect_b_shared_step_b_101e28b0.h"

void YkWndCombine_Recv_inner_step_shared_step_inner_step(struct o_101e1dc0_0 *param_1, struct o_101e1d70_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t in0_edi = (uint32_t)(*out_edi);
    uint32_t in_edi = in0_edi;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_101e1dc0_v7 *t1;
    uintptr_t t2;
    struct o_101e1b10_v1 *t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_101e1dc0_v33 *t8;
    uint32_t zf;
    *out_edx = in_edx;
    t1 = ((struct o_101e1dc0_v7 *)YkWndCombine_do_game_get_member_indirect_b_shared_step_a((struct o_101e1d00_0 *)param_1));
    t2 = (*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
    if (((struct o_101e1dc0_v7 *)eax) != 0)
    {
        esi = (uintptr_t)((struct o_101e1dc0_v7 *)eax);
        goto L_101e1dda;
    }
    if (param_1->f_0 == 0)
    {
        goto L_101e1e10;
    }
    esi = (uintptr_t)param_1->f_0;
    t3 = *(struct o_101e1b10_v1 **)((unsigned char *)((struct o_101e1b10_v1 *)esi) + XI_BY(0x20, 0x24));
    param_1->f_0 = t3;
    eax = (uintptr_t)t3;
L_101e1dda:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step((struct x_XiDateTime *)((struct o_101e1dc0_v17 *)esi));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    cf = 0u;
    pf = 0u;
    af = 0u;
    zf = 0u;
    sf = 0u;
    of = 0u;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t6 = (YkWndCombine_do_game_get_member_indirect_b_shared_step_b((struct o_101e28b0_0 *)((struct o_101e1dc0_v17 *)esi), (struct o_101e28b0_0 *)param_2, &pnx_callee_eax), pnx_callee_eax);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    *(struct o_101e1b10_v1 **)((unsigned char *)((struct o_101e1dc0_v17 *)esi) + XI_BY(0x20, 0x24)) = 0;
    *out_eax = eax;
    t8 = ((struct o_101e1dc0_v33 *)YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step_a((struct o_101e1b10_v1 **)param_1));
    eax = (uintptr_t)t8;
    if (((struct o_101e1dc0_v33 *)eax) != 0)
    {
        *(uintptr_t *)((unsigned char *)((struct o_101e1dc0_v33 *)eax) + XI_BY(0x20, 0x24)) = (uintptr_t)((struct o_101e1dc0_v17 *)esi);
    }
    ((struct o_101e1dc0_v17 *)esi)->f_0 = 3u;
    if (param_1->f_0 == 0)
    {
        param_1->f_0 = (struct o_101e1b10_v1 *)((struct o_101e1dc0_v17 *)esi);
    }
L_101e1e10:;
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_Recv_inner_step_shared_step_inner_step(a0, a1, a2, a3, a4, a5) YkWndCombine_Recv_inner_step_shared_step_inner_step((struct o_101e1dc0_0 *)(uintptr_t)(a0), (struct o_101e1d70_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
