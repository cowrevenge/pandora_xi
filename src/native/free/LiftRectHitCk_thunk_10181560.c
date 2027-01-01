/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10181560 */
#define XI_TYPED
#include "LiftRectHitCk_thunk_10181560.h"
#include "ZoneMap_FindDbgBoxHitBySegment_10176620.h"

void LiftRectHitCk_thunk(struct x_menu_lnowin *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    (XI_AT(0) ZoneMap_FindDbgBoxHitBySegment(((void *)(*out_ecx)), (struct o_100c4c20_v7 *)((struct x_menu_lnowin *)(*out_edx)), (struct o_100c4c20_v7 *)in_eax, 0u, 0u, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LiftRectHitCk_thunk(a0, a1, a2, a3) (XI_SP(a1) LiftRectHitCk_thunk((struct x_menu_lnowin *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
