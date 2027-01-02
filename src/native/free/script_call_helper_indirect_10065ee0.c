/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10065ee0 */
#define XI_TYPED
#include "script_call_helper_indirect_10065ee0.h"
#include "script_value_ctor_empty_string_10067930.h"

void script_call_helper_indirect(struct o_10065ee0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    ((XI_AT(-8) script_value_ctor_empty_string((struct o_10067930_0 *)param_1, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_call_helper_indirect(a0, a1, a2, a3, a4, a5) (XI_SP(a1) script_call_helper_indirect((struct o_10065ee0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
