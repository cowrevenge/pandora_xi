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

void YmCameraManager_GetDefaultCamera(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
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

    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_esi));
    *out_edx = in_edx;
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), (*out_edx), (*out_esi), (pnx_sp0_src - 0x68u), &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), (*out_edx), (*out_esi), (pnx_sp0_src - 0x68u), &pnx_callee_eax, out_edx);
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
    t6 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t6 + 0x44u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg1));
    *out_ecx = t7;
    *out_edx = t8;
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, arg1), t6 + 0x44u, &pnx_callee_eax, out_edx);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t11 + 0x50u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(arg2));
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, arg2), t11 + 0x50u, &pnx_callee_eax, out_edx);
    return;
L_100212cc: ;
    if ((XI_GLOBAL(uint8_t, 0x10487f80u)) == 0u) goto L_100212ed;
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(esi));
    (YmCameraManager_GetOwnViewCamera(0u, esi, arg1, 0u, arg1, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (pnx_sp0_src - 0x74u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    return;
L_100212ed: ;
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_edi));
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t13 = (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), &pnx_callee_eax), pnx_callee_eax); }
    t14 = (*out_edx);
    t15 = matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi));
    t16 = xi_ld32(XI_PTR(unsigned char *, esi));
    t17 = pnx_gcall_at((pnx_sp0_src - 0x68u), xi_ld32(XI_PTR(unsigned char *, t16 + 0x1c0u)), 0x12u, 0u, esi, 0u, 0u);
    t18 = (*out_edx);
    t19 = xi_ld32(XI_PTR(unsigned char *, t17 + 4u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t19));
    matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (pnx_sp0_src - 0x70u), xi_as_f32(t19), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(2u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi));
    t20 = xi_ld32(XI_PTR(unsigned char *, esi));
    t21 = pnx_gcall_at((pnx_sp0_src - 0x68u), xi_ld32(XI_PTR(unsigned char *, t20 + 0x1c8u)), 0x12u, 0u, esi, 0u, 2u, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-80)));
    t22 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x10351260u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-96))));
    t23 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-96))), 0x10351260u, &pnx_callee_eax, out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-96))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-96));
    KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(pnx_sp0_src + (uint32_t)(-96)), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x70u), &pnx_callee_eax, out_edx);
    t24 = (*out_edx);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi));
    *out_edx = t24;
    t25 = xi_ld32(XI_PTR(unsigned char *, esi));
    t26 = pnx_gcall_at((pnx_sp0_src - 0x68u), xi_ld32(XI_PTR(unsigned char *, t25 + 0x1bcu)), 0x12u, 0u, esi, 0u, 0u);
    t27 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-96))));
    vec3_add_inplace(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-96))), XI_CAST(uint32_t *, t26));
    t28 = xi_ld32(pnx_sp0 + (-76));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-96))));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(arg1));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-96));
    t29 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, arg1), (uint32_t)(pnx_sp0_src + (uint32_t)(-96)), &pnx_callee_eax, out_edx);
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi));
    t30 = xi_ld32(XI_PTR(unsigned char *, esi));
    t31 = pnx_gcall_at((pnx_sp0_src - 0x68u), xi_ld32(XI_PTR(unsigned char *, t30 + 0x1bcu)), 0x12u, 0u, esi, 0u, 0u);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg2));
    *out_edx = t33;
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, arg2), t31, &pnx_callee_eax, out_edx);
    t34 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi));
    *out_edx = t34;
    t35 = xi_ld32(XI_PTR(unsigned char *, esi));
    t36 = pnx_gcall_at((pnx_sp0_src - 0x68u), xi_ld32(XI_PTR(unsigned char *, t35 + 0x3c8u)), 0x12u, 0u, esi, 0u, 1u, 1u);
    t37 = (*out_edx);
    if (t36 == 0u)
    {
        eax = t36;
        edx = t37;
        goto L_100213bf;
    }
    eax = t36;
    edx = t37;
    d38 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 4u)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax))) * (double)(XI_GLOBAL(float, 0x10329a30u))));
    xi_stf32(XI_PTR(unsigned char *, arg2 + 4u), (float)((float)d38));
    MathVector_Nop();
    *out_esi = xi_ld32(pnx_sp0 + (-100));
    *out_edi = xi_ld32(pnx_sp0 + (-104));
    return;
L_100213bf: ;
    d39 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 4u)) - (double)(XI_GLOBAL(float, 0x1032a404u)));
    xi_stf32(XI_PTR(unsigned char *, arg2 + 4u), (float)((float)d39));
    MathVector_Nop();
    *out_esi = xi_ld32(pnx_sp0 + (-100));
    *out_edi = xi_ld32(pnx_sp0 + (-104));
    return;
}
