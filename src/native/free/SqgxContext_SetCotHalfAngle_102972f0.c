/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102972f0 */
#define XI_TYPED
#include "SqgxContext_SetCotHalfAngle_102972f0.h"

uintptr_t SqgxContext_SetCotHalfAngle(float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d2;
    uintptr_t t1;
    t1 = g_1099d200;
    d2 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, tan(xi_fr(pnx_fcw, ((double)arg_0x4) * ((double)g_10340b70)))));
    ((struct o_1024d2e0_v104 *)t1)->f_128 = (float)((float)d2);
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxContext_SetCotHalfAngle(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)SqgxContext_SetCotHalfAngle((a1), (a2), (a3), (a4)))
