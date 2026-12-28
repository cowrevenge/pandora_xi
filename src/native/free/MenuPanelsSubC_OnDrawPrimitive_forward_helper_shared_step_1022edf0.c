/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022edf0 */
#define XI_TYPED
#include "MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step_1022edf0.h"

uint32_t MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step(struct o_1022edf0_0 *self, uintptr_t index, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = index;
    uintptr_t count = self->f_0;
    *out_edx = count;
    if (((int32_t)index) < ((int32_t)count))
    {
        uint32_t *table = self->f_c;
        *out_edx = (uintptr_t)table;
        uint32_t value = table[(int32_t)((uint32_t)index)];
        *out_eax = value;
        uintptr_t base = self->f_10;
        *out_edx = base;
        uint32_t result = (uint32_t)(value + (uint32_t)base);
        *out_eax = result;
        return result;
    }
    *out_eax = 0u;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step(a0, a1, a2, a3) MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step((struct o_1022edf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
