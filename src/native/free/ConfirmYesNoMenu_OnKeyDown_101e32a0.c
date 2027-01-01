/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e32a0 */
#define XI_TYPED
#include "ConfirmYesNoMenu_OnKeyDown_101e32a0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "ConfirmYesNoMenu_OnKeyDown_step_GetCurPos_101e3250.h"
#include "ConfirmYesNoMenu_OnKeyDown_step_GetCurPos_a_101e3200.h"
#include "YmSePlayWindowSelect_10037e90.h"

uintptr_t ConfirmYesNoMenu_OnKeyDown(uint32_t arg1, uint32_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_101e32cf;
    }
    if (((uint32_t)((int16_t)arg1)) == 6u)
    {
        goto L_101e32b2;
    }
    if ((((uint32_t)((int16_t)arg1)) - 6u) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 8u;
        edx = in_edx;
        goto L_101e331d;
    }
L_101e32b2:;
    t1 = ((struct o_101e3100_v10 *)g_106634c4)->f_8;
    *out_eax = g_106634c4;
    t2 = g_106634c4;
    t3 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t1, 0u, in_edx, out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (XI_AT(-4) YmSePlayWindowSelect((void **)t4, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_101e32cf:;
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_101e32fd;
    }
    if (((uint32_t)((int16_t)arg2)) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 2u;
        edx = in_edx;
        goto L_101e331d;
    }
    (ConfirmYesNoMenu_OnKeyDown_step_GetCurPos((uint32_t)(*out_eax), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t8 = ((struct o_101e3100_v10 *)g_106634c4)->f_8;
    *out_eax = t8;
    t9 = g_106634c4;
    t10 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t8, 0u, t9, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (XI_AT(-4) CTkMoneyCtrl_fn_10037b90((void **)t11, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
L_101e32fd:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    ConfirmYesNoMenu_OnKeyDown_step_GetCurPos_a();
    t15 = 0u;
    t16 = ((struct o_101e3100_v10 *)g_106634c4)->f_8;
    t17 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t16, 0u, t16, out_edx);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = (XI_AT(-4) CTkMoneyCtrl_fn_10037b90((void **)t18, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
L_101e331d:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfirmYesNoMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) ConfirmYesNoMenu_OnKeyDown((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
