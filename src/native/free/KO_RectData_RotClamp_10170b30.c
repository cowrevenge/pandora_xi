/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10170b30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_RectData_RotClamp_10170b30.h"

void KO_RectData_RotClamp(uint32_t arg1, uint32_t arg2, uint32_t arg_0xc, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    double d3;
    double d4;
    double d6;
    double d7;
    double d8;
    double d9;
    double loc_10_f;
    double loc_14_f;
    double loc_18_f;
    uint32_t t5;
    double x0;
    double x1;
    double x2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    d1 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x10) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (8)));
    d2 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (0)));
    d3 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (4)));
    d4 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (8)));
    t5 = arg_0xc;
    d6 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x10) + (28)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (28)));
    d7 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x10) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (4)));
    d8 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x10) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (0)));
    arg_0xc = (float)((float)d6);
    d9 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (28)) - (double)xi_ldf32(XI_PTR(unsigned char *, t5) + (28)));
    arg_0x10 = (float)((float)d9);
    d10 = (double)(float)xi_fr(pnx_fcw, d8 * (double)arg_0x10);
    d11 = (double)(float)xi_fr(pnx_fcw, d4 * (double)arg_0xc);
    d12 = (double)(float)xi_fr(pnx_fcw, d10 - xi_fr(pnx_fcw, d2 * (double)arg_0xc));
    d13 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * (double)arg_0x10) - xi_fr(pnx_fcw, d3 * (double)arg_0xc));
    d14 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * (double)arg_0x10) - d11);
    d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * (double)arg_0x10) - d11) * d14) + xi_fr(pnx_fcw, d13 * d13)) + xi_fr(pnx_fcw, d12 * d12));
    if (d15 == (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        x0 = d15;
        x2 = (double)(XI_GLOBAL(uint32_t, 0x1032961cu));
        x1 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
        x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    }
    else
    {
        loc_10_f = d14;
        loc_18_f = d12;
        loc_14_f = d13;
        x0 = d15;
        d16 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(x0)));
        arg_0x10 = (float)((float)d16);
        x2 = xi_fr(pnx_fcw, (double)arg_0x10 * loc_10_f);
        x1 = xi_fr(pnx_fcw, (double)arg_0x10 * loc_14_f);
        x0 = xi_fr(pnx_fcw, (double)arg_0x10 * loc_18_f);
    }
    d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20))) - xi_fr(pnx_fcw, x2 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (16))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)((float)d17));
    d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12))) - xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)((float)d18));
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (16))) - xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)((float)d19));
    return;
}
