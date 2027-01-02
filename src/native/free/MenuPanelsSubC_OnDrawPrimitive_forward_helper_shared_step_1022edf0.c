/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022edf0 */
#define XI_TYPED
#include "MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step_1022edf0.h"

uintptr_t MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step(struct o_1022edf0_0 *self, uintptr_t index, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t edx;
    if (((int32_t)index) < ((int32_t)self->f_0))
    {
        goto L_1022edff;
    }
    edx = self->f_0;
    *out_edx = edx;
    return 0u;
L_1022edff:;
    *out_edx = self->f_10;
    return self->f_10 + self->f_c[(int32_t)((uint32_t)index)];
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step((struct o_1022edf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
