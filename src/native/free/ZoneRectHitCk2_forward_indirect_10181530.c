/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10181530 */
#define XI_TYPED
#include "ZoneRectHitCk2_forward_indirect_10181530.h"
#include "ZoneRectHitCk2_forward_indirect_step_Rid_HitCheckAndReturnPtr_10175e50.h"

uintptr_t ZoneRectHitCk2_forward_indirect(struct o_10181530_0 *self, uint32_t in_eax, uint32_t in_edx, struct o_10014390_v539 *arg_0x4, struct o_10003640_1 *arg_0x8)
{
    XI_ENTER
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    return (XI_AT(0) ZoneRectHitCk2_forward_indirect_step_Rid_HitCheckAndReturnPtr((void *)(&self->p_34330), (struct o_1001ed40_1 *)arg_0x4, (struct o_1003f8a0_v79 *)arg_0x8, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneRectHitCk2_forward_indirect(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) ZoneRectHitCk2_forward_indirect((struct o_10181530_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_10014390_v539 *)(uintptr_t)(a4), (struct o_10003640_1 *)(uintptr_t)(a5))))
