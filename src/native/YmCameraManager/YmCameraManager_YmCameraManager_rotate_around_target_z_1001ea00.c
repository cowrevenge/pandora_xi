/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001ea00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_YmCameraManager_rotate_around_target_z_1001ea00.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_fn_10028140_10028140.h"
#include "Mat4_InvertOrthonormal_100283c0.h"
#include "MathVector_Length3_10027600.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Matrix_Copy_100279f0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "Vec3_Set_10026e50.h"
#include "YmCameraManager_MakeMatrix_10021c10.h"
#include "YmCameraManager_rotate_around_target_z_inner_step_10027070.h"
#include "fn_10026e90_10026e90.h"

uint32_t YmCameraManager_YmCameraManager_rotate_around_target_z(struct YmCameraManager *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[184];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 144;
double d16;
    double d17;
    double d21;
    double d22;
    double d23;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-116), xi_ld32(pnx_sp0 + (-96)));
    (MathVector_ReturnThis((uint32_t)(uintptr_t)(pnx_sp0 + (-64)), &pnx_callee_eax), 0u);
    t1 = (*out_edx);
    *out_edx = t1;
    t2 = YmCameraManager_MakeMatrix(XI_PTRP(unsigned char *, self), 0u, (uint32_t)(uintptr_t)(self), in_edi, (*out_edx), in_esi, 0u, (*out_edx), pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t2));
    *out_edx = t3;
    t4 = Matrix_Copy(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), t2, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    (Mat4_InvertOrthonormal(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), 0u, 0u, in_edi, in_esi, &pnx_callee_eax), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x10456dc4u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    *out_edx = t7;
    t8 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))), 0x10456dc4u, 0u, (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    t10 = KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    t11 = (*out_ecx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
    fn_10026e90((uint32_t)(uintptr_t)(pnx_sp0 + (-76)), (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-104)));
    (YmCameraManager_rotate_around_target_z_inner_step(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x44u)), 0u);
    t13 = (*out_ecx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    *out_ecx = t13;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-100)));
    MathVector_Length3((uint32_t)(uintptr_t)(pnx_sp0 + (-76)), pnx_st, pnx_top, 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    d16 = xi_fpop(pnx_st, pnx_top);
    d17 = (double)(float)xi_fr(pnx_fcw, d16 * (double)arg_0x4);
    xi_stf32(pnx_sp0 + (-104), (float)((float)d17));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    *out_edx = t15;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-96)));
    t18 = (Vec3_Set(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))), 0u, cow_f2bits(d17), 0u), 0u);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    *out_edx = t19;
    KzObject_fn_10028140(XI_CAST(struct KzObject *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)(pnx_sp0 + (-88)), in_edi, (*out_edx), in_esi, (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    d21 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-88)) + (double)(self->field_0x50));
    self->field_0x50 = (float)((float)d21);
;
    d22 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-84)) + (double)(self->field_0x54));
    self->field_0x54 = (float)((float)d22);
;
    d23 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-80)) + (double)(self->field_0x58));
    self->field_0x58 = (float)((float)d23);
;
    *out_edx = t20;
    t24 = YmCameraManager_MakeMatrix(XI_PTRP(unsigned char *, self), 0u, (uint32_t)(uintptr_t)(self), in_edi, (*out_edx), in_esi, 0u, (*out_edx), pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t25 = (*out_edx);
    *out_edx = t25;
    t26 = (MathVector_Nop(), 0u);
    t27 = (*out_edx);
    *out_edx = t27;
    return t26;
    return 0u;
}
