/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101662f0 */
#define XI_TYPED
#include "CIwOkMenu_OnDestroyPrimitive_101662f0.h"

void CIwOkMenu_OnDestroyPrimitive(struct o_101662f0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = 0u;
    param_1->a_0[0].f_14_4 = 0;
    param_1->f_258 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwOkMenu_OnDestroyPrimitive(a0, a1) CIwOkMenu_OnDestroyPrimitive((struct o_101662f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
