/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027ab00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqQuat_QuatFromEuler_1027ab00.h"

void SqQuat_QuatFromEuler(uint32_t arg1, float arg_0x8, float arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    d1 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x8 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    d2 = xi_fr(pnx_fcw, (double)arg_0x10 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    d3 = xi_fr(pnx_fcw, (double)arg_0xc * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    arg_0x8 = (float)((float)xi_fr(pnx_fcw, cos(d2)));
    arg_0xc = (float)((float)xi_fr(pnx_fcw, cos(d3)));
    arg_0x10 = (float)((float)xi_fr(pnx_fcw, cos(d1)));
    d4 = (double)(float)xi_fr(pnx_fcw, sin(d2));
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0xc * xi_fr(pnx_fcw, sin(d1))) * (double)arg_0x8) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(d3)) * d4) * (double)arg_0x10));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d5));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * xi_fr(pnx_fcw, sin(d1))) * (double)arg_0xc) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(d3)) * (double)arg_0x10) * (double)arg_0x8));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d6));
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(d3)) * xi_fr(pnx_fcw, sin(d1)));
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * (double)arg_0x10) * (double)arg_0xc) - xi_fr(pnx_fcw, d7 * (double)arg_0x8));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d8));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x10 * (double)arg_0xc) * (double)arg_0x8) + xi_fr(pnx_fcw, d7 * d4));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)d9));
    return;
}
