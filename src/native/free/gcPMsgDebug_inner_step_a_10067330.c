/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10067330 */
#define XI_TYPED
#include "gcPMsgDebug_inner_step_a_10067330.h"
#include "gcPMsgDbg_forward_indirect_10065d50.h"
#include "gcPMsgDebug_inner_step_a_shared_step_100641b0.h"

uintptr_t gcPMsgDebug_inner_step_a(struct o_10067330_0 *self, uintptr_t old_esi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    {
        reg_ecx = (uintptr_t)(&self->p_20);
        (XI_AT(-8) gcPMsgDbg_forward_indirect(reg_eax, &reg_ecx, out_edx));
        t1 = 0u;
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    *out_esi = old_esi;
    *out_edx = edx;
    return ((XI_AT(0) gcPMsgDebug_inner_step_a_shared_step((struct o_100641b0_0 *)(&self->a_0[1]), edx, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgDebug_inner_step_a(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) gcPMsgDebug_inner_step_a((struct o_10067330_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
