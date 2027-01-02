/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10022120 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Actor_GetPercentScaleByIndex_10022120.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"

uintptr_t Actor_GetPercentScaleByIndex(struct o_10022120_0 *self, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uintptr_t eax;
    if (((int32_t)arg_0x4) > 3)
    {
        eax = arg_0x4;
        goto L_10022130;
    }
    eax = arg_0x4;
    if (((int32_t)eax) >= 0)
    {
        goto L_1002213f;
    }
L_10022130:;
    (ErrorReport_NoOpVarargsB(), 0u);
    eax = 0u;
L_1002213f:;
    if ((*(uint8_t *)((unsigned char *)self + XI_BY(0xa, 0x12) + ((int32_t)((uint32_t)eax)))) != 0xffu)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)self + XI_BY(0xa, 0x12) + ((int32_t)((uint32_t)eax))));
        goto L_10022151;
    }
    xi_fpush(pnx_st, pnx_top, (double)g_1032961c);
    return eax;
L_10022151:;
    arg_0x4 = (uint32_t)((uint8_t)((uint32_t)eax));
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329a18)));
    return (uint32_t)eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Actor_GetPercentScaleByIndex(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)Actor_GetPercentScaleByIndex((struct o_10022120_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5)))
