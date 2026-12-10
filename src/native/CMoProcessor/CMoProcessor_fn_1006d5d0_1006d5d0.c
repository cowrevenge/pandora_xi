/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006d5d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_1006d5d0_1006d5d0.h"

void CMoProcessor_fn_1006d5d0(uint32_t arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double x0;

    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    d3 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0))) + xi_fr(pnx_fcw, d1 * d1)) + xi_fr(pnx_fcw, d2 * d2))));
    if (d3 == (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        x0 = d3;
        goto L_1006d620;
    }
    x0 = d3;
    d4 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / x0);
    d5 = xi_fr(pnx_fcw, d4 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d5));
    d6 = xi_fr(pnx_fcw, d4 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d6));
    d7 = xi_fr(pnx_fcw, d4 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d7));
    return;
L_1006d620: ;
    return;
}
