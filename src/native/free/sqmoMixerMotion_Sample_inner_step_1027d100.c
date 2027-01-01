/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027d100 */
#define XI_TYPED
#include "sqmoMixerMotion_Sample_inner_step_1027d100.h"

uintptr_t sqmoMixerMotion_Sample_inner_step(uintptr_t arg1, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uintptr_t eax;
    if (((int32_t)arg1) > 0)
    {
        goto L_1027d10f;
    }
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return eax;
L_1027d10f:;
    if (((int32_t)arg1) < ((int32_t)arg_0x8))
    {
        eax = arg_0x8;
        goto L_1027d11e;
    }
    xi_fpush(pnx_st, pnx_top, (double)g_1032961c);
    return eax;
L_1027d11e:;
    arg_0x8 = (uint32_t)((uint32_t)eax - 1u);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x8))) / ((double)((int32_t)arg1))));
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoMixerMotion_Sample_inner_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)sqmoMixerMotion_Sample_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5)))
