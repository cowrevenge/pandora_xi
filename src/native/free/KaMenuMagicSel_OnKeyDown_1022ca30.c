/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022ca30 */
#define XI_TYPED
#include "KaMenuMagicSel_OnKeyDown_1022ca30.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"
#include "KaListBox_OnKeyDown_10222150.h"
#include "KaMenuMagicSel_OnKeyDown_inner_step_1022c8e0.h"
#include "KaMenuMagicSel_SelectTarget_1022c7a0.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"

uintptr_t KaMenuMagicSel_OnKeyDown(uintptr_t self, uintptr_t arg1, uintptr_t arg2, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((struct o_1022ca30_0 *)self)->f_6c != 0)
    {
        eax = ((struct o_1022ca30_0 *)self)->f_6c;
        goto L_1022cae3;
    }
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        ecx = ((struct o_1022ca30_0 *)self)->f_40;
        goto L_1022cac2;
    }
    ecx = ((struct o_1022ca30_0 *)self)->f_40;
    if (((uint32_t)((int16_t)arg1)) == 6u)
    {
        goto L_1022caad;
    }
    if ((((uint32_t)((int16_t)arg1)) - 6u) == 2u)
    {
        goto L_1022ca6a;
    }
    *out_eax = arg2;
    *out_edx = arg1;
    t1 = ((XI_AT(-20) KaListBox_OnKeyDown(self, arg1, arg2, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_1022ca6a:;
    if (((int32_t)ecx) <= 0)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 8u;
        edx = arg1;
        goto L_1022cb83;
    }
    if (((struct o_1022ca30_0 *)self)->f_c0 == 0)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 8u;
        edx = arg1;
        goto L_1022cb83;
    }
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((XI_AT(-16) KaHelpMes_ClearHelpMes(g_105781f8 + 0x20u, 2u, in_cf, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t3 = ((struct o_10074e60_v26 *)((struct o_1022ca30_0 *)self)->f_c0)->f_8;
    *out_eax = t3;
    t4 = ((struct o_1022ca30_0 *)self)->f_c0;
    t5 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t3, 0u, t4, out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (XI_AT(-12) YmSePlayWindowSelect((void **)t6, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_1022caad:;
    t10 = ((struct o_1022ca30_0 *)self)->f_8;
    *out_edx = arg1;
    t11 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t10, 1u, ((uint32_t)((int16_t)arg1)) - 6u, (*out_edx), &pnx_callee_eax, out_edx));
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
L_1022cac2:;
    if (((int32_t)ecx) <= 0)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 5u;
        edx = arg1;
        goto L_1022cb83;
    }
    *out_ebx = 0u;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 5u;
    *out_edx = arg1;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (XI_AT(-12) KaMenuMagicSel_SelectTarget(0u, (struct o_1022c7a0_1 *)self, in_af, in_cf, in_df, (uint32_t)reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_1022c7a0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((uint8_t)t13) != 0u)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        goto L_1022cb7e;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t16 = (XI_AT(-12) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t17 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t17;
    return t16;
L_1022cae3:;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_1022cb48;
    }
    if (((uint32_t)((int16_t)arg1)) == 6u)
    {
        goto L_1022cb00;
    }
    *out_eax = arg2;
    *out_edx = arg1;
    t18 = ((XI_AT(-20) KaListBox_OnKeyDown(self, arg1, arg2, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t19 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t19;
    return t18;
L_1022cb00:;
    if (eax != 2u)
    {
        goto L_1022cb17;
    }
    ((struct o_1022ca30_0 *)self)->f_6c = 1u;
    ((struct o_1022ca30_0 *)self)->f_bc = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_edx = arg1;
    return eax;
L_1022cb17:;
    *out_edx = arg1;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((XI_AT(-16) KaHelpMes_ClearHelpMes(g_105781f8 + 0x20u, 2u, in_cf, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t20 = (*out_edx);
    if (((struct o_1022ca30_0 *)self)->f_c0 == 0)
    {
        eax = ((struct o_1022ca30_0 *)self)->f_c0;
        edx = t20;
    }
    else
    {
        eax = ((struct o_1022ca30_0 *)self)->f_c0;
        t21 = ((struct o_10074e60_v26 *)eax)->f_8;
        *out_eax = eax;
        t22 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t21, 0u, t21, out_edx);
        t23 = (*out_edx);
        eax = t22;
        edx = t23;
    }
    ((struct o_1022ca30_0 *)self)->f_6c = 0u;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
L_1022cb48:;
    if (eax != 1u)
    {
        goto L_1022cb6a;
    }
    t24 = (uintptr_t)((struct o_1022ca30_0 *)self)->f_30;
    ((struct o_1022ca30_0 *)self)->f_6c = 2u;
    ((struct o_1022ca30_0 *)self)->f_70 = t24;
    ((struct o_1022ca30_0 *)self)->f_bc = (uint8_t)0u;
    *out_eax = t24;
    *out_edx = arg1;
    t25 = (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)XI_NARROW((intptr_t)(int32_t)((int16_t)arg1) - 5), (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t26 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t26;
    return t25;
L_1022cb6a:;
    *out_esi = self;
    *out_eax = eax;
    *out_edx = arg1;
    t27 = KaMenuMagicSel_OnKeyDown_inner_step((struct o_1022c8e0_0 *)self, in_df, (*out_esi));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    ((struct o_1022ca30_0 *)self)->f_6c = 1u;
    ((struct o_1022ca30_0 *)self)->f_bc = (uint8_t)0u;
    eax = t27;
    ecx = t28;
    edx = t29;
L_1022cb7e:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t30 = (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
L_1022cb83:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSel_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a14) KaMenuMagicSel_OnKeyDown((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
