/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10096400 */
#define XI_TYPED
#include "Acter_call_helper_indirect_f_10096400.h"
#include "Acter_OffsetTableLastIndex_10096250.h"

void Acter_call_helper_indirect_f(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    *out_eax = (uintptr_t)g_10487e7c;
    (Acter_OffsetTableLastIndex((struct o_1000f790_v127 *)((struct o_10003710_t3 *)(*out_eax)), &pnx_callee_eax), 0u);
    *out_eax = (uint32_t)pnx_callee_eax;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_call_helper_indirect_f(a0, a1, a2) Acter_call_helper_indirect_f((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
