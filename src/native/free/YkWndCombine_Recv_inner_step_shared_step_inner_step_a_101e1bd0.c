/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1bd0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_a_101e1bd0.h"
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_101e2660.h"
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_a_101e2600.h"
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_b_101e25b0.h"
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_c_101e2550.h"
#include "YkWndCombine_do_game_get_member_indirect_b_shared_step_101e1eb0.h"

uint32_t YkWndCombine_Recv_inner_step_shared_step_inner_step_a(struct o_101e1b40_0 *self, struct o_101e1bd0_1 *arg1, uint32_t in_eax, uint32_t in_ebx, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_0 == 0)
    {
        eax = in_eax;
        goto L_101e1c2c;
    }
    esi = (uintptr_t)self->f_0;
    eax = in_eax;
    edx = in_edx;
    ebx = in_ebx;
L_101e1be2:;
    if (((struct o_101e1bd0_v4 *)esi)->f_0 == 0)
    {
        goto L_101e1c25;
    }
    t1 = YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_b((uintptr_t)((struct o_101e1bd0_v4 *)esi), (uintptr_t)arg1);
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t2;
        ebx = ebx & 0xffffff00u;
    }
    else
    {
        eax = t1;
        edx = t2;
        ebx = ebx & 0xffffff00u;
        *out_esi = (uintptr_t)((struct o_101e1bd0_v4 *)esi);
        YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step((uintptr_t)((struct o_101e1bd0_v4 *)esi), (struct o_101e2660_1 *)arg1, edx);
        t3 = (*out_edx);
        edx = t3;
        ebx = (ebx & 0xffffff00u) | 1u;
    }
    *out_ebx = ebx;
    *out_edx = edx;
    t4 = YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_a((uintptr_t)((struct o_101e1bd0_v4 *)esi), (uintptr_t)arg1, (uint32_t)(*out_ebx));
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        edx = t5;
    }
    else
    {
        eax = t4;
        edx = t5;
        *out_esi = (uintptr_t)((struct o_101e1bd0_v4 *)esi);
        YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step((uintptr_t)((struct o_101e1bd0_v4 *)esi), (struct o_101e2660_1 *)arg1, edx);
        t6 = (*out_edx);
        edx = t6;
        ebx = (ebx & 0xffffff00u) | 1u;
    }
    t7 = YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_c((uintptr_t)((struct o_101e1bd0_v4 *)esi), (struct o_101e2550_1 *)arg1);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_101e1c35;
    }
    eax = t7;
    edx = t9;
    if (((uint8_t)ebx) != 0u)
    {
        goto L_101e1c82;
    }
L_101e1c25:;
    if ((*(struct o_101e1b10_v1 **)((unsigned char *)((struct o_101e1bd0_v4 *)esi) + XI_BY(0x20, 0x24))) != 0)
    {
        esi = (uintptr_t)(*(struct o_101e1b10_v1 **)((unsigned char *)((struct o_101e1bd0_v4 *)esi) + XI_BY(0x20, 0x24)));
        goto L_101e1be2;
    }
L_101e1c2c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return ((uint32_t)eax) & 0xffffff00u;
L_101e1c35:;
    if (((int8_t)arg1->a_4[0].f_1_1) >= 0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | arg1->a_4[0].f_1_1;
        if (((int8_t)((struct o_101e1bd0_v4 *)esi)->a_4[0].f_1_1) < 0)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_101e1bd0_v4 *)esi)->a_4[0].f_1_1;
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_101e1bd0_v4 *)esi)->a_4[0].f_1_1;
            if (((int8_t)((uint32_t)ecx)) > ((int8_t)eax))
            {
                *out_esi = (uintptr_t)((struct o_101e1bd0_v4 *)esi);
                *out_eax = eax;
                t13 = (uint32_t)YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step((uintptr_t)arg1, (struct o_101e2660_1 *)((struct o_101e1bd0_v4 *)esi), edx);
                t14 = (*out_ecx);
                t15 = (*out_edx);
                t16 = ((struct o_101e1bd0_v4 *)esi)->a_4[0].f_1_1;
                arg1->a_4[0].f_1_1 = (uint8_t)((uint8_t)t16);
                eax = (t13 & 0xffffff00u) | t16;
                ecx = t14;
                edx = t15;
            }
        }
    }
    else
    {
        *out_esi = (uintptr_t)((struct o_101e1bd0_v4 *)esi);
        *out_eax = (uint32_t)eax;
        t10 = YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step((uintptr_t)arg1, (struct o_101e2660_1 *)((struct o_101e1bd0_v4 *)esi), edx);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    }
    if ((((struct o_101e1bd0_v4 *)esi)->a_4[0].f_4_2 >> 0xfu) != 0u)
    {
        arg1->a_4[0].f_5_1 = (uint8_t)(arg1->a_4[0].f_5_1 | 0x80u);
    }
    *out_eax = eax;
    t17 = (XI_AT(-24) YkWndCombine_do_game_get_member_indirect_b_shared_step(0u, (struct o_101e1d70_0 *)self, (struct o_101e1eb0_2 *)((struct o_101e1bd0_v4 *)esi), (struct o_101e1d40_v3 *)(*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (uint32_t)t17 & 0xffffff00u;
L_101e1c82:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_Recv_inner_step_shared_step_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) YkWndCombine_Recv_inner_step_shared_step_inner_step_a((struct o_101e1b40_0 *)(uintptr_t)(a0), (struct o_101e1bd0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
