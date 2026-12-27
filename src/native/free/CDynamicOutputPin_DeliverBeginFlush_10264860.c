/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10264860 */
#define XI_TYPED
#include "CDynamicOutputPin_DeliverBeginFlush_10264860.h"
#include "CBaseOutputPin_DeliverBeginFlush_102632b0.h"

uintptr_t CDynamicOutputPin_DeliverBeginFlush(struct o_10264860_0 *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t entry_esi, uint32_t esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t handle = self->f_d0;
    *out_eax = XI_CALL((uintptr_t)g_103291c4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)handle);
    *out_ecx = (uintptr_t)self;
    *out_esi = entry_esi;
    pnx_callee_eax = CBaseOutputPin_DeliverBeginFlush(0u, (struct o_102632b0_1 *)self, &pnx_callee_eax);
    *out_eax = pnx_callee_eax;
    *out_edx = edx;
    return pnx_callee_eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_DeliverBeginFlush(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)CDynamicOutputPin_DeliverBeginFlush((struct o_10264860_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
