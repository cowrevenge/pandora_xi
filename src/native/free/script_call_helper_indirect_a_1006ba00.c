/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006ba00 */
#define XI_TYPED
#include "script_call_helper_indirect_a_1006ba00.h"
#include "fn_10313de9_10313de9.h"

void script_call_helper_indirect_a(uint32_t param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    ((XI_AT(-8) fn_10313de9(in_eax, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_call_helper_indirect_a(a0, a1, a2, a3) (XI_SP(a2) script_call_helper_indirect_a((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
