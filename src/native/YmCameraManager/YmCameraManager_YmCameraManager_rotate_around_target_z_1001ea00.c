/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001ea00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_YmCameraManager_rotate_around_target_z_1001ea00.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_fn_10028140_10028140.h"
#include "Mat4_InvertOrthonormal_100283c0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Matrix_Copy_100279f0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "Vec3_Set_10026e50.h"

void YmCameraManager_YmCameraManager_rotate_around_target_z(struct YmCameraManager *self, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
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
    t1 = machine_edx;
    *out_edx = t1;
    t2 = ((uint32_t (*)(void))(uintptr_t)0x10021c10u)();
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t2));
    *out_edx = t3;
    t4 = (Matrix_Copy(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), t2, &pnx_callee_edx), 0u);
    t5 = machine_edx;
    *out_edx = t5;
    (Mat4_InvertOrthonormal(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), 0u, 0u, 0u, 0u, &pnx_callee_eax), 0u);
    t6 = in_ecx;
    t7 = machine_edx;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x10456dc4u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    *out_edx = t7;
    t8 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))), 0x10456dc4u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t9 = machine_edx;
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    t10 = KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    t11 = in_ecx;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10026e90u)((uint32_t)(uintptr_t)(pnx_sp0 + (-76)), (uint32_t)(uintptr_t)(self + 0x50u));
    t12 = machine_edx;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-104)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10027070u)((uint32_t)(uintptr_t)(pnx_sp0 + (-76)), (uint32_t)(uintptr_t)(self + 0x44u));
    t13 = in_ecx;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    *out_ecx = t13;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-100)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10027600u)((uint32_t)(uintptr_t)(pnx_sp0 + (-76)));
    t14 = in_ecx;
    t15 = machine_edx;
    d16 = xi_fpop(pnx_st, pnx_top);
    d17 = (double)(float)xi_fr(pnx_fcw, d16 * (double)arg_0x4);
    xi_stf32(pnx_sp0 + (-104), (float)((float)d17));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    *out_edx = t15;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-96)));
    t18 = (Vec3_Set(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))), 0u, cow_f2bits(d17), 0u), 0u);
    t19 = machine_edx;
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    *out_edx = t19;
    (KzObject_fn_10028140(XI_CAST(struct KzObject *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)(pnx_sp0 + (-88)), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t20 = machine_edx;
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
    t24 = ((uint32_t (*)(void))(uintptr_t)0x10021c10u)();
    t25 = machine_edx;
    *out_edx = t25;
    t26 = ((uint32_t (*)(void))(uintptr_t)0x100279a0u)();
    t27 = machine_edx;
    *out_edx = t27;
    return;
}
