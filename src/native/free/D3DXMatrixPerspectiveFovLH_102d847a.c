/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d847a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXMatrixPerspectiveFovLH_102d847a.h"

uint32_t D3DXMatrixPerspectiveFovLH(uint32_t arg1, uint32_t in_ebp, uint32_t pnx_sp0_src, float arg_0x8, float arg_0xc, float arg_0x10, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    d1 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x8 * (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-12), (float)((float)d1));
    arg_0x8 = xi_as_f32(xi_as_u32((float)((float)xi_fr(pnx_fcw, cos(d1)))));
    d2 = (double)(float)xi_fr(pnx_fcw, sin(d1));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d2));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 / d2) / (double)arg_0xc);
    d4 = xi_fr(pnx_fcw, (double)arg_0x8 / d2);
    xi_stf32(XI_PTR(unsigned char *, arg1), (float)((float)d3));
    xi_stf32(XI_PTR(unsigned char *, arg1 + 4u), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1 + 8u), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1 + 0xcu), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1 + 0x10u), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1 + 0x14u), (float)((float)d4));
    xi_stf32(XI_PTR(unsigned char *, arg1 + 0x18u), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1 + 0x1cu), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1 + 0x20u), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1 + 0x24u), (float)((float)0.0));
    d5 = xi_fr(pnx_fcw, (double)arg_0x14 / xi_fr(pnx_fcw, (double)arg_0x14 - (double)arg_0x10));
    xi_stf32(XI_PTR(unsigned char *, arg1 + 0x28u), (float)((float)d5));
    xi_stf32(XI_PTR(unsigned char *, arg1 + 0x2cu), (float)((float)1.0));
    xi_stf32(XI_PTR(unsigned char *, arg1 + 0x30u), (float)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1 + 0x34u), (float)((float)0.0));
    d6 = xi_fr(pnx_fcw, d5 * (double)arg_0x10);
    xi_stf32(XI_PTR(unsigned char *, arg1 + 0x38u), (float)((float)-d6));
    xi_stf32(XI_PTR(unsigned char *, arg1 + 0x3cu), (float)((float)0.0));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    return arg1;
}
