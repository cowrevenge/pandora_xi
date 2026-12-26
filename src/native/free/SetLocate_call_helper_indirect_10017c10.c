/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017c10 */
#define XI_TYPED
#include "SetLocate_call_helper_indirect_10017c10.h"
#include "AppMainLoop_return_true_indirect_10002030.h"

void SetLocate_call_helper_indirect(struct o_10017c10_0 *param_1, uint32_t in_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    (AppMainLoop_return_true_indirect(&pnx_callee_eax), pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SetLocate_call_helper_indirect(a0, a1, a2) SetLocate_call_helper_indirect((struct o_10017c10_0 *)(uintptr_t)(a0), (a1), (a2))
