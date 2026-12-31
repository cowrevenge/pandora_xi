/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10013ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Frame_Render_step_XiPowerThreadResume_10013ad0.h"
#include "LobbyThread_ResetZone_10245bd0.h"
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
#include "LobbyThread_Start_10245620.h"
#include "NT_get_member_indirect_100db100.h"
#include "VCalibrate2_VCalibrate2_store_members_for_MainFlow_enter_zone_as_client_10179410.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiPowerThreadResume_101ab6d0.h"
#include "YmCameraManager_fn_1001e4b0_1001e4b0.h"
#include "call_frame_rate_set_divisor_stub_1008a0d0.h"

uint32_t Frame_Render_step_XiPowerThreadResume(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x3cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    if ((uint32_t)(int16_t)xi_ld16(self + (4)) > 3u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (4));
        esi = in_esi;
        goto L_10013dce;
    }
    eax = (uint32_t)(int16_t)xi_ld16(self + (4));
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(self + (4)));
    switch (eax)
    {
    case 0: goto L_10013aed;
    case 1: goto L_10013c7a;
    case 2: goto L_10013d40;
    case 3: goto L_10013d76;
    default: XI_TRAP(0x013ae6u, "switch");
    }
    return 0;
L_10013aed: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x40u);
    t32 = (call_frame_rate_set_divisor_stub(ecx, eax, (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    *out_eax = (XiPowerThreadResume((pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t35 = (*out_edx);
    *out_edx = t35;
    t36 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    t37 = (NT_get_member_indirect(XI_CAST(uint32_t *, t36), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t38 = (*out_ecx);
    t39 = (*out_edx);
    if ((int32_t)t37 < 3)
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
    pnx_esp = pnx_sp0_src - 0x28u;
    t40 = (CYyCamMng2_CreateGlobal(edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t41 = (*out_ecx);
    t42 = (*out_edx);
    *out_edx = t42;
    *out_eax = (Actor_ResetDrawLists((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t43 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x22u));
    t44 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t44));
    t45 = xi_ld32(XI_PTR(unsigned char *, t44) + (0));
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t45) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t45), (uint32_t)(uintptr_t)(t44), 0x22u, 0x80808080u);
    t46 = (*out_ecx);
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2349)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
        ecx = (t46 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2349));
        goto L_10013c1c;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
    ecx = (t46 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2349));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x8cu));
    t47 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t47));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t47) + (0));
    t48 = xi_ld32(XI_PTR(unsigned char *, t47) + (0));
    pnx_esp = pnx_sp0_src - 0x28u;
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t48) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t47), 0x8cu, 0u);
    t49 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x23u));
    t50 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t50));
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t50) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t50) + (0))), (uint32_t)(uintptr_t)(t50), 0x23u, 3u);
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
L_10013b71: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x30u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    pnx_esp = pnx_sp0_src - 0x28u;
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax), 0x30u, 0u);
L_10013b7e: ;
    eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
L_10013b83: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x42a00000u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x42c80000u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x42a00000u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x24u));
    t58 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t58));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    pnx_esp = pnx_sp0_src - 0x28u;
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (12))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, 0x42a00000u, (uint32_t)(uintptr_t)(t58), 0x24u, 0x42a00000u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x42c80000u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x25u));
    t59 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t59));
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t59), 0x25u, 0x42c80000u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x26u));
    t60 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t60));
    *out_eax = t60;
    *out_edx = 0u;
    t61 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t60) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t60) + (0))), (uint32_t)(uintptr_t)(t60), 0x26u, 0u);
    t62 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80000000u));
    *out_edx = t62;
    t63 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t64 = (KO_MapLocation_fn_10009670(XI_CAST(uint32_t *, t63), 0x80000000u), 0u);
    t65 = (*out_ecx);
    t66 = (*out_edx);
    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_eax = (GameSystems_InitializeAll(0u, XI_CAST(unsigned char *, t65), in_df, in_ebp, in_ebx, in_edi, t66, esi, in_fswx, in_edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t67 = (*out_ecx);
    t68 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)((XI_GLOBAL(uint32_t, 0x1045694cu))));
    *out_edx = t68;
    t69 = (XI_GLOBAL(uint32_t, 0x1045694cu));
    t70 = (LobbyThread_Start(t69, 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t71 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x1045694cu) = (uint32_t)(1u);
;
    t72 = (uint32_t)(uintptr_t)((App_AdvanceSeqStep((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    return t72 & 0xffffff00u;
L_10013c1c: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (2350)) == 0u) goto L_10013b83;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2350));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x8cu));
    t51 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t51));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t51) + (0));
    t52 = xi_ld32(XI_PTR(unsigned char *, t51) + (0));
    pnx_esp = pnx_sp0_src - 0x28u;
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t52) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t51), 0x8cu, 3u);
    t53 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x23u));
    t54 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t54));
    *out_edx = t53;
    t55 = xi_ld32(XI_PTR(unsigned char *, t54) + (0));
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t55) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t55), (uint32_t)(uintptr_t)(t54), 0x23u, 0u);
    t56 = (*out_ecx);
    t57 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2351)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        edx = t57;
        goto L_10013b71;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    ecx = (t56 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2351));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x30u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    pnx_esp = pnx_sp0_src - 0x28u;
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0x30u, 1u);
    goto L_10013b7e;
L_10013c7a: ;
    if (xi_ld32(self + (80)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (80));
        if ((XI_GLOBAL(uint32_t, 0x10631f24u)) == 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10631f24u));
            edx = in_edx;
        }
        else
        {
            xi_st32(pnx_sp0 + (-44), (uint32_t)(eax + 0x44u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
            pnx_esp = pnx_sp0_src - 0x28u;
            *out_eax = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-24))), eax + 0x44u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x42c80000u));
            t7 = xi_ld32(pnx_sp0 + (-16));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t7));
            t8 = xi_ld32(pnx_sp0 + (-20));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t8));
            t9 = xi_ld32(pnx_sp0 + (-24));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t9));
            *out_eax = t7;
            *out_edx = t9;
            t10 = (DiggingTest(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10631f24u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t9, t7, 0x42c80000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (pnx_esp - 0x18u), t8, 0x42c80000u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edi, &pnx_callee_esi), 0u);
            t11 = (*out_edx);
            *out_edx = t11;
            t12 = (KO_Init(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10631f24u))), edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t13 = (*out_edx);
            *out_edx = t13;
            t14 = (XI_GLOBAL(uint32_t, 0x10631f24u));
            *out_eax = (VCalibrate2_VCalibrate2_store_members_for_MainFlow_enter_zone_as_client(XI_CAST(uint32_t *, t14)), 0u);
            t15 = (*out_ecx);
            t16 = (*out_edx);
            ecx = t15;
            edx = t16;
        }
    }
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x28u;
    t17 = (IwReleaseDemo((pnx_sp0_src - 0x30u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (t17 == 0u)
    {
        eax = t17;
        edx = t19;
        zf = t17 == 0u;
        sf = (int32_t)t17 < 0;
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
        pnx_esp = pnx_sp0_src - 0x2cu;
        t20 = (FsConfig_save_tig_if_dirty_on_static_object(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        *out_edx = t22;
        t23 = LobbyThread_ResetZone(pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t24 = (*out_edx);
        if ((int32_t)esi >= 0)
        {
            eax = t23;
            edx = t24;
            zf = esi == 0u;
            sf = (int32_t)esi < 0;
        }
        else
        {
            eax = t23;
            edx = t24;
            XI_GLOBAL(uint32_t, 0x10669014u) = (uint32_t)(0u);
;
            if (esi == 0xfffffffeu)
            {
                xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
                *out_edx = edx;
                t25 = (XI_GLOBAL(uint32_t, 0x103601bcu));
                pnx_esp = pnx_sp0_src - 0x2cu;
                t26 = GameMode_OpenTacticsUrl(XI_CAST(unsigned char *, t25), 0u, 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t27 = (*out_ecx);
                t28 = (*out_edx);
                xi_st32(pnx_sp0 + (-48), (uint32_t)(2u));
                *out_edx = t28;
                t29 = (App_SetGlobalAndClearCamera_set_global_helper(2u), 0u);
                t30 = (*out_edx);
                eax = t29;
                edx = t30;
            }
            xi_st32(self + (68), (uint32_t)(0xdu));
            zf = esi == 0u;
            sf = (int32_t)esi < 0;
        }
    }
    if (zf || sf)
    {
        esi = xi_ld32(pnx_sp0 + (-44));
        goto L_10013dce;
    }
    esi = xi_ld32(pnx_sp0 + (-44));
    XI_GLOBAL(uint32_t, 0x10669014u) = (uint32_t)(0u);
;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t31 = (uint32_t)(uintptr_t)((App_AdvanceSeqStep((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    *out_esi = esi;
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    return t31 & 0xffffff00u;
L_10013d40: ;
    xi_st32(self + (820), (uint32_t)(0x80808080u));
    XI_GLOBAL(uint32_t, 0x10456978u) = (uint32_t)(0x3cu);
;
    *out_eax = 0x80808080u;
    pnx_esp = pnx_sp0_src - 0x28u;
    t6 = (uint32_t)(uintptr_t)((App_AdvanceSeqStep((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    return t6 & 0xffffff00u;
L_10013d76: ;
    if ((XI_GLOBAL(uint32_t, 0x10456978u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456978u));
        goto L_10013dc8;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10456978u));
    if (xi_ld32(self + (796)) != 0x80808080u) goto L_10013dba;
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x28u;
    t2 = (YmCameraManager_fn_1001e4b0((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = (Frame_do_ReleaseChain((*out_eax), 0u, t4, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = t5;
L_10013d95: ;
    xi_st32(self + (820), (uint32_t)(0x80808080u));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    return (eax & 0xffffff00u) | 1u;
L_10013dba: ;
    xi_st16(self + (4), (uint16_t)((uint16_t)(ecx - 1u)));
    return eax & 0xffffff00u;
L_10013dc8: ;
    XI_GLOBAL(uint32_t, 0x10456978u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10456978u)) - 1u);
;
    esi = in_esi;
L_10013dce: ;
    *out_esi = esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
    return eax;
}
