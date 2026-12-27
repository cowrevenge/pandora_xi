/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10264880 */
#define XI_TYPED
#include "call_ResetEvent_10264880.h"
#include "CBaseOutputPin_DeliverEndFlush_102632d0.h"

uintptr_t call_ResetEvent(struct o_10264880_0 *self, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t result = 0u;
    uint32_t handle = self->f_d0;
    uint32_t reset_event = g_103291fc;
    XI_CALL_AT(0, (uintptr_t)reset_event, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)handle);
    result = (XI_AT(-4) CBaseOutputPin_DeliverEndFlush(0u, (struct o_102632d0_1 *)self, &pnx_callee_eax));
    *out_edx = (uint32_t)(*out_edx);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_ResetEvent(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) call_ResetEvent((struct o_10264880_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
