/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d8c79.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_D3DXQuaternionRotationYawPitchRoll_102d8c79.h"

void c_D3DXQuaternionRotationYawPitchRoll(uint32_t arg1, uint32_t in_ebp, float arg_0x8, float arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (16))));
    d1 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x10 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-28), (float)((float)d1));
    d2 = (double)(float)xi_fr(pnx_fcw, cos(d1));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d2));
    arg_0x10 = (float)((float)xi_fr(pnx_fcw, sin(d1)));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    d3 = xi_fr(pnx_fcw, (double)arg_0xc * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    arg_0xc = (float)((float)d3);
    d4 = (double)(float)xi_fr(pnx_fcw, cos((double)arg_0xc));
    xi_stf32(pnx_sp0 + (-16), (float)((float)d4));
    d5 = (double)(float)xi_fr(pnx_fcw, sin((double)arg_0xc));
    xi_stf32(pnx_sp0 + (-24), (float)((float)d5));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    d6 = xi_fr(pnx_fcw, (double)arg_0x8 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    arg_0xc = (float)((float)d6);
    d7 = (double)(float)xi_fr(pnx_fcw, cos((double)arg_0xc));
    xi_stf32(pnx_sp0 + (-12), (float)((float)d7));
    d8 = (double)(float)xi_fr(pnx_fcw, sin((double)arg_0xc));
    xi_stf32(pnx_sp0 + (-20), (float)((float)d8));
    d9 = xi_fr(pnx_fcw, d8 * d4);
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 * xi_fr(pnx_fcw, d7 * d5)) + xi_fr(pnx_fcw, d9 * (double)arg_0x10));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d10));
    d11 = xi_fr(pnx_fcw, d7 * d5);
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * d2) - xi_fr(pnx_fcw, d11 * (double)arg_0x10));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d12));
    d13 = xi_fr(pnx_fcw, d7 * d4);
    d14 = xi_fr(pnx_fcw, d8 * d5);
    d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * (double)arg_0x10) - xi_fr(pnx_fcw, d14 * d2));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d15));
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 * (double)arg_0x10) + xi_fr(pnx_fcw, d13 * d2));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)d16));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    return;
}
