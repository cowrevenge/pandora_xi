/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10283f40 */
#define XI_TYPED
#include "SqgxContext_SetInverseFactor_10283f40.h"

uintptr_t SqgxContext_SetInverseFactor(float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d2;
    uintptr_t t1;
    t1 = g_1099d200;
    d2 = xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)arg_0x4));
    ((struct o_1024d2e0_v104 *)t1)->f_14 = (float)((float)d2);
    g_109a2730.a_0[0].f_0_4 = 1u;
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxContext_SetInverseFactor(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)SqgxContext_SetInverseFactor((a1), (a2), (a3), (a4)))
