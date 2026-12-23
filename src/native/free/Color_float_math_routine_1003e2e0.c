/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003e2e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Color_float_math_routine_1003e2e0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t Color_float_math_routine(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d1;
    double d13;
    double d5;
    double d9;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    d1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) * (double)(XI_GLOBAL(float, 0x10329a20u)));
    xi_fpush(pnx_st, pnx_top, d1);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st8(self + (2), (uint8_t)((uint8_t)t2));
    *out_ecx = t3;
    *out_edx = t4;
    d5 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) * (double)(XI_GLOBAL(float, 0x10329a20u)));
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st8(self + (1), (uint8_t)((uint8_t)t6));
    *out_ecx = t7;
    *out_edx = t8;
    d9 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) * (double)(XI_GLOBAL(float, 0x10329a20u)));
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st8(self + (0), (uint8_t)((uint8_t)t10));
    *out_edx = t12;
    d13 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12)) * (double)(XI_GLOBAL(float, 0x10329a20u)));
    xi_fpush(pnx_st, pnx_top, d13);
    t14 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    xi_st8(self + (3), (uint8_t)((uint8_t)t14));
    *out_edx = t15;
    return t14;
    return 0u;
}
