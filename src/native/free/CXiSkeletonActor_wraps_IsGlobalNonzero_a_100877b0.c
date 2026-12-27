/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100877b0 */
#define XI_TYPED
#include "CXiSkeletonActor_wraps_IsGlobalNonzero_a_100877b0.h"
#include "XiSkeletonActor_fn_10087670_10087670.h"

uint32_t CXiSkeletonActor_wraps_IsGlobalNonzero_a(double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t t1;
    t1 = XiSkeletonActor_fn_10087670();
    if (((uint8_t)t1) != 0u)
    {
        goto L_100877c6;
    }
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return 0u;
L_100877c6:;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)((int64_t)cow_i64(g_10480818, 0u))) * ((double)g_1032a22c)));
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_wraps_IsGlobalNonzero_a(a0, a1, a2, a3) CXiSkeletonActor_wraps_IsGlobalNonzero_a((a1), (a2), (a3))
