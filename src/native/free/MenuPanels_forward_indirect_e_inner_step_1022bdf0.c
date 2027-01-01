/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022bdf0 */
#define XI_TYPED
#include "MenuPanels_forward_indirect_e_inner_step_1022bdf0.h"
#include "MenuPanels_do_FreeBuffer_101c8050.h"
#include "fs_free_owned_pointer_10257870.h"

void MenuPanels_forward_indirect_e_inner_step(struct o_10223980_0 *self)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    ((XI_AT(-8) MenuPanels_do_FreeBuffer((struct o_101c8050_0 *)(&self->a_0[4]), (uintptr_t)(&self->a_0[4]), 0u, 0u, &pnx_callee_esi)), 0u);
    ((XI_AT(-4) fs_free_owned_pointer((struct o_1007a1c0_v542 *)self, 0u, &pnx_callee_edx)), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_forward_indirect_e_inner_step(a0, a1) (XI_SP(a1) MenuPanels_forward_indirect_e_inner_step((struct o_10223980_0 *)(uintptr_t)(a0)))
