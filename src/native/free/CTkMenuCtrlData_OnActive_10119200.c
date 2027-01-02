/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10119200 */
#define XI_TYPED
#include "CTkMenuCtrlData_OnActive_10119200.h"
#include "CTkDrawCtrlFrame_Active_10119390.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_DestroySetMessage_1011a560.h"
#include "CTkMenuCtrlData_InitialSetMessage_1011a490.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

void CTkMenuCtrlData_OnActive(struct o_10119200_0 *self, uintptr_t arg1, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10119200_v20 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->p_14), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_4.f_0 = t1;
    if (t1 == 0)
    {
        ecx = t2;
        edx = t3;
        ebx = 0u;
        loc_4 = t1;
        goto L_10119238;
    }
    edx = t3;
    loc_4 = t1;
L_1011921a:;
    l_14.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    *out_ecx = (uintptr_t)(&self->p_14);
    t4 = ((struct o_10119200_v20 *)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_4), edx, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4->f_0 == 0u)
    {
        eax = (uintptr_t)t4;
        ecx = t5;
        edx = t6;
        goto L_10119236;
    }
    ecx = t5;
    edx = t6;
    if (l_4.f_0 != 0)
    {
        goto L_1011921a;
    }
    ebx = 0u;
L_10119238:;
    if (((uint8_t)arg1) == 0u)
    {
        t13 = g_1057876c;
        ((struct o_10020ba0_v258 *)t13)->f_74 = (uint8_t)(((struct o_10020ba0_v258 *)t13)->f_74 & 0xfeu);
        t14 = ((XI_AT(-20) CTkMenuCtrlData_DestroySetMessage((struct o_1011a560_0 *)self, t13, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
        eax = t14;
    }
    else
    {
        if (((uint8_t)arg1) != 1u)
        {
            eax = ((uint8_t)arg1) - 1u;
        }
        else
        {
            if (((struct o_1002d340_16 *)ebx) == 0)
            {
                eax = ((uint8_t)arg1) - 1u;
            }
            else
            {
                *out_eax = ((uint8_t)arg1) - 1u;
                *out_edx = edx;
                t7 = CTkDrawCtrlFrame_Active((struct o_1002a3b0_v535 *)((struct o_1002d340_16 *)ebx), (uint32_t)(*out_eax));
                t8 = (*out_edx);
                eax = t7;
                edx = t8;
            }
            *out_edx = edx;
            (XI_AT(-20) CTkMenuCtrlData_InitialSetMessage((struct o_1011a490_0 *)self, in_df, reg_ebp, (*out_edi), (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t9 = (*out_ecx);
            t10 = (*out_edx);
            t11 = g_1057876c;
            ((struct o_10020ba0_v258 *)t11)->f_74 = (uint8_t)(((struct o_10020ba0_v258 *)t11)->f_74 | 1u);
            *out_edi = (uintptr_t)self;
            *out_eax = t11;
            {
                pnx_callee_eax = (*out_eax);
                t12 = (XI_AT(-20) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)self, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            eax = t12;
        }
    }
    if (self->f_c != 0)
    {
        ecx = (uintptr_t)self->f_c;
        l_14.f_0 = arg1;
        XI_CALL_AT(-16, (uintptr_t)(*((struct o_10005a40_v6049 **)ecx))->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10005a40_v6049 **)ecx), (uintptr_t)0u, 1u, (uintptr_t)arg1);
    }
    *out_edi = in_edi;
    return;
L_10119236:;
    ebx = (uintptr_t)((struct o_10119200_v20 *)eax);
    goto L_10119238;
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_OnActive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a14) CTkMenuCtrlData_OnActive((struct o_10119200_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
