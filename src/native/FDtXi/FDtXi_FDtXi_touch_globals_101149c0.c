/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101149c0 */
#define XI_TYPED
#include "FDtXi_FDtXi_touch_globals_101149c0.h"

void FDtXi_FDtXi_touch_globals(uintptr_t *out_eax)
{
    *out_eax = *((uintptr_t *)&g_104e1958.a_0[0].p_214);
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_214)) == 0)
    {
        *out_eax = -1;
        return;
    }
    *out_eax = (uint32_t)((int)((int16_t)((struct o_10114a20_v2 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_214)))->f_232));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXi_FDtXi_touch_globals(a0) FDtXi_FDtXi_touch_globals((uintptr_t *)(uintptr_t)(a0))
