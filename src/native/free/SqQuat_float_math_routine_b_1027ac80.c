/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027ac80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqQuat_float_math_routine_b_1027ac80.h"

void SqQuat_float_math_routine_b(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double x0;

    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    d3 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0))) + xi_fr(pnx_fcw, d1 * d1)) + xi_fr(pnx_fcw, d2 * d2))));
    if ((xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        x0 = d3;
        goto L_1027ace1;
    }
    x0 = d3;
    d4 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / x0);
    d5 = xi_fr(pnx_fcw, d4 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((float)d5));
    d6 = xi_fr(pnx_fcw, d4 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)((float)d6));
    d7 = xi_fr(pnx_fcw, d4 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)((float)d7));
    d8 = xi_fr(pnx_fcw, atan2(x0, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12))));
    xi_stf32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)((float)xi_fr(pnx_fcw, d8 + d8)));
    return;
L_1027ace1: ;
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(0x3f800000u));
    return;
}
