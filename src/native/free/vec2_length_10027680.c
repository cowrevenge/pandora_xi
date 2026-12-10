/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10027680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "vec2_length_10027680.h"

uint32_t vec2_length(uint32_t in_eax, float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    d1 = (double)arg_0x4;
    d2 = (double)arg_0x8;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * d1) + xi_fr(pnx_fcw, d2 * d2)))));
    return in_eax;
    return 0u;
}
