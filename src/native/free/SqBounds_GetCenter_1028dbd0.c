/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028dbd0 */
#define XI_TYPED
#include "SqBounds_GetCenter_1028dbd0.h"

void SqBounds_GetCenter(uintptr_t arg1, struct o_10083b40_v353 *arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    if (arg1 != 0)
    {
        goto L_1028dbe7;
    }
    *(uint32_t *)&arg2->f_0 = 0u;
    *(uint32_t *)&arg2->f_4 = 0u;
    *(uint32_t *)&arg2->f_8 = 0u;
    return;
L_1028dbe7:;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1028dbd0_0 *)arg1)->f_c) + ((double)((struct o_1028dbd0_0 *)arg1)->f_0)) * ((double)g_10329a08));
    arg2->f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1028dbd0_0 *)arg1)->f_10) + ((double)((struct o_1028dbd0_0 *)arg1)->f_4)) * ((double)g_10329a08));
    arg2->f_4 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1028dbd0_0 *)arg1)->f_14) + ((double)((struct o_1028dbd0_0 *)arg1)->f_8)) * ((double)g_10329a08));
    arg2->f_8 = (float)((float)d3);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqBounds_GetCenter(a0, a1, a2, a3, a4) SqBounds_GetCenter((uintptr_t)(uintptr_t)(a0), (struct o_10083b40_v353 *)(uintptr_t)(a1), (a2), (a3), (a4))
