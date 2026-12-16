/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d87af.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXMatrixOrthoLH_102d87af.h"

void D3DXMatrixOrthoLH(uint32_t arg1, float arg_0x8, float arg_0xc, float arg_0x10, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    double d3;
    double d4;
    d1 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10329990u)) / (double)arg_0x8);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (float)((float)d1));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (16), (float)((float)0.0));
    d2 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10329990u)) / (double)arg_0xc);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (20), (float)((float)d2));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (24), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (28), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (32), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (36), (float)((float)0.0));
    d3 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, (double)arg_0x14 - (double)arg_0x10));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (40), (float)((float)d3));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (44), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (48), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (52), (float)((float)0.0));
    d4 = xi_fr(pnx_fcw, d3 * (double)arg_0x10);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (56), (float)((float)-d4));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (60), (float)((float)1.0));
    return;
}
