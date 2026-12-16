/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003e2e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Color_float_math_routine_1003e2e0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void Color_float_math_routine(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    d1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) * (double)(XI_GLOBAL(uint32_t, 0x10329a20u)));
    xi_fpush(pnx_st, pnx_top, d1);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t3 = in_ecx;
    t4 = machine_edx;
    xi_st8(self + (2), (uint8_t)((uint8_t)t2));
    *out_ecx = t3;
    *out_edx = t4;
    d5 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) * (double)(XI_GLOBAL(uint32_t, 0x10329a20u)));
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t7 = in_ecx;
    t8 = machine_edx;
    xi_st8(self + (1), (uint8_t)((uint8_t)t6));
    *out_ecx = t7;
    *out_edx = t8;
    d9 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) * (double)(XI_GLOBAL(uint32_t, 0x10329a20u)));
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t11 = in_ecx;
    t12 = machine_edx;
    xi_st8(self + (0), (uint8_t)((uint8_t)t10));
    *out_edx = t12;
    d13 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12)) * (double)(XI_GLOBAL(uint32_t, 0x10329a20u)));
    xi_fpush(pnx_st, pnx_top, d13);
    t14 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t15 = machine_edx;
    xi_st8(self + (3), (uint8_t)((uint8_t)t14));
    *out_edx = t15;
    return;
}
