/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1bd0 */
#define XI_TYPED
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_a_101e1bd0.h"

/* not converted yet: YkWndCombine_do_game_get_member_indirect_b_shared_step */
#ifdef XI_JUDGE32
#include "YkWndCombine_do_game_get_member_indirect_b_shared_step_101e1eb0.h"
#define YkWndCombine_do_game_get_member_indirect_b_shared_step(a0, a1, a2, a3, a4, a5, a7, a8, a9) (YkWndCombine_do_game_get_member_indirect_b_shared_step)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
extern void YkWndCombine_do_game_get_member_indirect_b_shared_step(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_c */
#ifdef XI_JUDGE32
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_c_101e2550.h"
#define YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_c(a0, a1) ((uintptr_t)(uint32_t)(YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_c)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_c(uintptr_t, uintptr_t);
#endif
/* not converted yet: YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_b */
#ifdef XI_JUDGE32
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_b_101e25b0.h"
#define YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_b(a0, a1) ((uintptr_t)(uint32_t)(YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_b)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_b(uintptr_t, uintptr_t);
#endif
/* not converted yet: YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_a */
#ifdef XI_JUDGE32
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_a_101e2600.h"
#define YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_a(a0, a1, a2) ((uintptr_t)(uint32_t)(YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_a(uintptr_t, uintptr_t, uintptr_t);
#endif
/* not converted yet: YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step */
#ifdef XI_JUDGE32
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_101e2660.h"
#define YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step(a0, a1, a2) (YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2))
#else
extern void YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step(uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t YkWndCombine_Recv_inner_step_shared_step_inner_step_a(struct o_101e1bd0_0 *self, struct o_101e1bd0_1 *arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    struct o_101e1bd0_v62 *t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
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
    t1 = ((uint32_t)YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_b((uintptr_t)((struct o_101e1bd0_v4 *)esi), (uintptr_t)arg1));
    t2 = (uint32_t)(*out_edx);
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
        (YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step((uintptr_t)((struct o_101e1bd0_v4 *)esi), (uintptr_t)arg1, edx), 0u);
        t3 = (uint32_t)(*out_edx);
        edx = t3;
        ebx = (ebx & 0xffffff00u) | 1u;
    }
    *out_ebx = ebx;
    *out_edx = edx;
    t4 = ((uint32_t)YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_a((uintptr_t)((struct o_101e1bd0_v4 *)esi), (uintptr_t)arg1, ebx));
    t5 = (uint32_t)(*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        edx = t5;
    }
    else
    {
        eax = t4;
        edx = t5;
        *out_esi = (uintptr_t)((struct o_101e1bd0_v4 *)esi);
        (YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step((uintptr_t)((struct o_101e1bd0_v4 *)esi), (uintptr_t)arg1, edx), 0u);
        t6 = (uint32_t)(*out_edx);
        edx = t6;
        ebx = (ebx & 0xffffff00u) | 1u;
    }
    t7 = ((uint32_t)YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_c((uintptr_t)((struct o_101e1bd0_v4 *)esi), (uintptr_t)arg1));
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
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
    if (((struct o_101e1bd0_v4 *)esi)->f_20 != 0)
    {
        esi = (uintptr_t)((struct o_101e1bd0_v4 *)esi)->f_20;
        goto L_101e1be2;
    }
L_101e1c2c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return ((uint32_t)eax) & 0xffffff00u;
L_101e1c35:;
    if (((int8_t)arg1->f_5) >= 0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | arg1->f_5;
        if (((int8_t)((struct o_101e1bd0_v4 *)esi)->f_5) < 0)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_101e1bd0_v4 *)esi)->f_5;
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_101e1bd0_v4 *)esi)->f_5;
            if (((int8_t)((uint32_t)ecx)) > ((int8_t)eax))
            {
                *out_esi = (uintptr_t)((struct o_101e1bd0_v4 *)esi);
                *out_eax = eax;
                t13 = (YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step((uintptr_t)arg1, (uintptr_t)((struct o_101e1bd0_v4 *)esi), edx), 0u);
                t14 = (*out_ecx);
                t15 = (uint32_t)(*out_edx);
                t16 = ((struct o_101e1bd0_v4 *)esi)->f_5;
                arg1->f_5 = (uint8_t)((uint8_t)t16);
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
        t10 = (YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step((uintptr_t)arg1, (uintptr_t)((struct o_101e1bd0_v4 *)esi), edx), (struct o_101e1bd0_v62 *)0);
        t11 = (*out_ecx);
        t12 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t10;
        ecx = t11;
        edx = t12;
    }
    if ((((struct o_101e1bd0_v4 *)esi)->f_8 >> 0xfu) != 0u)
    {
        arg1->f_9 = (uint8_t)(arg1->f_9 | 0x80u);
    }
    *out_eax = (uintptr_t)((struct o_101e1bd0_v62 *)eax);
    t17 = (uint32_t)((uint32_t)(YkWndCombine_do_game_get_member_indirect_b_shared_step(0x0u, (uintptr_t)self, (uintptr_t)((struct o_101e1bd0_v4 *)esi), (uintptr_t)((struct o_101e1bd0_v62 *)eax), edx, (uintptr_t)((struct o_101e1bd0_v4 *)esi), out_ecx, out_edx, &pnx_callee_esi), 0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return t17 & 0xffffff00u;
L_101e1c82:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_Recv_inner_step_shared_step_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) YkWndCombine_Recv_inner_step_shared_step_inner_step_a((struct o_101e1bd0_0 *)(uintptr_t)(a0), (struct o_101e1bd0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))
