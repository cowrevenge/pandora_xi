/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10021280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_GetDefaultCamera_10021280.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YmCameraManager_GetOwnViewCamera_10020ba0.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "vec3_add_inplace_10026f20.h"

void YmCameraManager_GetDefaultCamera(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[192];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 152;
double d38;
    double d39;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-124), xi_ld32(pnx_sp0 + (-100)));
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, esi, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, esi, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        esi = t1;
        goto L_100212cc;
    }
    ecx = t4;
    edx = t5;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
    t6 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t6 + 0x44u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg1));
    *out_ecx = t7;
    *out_edx = t8;
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, arg1), t6 + 0x44u, eax, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_edx = t10;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-108)));
    t11 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t11 + 0x50u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(arg2));
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, arg2), t11 + 0x50u, eax, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    return;
L_100212cc: ;
    if ((XI_GLOBAL(uint8_t, 0x10487f80u)) == 0u) goto L_100212ed;
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-104)));
    (YmCameraManager_GetOwnViewCamera(0u, (*out_ecx), esi, arg1, arg1, in_ebp, in_ebx, in_edi, (*out_edx), esi, in_fswx, in_ebp, in_ebx, in_edi, pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100212ed: ;
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_edi));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));
    t13 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), &pnx_callee_eax), 0u);
    t14 = (*out_edx);
    t15 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t16 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t17 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t18 = (*out_edx);
    t19 = xi_ld32(XI_PTR(unsigned char *, t17) + (4));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t19));
    matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), t19, t19, pnx_st, pnx_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(2u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t20 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t21 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (456))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    t22 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x10351260u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
    t23 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))), 0x10351260u, eax, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
    KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)(pnx_sp0 + (-96)), 0u, edx, esi, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_edx);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = t24;
    t25 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t26 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t27 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
    (vec3_add_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))), XI_CAST(uint32_t *, t26)), 0u);
    t28 = xi_ld32(pnx_sp0 + (-76));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(arg1));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-112)));
    t29 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)), eax, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t30 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-104)));
    t31 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t30) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg2));
    *out_edx = t33;
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, arg2), t31, eax, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t34 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = t34;
    t35 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t36 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t35) + (968))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), 1u);
    t37 = (*out_edx);
    if (t36 == 0u)
    {
        eax = t36;
        edx = t37;
        goto L_100213bf;
    }
    eax = t36;
    edx = t37;
    d38 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))) * (double)(XI_GLOBAL(float, 0x10329a30u))));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (4), (float)((float)d38));
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));
    (MathVector_Nop(), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-100));
    *out_edi = xi_ld32(pnx_sp0 + (-104));
    return;
L_100213bf: ;
    d39 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) - (double)(XI_GLOBAL(float, 0x1032a404u)));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (4), (float)((float)d39));
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));
    (MathVector_Nop(), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-100));
    *out_edi = xi_ld32(pnx_sp0 + (-104));
    return;
}
