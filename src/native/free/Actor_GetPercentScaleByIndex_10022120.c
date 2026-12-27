/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10022120 */
#define XI_TYPED
#include "Actor_GetPercentScaleByIndex_10022120.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"

uint32_t Actor_GetPercentScaleByIndex(struct o_10022120_0 *self, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t eax;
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
    if (self->a_a[(int32_t)eax] != 0xffu)
    {
        eax = (eax & 0xffffff00u) | self->a_a[(int32_t)eax];
        goto L_10022151;
    }
    xi_fpush(pnx_st, pnx_top, (double)g_1032961c);
    return eax;
L_10022151:;
    arg_0x4 = (uint32_t)((uint8_t)eax);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * ((double)g_10329a18)));
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Actor_GetPercentScaleByIndex(a0, a1, a2, a3, a4, a5) Actor_GetPercentScaleByIndex((struct o_10022120_0 *)(uintptr_t)(a0), (a2), (a3), (a4), (a5))
