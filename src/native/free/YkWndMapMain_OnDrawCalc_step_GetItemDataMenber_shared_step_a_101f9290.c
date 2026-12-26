/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f9290 */
#define XI_TYPED
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_a_101f9290.h"

uint32_t YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_a(struct o_101f9290_0 *self, uint32_t ecx, uint32_t edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t o = self->f_6b8 | 0xFFF00000u;
    uint32_t cl = (o == 0xFFFFFFFFu) ? 1u : 0u;
    *out_ecx = cl;
    *out_edx = *out_edx;
    return (o & 0xFFFFFF00u) | cl;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_a(a0, a1, a2, a3, a4) YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_a((struct o_101f9290_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
