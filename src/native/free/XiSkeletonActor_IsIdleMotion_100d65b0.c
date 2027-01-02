/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d65b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_IsIdleMotion_100d65b0.h"
#include "KzMotionQueList_GetTail_1001b1a0.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_fn_10084370_10084370.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uintptr_t XiSkeletonActor_IsIdleMotion(struct o_100d65b0_0 *self, uint32_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    uint32_t l_c;
    struct o_10005a40_v6146 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    double d11;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    struct o_10005a40_v6146 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_8.f_0 = 0xffffffffu;
    *out_edx = in_edx;
    t1 = l_c;
    {
        pnx_callee_eax = reg_eax;
        t2 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_edx);
    l_20.f_0 = t2;
    *out_edx = t3;
    t4 = (uint32_t)XiActor_fn_10084370((struct o_10084370_0 *)self, reg_eax, reg_eax, (uintptr_t)self, t2);
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        edx = t5;
        loc_8 = 0xffffffffu;
    }
    else
    {
        edx = t5;
        l_8.f_0 = 0xffffff00u;
        loc_8 = 0xffffff00u;
    }
    edi = 0u;
L_100d65e7:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t6 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)(&self->a_13c[83].f_8_4), &pnx_callee_eax), ((struct o_10005a40_v6146 *)pnx_callee_eax));
    }
    t7 = (*out_edx);
    if (t6->f_0 == 0)
    {
        eax = t6->f_0;
        edx = t7;
    }
    else
    {
        eax = t6->f_0;
        edx = t7;
        *out_edx = edx;
        {
            pnx_callee_eax = reg_eax;
            t8 = (KzMotionQueList_GetTail((struct o_1001b1a0_0 *)(eax + edi + 36), &pnx_callee_eax), pnx_callee_eax);
        }
        t9 = (*out_edx);
        if (t8 == 0)
        {
            eax = t8;
            edx = t9;
        }
        else
        {
            edx = t9;
            esi = t8;
            l_20.f_0 = (uintptr_t)(&l_4);
            *out_edx = edx;
            XI_CALL_AT(-28, (uintptr_t)((struct o_100d65b0_v31 *)esi)->f_0->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 1u, (uintptr_t)(&l_4));
            t10 = (*out_edx);
            if (l_4 == 0)
            {
                eax = l_4;
                edx = t10;
            }
            else
            {
                if (((((*((struct o_100d65b0_v31 *)esi)->f_34)->f_20 ^ (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x7c8, 0xf84)))) & (uint32_t)l_8.f_0) & 0xffffffu) != 0u)
                {
                    eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x7c8, 0xf84));
                    edx = l_8.f_0;
                }
                else
                {
                    eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x7c8, 0xf84));
                    edx = l_8.f_0;
                    if (((uint8_t)arg1) == 0u)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1);
                        goto L_100d664d;
                    }
                    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1);
                    d11 = (double)((struct o_100d65b0_v31 *)esi)->f_10;
                    if (d11 <= ((double)g_1032c9a4))
                    {
                        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d11, (double)g_1032c9a4, (*pnx_top), 0u, in_fswx));
                        goto L_100d6652;
                    }
                    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d11, (double)g_1032c9a4, (*pnx_top), 0u, in_fswx));
                L_100d664d:;
                    loc_c = (l_c & 0xffffffu) | 0x1000000u;
                }
            }
        }
    }
L_100d6652:;
    if (((int32_t)((uint32_t)edi + 0x14u)) < 100)
    {
        edi = (uint32_t)edi + 0x14u;
        goto L_100d65e7;
    }
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    return ((uint32_t)eax & 0xffffff00u) | (loc_c >> 0x18u);
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_IsIdleMotion(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a8) XiSkeletonActor_IsIdleMotion((struct o_100d65b0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
