/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101585f0 */
#define XI_TYPED
#include "CTkInputCtrl_SelectTarget_101585f0.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_HaveTarget_10158470.h"
#include "CTkInputCtrl_LockTarget_101587f0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_10123ea0_10123ea0.h"
#include "FsTextInput_isInputOn_101b5c90.h"
#include "TargetMenu_FindActiveCommand_101587b0.h"
#include "Target_ActOrTrySubSelect_10158b40.h"
#include "YmSePlayTarget2_10037e30.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"
#include "player_can_use_item_gate_10097d50.h"

void CTkInputCtrl_SelectTarget(uintptr_t self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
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
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (((struct o_101585f0_0 *)self)->f_c4 != 0)
    {
        eax = ((struct o_101585f0_0 *)self)->f_c4;
        goto L_1015861e;
    }
    if (((struct o_101585f0_0 *)self)->f_c8 != 0)
    {
        eax = ((struct o_101585f0_0 *)self)->f_c8;
        goto L_1015861e;
    }
    eax = ((struct o_101585f0_0 *)self)->f_c8;
    if (((struct o_101585f0_0 *)self)->f_74 != 0u)
    {
        goto L_101587a6;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101585f0_0 *)self)->f_74;
    if (((int16_t)((struct o_101585f0_0 *)self)->f_6a) > 0)
    {
        goto L_101587a6;
    }
L_1015861e:;
    if ((((struct o_101585f0_0 *)self)->f_74 & 2u) != 0u)
    {
        goto L_101587a6;
    }
    *out_eax = eax;
    *out_edx = in_edx;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-16) TargetMenu_FindActiveCommand((struct o_101587b0_0 *)(&g_10371ee0), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (g_106631d4 == 0)
    {
        eax = g_106631d4;
        edx = t2;
        edi = t1;
        goto L_1015864b;
    }
    eax = g_106631d4;
    edx = t2;
    edi = t1;
    if (((struct o_100108b0_v89 *)eax)->f_1c_2 == 1u)
    {
        goto L_101587a6;
    }
L_1015864b:;
    if (g_10662d40 == 0)
    {
        ecx = g_10662d40;
        goto L_10158662;
    }
    ecx = g_10662d40;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (FsTextInput_isInputOn((struct o_100016c0_v666 *)ecx, &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        goto L_101587a6;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
L_10158662:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), pnx_callee_eax);
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_10158681;
    }
    ecx = t7;
    edx = t8;
    if (((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_4d != 5u)
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        goto L_10158681;
    }
    eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = self;
        ((XI_AT(-16) Target_ActOrTrySubSelect(edi, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    return;
L_10158681:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t10 = (*out_edx);
    if (((uint8_t)t9) != 0u)
    {
        eax = t9;
        edx = t10;
        goto L_101586a1;
    }
    eax = t9;
    edx = t10;
    if (((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_4d != 4u)
    {
        goto L_101586a1;
    }
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = self;
        ((XI_AT(-16) Target_ActOrTrySubSelect(edi, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    return;
L_101586a1:;
    {
        pnx_callee_eax = (uint32_t)eax;
        *out_ecx = self;
        *out_edx = edx;
        t11 = (CTkInputCtrl_HaveTarget(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t12 = (*out_edx);
    if (((uint8_t)t11) != 0u)
    {
        edx = t12;
        goto L_1015874a;
    }
    eax = t11;
    edx = t12;
    t13 = (XI_AT(-16) CTkInputCtrl_LockTarget(0u, (struct o_101587f0_1 *)self, edi, eax, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, in_fswx, reg_ebx, reg_edi, (struct o_101587f0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((uint8_t)t13) != 0u)
    {
        goto L_101587a6;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
    if (edi == 1u)
    {
        goto L_101586ce;
    }
    if (edi != 0x16u)
    {
        goto L_101587a6;
    }
L_101586ce:;
    if (((struct o_101585f0_0 *)self)->f_59 != 0u)
    {
        goto L_101587a6;
    }
    if (((struct o_101585f0_0 *)self)->f_c4 != 0)
    {
        goto L_101587a6;
    }
    eax = ((struct o_101585f0_0 *)self)->f_c4;
    *out_eax = eax;
    *out_edx = edx;
    t16 = player_can_use_item_gate();
    t17 = (*out_edx);
    if (((uint8_t)t16) == 0u)
    {
        eax = t16;
        edx = t17;
        goto L_10158726;
    }
    eax = t16;
    edx = t17;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1036f840), 1u, 1u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t18 = (*out_ecx);
    if (g_10578250->f_8 == 0)
    {
        goto L_101587a6;
    }
    eax = (uintptr_t)g_10578250->f_8;
    ecx = t18;
    edx = (uintptr_t)g_10578250;
    if (((struct o_101336d0_v46 *)eax)->f_6e != 0u)
    {
        goto L_101587a6;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_101336d0_v46 *)eax)->f_6e;
    *out_edx = edx;
    (XI_AT(0) YmSePlayTarget2(((void **)ecx), edx, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    return;
L_10158726:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1036f5b4), 1u, 1u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (((struct o_101336d0_v44 *)g_10578170)->f_8 == 0)
    {
        goto L_101587a6;
    }
    eax = ((struct o_101336d0_v44 *)g_10578170)->f_8;
    ecx = t19;
    edx = t20;
    if (((struct o_101336d0_v46 *)eax)->f_6e != 0u)
    {
        goto L_101587a6;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_101336d0_v46 *)eax)->f_6e;
    *out_edx = edx;
    (XI_AT(0) YmSePlayTarget2(((void **)ecx), edx, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    return;
L_1015874a:;
    if (edi == 0)
    {
        goto L_101587a6;
    }
    eax = edi;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_10158793;
    }
    eax = (uint32_t)eax - 1u;
    if (((uint32_t)eax) == 0x15u)
    {
        eax = ((((uint32_t)eax) - 0x15u) & 0xffffff00u) | g_10482f18.f_0_1;
        goto L_10158772;
    }
    eax = ((((uint32_t)eax) - 0x15u) & 0xffffff00u) | g_10482f18.f_0_1;
    if (((uint8_t)eax) != 1u)
    {
        goto L_10158767;
    }
    if (edi != 0x11u)
    {
        goto L_101587a6;
    }
L_10158767:;
    (XI_AT(-16) CTkInputCtrl_LockTarget(0u, (struct o_101587f0_1 *)self, edi, eax, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, in_fswx, reg_ebx, reg_edi, (struct o_101587f0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
L_10158772:;
    if (((uint8_t)((uint32_t)eax)) == 1u)
    {
        goto L_101587a6;
    }
    *out_edx = edx;
    t21 = CKaTarget_GetTargetActor((struct o_1013fe70_v145 *)self, (*out_edx), out_edx);
    t22 = (*out_edx);
    t23 = (XI_AT(-16) CTkInputCtrl_LockTarget(0u, (struct o_101587f0_1 *)self, 0x16u, t21, reg_ebp, reg_ebx, reg_edi, t22, reg_esi, in_fswx, reg_ebx, reg_edi, (struct o_101587f0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t24 = (*out_edx);
    *out_edx = t24;
    t25 = CKaTarget_GetTargetActor((struct o_1013fe70_v145 *)self, (*out_edx), out_edx);
    t26 = (*out_edx);
    if (t25 != t21)
    {
        goto L_101587a6;
    }
    eax = t25;
    edx = t26;
L_10158793:;
    *out_eax = eax;
    *out_edx = edx;
    t27 = XI_CALL_AT(-8, (uintptr_t)c_10158db0, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    CTkMenuMng_fn_10123ea0();
L_101587a6:;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_SelectTarget(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) CTkInputCtrl_SelectTarget((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
