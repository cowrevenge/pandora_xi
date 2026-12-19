/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101585f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_SelectTarget_101585f0.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_ExecTargetAction_10158db0.h"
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

void CTkInputCtrl_SelectTarget(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (196)) != 0u)
    {
        eax = xi_ld32(self + (196));
        goto L_1015861e;
    }
    if (xi_ld32(self + (200)) != 0u)
    {
        eax = xi_ld32(self + (200));
        goto L_1015861e;
    }
    eax = xi_ld32(self + (200));
    if (xi_ld8(self + (116)) != 0u) goto L_101587a6;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (116));
    if ((int16_t)xi_ld16(self + (106)) > 0) goto L_101587a6;
L_1015861e: ;
    if ((xi_ld8(self + (116)) & 2u) != 0u) goto L_101587a6;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (TargetMenu_FindActiveCommand(0x10371ee0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x106631d4u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106631d4u));
        edx = t2;
        edi = t1;
        goto L_1015864b;
    }
    eax = (XI_GLOBAL(uint32_t, 0x106631d4u));
    edx = t2;
    edi = t1;
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (28)) == 1u) goto L_101587a6;
L_1015864b: ;
    if ((XI_GLOBAL(uint32_t, 0x10662d40u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662d40u));
        goto L_10158662;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10662d40u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = (FsTextInput_isInputOn(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((uint8_t)t3 != 0u) goto L_101587a6;
    eax = t3;
    ecx = t4;
    edx = t5;
L_10158662: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_10158681;
    }
    ecx = t7;
    edx = t8;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (77)) != 5u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        goto L_10158681;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (Target_ActOrTrySubSelect((uint32_t)(uintptr_t)(self), in_ebp, in_ebx, edi, in_esi, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_10158681: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t9 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), 0u);
    t10 = (*out_edx);
    if ((uint8_t)t9 != 0u)
    {
        eax = t9;
        edx = t10;
        goto L_101586a1;
    }
    eax = t9;
    edx = t10;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (77)) != 4u) goto L_101586a1;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (Target_ActOrTrySubSelect((uint32_t)(uintptr_t)(self), in_ebp, in_ebx, edi, in_esi, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_101586a1: ;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t11 = (CTkInputCtrl_HaveTarget(&pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_edx);
    if ((uint8_t)t11 != 0u)
    {
        edx = t12;
        goto L_1015874a;
    }
    eax = t11;
    edx = t12;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t13 = (uint32_t)(uintptr_t)(CTkInputCtrl_LockTarget(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, eax, in_ebp, in_ebx, edi, edx, in_esi, in_fswx, in_ebx, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((uint8_t)t13 != 0u) goto L_101587a6;
    eax = t13;
    ecx = t14;
    edx = t15;
    if (edi == 1u) goto L_101586ce;
    if (edi != 0x16u) goto L_101587a6;
L_101586ce: ;
    if (xi_ld8(self + (89)) != 0u) goto L_101587a6;
    if (xi_ld32(self + (196)) != 0u) goto L_101587a6;
    eax = xi_ld32(self + (196));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t16 = player_can_use_item_gate();
    t17 = (*out_edx);
    if ((uint8_t)t16 == 0u)
    {
        eax = t16;
        edx = t17;
        goto L_10158726;
    }
    eax = t16;
    edx = t17;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036f840u, 1u, 1u, in_ebx, 0x10621838u, edi, edx, in_esi, in_zf, in_ebx, edi, in_esi, 0x1036f840u, 1u, 1u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t18 = (*out_ecx);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578250u))) + (8)) == 0u) goto L_101587a6;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578250u))) + (8));
    ecx = t18;
    edx = (XI_GLOBAL(uint32_t, 0x10578250u));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (110)) != 0u) goto L_101587a6;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (110));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    YmSePlayTarget2(XI_CAST(unsigned char *, ecx), edx, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_10158726: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036f5b4u, 1u, 1u, in_ebx, 0x10621838u, edi, edx, in_esi, in_zf, in_ebx, edi, in_esi, 0x1036f5b4u, 1u, 1u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578170u))) + (8)) == 0u) goto L_101587a6;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578170u))) + (8));
    ecx = t19;
    edx = t20;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (110)) != 0u) goto L_101587a6;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (110));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    YmSePlayTarget2(XI_CAST(unsigned char *, ecx), edx, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_1015874a: ;
    if (edi == 0u) goto L_101587a6;
    eax = edi;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_10158793;
    }
    eax = eax - 1u;
    if (eax == 0x15u)
    {
        eax = (eax - 0x15u & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10482f18u));
        goto L_10158772;
    }
    eax = (eax - 0x15u & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10482f18u));
    if ((uint8_t)eax != 1u) goto L_10158767;
    if (edi != 0x11u) goto L_101587a6;
L_10158767: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    CTkInputCtrl_LockTarget(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), edi, eax, in_ebp, in_ebx, edi, edx, in_esi, in_fswx, in_ebx, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return;
L_10158772: ;
    if ((uint8_t)eax == 1u) goto L_101587a6;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t21 = (uint32_t)(uintptr_t)(CKaTarget_GetTargetActor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (*out_edx), (uint32_t *)(uintptr_t)(out_edx)));
    t22 = (*out_edx);
    t23 = (uint32_t)(uintptr_t)(CTkInputCtrl_LockTarget(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x16u, t21, in_ebp, in_ebx, edi, t22, in_esi, in_fswx, in_ebx, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t24 = (*out_edx);
    *out_edx = t24;
    t25 = (uint32_t)(uintptr_t)(CKaTarget_GetTargetActor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (*out_edx), (uint32_t *)(uintptr_t)(out_edx)));
    t26 = (*out_edx);
    if (t25 != t21) goto L_101587a6;
    eax = t25;
    edx = t26;
L_10158793: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t27 = (uint32_t)(uintptr_t)((CTkInputCtrl_ExecTargetAction(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, in_df, in_ebp, in_ebx, edi, edx, in_esi, in_fswx, in_zf, in_ebp, in_ebx, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    (CTkMenuMng_fn_10123ea0(), 0u);
L_101587a6: ;
    return;
}
