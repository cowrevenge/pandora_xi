/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022f140 */
#define XI_TYPED
#include "MenuPanelsSubC_OnDrawPrimitive_forward_helper_1022f140.h"
#include "MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step_1022edf0.h"

void MenuPanelsSubC_OnDrawPrimitive_forward_helper(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step((struct o_1022edf0_0 *)((struct o_1022f140_1 *)(*out_ecx)), (*out_edx), &pnx_callee_eax, out_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubC_OnDrawPrimitive_forward_helper(a0, a1, a2) MenuPanelsSubC_OnDrawPrimitive_forward_helper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
