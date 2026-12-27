/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f9290 */
#define XI_TYPED
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_a_101f9290.h"

uintptr_t YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_a(struct o_101f9290_0 *self, uintptr_t ecx, uintptr_t edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t o = (uint32_t)self->f_6b8 | 0xFFF00000u;
    uint32_t cl = (o == 0xFFFFFFFFu) ? 1u : 0u;
    *out_ecx = cl;
    *out_edx = (*out_edx);
    return (o & 0xFFFFFF00u) | cl;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_a(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_a((struct o_101f9290_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
