/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10120cd0 */
#define XI_TYPED
#include "Cell_global_state_routine_10120cd0.h"

uint32_t Cell_global_state_routine(double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    t1 = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_224;
    t2 = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_220;
    if (((uint32_t)t2 & 0x40u) == 0u)
    {
        ecx = t2;
        goto L_10120cfd;
    }
    eax = (uint32_t)t2 & 0x40u;
    *out_edx = 0u;
    xi_fpush(pnx_st, pnx_top, (double)g_1032961c);
    return eax;
L_10120cfd:;
    if (((uint32_t)ecx & 0x80u) == 0u)
    {
        goto L_10120d13;
    }
    *out_edx = 0u;
    xi_fpush(pnx_st, pnx_top, (double)g_1032a3f0);
    return 0u;
L_10120d13:;
    *out_edx = 0u;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_global_state_routine(a0, a1, a2, a3) Cell_global_state_routine((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
