/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100673c0 */
#define XI_TYPED
#include "gcPMsgDebug_forward_helper_100673c0.h"
#include "gcPMsgDebug_forward_helper_inner_step_10065e80.h"

uintptr_t gcPMsgDebug_forward_helper(struct o_100673c0_0 *self, uintptr_t in_eax, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    return (XI_AT(0) gcPMsgDebug_forward_helper_inner_step((struct o_10065e80_0 *)(&self->a_20[0]), 0u, 0u, in_edx, 0u, &pnx_callee_eax, &pnx_callee_edx));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgDebug_forward_helper(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) gcPMsgDebug_forward_helper((struct o_100673c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))))
