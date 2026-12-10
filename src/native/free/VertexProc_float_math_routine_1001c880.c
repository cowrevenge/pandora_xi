/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001c880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VertexProc_float_math_routine_1001c880.h"

void VertexProc_float_math_routine(uint32_t in_eax, float arg_0x4, float arg_0x8, float arg_0xc, float arg_0x10, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    d1 = (double)arg_0x4;
    d2 = xi_fr(pnx_fcw, (double)arg_0x4 * xi_fr(pnx_fcw, d1 * d1));
    d3 = xi_fr(pnx_fcw, d1 * d1);
    d4 = xi_fr(pnx_fcw, d2 + d2);
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 - xi_fr(pnx_fcw, d3 + d3)) + (double)arg_0x4) * (double)arg_0x10) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 - xi_fr(pnx_fcw, d3 * (double)(XI_GLOBAL(uint32_t, 0x10329d38u)))) + (double)(XI_GLOBAL(uint32_t, 0x1032961cu))) * (double)arg_0x8)) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * (double)(XI_GLOBAL(uint32_t, 0x10329d38u))) - d4) * (double)arg_0xc));
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, d5 + xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 - d3) * (double)arg_0x14)));
    return;
}
