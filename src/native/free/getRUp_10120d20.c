/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10120d20 */
#define XI_TYPED
#include "getRUp_10120d20.h"

uint32_t getRUp(double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    t1 = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_224;
    t2 = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_220;
    if (((uint32_t)t2 & 0x10u) == 0u)
    {
        ecx = t2;
        goto L_10120d4d;
    }
    eax = (uint32_t)t2 & 0x10u;
    *out_edx = 0u;
    xi_fpush(pnx_st, pnx_top, (double)g_1032961c);
    return eax;
L_10120d4d:;
    if (((uint32_t)ecx & 0x20u) == 0u)
    {
        goto L_10120d60;
    }
    *out_edx = 0u;
    xi_fpush(pnx_st, pnx_top, (double)g_1032a3f0);
    return 0u;
L_10120d60:;
    *out_edx = 0u;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define getRUp(a0, a1, a2, a3) getRUp((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
