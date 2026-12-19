/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10085d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_point_camera_at_self_10085d90.h"
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "YmCameraManager_CloseUp_1001ecb0.h"
#include "YmCameraManager_YmCameraManager_set_position_xyz_1001edf0.h"
#include "camera_manager_get_current_camera_10015250.h"

uint32_t XiActor_XiActor_point_camera_at_self(struct XiActor *self, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
double d11;
    double d24;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    t1 = ((uint32_t)(uintptr_t)self->field_0x0);
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-20)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))));
    t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x0)) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t4 = xi_ld32(XI_PTR(unsigned char *, t3) + (4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t4));
    *out_eax = t4;
    t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x0)) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t6 = xi_ld32(XI_PTR(unsigned char *, t5) + (8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t6));
    *out_eax = t6;
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t7 = ((uint32_t)(uintptr_t)self->field_0x0);
    t8 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    t10 = xi_ld32(XI_PTR(unsigned char *, t8) + (12));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t10));
    d11 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) - (double)(XI_GLOBAL(float, 0x1032961cu)));
    xi_stf32(pnx_sp0 + (-12), (float)((float)d11));
    *out_eax = t10;
    *out_edx = t9;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    t12 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
    t13 = (*out_edx);
    *out_edx = t13;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
    t14 = (Camera_SetTargetIfMoved(XI_CAST(unsigned char *, t12), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), t12, 0u, (*out_edx), in_esi, 0u, pnx_st, pnx_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x40400000u));
    *out_edx = t16;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    t17 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
    t19 = YmCameraManager_CloseUp(XI_CAST(unsigned char *, t17), 0x40400000u, 0u, (*out_edx), in_esi, 0x40400000u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t20 = ((uint32_t)(uintptr_t)self->field_0x0);
    t21 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (448))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t22));
    d24 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t21) + (4)) + (double)(XI_GLOBAL(float, 0x1032d430u)));
    xi_stf32(pnx_sp0 + (-28), (float)((float)d24));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_edx = t23;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-32)));
    t25 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
    t26 = (*out_edx);
    *out_edx = t26;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-20)));
    t27 = (YmCameraManager_YmCameraManager_set_position_xyz(XI_CAST(struct YmCameraManager *, t25), 0u, xi_ld32(pnx_sp0 + (-28)), 0u, in_esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t28 = (*out_edx);
    *out_edx = t28;
    return t27;
    return 0u;
}
