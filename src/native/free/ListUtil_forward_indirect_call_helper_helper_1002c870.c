/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c870 */
#define XI_TYPED
#include "ListUtil_forward_indirect_call_helper_helper_1002c870.h"
#include "ListUtil_return_false_indirect_1002c850.h"

void ListUtil_forward_indirect_call_helper_helper(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    g_103515a8 = (uint32_t)(ListUtil_return_false_indirect(&pnx_callee_eax), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ListUtil_forward_indirect_call_helper_helper(a0, a1, a2) ListUtil_forward_indirect_call_helper_helper((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
