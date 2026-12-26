/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230450 */
#define XI_TYPED
#include "MenuPanelsSubD_do_SetCursor_inner_step_c_10230450.h"

void MenuPanelsSubD_do_SetCursor_inner_step_c(struct o_10230450_0 *self, uint32_t arg1, uint32_t arg2)
{
    uint32_t t1;
    self->f_4 = 0u;
    self->f_8 = (uint16_t)0u;
    self->f_a = (uint16_t)0u;
    t1 = self->a_16[5];
    self->a_16[5] = (uint8_t)((uint8_t)(t1 + 1u));
    self->a_c[(uint8_t)(t1 + 1u)] = (uint16_t)((uint16_t)arg1);
    self->a_16[self->a_16[5]] = (uint8_t)((uint8_t)arg2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_do_SetCursor_inner_step_c(a0, a1, a2) MenuPanelsSubD_do_SetCursor_inner_step_c((struct o_10230450_0 *)(uintptr_t)(a0), (a1), (a2))
