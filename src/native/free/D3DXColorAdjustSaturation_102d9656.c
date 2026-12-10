/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d9656.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXColorAdjustSaturation_102d9656.h"

void D3DXColorAdjustSaturation(uint32_t arg1, uint32_t arg2, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    double d3;
    double d4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * (double)(XI_GLOBAL(uint32_t, 0x10345da8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) * (double)(XI_GLOBAL(uint32_t, 0x10345db0u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) * (double)(XI_GLOBAL(uint32_t, 0x10345dacu))))) * (double)arg_0xc) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * (double)(XI_GLOBAL(uint32_t, 0x10345da8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) * (double)(XI_GLOBAL(uint32_t, 0x10345db0u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) * (double)(XI_GLOBAL(uint32_t, 0x10345dacu)))));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * (double)(XI_GLOBAL(uint32_t, 0x10345da8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) * (double)(XI_GLOBAL(uint32_t, 0x10345db0u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) * (double)(XI_GLOBAL(uint32_t, 0x10345dacu))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d1));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) - d2) * (double)arg_0xc) + d2);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d3));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) - d2) * (double)arg_0xc) + d2);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d4));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t5));
    return;
}
