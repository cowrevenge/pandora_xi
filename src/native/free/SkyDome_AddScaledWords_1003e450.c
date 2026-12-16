/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003e450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SkyDome_AddScaledWords_1003e450.h"
#include "free_ftol_10311c6c_10311c6c.h"

void SkyDome_AddScaledWords(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d13;
    double d19;
    double d24;
    double d5;
    double d7;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t25;
    uint32_t t26;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    t1 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg_0x4) + (0));
    t2 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    t3 = xi_ld8(self + (2));
    t4 = arg_0x4;
    d5 = (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3756));
    arg_0x4 = (uint32_t)(t1);
    t6 = arg_0x4;
    arg_0x4 = (uint32_t)(t3);
    *out_edx = t3;
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t6 * d5) + (double)(int32_t)arg_0x4);
    xi_fpush(pnx_st, pnx_top, d7);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t8 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t9 = in_edx;
    xi_st8(self + (2), (uint8_t)((uint8_t)t8));
    t10 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t4) + (2));
    t11 = xi_ld8(self + (1));
    arg_0x4 = (uint32_t)(t10);
    t12 = arg_0x4;
    arg_0x4 = (uint32_t)(t11);
    *out_ecx = t11;
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t12 * d5) + (double)(int32_t)arg_0x4);
    xi_fpush(pnx_st, pnx_top, d13);
    t14 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t15 = in_ecx;
    xi_st8(self + (1), (uint8_t)((uint8_t)t14));
    t16 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t4) + (4));
    t17 = xi_ld8(self + (0));
    arg_0x4 = (uint32_t)(t16);
    t18 = arg_0x4;
    arg_0x4 = (uint32_t)(t17);
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t18 * d5) + (double)(int32_t)arg_0x4);
    xi_fpush(pnx_st, pnx_top, d19);
    t20 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    xi_st8(self + (0), (uint8_t)((uint8_t)t20));
    t21 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t4) + (6));
    t22 = xi_ld8(self + (3));
    arg_0x4 = (uint32_t)(t21);
    t23 = arg_0x4;
    arg_0x4 = (uint32_t)(t22);
    *out_edx = t22;
    d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t23 * d5) + (double)(int32_t)arg_0x4);
    xi_fpush(pnx_st, pnx_top, d24);
    t25 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t26 = in_edx;
    xi_st8(self + (3), (uint8_t)((uint8_t)t25));
    *out_edx = t26;
    return;
}
