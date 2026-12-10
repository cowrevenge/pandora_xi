/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006d900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_CMoProcessor_Vec3Transform_1006d900.h"

void CMoProcessor_CMoProcessor_Vec3Transform(uint32_t arg1, uint32_t arg2, uint32_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;

    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8));
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32))) + xi_fr(pnx_fcw, d2 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (16)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (48)));
    d4 = (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d3));
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (36))) + xi_fr(pnx_fcw, d2 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20)))) + xi_fr(pnx_fcw, d4 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (52)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d5));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (40))) + xi_fr(pnx_fcw, d2 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (24)))) + xi_fr(pnx_fcw, d4 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (56)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d6));
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (44))) + xi_fr(pnx_fcw, d2 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (28)))) + xi_fr(pnx_fcw, d4 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (60)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)d7));
    return;
}
