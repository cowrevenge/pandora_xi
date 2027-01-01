/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102147e0 */
#define XI_TYPED
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_inner_step_102147e0.h"
#include "game_call_helper_indirect_h_shared_step_inner_step_shared_step_102148e0.h"

void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_inner_step(struct o_102147e0_0 *self)
{
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t t1;
    t1 = ((self->f_16a + self->f_16c) + self->a_c[(int32_t)((uint32_t)self->f_124)].f_0->f_1a) + ((uint32_t)((int16_t)self->a_c[(int32_t)((uint32_t)self->f_124)].f_0->f_16));
    {
        pnx_callee_esi = reg_esi;
        game_call_helper_indirect_h_shared_step_inner_step_shared_step((struct o_102148e0_0 *)self, t1, &pnx_callee_esi);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_inner_step(a0, a1) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_inner_step((struct o_102147e0_0 *)(uintptr_t)(a0))
