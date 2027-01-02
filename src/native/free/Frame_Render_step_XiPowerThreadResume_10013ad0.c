/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10013ad0 */
#define XI_TYPED
#include "Frame_Render_step_XiPowerThreadResume_10013ad0.h"
#include "Actor_ResetDrawLists_10081a50.h"
#include "App_AdvanceSeqStep_10010d00.h"
#include "App_SetGlobalAndClearCamera_set_global_helper_10016400.h"
#include "CYyCamMng2_CreateGlobal_1001e470.h"
#include "DiggingTest_101813f0.h"
#include "Frame_do_ReleaseChain_10164b80.h"
#include "FsConfig_save_tig_if_dirty_on_static_object_101ab720.h"
#include "GameMode_OpenTacticsUrl_100dbb50.h"
#include "GameSystems_InitializeAll_10163640.h"
#include "IwReleaseDemo_10245b80.h"
#include "KO_Init_10179390.h"
#include "KO_MapLocation_fn_10009670_10009670.h"
#include "LobbyThread_ResetZone_10245bd0.h"
#include "LobbyThread_Start_10245620.h"
#include "NT_get_member_indirect_100db100.h"
#include "VCalibrate2_VCalibrate2_store_members_for_MainFlow_enter_zone_as_client_10179410.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiPowerThreadResume_101ab6d0.h"
#include "YmCameraManager_fn_1001e4b0_1001e4b0.h"
#include "call_frame_rate_set_divisor_stub_1008a0d0.h"

uint32_t Frame_Render_step_XiPowerThreadResume(uintptr_t self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6146 l_18;
    uint32_t l_14;
    struct o_100013c0_t3 l_10;
    struct o_10002760_0 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uint32_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    l_28.f_0 = in_edi;
    if (((uint32_t)((int16_t)((struct o_10013ad0_0 *)self)->f_4_2)) > 3u)
    {
        eax = (uint32_t)((int16_t)((struct o_10013ad0_0 *)self)->f_4_2);
        esi = in_esi;
        goto L_10013dce;
    }
    eax = (uint32_t)((int16_t)((struct o_10013ad0_0 *)self)->f_4_2);
    ecx = ((uint32_t)self & 0xffff0000u) | ((struct o_10013ad0_0 *)self)->f_4_2;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10013aed;
        case 1:
            goto L_10013c7a;
        case 2:
            goto L_10013d40;
        case 3:
            goto L_10013d76;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10013aed:;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = in_edx;
    (XI_AT(-44) call_frame_rate_set_divisor_stub((uint32_t)(*out_ecx), (uint32_t)(*out_eax), out_edx));
    t32 = 0u;
    t33 = (uint32_t)(*out_ecx);
    t34 = (*out_edx);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = t34;
        ((XI_AT(-44) XiPowerThreadResume(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t35 = (*out_edx);
    *out_edx = t35;
    t36 = g_103601bc;
    t37 = (NT_get_member_indirect((struct o_100db100_0 *)t36, &pnx_callee_eax), pnx_callee_eax);
    t38 = (*out_ecx);
    t39 = (*out_edx);
    if (((int32_t)t37) < 3)
    {
        eax = t37;
        goto L_10013d95;
    }
    eax = t37;
    ecx = t38;
    edx = t39;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t40 = ((XI_AT(-44) CYyCamMng2_CreateGlobal((*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    *out_edx = t42;
    {
        pnx_callee_eax = (*out_eax);
        (Actor_ResetDrawLists(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t43 = (*out_edx);
    l_2c.f_0 = 0x80808080u;
    l_30.f_0 = 0x22u;
    t44 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_34.f_0 = t44;
    t45 = ((struct o_10003890_t3 *)t44)->f_0;
    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)t45)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t45, (uintptr_t)0u, 3u, (uintptr_t)t44, (uintptr_t)0x22u, (uintptr_t)0x80808080u);
    t46 = (*out_ecx);
    if (((struct o_10002040_t3 *)g_1045666c)->f_92d_1 == 0u)
    {
        eax = g_1045666c;
        ecx = ((uint32_t)t46 & 0xffffff00u) | ((struct o_10002040_t3 *)g_1045666c)->f_92d_1;
        goto L_10013c1c;
    }
    eax = g_1045666c;
    ecx = ((uint32_t)t46 & 0xffffff00u) | ((struct o_10002040_t3 *)g_1045666c)->f_92d_1;
    l_2c.f_0 = 0u;
    l_30.f_0 = 0x8cu;
    t47 = ((struct o_10002040_t3 *)eax)->f_c;
    l_34.f_0 = t47;
    *out_edx = ((struct o_10003890_t3 *)t47)->f_0;
    t48 = ((struct o_10003890_t3 *)t47)->f_0;
    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)t48)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 3u, (uintptr_t)t47, (uintptr_t)0x8cu, (uintptr_t)0u);
    t49 = (*out_edx);
    l_2c.f_0 = 3u;
    l_30.f_0 = 0x23u;
    t50 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_34.f_0 = t50;
    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t50)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t50)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t50, (uintptr_t)0x23u, (uintptr_t)3u);
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    edx = g_1045666c;
L_10013b71:;
    l_2c.f_0 = 0u;
    l_30.f_0 = 0x30u;
    l_34.f_0 = (uintptr_t)((struct o_10003890_t3 *)eax);
    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)eax)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)eax)->f_0, (uintptr_t)0u, 3u, (uintptr_t)((struct o_10003890_t3 *)eax), (uintptr_t)0x30u, (uintptr_t)0u);
L_10013b7e:;
    eax = g_1045666c;
L_10013b83:;
    l_24.f_0 = 0x42a00000u;
    l_20.f_0 = 0x42c80000u;
    l_2c.f_0 = 0x42a00000u;
    l_30.f_0 = 0x24u;
    t58 = ((struct o_10013ad0_v72 *)eax)->f_c;
    l_34.f_0 = t58;
    l_1c.f_0 = 0u;
    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10013ad0_v72 *)eax)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)0x42a00000u, (uintptr_t)0u, 3u, (uintptr_t)t58, (uintptr_t)0x24u, (uintptr_t)0x42a00000u);
    l_2c.f_0 = 0x42c80000u;
    l_30.f_0 = 0x25u;
    t59 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_34.f_0 = t59;
    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t59, (uintptr_t)0x25u, (uintptr_t)0x42c80000u);
    l_2c.f_0 = 0u;
    l_30.f_0 = 0x26u;
    t60 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_34.f_0 = t60;
    *out_eax = t60;
    *out_edx = 0u;
    t61 = XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t60)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t60)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t60, (uintptr_t)0x26u, (uintptr_t)0u);
    t62 = (*out_edx);
    l_2c.f_0 = 0x80000000u;
    *out_edx = t62;
    t63 = g_1045666c;
    KO_MapLocation_fn_10009670((struct o_10009670_0 *)t63, 0x80000000u);
    t64 = 0u;
    t65 = (*out_ecx);
    t66 = (*out_edx);
    *out_edi = self;
    ((XI_AT(-44) GameSystems_InitializeAll(0u, (struct o_100013c0_t3 *)t65, in_df, reg_ebp, reg_ebx, (*out_edi), t66, (*out_esi), in_fswx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t67 = (*out_ecx);
    t68 = (*out_edx);
    l_2c.f_0 = g_1045694c;
    *out_edx = t68;
    t69 = g_1045694c;
    {
        pnx_callee_eax = (*out_eax);
        t70 = ((XI_AT(-48) LobbyThread_Start(t69, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t71 = (uint32_t)(*out_edx);
    g_1045694c = 1u;
    t72 = (uint32_t)App_AdvanceSeqStep((struct o_10010ce0_0 *)self);
    *out_edi = l_28.f_0;
    return t72 & 0xffffff00u;
L_10013c1c:;
    if (((struct o_10002040_t3 *)eax)->f_92e_1 == 0u)
    {
        goto L_10013b83;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_10002040_t3 *)eax)->f_92e_1;
    l_2c.f_0 = 3u;
    l_30.f_0 = 0x8cu;
    t51 = ((struct o_10002040_t3 *)eax)->f_c;
    l_34.f_0 = t51;
    *out_edx = ((struct o_10003890_t3 *)t51)->f_0;
    t52 = ((struct o_10003890_t3 *)t51)->f_0;
    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)t52)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 3u, (uintptr_t)t51, (uintptr_t)0x8cu, (uintptr_t)3u);
    t53 = (*out_edx);
    l_2c.f_0 = 0u;
    l_30.f_0 = 0x23u;
    t54 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_34.f_0 = t54;
    *out_edx = t53;
    t55 = ((struct o_10003890_t3 *)t54)->f_0;
    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)t55)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t55, (uintptr_t)0u, 3u, (uintptr_t)t54, (uintptr_t)0x23u, (uintptr_t)0u);
    t56 = (*out_ecx);
    t57 = (*out_edx);
    if (((struct o_10002040_t3 *)g_1045666c)->f_92f_1 == 0u)
    {
        eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        edx = t57;
        goto L_10013b71;
    }
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    ecx = ((uint32_t)t56 & 0xffffff00u) | ((struct o_10002040_t3 *)g_1045666c)->f_92f_1;
    l_2c.f_0 = 1u;
    l_30.f_0 = 0x30u;
    l_34.f_0 = eax;
    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)eax)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0x30u, (uintptr_t)1u);
    goto L_10013b7e;
L_10013c7a:;
    if (((struct o_10013ad0_0 *)self)->f_50 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_10013ad0_0 *)self)->f_50;
        if (g_10631f24 == 0)
        {
            ecx = g_10631f24;
            edx = in_edx;
        }
        else
        {
            l_2c.f_0 = (uint32_t)(((uint32_t)eax) + 0x44u);
            l_30.f_0 = (uintptr_t)(&l_18);
            VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_18), (struct o_10026eb0_1 *)XI_NARROW((intptr_t)(int32_t)((uint32_t)eax) + 68), &pnx_callee_eax, out_edx);
            l_2c.f_0 = (uintptr_t)(&l_8);
            l_30.f_0 = 0x42c80000u;
            t7 = l_10.f_0;
            l_34.f_0 = t7;
            t8 = l_14;
            l_38.f_0 = t8;
            t9 = l_18.f_0;
            l_3c.f_0 = t9;
            *out_eax = t7;
            *out_edx = t9;
            (XI_AT(-64) DiggingTest(g_10631f24, (float *)(&l_8), t9, t7, (*out_edi), (*out_esi), xi_as_f32(t8), xi_as_f32(0x42c80000u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_edi, &pnx_callee_esi));
            t10 = 0u;
            t11 = (*out_edx);
            *out_edx = t11;
            (XI_AT(-44) KO_Init((struct o_10179390_0 *)g_10631f24, (*out_edx), (*out_esi), out_ecx, out_edx));
            t12 = 0u;
            t13 = (*out_edx);
            *out_edx = t13;
            t14 = g_10631f24;
            VCalibrate2_VCalibrate2_store_members_for_MainFlow_enter_zone_as_client((struct o_10179410_0 *)t14);
            t15 = (uint32_t)(*out_ecx);
            t16 = (*out_edx);
            ecx = t15;
            edx = t16;
        }
    }
    l_2c.f_0 = in_esi;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t17 = ((XI_AT(-48) IwReleaseDemo(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (t17 == 0)
    {
        eax = t17;
        edx = t19;
        zf = t17 == 0;
        sf = ((int32_t)t17) < 0;
    }
    else
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        esi = t17;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        (XI_AT(-48) FsConfig_save_tig_if_dirty_on_static_object((*out_eax), out_edx));
        t20 = 0u;
        t21 = (*out_ecx);
        t22 = (*out_edx);
        *out_edx = t22;
        {
            pnx_callee_eax = (*out_eax);
            t23 = (XI_AT(-48) LobbyThread_ResetZone(&pnx_callee_eax, out_ecx, out_edx));
        }
        t24 = (*out_edx);
        if (((int32_t)esi) >= 0)
        {
            eax = t23;
            edx = t24;
            zf = esi == 0;
            sf = ((int32_t)esi) < 0;
        }
        else
        {
            eax = t23;
            edx = t24;
            *((uint32_t *)&g_10668c78.a_0[0].p_39c) = 0u;
            if (esi == 0xfffffffeu)
            {
                l_30.f_0 = 0u;
                *out_edx = edx;
                t25 = g_103601bc;
                t26 = (XI_AT(-52) GameMode_OpenTacticsUrl((struct o_100dbb50_0 *)t25, 0, reg_ebp, (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
                t27 = (*out_ecx);
                t28 = (uint32_t)(*out_edx);
                l_30.f_0 = 2u;
                *out_edx = t28;
                t29 = App_SetGlobalAndClearCamera_set_global_helper(2u);
                t30 = (uint32_t)(*out_edx);
                eax = t29;
                edx = t30;
            }
            ((struct o_10013ad0_0 *)self)->f_44 = 0xdu;
            zf = esi == 0;
            sf = ((int32_t)esi) < 0;
        }
    }
    if (zf || sf)
    {
        esi = l_2c.f_0;
        goto L_10013dce;
    }
    esi = l_2c.f_0;
    *((uint32_t *)&g_10668c78.a_0[0].p_39c) = 0u;
    *out_eax = eax;
    t31 = (uint32_t)App_AdvanceSeqStep((struct o_10010ce0_0 *)self);
    *out_esi = esi;
    *out_edi = l_28.f_0;
    return t31 & 0xffffff00u;
L_10013d40:;
    ((struct o_10013ad0_0 *)self)->f_334 = 0x80808080u;
    g_10456978 = 0x3cu;
    *out_eax = 0x80808080u;
    t6 = (uint32_t)App_AdvanceSeqStep((struct o_10010ce0_0 *)self);
    return t6 & 0xffffff00u;
L_10013d76:;
    if (g_10456978 != 0)
    {
        eax = g_10456978;
        goto L_10013dc8;
    }
    eax = g_10456978;
    if (((struct o_10013ad0_0 *)self)->f_31c != 0x80808080u)
    {
        goto L_10013dba;
    }
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    {
        *out_edx = in_edx;
        YmCameraManager_fn_1001e4b0((*out_eax), out_ecx, out_edx);
        t2 = 0u;
    }
    t3 = (uint32_t)(*out_ecx);
    t4 = (*out_edx);
    t5 = ((XI_AT(-44) Frame_do_ReleaseChain((*out_eax), (*out_edi), t4, (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    eax = t5;
L_10013d95:;
    ((struct o_10013ad0_0 *)self)->f_334 = 0x80808080u;
    *out_edi = l_28.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10013dba:;
    ((struct o_10013ad0_0 *)self)->f_4_2 = (uint16_t)((uint16_t)(((uint32_t)ecx) - 1u));
    return (uint32_t)eax & 0xffffff00u;
L_10013dc8:;
    g_10456978 = (uint32_t)((uint32_t)g_10456978 - 1u);
    esi = in_esi;
L_10013dce:;
    *out_esi = esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define Frame_Render_step_XiPowerThreadResume(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) Frame_Render_step_XiPowerThreadResume((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
