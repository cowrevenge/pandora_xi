/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027af40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqQuat_NormalizeVec4_1027af40.h"

void SqQuat_NormalizeVec4(uint32_t arg1, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d10;
    double d11;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    double x0;

    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0))) + xi_fr(pnx_fcw, d1 * d1)) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, d3 * d3));
    if ((xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        x0 = d4;
        goto L_1027afa1;
    }
    x0 = d4;
    d5 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(x0)));
    d6 = xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d6));
    d7 = xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d7));
    d8 = xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d8));
    d9 = xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)d9));
    return;
L_1027afa1: ;
    d10 = xi_fr(pnx_fcw, sqrt((XI_GLOBAL(uint32_t, 0x10340b30u))));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
    d11 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / d10);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d11));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d11));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d11));
    return;
}
