/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027680 */
#define XI_TYPED
#include "vec2_length_10027680.h"

uintptr_t vec2_length(uintptr_t in_eax, float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    d1 = (double)arg_0x4;
    d2 = (double)arg_0x8;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * d1) + xi_fr(pnx_fcw, d2 * d2)))));
    return in_eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define vec2_length(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)vec2_length((uintptr_t)(uintptr_t)(a0), (a2), (a3), (a4), (a5), (a6)))
