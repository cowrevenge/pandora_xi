/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001e810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_YmCameraManager_rotate_around_target_x_1001e810.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "Mat4_InvertOrthonormal_100283c0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Matrix_Copy_100279f0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "Vec3_Set_10026e50.h"
#include "YmCameraManager_MakeMatrix_10021c10.h"

uint32_t YmCameraManager_YmCameraManager_rotate_around_target_x(struct YmCameraManager *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi));
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), &pnx_callee_eax), pnx_callee_eax); }
    t1 = (*out_edx);
    *out_edx = t1;
    t2 = YmCameraManager_MakeMatrix(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, (pnx_sp0_src - 0x54u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t2));
    *out_edx = t3;
    t4 = Matrix_Copy(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), t2, out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    Mat4_InvertOrthonormal(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x54u), &pnx_callee_eax);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x10456db8u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-76));
    *out_edx = t7;
    t8 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-76))), 0x10456db8u, &pnx_callee_eax, out_edx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
    KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
    t10 = (*out_ecx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-76));
    *out_edx = arg1;
    t11 = Vec3_Set(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-76))), arg1, 0u, 0u);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
    *out_edx = t12;
    t13 = KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(pnx_sp0_src + (uint32_t)(-76)), reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x58u), &pnx_callee_eax, out_edx);
    t14 = (*out_edx);
    d15 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-76)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (float)((float)d15));
    d16 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-72)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (float)((float)d16));
    d17 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-68)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (float)((float)d17));
    d18 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-76)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (float)((float)d18));
    d19 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-72)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (float)((float)d19));
    d20 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-68)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (float)((float)d20));
    *out_edx = t14;
    t21 = MathVector_Nop();
    t22 = (*out_edx);
    *out_edx = t22;
    return t21;
}
