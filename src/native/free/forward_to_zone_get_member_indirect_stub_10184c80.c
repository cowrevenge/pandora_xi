/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10184c80 */
#define XI_TYPED
#include "forward_to_zone_get_member_indirect_stub_10184c80.h"
#include "zone_get_member_indirect_10168fe0.h"

uint32_t forward_to_zone_get_member_indirect_stub(struct o_10184c80_0 *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_eax, uintptr_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t new_ecx = 0u;
    new_ecx = (uintptr_t)(&self->p_178);
    uint32_t result = zone_get_member_indirect((struct o_10168fe0_0 *)((struct o_10184c80_v0 *)new_ecx), 0u, pnx_callee_st, &pnx_callee_top, 0u);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_zone_get_member_indirect_stub(a0, a1, a2, a3, a4, a5) forward_to_zone_get_member_indirect_stub((struct o_10184c80_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5))
