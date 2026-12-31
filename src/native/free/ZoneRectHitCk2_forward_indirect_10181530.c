/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10181530 */
#define XI_TYPED
#include "ZoneRectHitCk2_forward_indirect_10181530.h"
#include "ZoneRectHitCk2_forward_indirect_step_Rid_HitCheckAndReturnPtr_10175e50.h"

uint32_t ZoneRectHitCk2_forward_indirect(struct o_10181530_0 *self, uint32_t in_eax, uint32_t in_edx, struct o_10023290_v29 *arg_0x4, struct o_10023290_v29 *arg_0x8)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    return (XI_AT(0) ZoneRectHitCk2_forward_indirect_step_Rid_HitCheckAndReturnPtr((void *)(&self->p_34330), (struct o_1016cc50_5 *)arg_0x4, (struct o_1016cc50_5 *)arg_0x8, 0u, 0u, 0u, in_edx, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneRectHitCk2_forward_indirect(a0, a1, a2, a3, a4, a5) (XI_SP(a3) ZoneRectHitCk2_forward_indirect((struct o_10181530_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_10023290_v29 *)(uintptr_t)(a4), (struct o_10023290_v29 *)(uintptr_t)(a5)))
