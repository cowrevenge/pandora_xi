/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024cc50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_JkJobChangeInit_1024cc50_1024cc50.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "Camera_SetPosition_1001e760.h"
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "Dancer_SetStateIfIdle_102517a0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "MoTask_KillAllGlobalSlots_10035f00.h"
#include "StAvatar_SetActive_10251640.h"
#include "StAvatar_SetLevel_10251770.h"
#include "StAvatar_SetMode_10251740.h"
#include "StDancer_StDancer_SetJobsActive_wrapper_10251880.h"
#include "Time_SetNormalized_1018bbc0.h"
#include "XiArea_SetWeather_101874f0.h"
#include "XiDateTime_GetCurrentDateTime_1018c180.h"
#include "XiZone_Open_1018b3a0.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "gcMyroomDancerGet_100f0fa0.h"

uint32_t free_JkJobChangeInit_1024cc50(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1024cc67u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1024cc67;
    case 0x1024cc92u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1024cc92;
    case 0x1024cc97u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1024cc97;
    case 0x1024ccd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1024ccd6;
    case 0x1024cd83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024cd83;
    case 0x1024cd93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024cd93;
    default: break;
    }
E_1024cc50:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t1 = (gcMyroomDancerGet((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        ecx = t2;
        edx = t3;
        esi = 0xffffffffu;
        edi = t1;
        goto L_1024cc97;
    }
    edi = t1;
E_1024cc67:
    t4 = xi_ld8(XI_PTR(unsigned char *, edi) + (6));
    t5 = xi_ld8(XI_PTR(unsigned char *, edi) + (5));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t5));
    t6 = xi_ld16(XI_PTR(unsigned char *, edi) + (2));
    t7 = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
    XI_GLOBAL(uint32_t, 0x10669138u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1066913cu) = (uint32_t)(0u);
;
    if ((int32_t)(t7 - 1u) < 0)
    {
        ecx = t5;
        edx = t4;
        esi = t7 - 1u;
        goto L_1024cc97;
    }
    ecx = t5;
    edx = t4;
    ebx = t6;
    ebp = t4 - 1u;
    esi = t7 - 1u;
    loc_14 = t5;
E_1024cc92:
    if ((int32_t)esi <= 7)
    {
        eax = 0u;
        goto L_1024ccd6;
    }
L_1024cc97: ;
E_1024cc97:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x10388d04u));
    *out_eax = 0u;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x28u;
    t8 = (ErrorReport_NoOpVarargsA(), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10388cf0u));
    *out_ecx = t9;
    *out_edx = t10;
    pnx_esp = pnx_sp0_src - 0x30u;
    t11 = (ErrorReport_NoOpVarargsA(), 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x10388cdcu));
    *out_ecx = t12;
    *out_edx = t13;
    pnx_esp = pnx_sp0_src - 0x38u;
    t14 = (ErrorReport_NoOpVarargsA(), 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    XI_GLOBAL(uint32_t, 0x10669138u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1066913cu) = (uint32_t)(0u);
;
    eax = t14;
    ecx = t15;
    edx = t16;
    ebx = 4u;
    ebp = 1u;
    esi = 0u;
    loc_14 = 0u;
L_1024ccd6: ;
E_1024ccd6:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x84u));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    *out_eax = (XiZone_Open(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x84u, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_edx = t18;
    pnx_esp = pnx_sp0_src - 0x28u;
    t19 = (XiDateTime_GetCurrentDateTime(XI_CAST(unsigned char *, t17), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), 0u);
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    *out_edx = t20;
    t21 = (Time_SetNormalized((uint32_t)(pnx_sp0_src + (uint32_t)(-40)), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t22 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (0))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x656e6966u));
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edx = t22;
    t23 = (XI_GLOBAL(uint32_t, 0x1065cb04u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t24 = XiArea_SetWeather(0u, XI_CAST(unsigned char *, t23), 0x656e6966u, xi_ld32(XI_PTR(unsigned char *, t19) + (0)), 0x84u, ebp, ebx, edi, edx, esi, ebp, ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    *out_ecx = t25;
    t27 = (MoTask_KillAllGlobalSlots(0u, (*out_eax), t26, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    t30 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xc0a00000u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x42200000u));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    t31 = (Camera_SetPosition(t30, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    *out_edx = t33;
    t34 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t35 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xc0000000u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x41a00000u));
    *out_edx = t35;
    t36 = (Camera_SetTargetIfMoved(XI_CAST(unsigned char *, t34), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), edi, esi, 0u, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t37 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10385460u));
    *out_ebx = ebx;
    *out_edx = t37;
    *out_eax = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385460u, 1u, 0u, edi, esi, in_zf, ebx, edi, esi, (pnx_esp - 0x10u), 0x10385460u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t38 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x105783ecu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105783ecu));
        edx = t38;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x105783ecu));
E_1024cd83:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        t39 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t39));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
        t40 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t39, 0u, t39, (uint32_t *)(uintptr_t)(out_edx));
        t41 = (*out_edx);
        eax = t40;
        edx = t41;
    }
E_1024cd93:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t42 = (StDancer_StDancer_SetJobsActive_wrapper(XI_CAST(struct StDancer *, (XI_GLOBAL(uint32_t, 0x106693fcu))), 0u, eax, ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t43 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(3u));
    t44 = (StAvatar_SetLevel(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106693fcu))), 3u, edi, t43, esi, 0u, (pnx_esp - 0x8u)), 0u);
    t45 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp));
    *out_eax = (StAvatar_SetMode(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106693fcu))), ebp, t45, (pnx_esp - 0x8u)), 0u);
    t46 = (*out_edx);
    t47 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t47));
    *out_eax = t47;
    t48 = (Dancer_SetStateIfIdle(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106693fcu))), t47, t46, (pnx_esp - 0x8u)), 0u);
    t49 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    *out_eax = (StAvatar_SetActive(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106693fcu))), esi, 0u, ebx, 1u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t50 = xi_ld32(pnx_sp0 + (-28));
    t51 = xi_ld32(pnx_sp0 + (-32));
    t52 = xi_ld32(pnx_sp0 + (-36));
    XI_GLOBAL(uint32_t, 0x10669130u) = (uint32_t)(1u);
;
    XI_GLOBAL(uint32_t, 0x10669134u) = (uint32_t)(0u);
;
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = t51;
    *out_edi = t52;
    *out_ebp = t50;
    return 0u;
    return eax;
}
