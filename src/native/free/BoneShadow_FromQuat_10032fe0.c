/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10032fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BoneShadow_FromQuat_10032fe0.h"

void BoneShadow_FromQuat(unsigned char *self, uint32_t arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d22;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;

    d1 = (double)xi_ldf32(self + (4));
    d2 = (double)xi_ldf32(self + (8));
    d3 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(self + (8)) * (double)xi_ldf32(self + (4)));
    d4 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(self + (8)) * (double)xi_ldf32(self + (0)));
    d5 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(self + (4)) * (double)xi_ldf32(self + (12)));
    d6 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (12)) * (double)xi_ldf32(self + (0)));
    d7 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (8)) * (double)xi_ldf32(self + (12)));
    d8 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (4)) * (double)xi_ldf32(self + (0)));
    d9 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (0)) * (double)xi_ldf32(self + (0)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(0u));
    d10 = xi_fr(pnx_fcw, d2 * d2);
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(0u));
    d11 = xi_fr(pnx_fcw, d10 + xi_fr(pnx_fcw, d1 * d1));
    d12 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, d11 + d11));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d12));
    d13 = xi_fr(pnx_fcw, d7 + d8);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)xi_fr(pnx_fcw, d13 + d13)));
    d14 = xi_fr(pnx_fcw, d4 - d5);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)xi_fr(pnx_fcw, d14 + d14)));
    d15 = xi_fr(pnx_fcw, d8 - d7);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)((float)xi_fr(pnx_fcw, d15 + d15)));
    d16 = xi_fr(pnx_fcw, d10 + d9);
    d17 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, d16 + d16));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)((float)d17));
    d18 = xi_fr(pnx_fcw, (double)(float)d6 + d3);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)((float)xi_fr(pnx_fcw, d18 + d18)));
    d19 = xi_fr(pnx_fcw, d5 + d4);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)((float)xi_fr(pnx_fcw, d19 + d19)));
    d20 = xi_fr(pnx_fcw, d3 - (double)(float)d6);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)((float)xi_fr(pnx_fcw, d20 + d20)));
    d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * d1) + d9);
    d22 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, d21 + d21));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)((float)d22));
    xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(0x3f800000u));
    return;
}
