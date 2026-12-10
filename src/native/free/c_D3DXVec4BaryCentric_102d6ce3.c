/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d6ce3.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_D3DXVec4BaryCentric_102d6ce3.h"

void c_D3DXVec4BaryCentric(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg_0x14, float arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    double d3;
    double d4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))) * (double)arg_0x14) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))) * (double)arg_0x18)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d1));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4))) * (double)arg_0x14) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4))) * (double)arg_0x18)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d2));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8))) * (double)arg_0x14) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8))) * (double)arg_0x18)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d3));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (12)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12))) * (double)arg_0x14) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (12)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12))) * (double)arg_0x18)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)d4));
    *out_edx = arg3;
    return;
}
