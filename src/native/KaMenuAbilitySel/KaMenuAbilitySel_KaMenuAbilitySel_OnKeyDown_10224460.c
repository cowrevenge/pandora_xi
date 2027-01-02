/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10224460 */
#define XI_TYPED
#include "KaMenuAbilitySel_KaMenuAbilitySel_OnKeyDown_10224460.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"
#include "KaListBox_OnKeyDown_10222150.h"
#include "KaMenuAbilitySel_OnKeyDown_inner_step_10224320.h"
#include "KaMenuAbilitySel_SelectTarget_102241a0.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "menu_abisortw_fn_10222b90_10222b90.h"

uintptr_t KaMenuAbilitySel_KaMenuAbilitySel_OnKeyDown(struct o_10224460_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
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
    uint32_t t16;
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
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_68 != 0)
    {
        eax = self->f_68;
        goto L_1022454c;
    }
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        ecx = self->f_40;
        goto L_1022452b;
    }
    ecx = self->f_40;
    if (((uint32_t)((int16_t)arg1)) == 6u)
    {
        goto L_102244e2;
    }
    if ((((uint32_t)((int16_t)arg1)) - 6u) == 2u)
    {
        goto L_1022449e;
    }
    *out_eax = arg2;
    *out_edx = arg1;
    t1 = ((XI_AT(-20) KaListBox_OnKeyDown((uintptr_t)self, arg1, arg2, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_1022449e:;
    if (((int32_t)ecx) <= 0)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 8u;
        edx = arg1;
        goto L_102245e7;
    }
    if (self->f_d1 != 1u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 8u;
        edx = arg1;
        goto L_102245e7;
    }
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((XI_AT(-16) KaHelpMes_ClearHelpMes(g_105781f8 + 0x20u, 2u, in_cf, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t3 = ((struct o_10222ad0_v25 *)g_10667144)->f_8;
    *out_eax = t3;
    t4 = g_10667144;
    t5 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t3, 0u, t4, out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (XI_AT(-12) YmSePlayWindowSelect((void **)t6, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_102244e2:;
    t10 = self->f_8;
    *out_edx = arg1;
    (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t10, 1u, ((uint32_t)((int16_t)arg1)) - 6u, (*out_edx), &pnx_callee_eax, out_edx));
    t11 = (*out_edx);
    if (((struct o_10386159 *)&g_10386158.a_0[0].p_1)->a_0[(int32_t)((uint32_t)self->f_64)].f_0 == 0u)
    {
        eax = self->f_64;
        edx = t11;
        goto L_102245e7;
    }
    eax = self->f_64;
    ecx = ((struct o_10386159 *)&g_10386158.a_0[0].p_1)->a_0[(int32_t)((uint32_t)self->f_64)].f_0;
    edx = t11;
    if (eax == 0x14u)
    {
        goto L_102245e7;
    }
    t12 = ((uint32_t)edx & 0xffffff00u) | self->f_d2;
    t13 = ((uint32_t)eax & 0xffffff00u) | self->f_d1;
    *out_eax = t13;
    *out_edx = t12;
    t14 = (XI_AT(-24) menu_abisortw_fn_10222b90(ecx, t13, t12, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_zf, &pnx_callee_eax, out_edx));
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_1022452b:;
    if (((int32_t)ecx) <= 0)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 5u;
        edx = arg1;
        goto L_102245e7;
    }
    *out_ebx = 0u;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 5u;
    *out_edx = arg1;
    {
        pnx_callee_eax = (*out_eax);
        t16 = (XI_AT(-12) KaMenuAbilitySel_SelectTarget(0u, (struct o_102241a0_1 *)self, in_af, in_cf, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (*out_ebx), reg_edi, (struct o_102241a0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (((uint8_t)t16) != 0u)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
        goto L_102245e2;
    }
    eax = t16;
    ecx = t17;
    edx = t18;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t19 = (XI_AT(-12) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t20 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t20;
    return t19;
L_1022454c:;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_102245ac;
    }
    if (((uint32_t)((int16_t)arg1)) == 6u)
    {
        goto L_10224569;
    }
    *out_eax = eax;
    *out_edx = arg1;
    t21 = ((XI_AT(-20) KaListBox_OnKeyDown((uintptr_t)self, arg1, arg2, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t22 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t22;
    return t21;
L_10224569:;
    if (eax != 2u)
    {
        goto L_10224580;
    }
    self->f_68 = 1u;
    self->f_d0 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_edx = arg1;
    return eax;
L_10224580:;
    *out_edx = g_105781f8;
    t23 = g_105781f8;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((XI_AT(-16) KaHelpMes_ClearHelpMes((uint32_t)t23 + 0x20u, 2u, in_cf, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t24 = (*out_edx);
    t25 = ((struct o_10222ad0_v25 *)g_10667144)->f_8;
    *out_eax = g_10667144;
    t26 = g_10667144;
    t27 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t25, 0u, t24, out_edx);
    t28 = (*out_edx);
    self->f_68 = 0u;
    *out_ebx = in_ebx;
    *out_edx = t28;
    return t27;
L_102245ac:;
    if (eax != 1u)
    {
        goto L_102245ce;
    }
    t29 = self->f_30;
    self->f_68 = 2u;
    self->f_6c = t29;
    self->f_d0 = (uint8_t)0u;
    *out_eax = eax;
    *out_edx = t29;
    t30 = (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)XI_NARROW((intptr_t)(int32_t)((int16_t)arg1) - 5), (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t31 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t31;
    return t30;
L_102245ce:;
    *out_eax = eax;
    *out_edx = arg1;
    t32 = KaMenuAbilitySel_OnKeyDown_inner_step((uintptr_t)self, in_df);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    self->f_68 = 1u;
    self->f_d0 = (uint8_t)0u;
    eax = t32;
    ecx = t33;
    edx = t34;
L_102245e2:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t35 = (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
L_102245e7:;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_KaMenuAbilitySel_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a14) KaMenuAbilitySel_KaMenuAbilitySel_OnKeyDown((struct o_10224460_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
