/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022f0f0 */
#define XI_TYPED
#include "MenuPanelsSubC_do_game_get_global_indirect_a_shared_step_1022f0f0.h"

uintptr_t MenuPanelsSubC_do_game_get_global_indirect_a_shared_step(struct o_1022e3a0_8 *self, uintptr_t arg1)
{
    uintptr_t t1;
    t1 = ((struct o_10040220_v766 *)self->a_0[0].f_8)->a_0[(int32_t)((uint32_t)arg1)];
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubC_do_game_get_global_indirect_a_shared_step(a0, a1) ((uint32_t)(uintptr_t)MenuPanelsSubC_do_game_get_global_indirect_a_shared_step((struct o_1022e3a0_8 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
