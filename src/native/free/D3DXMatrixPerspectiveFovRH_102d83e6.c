/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d83e6.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXMatrixPerspectiveFovRH_102d83e6.h"

void D3DXMatrixPerspectiveFovRH(uint32_t arg1, float arg_0x8, float arg_0xc, float arg_0x10, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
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
    d1 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x8 * (double)(XI_GLOBAL(float, 0x10329a08u)));
    arg_0x8 = (float)((float)xi_fr(pnx_fcw, cos(d1)));
    d2 = (double)(float)xi_fr(pnx_fcw, sin(d1));
    d3 = xi_fr(pnx_fcw, (double)arg_0x8 / d2);
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(0xbf800000u));
    d4 = xi_fr(pnx_fcw, d3 / (double)arg_0xc);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (float)((float)d4));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (16), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (20), (float)((float)d3));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (24), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (28), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (32), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (36), (float)((float)0.0));
    d5 = xi_fr(pnx_fcw, (double)arg_0x14 / xi_fr(pnx_fcw, (double)arg_0x10 - (double)arg_0x14));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (40), (float)((float)d5));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (48), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (52), (float)((float)0.0));
    d6 = xi_fr(pnx_fcw, d5 * (double)arg_0x10);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (56), (float)((float)d6));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (60), (float)((float)0.0));
    return;
}
