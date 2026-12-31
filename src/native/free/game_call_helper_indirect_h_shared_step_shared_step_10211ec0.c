/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10211ec0 */
#define XI_TYPED
#include "game_call_helper_indirect_h_shared_step_shared_step_10211ec0.h"
#include "YkBuffer_wraps_mojishadow_do_next_char_to_sq_102173e0.h"

void game_call_helper_indirect_h_shared_step_shared_step(uintptr_t param_1, struct o_10003640_1 *param_2, struct o_1010de90_v453 *param_3, struct o_100030c0_v14 *in_eax, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (*out_ecx);
    struct o_10018a50_v5 *iVar1;
    iVar1 = (struct o_10018a50_v5 *)((struct o_10018a50_v5 *)(XI_CALL_AT(0, (uintptr_t)in_eax->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u)));
    if (iVar1 != 0)
    {
        ((XI_AT(-16) YkBuffer_wraps_mojishadow_do_next_char_to_sq(iVar1, param_2, param_3, 0u, 0u, 0u, (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_call_helper_indirect_h_shared_step_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) game_call_helper_indirect_h_shared_step_shared_step((uintptr_t)(uintptr_t)(a0), (struct o_10003640_1 *)(uintptr_t)(a1), (struct o_1010de90_v453 *)(uintptr_t)(a2), (struct o_100030c0_v14 *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
