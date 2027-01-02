/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022f140 */
#define XI_TYPED
#include "MenuPanelsSubC_OnDrawPrimitive_forward_helper_1022f140.h"
#include "MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step_1022edf0.h"

uintptr_t MenuPanelsSubC_OnDrawPrimitive_forward_helper(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0x4)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_1022f140_1 *in0_ecx = ((struct o_1022f140_1 *)(*out_ecx));
    struct o_1022f140_1 *self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    {
        *out_edx = in_edx;
        return MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step((struct o_1022edf0_0 *)(&self->p_c), arg_0x4, &pnx_callee_eax, out_edx);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubC_OnDrawPrimitive_forward_helper(a0, a1, a2, a3) ((uint32_t)(uintptr_t)MenuPanelsSubC_OnDrawPrimitive_forward_helper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
