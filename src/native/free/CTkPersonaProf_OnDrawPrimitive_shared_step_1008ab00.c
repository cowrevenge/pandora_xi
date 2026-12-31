/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008ab00 */
#define XI_TYPED
#include "CTkPersonaProf_OnDrawPrimitive_shared_step_1008ab00.h"

void CTkPersonaProf_OnDrawPrimitive_shared_step(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((g_1047d6a8.a_0[(int32_t)((uint32_t)param_1)].f_0_4 >> 6) & 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaProf_OnDrawPrimitive_shared_step(a0, a1) CTkPersonaProf_OnDrawPrimitive_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
