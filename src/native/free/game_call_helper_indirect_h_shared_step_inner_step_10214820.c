/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10214820 */
#define XI_TYPED
#include "game_call_helper_indirect_h_shared_step_inner_step_10214820.h"
#include "game_call_helper_indirect_h_shared_step_inner_step_shared_step_102148e0.h"

void game_call_helper_indirect_h_shared_step_inner_step(struct o_10214820_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t t1;
    t1 = ((param_1->f_16a + param_1->f_16c) + param_1->a_c[(int32_t)((uint32_t)param_1->f_130)].f_0->f_1a) + ((uint32_t)((int16_t)param_1->a_c[(int32_t)((uint32_t)param_1->f_130)].f_0->f_16));
    {
        pnx_callee_esi = (*out_esi);
        game_call_helper_indirect_h_shared_step_inner_step_shared_step((struct o_102148e0_0 *)param_1, t1, &pnx_callee_esi);
    }
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_call_helper_indirect_h_shared_step_inner_step(a0, a1, a2, a3) game_call_helper_indirect_h_shared_step_inner_step((struct o_10214820_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
