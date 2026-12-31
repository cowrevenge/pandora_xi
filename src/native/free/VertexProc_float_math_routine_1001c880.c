/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001c880 */
#define XI_TYPED
#include "VertexProc_float_math_routine_1001c880.h"

uint32_t VertexProc_float_math_routine(uint32_t in_eax, float arg_0x4, float arg_0x8, float arg_0xc, float arg_0x10, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    d1 = (double)arg_0x4;
    d2 = xi_fr(pnx_fcw, ((double)arg_0x4) * xi_fr(pnx_fcw, d1 * d1));
    d3 = xi_fr(pnx_fcw, d1 * d1);
    d4 = xi_fr(pnx_fcw, d2 + d2);
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 - xi_fr(pnx_fcw, d3 + d3)) + ((double)arg_0x4)) * ((double)arg_0x10)) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 - xi_fr(pnx_fcw, d3 * ((double)g_10329d38))) + ((double)g_1032961c)) * ((double)arg_0x8))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * ((double)g_10329d38)) - d4) * ((double)arg_0xc)));
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, d5 + xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 - d3) * ((double)arg_0x14))));
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VertexProc_float_math_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) VertexProc_float_math_routine((a0), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9))
