/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d6bbb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_D3DXVec4CatmullRom_102d6bbb.h"

void c_D3DXVec4CatmullRom(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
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
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    d1 = (double)arg_0x18;
    d2 = xi_fr(pnx_fcw, d1 * d1);
    d3 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 * (double)(XI_GLOBAL(uint32_t, 0x10329990u))) - xi_fr(pnx_fcw, (double)arg_0x18 * xi_fr(pnx_fcw, d1 * d1))) - (double)arg_0x18);
    d4 = xi_fr(pnx_fcw, (double)arg_0x18 * xi_fr(pnx_fcw, d1 * d1));
    d5 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * (double)(XI_GLOBAL(uint32_t, 0x10329d38u))) - xi_fr(pnx_fcw, d2 * (double)(XI_GLOBAL(uint32_t, 0x1032cfdcu)))) + (double)(XI_GLOBAL(uint32_t, 0x10329990u)));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 * (double)(XI_GLOBAL(uint32_t, 0x1032a3a0u))) - xi_fr(pnx_fcw, d4 * (double)(XI_GLOBAL(uint32_t, 0x10329d38u)))) + (double)arg_0x18);
    d7 = xi_fr(pnx_fcw, d4 * (double)(XI_GLOBAL(uint32_t, 0x10329d38u)));
    d8 = (double)(XI_GLOBAL(uint32_t, 0x10329990u));
    arg_0x18 = (float)((float)d6);
    d9 = xi_fr(pnx_fcw, d4 - d2);
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))) + xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)))) + xi_fr(pnx_fcw, (double)arg_0x18 * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (0)))) + xi_fr(pnx_fcw, d9 * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (0)))) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    d11 = (double)(XI_GLOBAL(uint32_t, 0x10329a08u));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d10));
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (4))) + xi_fr(pnx_fcw, (double)arg_0x18 * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (4)))) + xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4)))) + xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)))) * d11);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d12));
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (8))) + xi_fr(pnx_fcw, (double)arg_0x18 * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (8)))) + xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8)))) + xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)))) * d11);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d13));
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (12))) + xi_fr(pnx_fcw, (double)arg_0x18 * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (12)))) + xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (12)))) + xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)))) * d11);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)d14));
    *out_edx = arg3;
    return;
}
