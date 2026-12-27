/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10065d50 */
#define XI_TYPED
#include "gcPMsgDbg_forward_indirect_10065d50.h"
#include "gcPMsgDbg_forward_indirect_call_helper_helper_1006ba30.h"

void gcPMsgDbg_forward_indirect(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    ((XI_AT(0) gcPMsgDbg_forward_indirect_call_helper_helper(&pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgDbg_forward_indirect(a0, a1, a2, a3) (XI_SP(a1) gcPMsgDbg_forward_indirect((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
