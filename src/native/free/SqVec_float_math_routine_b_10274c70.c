/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10274c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqVec_float_math_routine_b_10274c70.h"

void SqVec_float_math_routine_b(uint32_t arg1, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d5;
    double d7;
    double d9;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t8;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg_0x8) + (0)) + (uint32_t)(int16_t)(((int16_t)xi_ld16(XI_PTR(unsigned char *, arg_0x8) + (0)) <= 0) * 2u - 1u);
    t2 = arg_0x8;
    t3 = xi_ld16(XI_PTR(unsigned char *, arg_0x8) + (4));
    t4 = xi_ld16(XI_PTR(unsigned char *, arg_0x8) + (2));
    arg_0x8 = (uint32_t)(t1);
    d5 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)(XI_GLOBAL(uint32_t, 0x103b27b0u)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d5));
    t6 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t2) + (2)) + (uint32_t)(int16_t)(((int16_t)t4 <= 0) * 2u - 1u);
    arg_0x8 = (uint32_t)(t6);
    d7 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)(XI_GLOBAL(uint32_t, 0x103b27b0u)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d7));
    t8 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t2) + (4)) + (uint32_t)(int16_t)(((int16_t)t3 <= 0) * 2u - 1u);
    arg_0x8 = (uint32_t)(t8);
    d9 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)(XI_GLOBAL(uint32_t, 0x103b27b0u)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d9));
    *out_edx = (uint32_t)(int16_t)(((int16_t)t3 <= 0) * 2u - 1u);
    return;
}
