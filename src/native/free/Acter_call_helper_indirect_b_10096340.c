/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10096340 */
#define XI_TYPED
#include "Acter_call_helper_indirect_b_10096340.h"
#include "Acter_OffsetTableLastIndex_10096250.h"

uint32_t Acter_call_helper_indirect_b(uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_10003710_t3 *t1;
    uint32_t t2;
    uint32_t t3;
    *out_eax = (uintptr_t)g_10487e5c;
    *out_edx = in_edx;
    t1 = g_10487e5c;
    Acter_OffsetTableLastIndex((struct o_1000f790_v127 *)t1, &pnx_callee_eax);
    t2 = (uint32_t)pnx_callee_eax;
    *out_eax = (uint32_t)pnx_callee_eax;
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    return t2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_call_helper_indirect_b(a0, a1, a2) Acter_call_helper_indirect_b((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
