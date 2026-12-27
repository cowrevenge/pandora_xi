/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10003630 */
#define XI_TYPED
#include "GfxSubA_deleting_dtor_forward_helper_10003630.h"
#include "DebugSubA_deleting_dtor_shared_step_100036a0.h"

void GfxSubA_deleting_dtor_forward_helper(struct o_10003630_0 *self)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    self->f_0 = (uintptr_t)c_1032965c;
    ((XI_AT(-4) DebugSubA_deleting_dtor_shared_step((struct o_10003660_0 *)(&self->f_4), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GfxSubA_deleting_dtor_forward_helper(a0, a1) (XI_SP(a1) GfxSubA_deleting_dtor_forward_helper((struct o_10003630_0 *)(uintptr_t)(a0)))
