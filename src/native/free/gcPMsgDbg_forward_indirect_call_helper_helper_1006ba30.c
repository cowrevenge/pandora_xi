/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006ba30 */
#define XI_TYPED
#include "gcPMsgDbg_forward_indirect_call_helper_helper_1006ba30.h"
#include "gcPMsgDbg_forward_indirect_call_helper_helper_shared_step_1006ba40.h"

void gcPMsgDbg_forward_indirect_call_helper_helper(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)(XI_AT(-8) gcPMsgDbg_forward_indirect_call_helper_helper_shared_step((struct o_1006ba40_0 *)((struct o_1006ba30_2 *)(*out_ecx)), 0u, (*out_eax), 0u, (uint32_t)(*out_edx), 0u, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgDbg_forward_indirect_call_helper_helper(a0, a1, a2, a3) (XI_SP(a0) gcPMsgDbg_forward_indirect_call_helper_helper((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
