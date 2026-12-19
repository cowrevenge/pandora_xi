/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d59a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_GetFootMarkMatrix_100d59a0.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "fn_10026e90_10026e90.h"
#include "matrix44_rotate_x_10027b80.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_rotate_z_10027c20.h"
#include "matrix44_set_identity_100279b0.h"
#include "sceVu0OuterProduct_10027550.h"
#include "vec3_scale_to_100272e0.h"

void XiSkeletonActor_GetFootMarkMatrix(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[224];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 184;
double d30;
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
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;

    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-156), xi_ld32(pnx_sp0 + (-116)));
    (MathVector_ReturnThis((uint32_t)(uintptr_t)(pnx_sp0 + (-64)), &pnx_callee_eax), 0u);
    t1 = machine_edx;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x3f800000u));
    *out_eax = xi_ld32(self + (0));
    *out_edx = t1;
    t2 = xi_ld32(self + (0));
    t3 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (528))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t4 = machine_edx;
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100));
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))), t3, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t5 = in_ecx;
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0xbf800000u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100));
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-124)));
    t6 = (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))), 0xbf800000u), 0u);
    t7 = machine_edx;
    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-116)));
    t8 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
    *out_edx = xi_ld32(self + (0));
    t9 = xi_ld32(self + (0));
    t10 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t11 = in_ecx;
    t12 = machine_edx;
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
    *out_edx = t12;
    t13 = fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), t10, &pnx_callee_edx);
    t14 = machine_edx;
    t15 = xi_ld32(pnx_sp0 + (-76));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t15));
    t16 = matrix44_rotate_x(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), t15, t15, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t17 = xi_ld32(pnx_sp0 + (-72));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t17));
    *out_edx = t17;
    matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), t17, t17, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t18 = machine_edx;
    t19 = xi_ld32(pnx_sp0 + (-68));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t19));
    *out_eax = t19;
    *out_edx = t18;
    t20 = matrix44_rotate_z(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), t19, t19, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t21 = machine_edx;
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    t22 = KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112)), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t23 = in_ecx;
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)(pnx_sp0 + (-112)), t22, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-120)));
    sceVu0OuterProduct((uint32_t)(uintptr_t)(pnx_sp0 + (-88)), (uint32_t)(uintptr_t)(pnx_sp0 + (-100)), (uint32_t)(uintptr_t)(pnx_sp0 + (-112)), 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t24 = in_ecx;
    t25 = machine_edx;
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-132)));
    (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)(pnx_sp0 + (-88)), (uint32_t)(uintptr_t)(pnx_sp0 + (-88)), 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-136)));
    t26 = sceVu0OuterProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100)), 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t27 = machine_edx;
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-148)));
    (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)(pnx_sp0 + (-112)), t26, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t28 = xi_ld32(pnx_sp0 + (-80));
    t29 = xi_ld32(pnx_sp0 + (-84));
    d30 = (double)xi_ldf32(pnx_sp0 + (-88));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (float)((float)d30));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t28));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t29));
    t31 = xi_ld32(pnx_sp0 + (-100));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(t31));
    t32 = xi_ld32(pnx_sp0 + (-96));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t32));
    t33 = xi_ld32(pnx_sp0 + (-92));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t33));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(0x3f800000u));
    *out_edx = 0x3f800000u;
    xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-116)));
    (MathVector_Nop(), 0u);
    t34 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t34;
    return;
}
