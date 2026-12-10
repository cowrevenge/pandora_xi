/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001c8e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BSplineFunc_1001c8e0.h"

uint32_t BSplineFunc(float arg_0x4, float arg_0x8, float arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    double d3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    d1 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - (double)arg_0x4);
    d2 = (double)arg_0x4;
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * (double)arg_0x4) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) * (double)arg_0xc) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * d1) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) * (double)arg_0x8)) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 * d2) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) * (double)arg_0x10));
    xi_fpush(pnx_st, pnx_top, d3);
    return 0u;
    return 0u;
}
