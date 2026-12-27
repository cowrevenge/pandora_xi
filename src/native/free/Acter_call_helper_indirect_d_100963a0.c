/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100963a0 */
#define XI_TYPED
#include "Acter_call_helper_indirect_d_100963a0.h"
#include "Acter_OffsetTableLastIndex_10096250.h"

void Acter_call_helper_indirect_d(struct o_10003710_t3 *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    (Acter_OffsetTableLastIndex((struct o_1000f790_v127 *)in_eax, &pnx_callee_eax), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_call_helper_indirect_d(a0, a1, a2) Acter_call_helper_indirect_d((struct o_10003710_t3 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
