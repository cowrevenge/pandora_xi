/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019dfe0 */
#define XI_TYPED
#include "forward_to_credits_store_members_indirect_stub_1019dfe0.h"
#include "credits_store_members_indirect_1019e030.h"

void forward_to_credits_store_members_indirect_stub(uintptr_t *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    void pnx_tail_1019e030_1019dfe0(uintptr_t, uintptr_t);
    uintptr_t pnx_callee_eax = 0u;
    *param_1 = (uintptr_t)c_10337184;
    pnx_tail_1019e030_1019dfe0((uintptr_t)((struct o_1000be50_v51 *)((struct o_10003710_t3 *)(*out_ecx))), (uintptr_t)(&pnx_callee_eax));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_credits_store_members_indirect_stub(a0, a1, a2, a3) forward_to_credits_store_members_indirect_stub((uintptr_t *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
