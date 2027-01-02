/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d4a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CXiMovie_CXiMovie_GetDoubleField8_1021d4a0.h"

uintptr_t CXiMovie_CXiMovie_GetDoubleField8(double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uintptr_t eax;
    if (g_10666e7c == 0)
    {
        goto L_1021d4ad;
    }
    eax = (uintptr_t)g_10666e7c;
    xi_fpush(pnx_st, pnx_top, *(double *)((unsigned char *)((struct o_1021d440_v0 *)eax) + XI_BY(0x8, 0x10)));
    return (uintptr_t)((struct o_1021d440_v0 *)eax);
L_1021d4ad:;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiMovie_CXiMovie_GetDoubleField8(a0, a1, a2) ((uint32_t)(uintptr_t)CXiMovie_CXiMovie_GetDoubleField8((a0), (a1), (a2)))
