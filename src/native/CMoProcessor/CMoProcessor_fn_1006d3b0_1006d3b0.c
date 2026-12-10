/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006d3b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_1006d3b0_1006d3b0.h"

void CMoProcessor_fn_1006d3b0(uint32_t arg1, uint32_t arg2, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    double d3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0xc * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d1));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0xc * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d2));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0xc * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d3));
    return;
}
