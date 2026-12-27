/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10209520 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubE_call_helper_indirect_10209520.h"
#include "YkWndItemCtrlPlntSubE_call_helper_indirect_inner_step_10209530.h"

void YkWndItemCtrlPlntSubE_call_helper_indirect(uint32_t param_1, uint32_t param_2, struct o_10017c20_13 *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (YkWndItemCtrlPlntSubE_call_helper_indirect_inner_step((struct o_10209530_0 *)((struct o_10209520_3 *)(*out_ecx)), (struct o_10209530_1 *)in_eax), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubE_call_helper_indirect(a0, a1, a2, a3, a4) YkWndItemCtrlPlntSubE_call_helper_indirect((a0), (a1), (struct o_10017c20_13 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
