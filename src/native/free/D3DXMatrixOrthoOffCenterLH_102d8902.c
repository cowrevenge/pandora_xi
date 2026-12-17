/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d8902.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXMatrixOrthoOffCenterLH_102d8902.h"

uint32_t D3DXMatrixOrthoOffCenterLH(uint32_t arg_0x4, float arg_0x8, float arg_0xc, float arg_0x10, float arg_0x14, float arg_0x18, float arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d10;
    double d2;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t t3;
    d1 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, (double)arg_0x14 - (double)arg_0x10));
    d2 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, (double)arg_0xc - (double)arg_0x8));
    t3 = arg_0x4;
    d4 = xi_fr(pnx_fcw, d2 * (double)(XI_GLOBAL(float, 0x10329990u)));
    d5 = (double)(XI_GLOBAL(float, 0x10329990u));
    d6 = (double)(XI_GLOBAL(float, 0x1032961cu));
    xi_stf32(XI_PTR(unsigned char *, t3) + (0), (float)((float)d4));
    xi_stf32(XI_PTR(unsigned char *, t3) + (4), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, t3) + (8), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, t3) + (12), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, t3) + (16), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, t3) + (20), (float)((float)xi_fr(pnx_fcw, d1 * d5)));
    xi_stf32(XI_PTR(unsigned char *, t3) + (24), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, t3) + (28), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, t3) + (32), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, t3) + (36), (float)((float)0.0));
    d7 = xi_fr(pnx_fcw, d6 / xi_fr(pnx_fcw, (double)arg_0x1c - (double)arg_0x18));
    arg_0x4 = (float)((float)d7);
    xi_stf32(XI_PTR(unsigned char *, t3) + (40), (float)((float)d7));
    xi_stf32(XI_PTR(unsigned char *, t3) + (44), (float)((float)0.0));
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 + (double)arg_0xc) * d2);
    xi_stf32(XI_PTR(unsigned char *, t3) + (48), (float)((float)-d8));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x10 + (double)arg_0x14) * d1);
    xi_stf32(XI_PTR(unsigned char *, t3) + (52), (float)((float)-d9));
    d10 = xi_fr(pnx_fcw, (double)arg_0x4 * (double)arg_0x18);
    xi_stf32(XI_PTR(unsigned char *, t3) + (56), (float)((float)-d10));
    xi_stf32(XI_PTR(unsigned char *, t3) + (60), (float)((float)1.0));
    return t3;
    return 0u;
}
