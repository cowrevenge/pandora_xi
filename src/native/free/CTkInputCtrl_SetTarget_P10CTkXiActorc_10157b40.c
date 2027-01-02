/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10157b40 */
#define XI_TYPED
#include "CTkInputCtrl_SetTarget_P10CTkXiActorc_10157b40.h"
#include "CKaTarget_CheckSameChar_10159910.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"
#include "CKaTarget_SetTarget_10159660.h"
#include "CTkInputCtrl_ClearTarget_101590a0.h"
#include "CTkInputCtrl_FreeNotice_10157660.h"
#include "CTkInputCtrl_TargetON_101590c0.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "YkPartyListBase_CheckPartyActor_10203520.h"
#include "YmSePlayTargetCursor_10037dd0.h"
#include "YmSePlayTarget_10037d70.h"

uintptr_t CTkInputCtrl_SetTarget_P10CTkXiActorc(struct o_10157b40_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1006bba0_0 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_1006bba0_0 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    struct o_10081fb0_0 *ebp;
    struct o_10037d70_0 *ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_c;
    uintptr_t t1;
    struct o_10037d70_0 *t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_1007eb60_v57 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    struct o_10081fb0_0 *t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_edi;
    if (arg1 != 0)
    {
        goto L_10157b60;
    }
    *out_eax = arg1;
    t1 = CTkInputCtrl_ClearTarget((struct o_101590a0_0 *)self, (*out_eax), out_edx);
    return (uint32_t)t1 & 0xffffff00u;
L_10157b60:;
    if (((uint8_t)arg_0xc) != 0u)
    {
        eax = arg1;
        edx = in_edx;
        goto L_10157b7d;
    }
    l_14.f_0 = 0u;
    *out_edx = in_edx;
    t2 = CTkMenuMng_fn_10087070((uintptr_t)((void *)(*out_ecx)), 0u, arg1, (*out_edx), out_ecx, out_edx);
    t3 = (*out_edx);
    if (((uint8_t)t2) != 1u)
    {
        eax = t2;
        edx = t3;
        goto L_10157b7d;
    }
    eax = t2;
    *out_ebx = l_c.f_0;
    *out_edi = l_10.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_10157b7d:;
    if (self == 0)
    {
        goto L_10157b9b;
    }
    t4 = CKaTarget_GetTargetCharID((uintptr_t)self, out_edx);
    t5 = (*out_edx);
    if (t4 == 0)
    {
        eax = t4;
        edx = t5;
        goto L_10157b9b;
    }
    eax = t4;
    l_8.f_0 = ((struct o_100033c0_v18 *)eax)->f_0;
    t6 = ((struct o_100033c0_v18 *)eax)->f_4;
    ((struct o_100013c0_t3 *)&l_8.p_4)->f_0 = t6;
    edx = t6;
L_10157ba3:;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    if (((uint8_t)arg2) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
        esi = (uintptr_t)self;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
        if (self->f_c4 == 0)
        {
            esi = (uintptr_t)self;
        }
        else
        {
            if (self->f_59 != 0u)
            {
                esi = (uintptr_t)self;
            }
            else
            {
                esi = (uintptr_t)(&self->p_28);
            }
        }
    }
    *out_edx = edx;
    t7 = ((struct o_10081fb0_0 *)CKaTarget_GetTargetActor((struct o_1013fe70_v145 *)((struct o_10157b40_v39 *)esi), (*out_edx), out_edx));
    t8 = (*out_edx);
    l_1c.f_0 = arg1;
    *out_eax = arg1;
    *out_edx = t8;
    t9 = CKaTarget_SetTarget((struct o_10159660_0 *)((struct o_10157b40_v39 *)esi), (struct o_10159660_1 *)arg1, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx);
    t10 = ((struct o_10037d70_0 *)(*out_ecx));
    t11 = (*out_edx);
    arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t9))) << 0);
    if (((uint8_t)t9) != 1u)
    {
        eax = t9;
    }
    else
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        ebp = t7;
        if (ebp == 0)
        {
            *out_edx = edx;
            (XI_AT(-28) YmSePlayTarget(ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
            t14 = (*out_edx);
            edx = t14;
        }
        else
        {
            if ((uintptr_t)ebp != arg1)
            {
                t12 = (ebp->f_88 & 0xffffff00u) | (ebp->f_88 & 0xfbu);
                ebp->f_88 = t12;
                *out_edx = edx;
                (XI_AT(-28) YmSePlayTargetCursor(ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
                t13 = (*out_edx);
                edx = t13;
            }
        }
        l_1c.f_0 = arg1;
        t15 = ((uint32_t)((struct o_10157b40_1 *)arg1)->f_88 & 0xffffff00u) | ((uint8_t)((uint32_t)((struct o_10157b40_1 *)arg1)->f_88 | 4u));
        ((struct o_10157b40_1 *)arg1)->f_88 = t15;
        *out_eax = t15;
        *out_edx = edx;
        t16 = (XI_AT(-32) CTkInputCtrl_TargetON((struct o_10071200_0 *)self, arg1, (*out_ebx), (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
        t17 = (*out_edx);
        *out_edx = t17;
        {
            pnx_callee_eax = (*out_eax);
            t18 = (CTkInputCtrl_fn_101598b0((struct o_100030c0_v5 *)((struct o_10157b40_v39 *)esi), &pnx_callee_eax), ((struct o_1007eb60_v57 *)pnx_callee_eax));
        }
        t19 = (*out_edx);
        l_1c.f_0 = (uintptr_t)t18;
        *out_ebx = arg1;
        *out_edx = t19;
        {
            pnx_callee_eax = (*out_eax);
            t20 = (YkPartyListBase_CheckPartyActor((struct o_1009e400_v462 *)t18, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t21 = (*out_edx);
        l_1c.f_0 = (uintptr_t)(&l_8);
        t22 = CKaTarget_CheckSameChar((void *)((struct o_10157b40_v39 *)esi), (struct o_100033c0_v18 *)(&l_8), t20, t21);
        t23 = (*out_edx);
        if (((uint8_t)t22) != 0u)
        {
            eax = t22;
        }
        else
        {
            eax = t22;
            edx = t23;
            l_1c.f_0 = 0u;
            *out_eax = eax;
            t24 = (XI_AT(-32) CTkInputCtrl_FreeNotice((struct o_10157660_0 *)self, 0u, (*out_edx), out_ecx, out_edx));
            eax = t24;
        }
    }
    *out_ebx = l_c.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_14.f_0;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0xc));
L_10157b9b:;
    l_8.f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_8.p_4)->f_0 = 0u;
    loc_c = in_ebx;
    loc_10 = in_edi;
    goto L_10157ba3;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_SetTarget_P10CTkXiActorc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a8) CTkInputCtrl_SetTarget_P10CTkXiActorc((struct o_10157b40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
