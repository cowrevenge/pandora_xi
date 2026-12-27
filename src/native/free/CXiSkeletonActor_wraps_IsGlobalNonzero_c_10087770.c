/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087770 */
#define XI_TYPED
#include "CXiSkeletonActor_wraps_IsGlobalNonzero_c_10087770.h"
#include "XiSkeletonActor_fn_10087670_10087670.h"

uint32_t CXiSkeletonActor_wraps_IsGlobalNonzero_c(double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t t1;
    t1 = XiSkeletonActor_fn_10087670();
    if (((uint8_t)t1) != 0u)
    {
        goto L_10087780;
    }
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return 0u;
L_10087780:;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)((int32_t)g_10480810)) * ((double)g_1032a22c)));
    return 0u;
    return 0u;
}
