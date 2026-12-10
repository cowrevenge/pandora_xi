/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d7d5c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_D3DXMatrixRotationQuaternion_102d7d5c.h"

void c_D3DXMatrixRotationQuaternion(uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t t14;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    d1 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (0)) * (double)(XI_GLOBAL(uint32_t, 0x10329990u)));
    t2 = arg_0x8;
    d3 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (4)) * (double)(XI_GLOBAL(uint32_t, 0x10329990u)));
    d4 = (double)(XI_GLOBAL(uint32_t, 0x10329990u));
    arg_0x8 = (float)((float)d3);
    d5 = xi_fr(pnx_fcw, d4 * (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (8)));
    d6 = (double)(float)xi_fr(pnx_fcw, d1 * (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (0)));
    d7 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (0)));
    d8 = (double)(float)xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (0)));
    d9 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (4)));
    d10 = xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (4)));
    d11 = xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (12)));
    d12 = xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (12)));
    d13 = xi_fr(pnx_fcw, d1 * (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (12)));
    arg_0x8 = (float)((float)d10);
    t14 = arg_0x4;
    d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, 1.0 - d9) - xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (8))));
    d16 = xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (8)));
    xi_stf32(XI_PTR(unsigned char *, t14) + (0), (uint32_t)((float)d15));
    xi_stf32(XI_PTR(unsigned char *, t14) + (4), (uint32_t)((float)xi_fr(pnx_fcw, d7 + d11)));
    xi_stf32(XI_PTR(unsigned char *, t14) + (8), (uint32_t)((float)xi_fr(pnx_fcw, d8 - d12)));
    xi_stf32(XI_PTR(unsigned char *, t14) + (12), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, t14) + (16), (uint32_t)((float)xi_fr(pnx_fcw, d7 - d11)));
    arg_0x4 = (float)((float)xi_fr(pnx_fcw, 1.0 - d6));
    xi_stf32(XI_PTR(unsigned char *, t14) + (20), (uint32_t)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, 1.0 - d6) - d16)));
    d17 = xi_fr(pnx_fcw, (double)arg_0x8 + d13);
    xi_stf32(XI_PTR(unsigned char *, t14) + (24), (uint32_t)((float)d17));
    xi_stf32(XI_PTR(unsigned char *, t14) + (28), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, t14) + (32), (uint32_t)((float)xi_fr(pnx_fcw, d8 + d12)));
    d18 = xi_fr(pnx_fcw, (double)arg_0x8 - d13);
    xi_stf32(XI_PTR(unsigned char *, t14) + (36), (uint32_t)((float)d18));
    d19 = xi_fr(pnx_fcw, (double)arg_0x4 - d9);
    xi_stf32(XI_PTR(unsigned char *, t14) + (40), (uint32_t)((float)d19));
    xi_stf32(XI_PTR(unsigned char *, t14) + (44), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, t14) + (48), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, t14) + (52), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, t14) + (56), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, t14) + (60), (uint32_t)((float)1.0));
    return;
}
