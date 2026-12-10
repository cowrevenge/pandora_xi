/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d8562.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXMatrixPerspectiveOffCenterRH_102d8562.h"

void D3DXMatrixPerspectiveOffCenterRH(uint32_t arg1, float arg_0x8, float arg_0xc, float arg_0x10, float arg_0x14, float arg_0x18, float arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d10;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    d1 = xi_fr(pnx_fcw, (double)arg_0xc - (double)arg_0x8);
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(0xbf800000u));
    d2 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / d1);
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 * (double)arg_0x18) * (double)(XI_GLOBAL(uint32_t, 0x10329990u)));
    d4 = (double)(XI_GLOBAL(uint32_t, 0x10329990u));
    d5 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / xi_fr(pnx_fcw, (double)arg_0x14 - (double)arg_0x10));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d3));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)((float)0.0));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * (double)arg_0x18) * d4);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)((float)d6));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)((float)0.0));
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 + (double)arg_0xc) * d2);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)((float)d7));
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x10 + (double)arg_0x14) * d5);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)((float)d8));
    d9 = xi_fr(pnx_fcw, (double)arg_0x1c / xi_fr(pnx_fcw, (double)arg_0x18 - (double)arg_0x1c));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)((float)d9));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)((float)0.0));
    d10 = xi_fr(pnx_fcw, d9 * (double)arg_0x18);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)((float)d10));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)((float)0.0));
    return;
}
