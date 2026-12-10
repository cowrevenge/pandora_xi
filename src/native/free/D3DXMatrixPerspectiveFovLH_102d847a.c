/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d847a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXMatrixPerspectiveFovLH_102d847a.h"

void D3DXMatrixPerspectiveFovLH(uint32_t arg1, uint32_t in_ebp, float arg_0x8, float arg_0xc, float arg_0x10, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    d1 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x8 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-12), (float)((float)d1));
    arg_0x8 = (float)((float)xi_fr(pnx_fcw, cos(d1)));
    d2 = (double)(float)xi_fr(pnx_fcw, sin(d1));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d2));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 / d2) / (double)arg_0xc);
    d4 = xi_fr(pnx_fcw, (double)arg_0x8 / d2);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d3));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)((float)d4));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)((float)0.0));
    d5 = xi_fr(pnx_fcw, (double)arg_0x14 / xi_fr(pnx_fcw, (double)arg_0x14 - (double)arg_0x10));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)((float)d5));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)((float)1.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)((float)0.0));
    d6 = xi_fr(pnx_fcw, d5 * (double)arg_0x10);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)((float)-d6));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)((float)0.0));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    return;
}
