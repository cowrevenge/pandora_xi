/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10181530 */
#define XI_TYPED
#include "ZoneRectHitCk2_forward_indirect_10181530.h"
#include "ZoneRectHitCk2_forward_indirect_step_Rid_HitCheckAndReturnPtr_10175e50.h"

uint32_t ZoneRectHitCk2_forward_indirect(struct o_10181530_0 *self, uint32_t in_eax, uint32_t in_edx, struct x_menu_lnowin *arg_0x4, struct x_menu_lnowin *arg_0x8)
{
    XI_ENTER
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    return (XI_AT(0) ZoneRectHitCk2_forward_indirect_step_Rid_HitCheckAndReturnPtr((void *)(&self->p_34330), (struct o_100c4c20_v7 *)arg_0x4, (struct o_100c4c20_v7 *)arg_0x8, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneRectHitCk2_forward_indirect(a0, a1, a2, a3, a4, a5) (XI_SP(a3) ZoneRectHitCk2_forward_indirect((struct o_10181530_0 *)(uintptr_t)(a0), (a1), (a2), (struct x_menu_lnowin *)(uintptr_t)(a4), (struct x_menu_lnowin *)(uintptr_t)(a5)))
