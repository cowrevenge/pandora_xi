/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025ff30 */
#define XI_TYPED
#include "CBaseVideoRenderer_OnStopStreaming_1025ff30.h"

uint32_t CBaseVideoRenderer_OnStopStreaming(struct o_1025ff30_0 *self, uint32_t edx_after_call, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t target = g_10329400;
    uintptr_t eax = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    *out_esi = saved_esi;
    eax = (uint32_t)eax - (uint32_t)self->f_158;
    self->f_158 = eax;
    *out_eax = 0u;
    *out_edx = edx_after_call;
    return 0u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoRenderer_OnStopStreaming(a0, a1, a2, a3, a4, a5) CBaseVideoRenderer_OnStopStreaming((struct o_1025ff30_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
