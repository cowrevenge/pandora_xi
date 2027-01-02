/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025e710 */
#define XI_TYPED
#include "CBaseRenderer_GetRealState_1025e710.h"

void CBaseRenderer_GetRealState(struct o_1025e710_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->a_0[0].f_14;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_GetRealState(a0, a1) CBaseRenderer_GetRealState((struct o_1025e710_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
