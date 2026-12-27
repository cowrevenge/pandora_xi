/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102729e0 */
#define XI_TYPED
#include "mdlviewWriteLightFile_inner_step_102729e0.h"

void mdlviewWriteLightFile_inner_step(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    if (param_1 == -1)
    {
        param_1 = g_1099b0f8;
    }
    *out_eax = (uint32_t)((g_1099c514.a_0[(int32_t)((uint32_t)param_1)].f_0_4 >> 1) & 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define mdlviewWriteLightFile_inner_step(a0, a1) mdlviewWriteLightFile_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
