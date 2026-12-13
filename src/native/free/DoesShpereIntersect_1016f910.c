/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1016f910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DoesShpereIntersect_1016f910.h"

uint32_t DoesShpereIntersect(unsigned char *self, uint32_t arg2, uint32_t in_fswx, uint32_t arg_0x4, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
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
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d8;
    double d9;
    uint32_t eax;
    double loc_1c_f;
    double loc_20_f;
    double loc_24_f;
    uint32_t t7;
    d1 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (0)));
    d2 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (4)));
    d3 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (8)));
    d4 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (8)));
    d5 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (4)));
    d6 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (0)));
    t7 = arg_0x4;
    d8 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (8))) * d4) + xi_fr(pnx_fcw, d5 * d5)) + xi_fr(pnx_fcw, d6 * d6))));
    arg_0x4 = (float)((float)d8);
    d9 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)arg_0x4);
    arg_0xc = (float)((float)d9);
    d10 = (double)(float)xi_fr(pnx_fcw, d9 * d6);
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0xc * d4) * d3) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0xc * d5) * d2)) + xi_fr(pnx_fcw, d10 * d1));
    arg_0xc = (float)((float)d11);
    if (!(d11 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (t7 & 0xffff0000u) | (uint16_t)xi_fsw(d11, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        loc_24_f = d1;
        loc_20_f = d2;
        loc_1c_f = d3;
        goto L_1016f9ba;
    }
    return 0u;
L_1016f9ba: ;
    d12 = (double)arg_0xc;
    d13 = (double)arg_0x4;
    if ((xi_fsw(d12, d13, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d12, d13, (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_1016f9d3;
    }
    return 0u;
L_1016f9d3: ;
    d14 = (double)arg_0xc;
    d15 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (213292)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_1c_f * loc_1c_f) + xi_fr(pnx_fcw, loc_20_f * loc_20_f)) + xi_fr(pnx_fcw, loc_24_f * loc_24_f)) - xi_fr(pnx_fcw, d14 * d14)));
    if (!(d15 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))) goto L_1016fa14;
    return 0u;
L_1016fa14: ;
    return 1u;
    return eax;
}
