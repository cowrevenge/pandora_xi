/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10067330 */
#define XI_TYPED
#include "gcPMsgDebug_inner_step_a_10067330.h"
#include "gcPMsgDbg_forward_indirect_10065d50.h"
#include "gcPMsgDebug_inner_step_a_shared_step_100641b0.h"

void gcPMsgDebug_inner_step_a(struct o_10067330_0 *self, uintptr_t old_esi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uintptr_t)self;
    ((XI_AT(-8) gcPMsgDbg_forward_indirect(0u, &pnx_callee_ecx, out_edx)), 0u);
    *out_esi = old_esi;
    ((XI_AT(-4) gcPMsgDebug_inner_step_a_shared_step((struct o_100641b0_0 *)(&self->p_4), (uint32_t)(*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgDebug_inner_step_a(a0, a1, a2, a3, a4) (XI_SP(a2) gcPMsgDebug_inner_step_a((struct o_10067330_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
