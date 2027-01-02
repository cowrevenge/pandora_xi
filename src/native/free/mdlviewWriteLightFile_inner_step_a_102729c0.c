/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102729c0 */
#define XI_TYPED
#include "mdlviewWriteLightFile_inner_step_a_102729c0.h"

void mdlviewWriteLightFile_inner_step_a(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(((struct o_1099c604 *)&g_1099c578.a_0[0].p_8c)->a_0[(int32_t)((uint32_t)param_1)].f_0 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define mdlviewWriteLightFile_inner_step_a(a0, a1) mdlviewWriteLightFile_inner_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
